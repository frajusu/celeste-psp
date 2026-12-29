// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BreathingMinigame

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.BreathingMinigame

extern float* Celeste_BreathingMinigame_StablizeDuration_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_StablizeDuration_REF__ (Celeste_BreathingMinigame_StablizeDuration_HANDLER__())

extern float* Celeste_BreathingMinigame_StablizeLossRate_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_StablizeLossRate_REF__ (Celeste_BreathingMinigame_StablizeLossRate_HANDLER__())

extern float* Celeste_BreathingMinigame_StablizeIncreaseDelay_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_StablizeIncreaseDelay_REF__ (Celeste_BreathingMinigame_StablizeIncreaseDelay_HANDLER__())

extern float* Celeste_BreathingMinigame_StablizeLossPenalty_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_StablizeLossPenalty_REF__ (Celeste_BreathingMinigame_StablizeLossPenalty_HANDLER__())

extern float* Celeste_BreathingMinigame_Acceleration_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_Acceleration_REF__ (Celeste_BreathingMinigame_Acceleration_HANDLER__())

extern float* Celeste_BreathingMinigame_Gravity_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_Gravity_REF__ (Celeste_BreathingMinigame_Gravity_HANDLER__())

extern float* Celeste_BreathingMinigame_Maxspeed_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_Maxspeed_REF__ (Celeste_BreathingMinigame_Maxspeed_HANDLER__())

extern float* Celeste_BreathingMinigame_Bounds_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_Bounds_REF__ (Celeste_BreathingMinigame_Bounds_HANDLER__())

extern float* Celeste_BreathingMinigame_BGFadeStart_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_BGFadeStart_REF__ (Celeste_BreathingMinigame_BGFadeStart_HANDLER__())

extern float* Celeste_BreathingMinigame_featherSpriteOffset_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_featherSpriteOffset_REF__ (Celeste_BreathingMinigame_featherSpriteOffset_HANDLER__())

extern float* Celeste_BreathingMinigame_FadeBoxInMargin_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_FadeBoxInMargin_REF__ (Celeste_BreathingMinigame_FadeBoxInMargin_HANDLER__())

extern float* Celeste_BreathingMinigame_TargetSineAmplitude_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_TargetSineAmplitude_REF__ (Celeste_BreathingMinigame_TargetSineAmplitude_HANDLER__())

extern float* Celeste_BreathingMinigame_TargetSineFreq_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_TargetSineFreq_REF__ (Celeste_BreathingMinigame_TargetSineFreq_HANDLER__())

extern float* Celeste_BreathingMinigame_TargetBoundsAtStart_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_TargetBoundsAtStart_REF__ (Celeste_BreathingMinigame_TargetBoundsAtStart_HANDLER__())

extern float* Celeste_BreathingMinigame_TargetBoundsAtEnd_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_TargetBoundsAtEnd_REF__ (Celeste_BreathingMinigame_TargetBoundsAtEnd_HANDLER__())

extern float* Celeste_BreathingMinigame_PercentBeforeStartLosing_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_PercentBeforeStartLosing_REF__ (Celeste_BreathingMinigame_PercentBeforeStartLosing_HANDLER__())

extern float* Celeste_BreathingMinigame_LoseDuration_HANDLER__(void);
/* private const */ #define Celeste_BreathingMinigame_LoseDuration_REF__ (Celeste_BreathingMinigame_LoseDuration_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BreathingMinigame

extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_BreathingMinigame_get_screenCenter(Celeste_BreathingMinigame* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_BreathingMinigame_ShowText__System_Int32(Celeste_BreathingMinigame* this__, int32_t num);
extern /* private */ System_Collections_IEnumerator* Celeste_BreathingMinigame_FadeGameIn(Celeste_BreathingMinigame* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_BreathingMinigame_FadeBoxIn(Celeste_BreathingMinigame* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_BreathingMinigame_FadeTextTo__System_Single(Celeste_BreathingMinigame* this__, float v);
extern /* private */ System_Collections_IEnumerator* Celeste_BreathingMinigame_PopFeather(Celeste_BreathingMinigame* this__);
extern /* private */ void Celeste_BreathingMinigame_Dispose(Celeste_BreathingMinigame* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_BreathingMinigame_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_BreathingMinigame_StablizeDuration = 0.0f;
static float Celeste_BreathingMinigame_StablizeLossRate = 0.0f;
static float Celeste_BreathingMinigame_StablizeIncreaseDelay = 0.0f;
static float Celeste_BreathingMinigame_StablizeLossPenalty = 0.0f;
static float Celeste_BreathingMinigame_Acceleration = 0.0f;
static float Celeste_BreathingMinigame_Gravity = 0.0f;
static float Celeste_BreathingMinigame_Maxspeed = 0.0f;
static float Celeste_BreathingMinigame_Bounds = 0.0f;
static float Celeste_BreathingMinigame_BGFadeStart = 0.0f;
static float Celeste_BreathingMinigame_featherSpriteOffset = 0.0f;
static float Celeste_BreathingMinigame_FadeBoxInMargin = 0.0f;
static float Celeste_BreathingMinigame_TargetSineAmplitude = 0.0f;
static float Celeste_BreathingMinigame_TargetSineFreq = 0.0f;
static float Celeste_BreathingMinigame_TargetBoundsAtStart = 0.0f;
static float Celeste_BreathingMinigame_TargetBoundsAtEnd = 0.0f;
static float Celeste_BreathingMinigame_MaxRumble = 0.0f;
static float Celeste_BreathingMinigame_PercentBeforeStartLosing = 0.0f;
static float Celeste_BreathingMinigame_LoseDuration = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_BreathingMinigame__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_BreathingMinigame_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_BreathingMinigame_StablizeDuration_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BreathingMinigame_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BreathingMinigame__TryIntialize__();
    }
    return &Celeste_BreathingMinigame_StablizeDuration;
}

float* Celeste_BreathingMinigame_StablizeLossRate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BreathingMinigame_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BreathingMinigame__TryIntialize__();
    }
    return &Celeste_BreathingMinigame_StablizeLossRate;
}

float* Celeste_BreathingMinigame_StablizeIncreaseDelay_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BreathingMinigame_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BreathingMinigame__TryIntialize__();
    }
    return &Celeste_BreathingMinigame_StablizeIncreaseDelay;
}

float* Celeste_BreathingMinigame_StablizeLossPenalty_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BreathingMinigame_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BreathingMinigame__TryIntialize__();
    }
    return &Celeste_BreathingMinigame_StablizeLossPenalty;
}

float* Celeste_BreathingMinigame_Acceleration_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BreathingMinigame_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BreathingMinigame__TryIntialize__();
    }
    return &Celeste_BreathingMinigame_Acceleration;
}

float* Celeste_BreathingMinigame_Gravity_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BreathingMinigame_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BreathingMinigame__TryIntialize__();
    }
    return &Celeste_BreathingMinigame_Gravity;
}

float* Celeste_BreathingMinigame_Maxspeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BreathingMinigame_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BreathingMinigame__TryIntialize__();
    }
    return &Celeste_BreathingMinigame_Maxspeed;
}

float* Celeste_BreathingMinigame_Bounds_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BreathingMinigame_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BreathingMinigame__TryIntialize__();
    }
    return &Celeste_BreathingMinigame_Bounds;
}

float* Celeste_BreathingMinigame_BGFadeStart_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BreathingMinigame_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BreathingMinigame__TryIntialize__();
    }
    return &Celeste_BreathingMinigame_BGFadeStart;
}

float* Celeste_BreathingMinigame_featherSpriteOffset_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BreathingMinigame_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BreathingMinigame__TryIntialize__();
    }
    return &Celeste_BreathingMinigame_featherSpriteOffset;
}

float* Celeste_BreathingMinigame_FadeBoxInMargin_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BreathingMinigame_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BreathingMinigame__TryIntialize__();
    }
    return &Celeste_BreathingMinigame_FadeBoxInMargin;
}

float* Celeste_BreathingMinigame_TargetSineAmplitude_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BreathingMinigame_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BreathingMinigame__TryIntialize__();
    }
    return &Celeste_BreathingMinigame_TargetSineAmplitude;
}

float* Celeste_BreathingMinigame_TargetSineFreq_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BreathingMinigame_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BreathingMinigame__TryIntialize__();
    }
    return &Celeste_BreathingMinigame_TargetSineFreq;
}

float* Celeste_BreathingMinigame_TargetBoundsAtStart_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BreathingMinigame_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BreathingMinigame__TryIntialize__();
    }
    return &Celeste_BreathingMinigame_TargetBoundsAtStart;
}

float* Celeste_BreathingMinigame_TargetBoundsAtEnd_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BreathingMinigame_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BreathingMinigame__TryIntialize__();
    }
    return &Celeste_BreathingMinigame_TargetBoundsAtEnd;
}

float* Celeste_BreathingMinigame_MaxRumble_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BreathingMinigame_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BreathingMinigame__TryIntialize__();
    }
    return &Celeste_BreathingMinigame_MaxRumble;
}

float* Celeste_BreathingMinigame_PercentBeforeStartLosing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BreathingMinigame_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BreathingMinigame__TryIntialize__();
    }
    return &Celeste_BreathingMinigame_PercentBeforeStartLosing;
}

float* Celeste_BreathingMinigame_LoseDuration_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BreathingMinigame_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BreathingMinigame__TryIntialize__();
    }
    return &Celeste_BreathingMinigame_LoseDuration;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BreathingMinigame

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.get_screenCenter()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_BreathingMinigame_get_screenCenter(Celeste_BreathingMinigame* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1920.0f;
    stack1_0__ = 1080.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__);
    stack1_0__ = 2.0f;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame..ctor(System.Boolean,Celeste.BreathingRumbler)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__ctor__System_Boolean_Celeste_BreathingRumbler_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Monocle_SineWave* local1__;
    Celeste_BreathingMinigame* stack0_0__;
    Monocle_Sprite* stack0_1__;
    il2c_arraytype(Celeste_BreathingMinigame_Particle)* stack0_3__;
    Monocle_Atlas* stack1_1__;
    Monocle_MTexture* stack1_2__;
    Celeste_BreathingRumbler* stack1_3__;
    Monocle_BitTag* stack1_5__;
    Celeste_BreathingMinigame* stack1_7__;
    Monocle_Sprite* stack1_8__;
    System_Collections_IEnumerator* stack1_10__;
    Monocle_Coroutine* stack1_11__;
    Monocle_SineWave* stack1_12__;
    System_Action* stack1_13__;
    Celeste_BeforeRenderHook* stack1_14__;
    il2c_arraytype(Celeste_BreathingMinigame_Particle)* stack1_15__;
    System_String* stack2_0__;
    Monocle_SpriteBank* stack2_2__;
    Monocle_Sprite* stack2_3__;
    Monocle_SineWave* stack2_6__;
    System_String* stack3_1__;
    Monocle_Sprite* stack3_2__;
    Celeste_BreathingMinigame* stack3_3__;
    Monocle_SineWave* stack3_5__;
} Celeste_BreathingMinigame__ctor__System_Boolean_Celeste_BreathingRumbler_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame__ctor__System_Boolean_Celeste_BreathingRumbler(Celeste_BreathingMinigame* this__, bool winnable, Celeste_BreathingRumbler* rumbler)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_BreathingMinigame_Particle* stack0_4__;
    float stack1_0__;
    bool stack1_4__;
    int32_t stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    uintptr_t stack1_16__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack2_5__;
    intptr_t stack2_7__;
    int32_t stack3_0__;
    float stack3_4__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    untyped_ptr stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__ctor__System_Boolean_Celeste_BreathingRumbler_EXECUTION_FRAME__ frame__ =
        { NULL, 25 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 160.0f;
    frame__.stack0_0__->currentTargetBounds = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->speedMultiplier = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_OVR_Atlas_REF__;
    frame__.stack2_0__ = Scan_string1312__;
    frame__.stack1_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_1__, frame__.stack2_0__);
    stack2_1__ = 1;
    stack3_0__ = 1;
    stack4_0__ = 254;
    stack5_0__ = 254;
    stack6_0__ = NULL;
    frame__.stack1_2__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_2__, stack2_1__, stack3_0__, stack4_0__, stack5_0__, (Monocle_MTexture*)stack6_0__);
    frame__.stack0_0__->particleTexture = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = rumbler;
    frame__.stack0_0__->rumbler = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = winnable;
    frame__.stack0_0__->winnable = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_Tags_HUD_REF__;
    stack1_6__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_5__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 100;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_GuiSpriteBank_REF__;
    frame__.stack3_1__ = Scan_string1313__;
    frame__.stack2_3__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_2__, frame__.stack3_1__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_7__->featherSprite = frame__.stack2_3__;
    frame__.stack1_8__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->featherSprite;
    frame__.stack1_7__ = this__;
    stack1_9__ = Celeste_BreathingMinigame_get_screenCenter(frame__.stack1_7__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack3_3__ = this__;
    stack3_4__ = frame__.stack3_3__->feather;
    stack4_1__ = -128.0f;
    stack3_4__ = stack3_4__ + stack4_1__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_4__);
    stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_9__, stack2_4__);
    frame__.stack0_1__->Position = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack1_10__ = Celeste_BreathingMinigame_Routine(frame__.stack1_7__);
    stack2_1__ = 1;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack2_5__ = 0.25f;
    stack3_4__ = 0.0f;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack2_6__, stack2_5__, stack3_4__);
    frame__.stack3_5__ = frame__.stack2_6__;
    frame__.local1__ = frame__.stack3_5__;
    frame__.stack1_7__->featherWave = frame__.stack2_6__;
    frame__.stack1_12__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack2_7__ = (intptr_t)Celeste_BreathingMinigame_BeforeRender;
    frame__.stack1_13__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_7__, stack2_7__);
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_BeforeRenderHook);
    Celeste_BeforeRenderHook__ctor__System_Action(frame__.stack1_14__, frame__.stack1_13__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 50;
    frame__.stack1_15__ = il2c_new_array(Celeste_BreathingMinigame_Particle, stack1_6__);
    frame__.stack0_0__->particles = frame__.stack1_15__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0120;
IL_010b:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->particles;
    stack1_6__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_BreathingMinigame_Particle, stack1_6__);
    Celeste_BreathingMinigame_Particle_Reset(stack0_4__);
    stack0_2__ = i;
    stack1_6__ = 1;
    stack0_2__ = stack0_2__ + stack1_6__;
    i = stack0_2__;
IL_0120:
    stack0_2__ = i;
    frame__.stack1_7__ = this__;
    frame__.stack1_15__ = frame__.stack1_7__->particles;
    stack1_16__ = (uintptr_t)frame__.stack1_15__->Length;
    stack1_6__ = (int32_t)stack1_16__;
    if (stack0_2__ < stack1_6__) goto IL_010b;
    frame__.stack0_0__ = this__;
    stack1_0__ = 120.0f;
    frame__.stack0_0__->particleSpeed = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__Routine_d__56* stack0_1__;
    Celeste_BreathingMinigame__Routine_d__56* stack1_0__;
    Celeste_BreathingMinigame* stack2_0__;
} Celeste_BreathingMinigame_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BreathingMinigame_Routine(Celeste_BreathingMinigame* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BreathingMinigame__Routine_d__56);
    Celeste_BreathingMinigame__Routine_d__56__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BreathingMinigame__Routine_d__56, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.ShowText(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame_ShowText__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__ShowText_d__57* stack0_1__;
    Celeste_BreathingMinigame__ShowText_d__57* stack1_0__;
    Celeste_BreathingMinigame* stack2_0__;
} Celeste_BreathingMinigame_ShowText__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BreathingMinigame_ShowText__System_Int32(Celeste_BreathingMinigame* this__, int32_t num)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame_ShowText__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BreathingMinigame__ShowText_d__57);
    Celeste_BreathingMinigame__ShowText_d__57__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = num;
    frame__.stack1_0__->num = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BreathingMinigame__ShowText_d__57, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.FadeGameIn()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame_FadeGameIn_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__FadeGameIn_d__58* stack0_1__;
    Celeste_BreathingMinigame__FadeGameIn_d__58* stack1_0__;
    Celeste_BreathingMinigame* stack2_0__;
} Celeste_BreathingMinigame_FadeGameIn_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BreathingMinigame_FadeGameIn(Celeste_BreathingMinigame* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame_FadeGameIn_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BreathingMinigame__FadeGameIn_d__58);
    Celeste_BreathingMinigame__FadeGameIn_d__58__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BreathingMinigame__FadeGameIn_d__58, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.FadeBoxIn()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame_FadeBoxIn_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__FadeBoxIn_d__59* stack0_1__;
    Celeste_BreathingMinigame__FadeBoxIn_d__59* stack1_0__;
    Celeste_BreathingMinigame* stack2_0__;
} Celeste_BreathingMinigame_FadeBoxIn_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BreathingMinigame_FadeBoxIn(Celeste_BreathingMinigame* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame_FadeBoxIn_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BreathingMinigame__FadeBoxIn_d__59);
    Celeste_BreathingMinigame__FadeBoxIn_d__59__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BreathingMinigame__FadeBoxIn_d__59, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.FadeTextTo(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame_FadeTextTo__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__FadeTextTo_d__60* stack0_1__;
    Celeste_BreathingMinigame__FadeTextTo_d__60* stack1_0__;
    Celeste_BreathingMinigame* stack2_0__;
} Celeste_BreathingMinigame_FadeTextTo__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BreathingMinigame_FadeTextTo__System_Single(Celeste_BreathingMinigame* this__, float v)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame_FadeTextTo__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BreathingMinigame__FadeTextTo_d__60);
    Celeste_BreathingMinigame__FadeTextTo_d__60__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = v;
    frame__.stack1_0__->v = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BreathingMinigame__FadeTextTo_d__60, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.PopFeather()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame_PopFeather_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__PopFeather_d__61* stack0_1__;
    Celeste_BreathingMinigame__PopFeather_d__61* stack1_0__;
    Celeste_BreathingMinigame* stack2_0__;
} Celeste_BreathingMinigame_PopFeather_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BreathingMinigame_PopFeather(Celeste_BreathingMinigame* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame_PopFeather_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BreathingMinigame__PopFeather_d__61);
    Celeste_BreathingMinigame__PopFeather_d__61__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BreathingMinigame__PopFeather_d__61, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.BreathingMinigame.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame* stack0_0__;
    Monocle_SineWave* stack0_1__;
    Monocle_Sprite* stack0_2__;
    il2c_arraytype(Celeste_BreathingMinigame_Particle)* stack0_4__;
    Celeste_BreathingMinigame* stack1_0__;
    Monocle_SineWave* stack1_2__;
    il2c_arraytype(Celeste_BreathingMinigame_Particle)* stack1_3__;
    Celeste_BreathingMinigame* stack2_1__;
    il2c_arraytype(Celeste_BreathingMinigame_Particle)* stack2_2__;
    Celeste_BreathingMinigame* stack3_2__;
    il2c_arraytype(Celeste_BreathingMinigame_Particle)* stack3_3__;
} Celeste_BreathingMinigame_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame_Update(Celeste_BreathingMinigame* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Celeste_BreathingMinigame_Particle* stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    float* stack0_7__;
    float stack0_8__;
    float stack1_1__;
    uintptr_t stack1_4__;
    int32_t stack1_5__;
    float* stack1_6__;
    float stack2_0__;
    Celeste_BreathingMinigame_Particle* stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    Celeste_BreathingMinigame_Particle* stack3_4__;
    double stack3_5__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->trailSpeed;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->speed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 200.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->trailSpeed = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->featherWave;
    if (frame__.stack0_1__ == NULL) goto IL_0064;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->featherSprite;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->featherWave;
    stack1_1__ = Monocle_SineWave_get_Value(frame__.stack1_2__);
    stack2_0__ = 0.25f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack2_0__ = 0.1f;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_2__->Rotation = stack1_1__;
IL_0064:
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_01a9;
IL_006b:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->particles;
    stack1_5__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_BreathingMinigame_Particle, stack1_5__);
    stack0_6__ = &stack0_5__->Position;
    stack0_7__ = &stack0_6__->Y;
    stack1_6__ = stack0_7__;
    stack1_1__ = *stack1_6__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->particles;
    stack3_1__ = i;
    stack2_3__ = il2c_array_itemptr(frame__.stack2_2__, Celeste_BreathingMinigame_Particle, stack3_1__);
    stack2_0__ = stack2_3__->Speed;
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->particleSpeed;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_7__ = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->particleSpeed;
    stack1_1__ = -400.0f;
    if (!(stack0_8__ > stack1_1__)) goto IL_00fb;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->particles;
    stack1_5__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_BreathingMinigame_Particle, stack1_5__);
    stack0_6__ = &stack0_5__->Position;
    stack0_7__ = &stack0_6__->X;
    stack1_6__ = stack0_7__;
    stack1_1__ = *stack1_6__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->particleSpeed;
    stack3_0__ = 400.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->particles;
    stack4_1__ = i;
    stack3_4__ = il2c_array_itemptr(frame__.stack3_3__, Celeste_BreathingMinigame_Particle, stack4_1__);
    stack3_0__ = stack3_4__->Sin;
    stack3_5__ = (double)stack3_0__;
    stack3_5__ = System_Math_Sin__System_Double(stack3_5__);
    stack3_0__ = (float)stack3_5__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 0.1f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_7__ = stack1_1__;
IL_00fb:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->particles;
    stack1_5__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_BreathingMinigame_Particle, stack1_5__);
    stack0_7__ = &stack0_5__->Sin;
    stack1_6__ = stack0_7__;
    stack1_1__ = *stack1_6__;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_7__ = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->particles;
    stack1_5__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_BreathingMinigame_Particle, stack1_5__);
    stack0_6__ = &stack0_5__->Position;
    stack0_8__ = stack0_6__->Y;
    stack1_1__ = -128.0f;
    if (stack0_8__ < stack1_1__) goto IL_014f;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->particles;
    stack1_5__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_BreathingMinigame_Particle, stack1_5__);
    stack0_6__ = &stack0_5__->Position;
    stack0_8__ = stack0_6__->Y;
    stack1_1__ = 1208.0f;
    if (!(stack0_8__ > stack1_1__)) goto IL_01a5;
IL_014f:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->particles;
    stack1_5__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_BreathingMinigame_Particle, stack1_5__);
    Celeste_BreathingMinigame_Particle_Reset(stack0_5__);
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->particleSpeed;
    stack1_1__ = 0.0f;
    if (!(stack0_8__ < stack1_1__)) goto IL_018a;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->particles;
    stack1_5__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_BreathingMinigame_Particle, stack1_5__);
    stack0_6__ = &stack0_5__->Position;
    stack1_1__ = 1208.0f;
    stack0_6__->Y = stack1_1__;
    goto IL_01a5;
IL_018a:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->particles;
    stack1_5__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_BreathingMinigame_Particle, stack1_5__);
    stack0_6__ = &stack0_5__->Position;
    stack1_1__ = -128.0f;
    stack0_6__->Y = stack1_1__;
IL_01a5:
    stack0_3__ = i;
    stack1_5__ = 1;
    stack0_3__ = stack0_3__ + stack1_5__;
    i = stack0_3__;
IL_01a9:
    stack0_3__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->particles;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_3__ < stack1_5__) goto IL_006b;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.BeforeRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame_BeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_4__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_7__;
    Monocle_Sprite* stack0_9__;
    Monocle_Image* stack0_10__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack0_11__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_12__;
    System_String* stack1_1__;
    Monocle_VirtualRenderTarget* stack1_2__;
    Celeste_BreathingMinigame* stack1_3__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_4__;
    Monocle_Sprite* stack1_7__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_1__;
    System_Random* stack2_2__;
    Celeste_BreathingMinigame* stack2_5__;
    Monocle_VirtualRenderTarget* stack2_6__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_1__;
    System_Random* stack3_2__;
    Celeste_BreathingMinigame* stack3_4__;
} Celeste_BreathingMinigame_BeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame_BeforeRender(Celeste_BreathingMinigame* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Matrix val;
    memset(&val, 0x00, sizeof val);
    int32_t num = 0;
    int32_t num2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_5__;
    Microsoft_Xna_Framework_Matrix stack0_6__;
    bool stack0_8__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_5__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    int32_t stack2_0__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    float stack3_3__;
    Microsoft_Xna_Framework_Matrix stack3_5__;
    int32_t stack4_0__;
    untyped_ptr stack4_1__;
    int32_t stack5_0__;
    untyped_ptr stack5_1__;
    int32_t stack6_0__;
    untyped_ptr stack6_1__;
    float stack6_2__;
    Microsoft_Xna_Framework_Matrix stack7_0__;
    System_Nullable_Matrix_ stack7_1__;
    int32_t stack7_2__;
    float stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame_BeforeRender_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->featherBuffer;
    if (frame__.stack0_1__ != NULL) goto IL_006f;
    stack0_2__ = 1920;
    stack1_0__ = Monocle_Engine_get_ViewWidth();
    stack0_2__ = System_Math_Min__System_Int32_System_Int32(stack0_2__, stack1_0__);
    num = stack0_2__;
    stack0_2__ = 1080;
    stack1_0__ = Monocle_Engine_get_ViewHeight();
    stack0_2__ = System_Math_Min__System_Int32_System_Int32(stack0_2__, stack1_0__);
    num2 = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string1314__;
    stack2_0__ = num;
    stack3_0__ = num2;
    stack4_0__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_2__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_1__, stack2_0__, stack3_0__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_0__->featherBuffer = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string1315__;
    stack2_0__ = num;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = num2;
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack4_0__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_2__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_1__, stack2_0__, stack3_0__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_0__->smokeBuffer = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string1316__;
    stack2_0__ = num;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = num2;
    stack4_0__ = 2;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack4_0__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_2__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_1__, stack2_0__, stack3_0__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_0__->tempBuffer = frame__.stack1_2__;
IL_006f:
    frame__.stack0_3__ = Monocle_Engine_get_Graphics();
    frame__.stack0_4__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_3__);
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->featherBuffer;
    frame__.stack1_4__ = Monocle_VirtualRenderTarget_get_Target(frame__.stack1_2__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_4__, frame__.stack1_4__);
    frame__.stack0_3__ = Monocle_Engine_get_Graphics();
    frame__.stack0_4__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_3__);
    stack1_5__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->featherBuffer;
    stack0_2__ = frame__.stack0_1__->Width;
    stack0_5__ = (float)stack0_2__;
    stack1_6__ = 1920.0f;
    stack0_5__ = stack0_5__ / stack1_6__;
    stack0_6__ = Microsoft_Xna_Framework_Matrix_CreateScale__System_Single(stack0_5__);
    val = stack0_6__;
    frame__.stack0_7__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    frame__.stack2_1__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_1__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    stack4_1__ = NULL;
    stack5_1__ = NULL;
    stack6_1__ = NULL;
    stack7_0__ = val;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_7__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, frame__.stack2_1__, frame__.stack3_1__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_1__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_1__, stack7_1__);
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->losing;
    if (stack0_8__ == false) goto IL_0156;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->featherSprite;
    frame__.stack1_7__ = frame__.stack0_9__;
    stack1_8__ = frame__.stack1_7__->Position;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = -1;
    stack4_0__ = 1;
    stack2_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_2__, stack3_0__, stack4_0__);
    stack2_3__ = (float)stack2_0__;
    frame__.stack3_2__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = -1;
    stack5_0__ = 1;
    stack3_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack3_2__, stack4_0__, stack5_0__);
    stack3_3__ = (float)stack3_0__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_3__, stack3_3__);
    stack2_4__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack2_4__);
    frame__.stack3_4__ = this__;
    stack3_3__ = frame__.stack3_4__->losingTimer;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_3__);
    stack3_3__ = 10.0f;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_3__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_4__);
    frame__.stack0_9__->Position = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->featherSprite;
    frame__.stack1_7__ = frame__.stack0_9__;
    stack1_6__ = frame__.stack1_7__->Rotation;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = -1;
    stack4_0__ = 1;
    stack2_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_2__, stack3_0__, stack4_0__);
    stack2_3__ = (float)stack2_0__;
    frame__.stack3_4__ = this__;
    stack3_3__ = frame__.stack3_4__->losingTimer;
    stack2_3__ = stack2_3__ * stack3_3__;
    stack3_3__ = 0.1f;
    stack2_3__ = stack2_3__ * stack3_3__;
    stack1_6__ = stack1_6__ + stack2_3__;
    frame__.stack0_9__->Rotation = stack1_6__;
IL_0156:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->featherSprite;
    stack1_5__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_5__ = this__;
    stack2_3__ = frame__.stack2_5__->featherAlpha;
    stack1_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_5__, stack2_3__);
    frame__.stack0_9__->Color = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->featherSprite;
    stack0_8__ = frame__.stack0_9__->Visible;
    if (stack0_8__ == false) goto IL_0189;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->featherSprite;
    frame__.stack0_9__->vptr0__->Render((Monocle_Component*)frame__.stack0_9__);
IL_0189:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->featherSlice;
    if (frame__.stack0_10__ == NULL) goto IL_01a9;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->featherSlice;
    stack0_8__ = frame__.stack0_10__->Visible;
    if (stack0_8__ == false) goto IL_01a9;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->featherSlice;
    frame__.stack0_10__->vptr0__->Render((Monocle_Component*)frame__.stack0_10__);
IL_01a9:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->featherHalfLeft;
    if (frame__.stack0_10__ == NULL) goto IL_020a;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->featherHalfLeft;
    stack0_8__ = frame__.stack0_10__->Visible;
    if (stack0_8__ == false) goto IL_020a;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->featherHalfLeft;
    stack1_5__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_5__ = this__;
    stack2_3__ = frame__.stack2_5__->featherAlpha;
    stack1_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_5__, stack2_3__);
    frame__.stack0_10__->Color = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->featherHalfRight;
    stack1_5__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_5__ = this__;
    stack2_3__ = frame__.stack2_5__->featherAlpha;
    stack1_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_5__, stack2_3__);
    frame__.stack0_10__->Color = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->featherHalfLeft;
    frame__.stack0_10__->vptr0__->Render((Monocle_Component*)frame__.stack0_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->featherHalfRight;
    frame__.stack0_10__->vptr0__->Render((Monocle_Component*)frame__.stack0_10__);
IL_020a:
    frame__.stack0_7__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_7__);
    frame__.stack0_3__ = Monocle_Engine_get_Graphics();
    frame__.stack0_4__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_3__);
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->smokeBuffer;
    frame__.stack1_4__ = Monocle_VirtualRenderTarget_get_Target(frame__.stack1_2__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_4__, frame__.stack1_4__);
    frame__.stack0_3__ = Monocle_Engine_get_Graphics();
    frame__.stack0_4__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_3__);
    stack1_5__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->featherBuffer;
    frame__.stack0_11__ = Monocle_VirtualRenderTarget_get_Target(frame__.stack0_1__);
    frame__.stack0_12__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack0_11__;
    frame__.stack1_3__ = this__;
    stack1_6__ = frame__.stack1_3__->timer;
    stack2_3__ = 0.0f;
    frame__.stack3_4__ = this__;
    stack3_3__ = frame__.stack3_4__->trailSpeed;
    stack2_3__ = stack2_3__ - stack3_3__;
    stack3_3__ = 200.0f;
    stack2_3__ = stack2_3__ / stack3_3__;
    stack3_3__ = 2.0f;
    stack2_3__ = stack2_3__ * stack3_3__;
    stack3_3__ = 0.5f;
    stack3_5__ = Microsoft_Xna_Framework_Matrix_CreateScale__System_Single(stack3_3__);
    Celeste_MagicGlow_Render__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_Microsoft_Xna_Framework_Matrix(frame__.stack0_12__, stack1_6__, stack2_3__, stack3_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->smokeBuffer;
    frame__.stack0_11__ = Monocle_VirtualRenderTarget_get_Target(frame__.stack0_1__);
    frame__.stack0_12__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack0_11__;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->tempBuffer;
    frame__.stack2_5__ = this__;
    frame__.stack2_6__ = frame__.stack2_5__->smokeBuffer;
    stack3_3__ = 0.0f;
    stack4_0__ = 1;
    stack5_0__ = 2;
    stack6_2__ = 1.0f;
    stack7_2__ = 0;
    stack8_0__ = 1.0f;
    frame__.stack0_12__ = Celeste_GaussianBlur_Blur__Microsoft_Xna_Framework_Graphics_Texture2D_Monocle_VirtualRenderTarget_Monocle_VirtualRenderTarget_System_Single_System_Boolean_Celeste_GaussianBlur_Samples_System_Single_Celeste_GaussianBlur_Direction_System_Single(frame__.stack0_12__, frame__.stack1_2__, frame__.stack2_6__, stack3_3__, (bool)stack4_0__, (Celeste_GaussianBlur_Samples)stack5_0__, stack6_2__, (Celeste_GaussianBlur_Direction)stack7_2__, stack8_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BreathingMinigame.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Monocle_MTexture* mTexture;
    Monocle_MTexture* mTexture2;
    Celeste_BreathingMinigame* stack0_0__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    Celeste_PlayerDeadBody* stack0_6__;
    Monocle_Atlas* stack0_7__;
    Monocle_MTexture* stack0_8__;
    Monocle_VirtualRenderTarget* stack0_10__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_11__;
    System_String* stack0_13__;
    il2c_arraytype(Celeste_BreathingMinigame_Particle)* stack0_15__;
    System_String* stack1_1__;
    Monocle_MTexture* stack1_2__;
    Celeste_BreathingMinigame* stack1_4__;
    Monocle_VirtualRenderTarget* stack1_6__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_7__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_8__;
    il2c_arraytype(Celeste_BreathingMinigame_Particle)* stack1_9__;
    Monocle_MTexture* stack2_1__;
    Celeste_BreathingMinigame* stack2_3__;
    Monocle_MTexture* stack3_1__;
    Celeste_BreathingMinigame* stack3_3__;
    Monocle_VirtualRenderTarget* stack3_6__;
    Celeste_BreathingMinigame* stack4_1__;
    Celeste_BreathingMinigame* stack5_0__;
} Celeste_BreathingMinigame_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame_Render(Celeste_BreathingMinigame* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 scale;
    memset(&scale, 0x00, sizeof scale);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    float num = 0.0f;
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 scale2;
    memset(&scale2, 0x00, sizeof scale2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 position2;
    memset(&position2, 0x00, sizeof position2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Color stack0_2__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    int32_t stack0_12__;
    Microsoft_Xna_Framework_Vector2 stack0_14__;
    Celeste_BreathingMinigame_Particle* stack0_16__;
    float stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    uintptr_t stack1_10__;
    float stack2_0__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Color stack2_5__;
    double stack2_6__;
    float stack3_0__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    Microsoft_Xna_Framework_Color stack3_5__;
    Microsoft_Xna_Framework_Rectangle stack3_7__;
    System_Nullable_Rectangle_ stack3_8__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_2__;
    Microsoft_Xna_Framework_Vector2 stack4_3__;
    float stack5_1__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;
    float stack7_0__;
    float stack8_0__;
    int32_t stack8_1__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 27 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->insideTargetTimer;
    stack1_0__ = 0.2f;
    if (stack0_1__ > stack1_0__) goto IL_001e;
    stack0_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack1_0__ = 0.6f;
    stack0_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_2__, stack1_0__);
    goto IL_0023;
IL_001e:
    stack0_2__ = Microsoft_Xna_Framework_Color_get_White();
IL_0023:
    val = stack0_2__;
    stack0_1__ = -10.0f;
    stack1_0__ = -10.0f;
    stack2_0__ = 1940.0f;
    stack3_0__ = 1100.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->bgAlpha;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_Level);
    frame__.level = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.level;
    if (frame__.stack0_4__ == NULL) goto IL_007d;
    frame__.stack0_4__ = frame__.level;
    stack0_5__ = Celeste_Level_get_FrozenOrPaused(frame__.stack0_4__);
    if (stack0_5__ != false) goto IL_044b;
    frame__.stack0_4__ = frame__.level;
    frame__.stack0_6__ = frame__.stack0_4__->RetryPlayerCorpse;
    if (frame__.stack0_6__ != NULL) goto IL_044b;
    frame__.stack0_4__ = frame__.level;
    stack0_5__ = frame__.stack0_4__->SkippingCutscene;
    if (stack0_5__ != false) goto IL_044b;
IL_007d:
    frame__.stack0_7__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_1__ = Scan_string1317__;
    frame__.stack0_8__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_7__, frame__.stack1_1__);
    frame__.mTexture = frame__.stack0_8__;
    frame__.stack0_7__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_1__ = Scan_string1318__;
    frame__.stack0_8__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_7__, frame__.stack1_1__);
    frame__.mTexture2 = frame__.stack0_8__;
    stack0_9__ = &scale;
    memset(stack0_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_9__ = &scale;
    frame__.stack1_2__ = frame__.mTexture;
    stack1_3__ = Monocle_MTexture_get_Width(frame__.stack1_2__);
    stack1_0__ = (float)stack1_3__;
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 32.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack2_1__ = frame__.mTexture2;
    stack2_2__ = Monocle_MTexture_get_Width(frame__.stack2_1__);
    stack2_0__ = (float)stack2_2__;
    stack1_0__ = stack1_0__ / stack2_0__;
    frame__.stack2_3__ = this__;
    stack2_0__ = frame__.stack2_3__->currentTargetBounds;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 32.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_1__ = frame__.mTexture2;
    stack3_2__ = Monocle_MTexture_get_Height(frame__.stack3_1__);
    stack3_0__ = (float)stack3_2__;
    stack2_0__ = stack2_0__ / stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_9__, stack1_0__, stack2_0__);
    frame__.stack0_8__ = frame__.mTexture2;
    frame__.stack1_4__ = this__;
    stack1_5__ = Celeste_BreathingMinigame_get_screenCenter(frame__.stack1_4__);
    stack2_0__ = 0.0f;
    frame__.stack3_3__ = this__;
    stack3_0__ = frame__.stack3_3__->currentTargetCenter;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_0__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_4__);
    stack2_5__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_3__ = this__;
    stack3_0__ = frame__.stack3_3__->boxAlpha;
    stack2_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_5__, stack3_0__);
    stack3_0__ = 0.25f;
    stack2_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_5__, stack3_0__);
    stack3_4__ = scale;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_5__, stack2_5__, stack3_4__);
    frame__.stack0_8__ = frame__.mTexture;
    frame__.stack1_4__ = this__;
    stack1_5__ = Celeste_BreathingMinigame_get_screenCenter(frame__.stack1_4__);
    frame__.stack2_1__ = frame__.mTexture;
    stack2_2__ = Monocle_MTexture_get_Width(frame__.stack2_1__);
    stack2_2__ = -stack2_2__;
    stack2_0__ = (float)stack2_2__;
    frame__.stack3_3__ = this__;
    stack3_0__ = frame__.stack3_3__->currentTargetCenter;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->currentTargetBounds;
    stack3_0__ = stack3_0__ - stack4_2__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_0__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_4__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_5__ = val;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->boxAlpha;
    stack3_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_5__, stack4_2__);
    stack4_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_5__, stack2_4__, stack3_5__, stack4_3__);
    frame__.stack0_8__ = frame__.mTexture;
    frame__.stack1_4__ = this__;
    stack1_5__ = Celeste_BreathingMinigame_get_screenCenter(frame__.stack1_4__);
    frame__.stack2_1__ = frame__.mTexture;
    stack2_2__ = Monocle_MTexture_get_Width(frame__.stack2_1__);
    stack2_0__ = (float)stack2_2__;
    frame__.stack3_3__ = this__;
    stack3_0__ = frame__.stack3_3__->currentTargetCenter;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->currentTargetBounds;
    stack3_0__ = stack3_0__ + stack4_2__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_0__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_4__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_5__ = val;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->boxAlpha;
    stack3_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_5__, stack4_2__);
    stack4_2__ = -1.0f;
    stack5_1__ = -1.0f;
    memset(&stack4_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_3__, stack4_2__, stack5_1__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_5__, stack2_4__, stack3_5__, stack4_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->featherBuffer;
    if (frame__.stack0_10__ == NULL) goto IL_0274;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->featherBuffer;
    stack0_5__ = Monocle_VirtualRenderTarget_get_IsDisposed(frame__.stack0_10__);
    if (stack0_5__ != false) goto IL_0274;
    stack0_1__ = 1920.0f;
    frame__.stack1_4__ = this__;
    frame__.stack1_6__ = frame__.stack1_4__->featherBuffer;
    stack1_3__ = frame__.stack1_6__->Width;
    stack1_0__ = (float)stack1_3__;
    stack0_1__ = stack0_1__ / stack1_0__;
    num = stack0_1__;
    frame__.stack0_11__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_4__ = this__;
    frame__.stack1_6__ = frame__.stack1_4__->smokeBuffer;
    frame__.stack1_7__ = Monocle_VirtualRenderTarget_get_Target(frame__.stack1_6__);
    frame__.stack1_8__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_7__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack3_3__ = this__;
    frame__.stack3_6__ = frame__.stack3_3__->smokeBuffer;
    stack3_7__ = Monocle_VirtualRenderTarget_get_Bounds(frame__.stack3_6__);
    memset(&stack3_8__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_8__, stack3_7__);
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_1__ = 0.3f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    stack5_1__ = 0.0f;
    stack6_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack7_0__ = num;
    stack8_0__ = 2.0f;
    stack7_0__ = stack7_0__ * stack8_0__;
    stack8_1__ = 0;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_11__, frame__.stack1_8__, stack2_4__, stack3_8__, stack4_0__, stack5_1__, stack6_0__, stack7_0__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_1__, stack9_0__);
    frame__.stack0_11__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_4__ = this__;
    frame__.stack1_6__ = frame__.stack1_4__->featherBuffer;
    frame__.stack1_7__ = Monocle_VirtualRenderTarget_get_Target(frame__.stack1_6__);
    frame__.stack1_8__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_7__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack3_3__ = this__;
    frame__.stack3_6__ = frame__.stack3_3__->featherBuffer;
    stack3_7__ = Monocle_VirtualRenderTarget_get_Bounds(frame__.stack3_6__);
    memset(&stack3_8__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_8__, stack3_7__);
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_1__ = 0.0f;
    stack6_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack7_0__ = num;
    stack8_1__ = 0;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_11__, frame__.stack1_8__, stack2_4__, stack3_8__, stack4_0__, stack5_1__, stack6_0__, stack7_0__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_1__, stack9_0__);
IL_0274:
    stack0_9__ = &val2;
    memset(stack0_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_9__ = &val2;
    stack1_0__ = 1.0f;
    stack2_0__ = 1.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_9__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->particleSpeed;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ < stack1_0__)) goto IL_02e5;
    stack0_9__ = &val2;
    stack1_0__ = 1.0f;
    stack2_0__ = 1.0f;
    stack3_0__ = 0.0f;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->particleSpeed;
    stack3_0__ = stack3_0__ - stack4_2__;
    stack4_2__ = 0.004f;
    stack3_0__ = stack3_0__ * stack4_2__;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_0__ = System_Math_Min__System_Single_System_Single(stack1_0__, stack2_0__);
    stack2_0__ = 1.0f;
    stack3_0__ = 1.0f;
    stack4_2__ = 0.0f;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->particleSpeed;
    stack4_2__ = stack4_2__ - stack5_1__;
    stack3_0__ = stack3_0__ * stack4_2__;
    stack4_2__ = 0.004f;
    stack3_0__ = stack3_0__ * stack4_2__;
    stack2_0__ = System_Math_Max__System_Single_System_Single(stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_9__, stack1_0__, stack2_0__);
IL_02e5:
    stack0_12__ = 0;
    i = stack0_12__;
    goto IL_0344;
IL_02ea:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->particles;
    stack1_3__ = i;
    stack0_16__ = il2c_array_itemptr(frame__.stack0_15__, Celeste_BreathingMinigame_Particle, stack1_3__);
    stack0_14__ = stack0_16__->Position;
    position = stack0_14__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->particles;
    stack1_3__ = i;
    stack0_16__ = il2c_array_itemptr(frame__.stack0_15__, Celeste_BreathingMinigame_Particle, stack1_3__);
    stack0_1__ = stack0_16__->Scale;
    stack1_5__ = val2;
    stack0_14__ = Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_5__);
    scale2 = stack0_14__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->particleTexture;
    stack1_5__ = position;
    stack2_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 0.5f;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->particleAlpha;
    stack3_0__ = stack3_0__ * stack4_2__;
    stack2_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_5__, stack3_0__);
    stack3_4__ = scale2;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_5__, stack2_5__, stack3_4__);
    stack0_12__ = i;
    stack1_3__ = 1;
    stack0_12__ = stack0_12__ + stack1_3__;
    i = stack0_12__;
IL_0344:
    stack0_12__ = i;
    frame__.stack1_4__ = this__;
    frame__.stack1_9__ = frame__.stack1_4__->particles;
    stack1_10__ = (uintptr_t)frame__.stack1_9__->Length;
    stack1_3__ = (int32_t)stack1_10__;
    if (stack0_12__ < stack1_3__) goto IL_02ea;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->text;
    stack0_5__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_13__);
    if (stack0_5__ != false) goto IL_03a8;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->textAlpha;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_03a8;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->text;
    stack1_0__ = 960.0f;
    stack2_0__ = 920.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_0__, stack2_0__);
    stack2_0__ = 0.5f;
    stack3_0__ = 0.5f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_0__, stack3_0__);
    stack3_4__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->textAlpha;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_5__, stack2_4__, stack3_4__, stack4_0__);
IL_03a8:
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->text;
    stack0_5__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_13__);
    if (stack0_5__ != false) goto IL_044b;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->textAlpha;
    stack1_0__ = 1.0f;
    if (!(stack0_1__ >= stack1_0__)) goto IL_044b;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->text;
    stack0_14__ = Celeste_ActiveFont_Measure__System_String(frame__.stack0_13__);
    val3 = stack0_14__;
    stack0_1__ = 1920.0f;
    stack1_5__ = val3;
    stack1_0__ = stack1_5__.X;
    stack0_1__ = stack0_1__ + stack1_0__;
    stack1_0__ = 2.0f;
    stack0_1__ = stack0_1__ / stack1_0__;
    stack1_0__ = 40.0f;
    stack0_1__ = stack0_1__ + stack1_0__;
    stack1_0__ = 920.0f;
    stack2_4__ = val3;
    stack2_0__ = stack2_4__.Y;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 16.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    memset(&stack0_14__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_14__, stack0_1__, stack1_0__);
    stack1_0__ = 0.0f;
    frame__.stack2_3__ = this__;
    stack2_0__ = frame__.stack2_3__->timer;
    stack3_0__ = 1.0f;
    stack2_6__ = il2c_fmod(stack2_0__, stack3_0__);
    stack3_0__ = 0.25f;
    if (stack2_6__ < stack3_0__) goto IL_0427;
    stack2_2__ = 0;
    goto IL_0428;
IL_0427:
    stack2_2__ = 6;
IL_0428:
    stack2_0__ = (float)stack2_2__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_0__, stack2_0__);
    stack0_14__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_14__, stack1_5__);
    position2 = stack0_14__;
    frame__.stack0_7__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_1__ = Scan_string1319__;
    frame__.stack0_8__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_7__, frame__.stack1_1__);
    stack1_5__ = position2;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_5__);
IL_044b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BreathingMinigame.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_BreathingMinigame_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame_Removed__Monocle_Scene(Celeste_BreathingMinigame* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_BreathingMinigame_Dispose(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BreathingMinigame.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_BreathingMinigame_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame_SceneEnd__Monocle_Scene(Celeste_BreathingMinigame* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_BreathingMinigame_Dispose(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
} Celeste_BreathingMinigame_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame_Dispose(Celeste_BreathingMinigame* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->featherBuffer;
    if (frame__.stack0_1__ == NULL) goto IL_004b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->featherBuffer;
    stack0_2__ = Monocle_VirtualRenderTarget_get_IsDisposed(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_004b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->featherBuffer;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->featherBuffer = (Monocle_VirtualRenderTarget*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->smokeBuffer;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->smokeBuffer = (Monocle_VirtualRenderTarget*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tempBuffer;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->tempBuffer = (Monocle_VirtualRenderTarget*)stack1_0__;
IL_004b:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_BreathingMinigame_VTABLE_DECL__ Celeste_BreathingMinigame_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_BreathingMinigame_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_BreathingMinigame_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_BreathingMinigame_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_BreathingMinigame_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_BreathingMinigame_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingMinigame, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_BreathingMinigame_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingMinigame, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BreathingMinigame, "Celeste.BreathingMinigame", IL2C_TYPE_REFERENCE, sizeof(Celeste_BreathingMinigame), Monocle_Entity, 13, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame, featherSprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame, featherSlice)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame, featherHalfLeft)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame, featherHalfRight)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame, sine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame, featherWave)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame, rumbler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame, text)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame, featherBuffer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame, smokeBuffer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame, tempBuffer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame, particles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame, particleTexture)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingMinigame, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingMinigame, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BreathingMinigame

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BreathingMinigame.Particle

extern /* public sealed */ void Celeste_BreathingMinigame_Particle_Reset(Celeste_BreathingMinigame_Particle* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BreathingMinigame.Particle

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.Particle.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame_Particle_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
    System_Random* stack1_1__;
    System_Random* stack2_1__;
} Celeste_BreathingMinigame_Particle_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame_Particle_Reset(Celeste_BreathingMinigame_Particle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Celeste_BreathingMinigame_Particle* stack0_2__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Celeste_BreathingMinigame_Particle* stack1_3__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame_Particle_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Calc_Random_REF__;
    stack0_1__ = Monocle_Calc_NextFloat__System_Random(frame__.stack0_0__);
    num = stack0_1__;
    stack0_1__ = num;
    stack1_0__ = num;
    stack2_0__ = num;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = num;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_1__ = stack0_1__ * stack1_0__;
    num = stack0_1__;
    stack0_2__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_1__);
    stack2_0__ = 1920.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = Monocle_Calc_NextFloat__System_Random(frame__.stack2_1__);
    stack3_0__ = 1080.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_0__);
    stack0_2__->Position = stack1_2__;
    stack0_2__ = this__;
    stack1_0__ = num;
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = 0.05f;
    stack5_0__ = 0.8f;
    stack1_0__ = Monocle_Calc_Map__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    stack0_2__->Scale = stack1_0__;
    stack0_2__ = this__;
    stack1_3__ = this__;
    stack1_0__ = stack1_3__->Scale;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 2.0f;
    stack4_0__ = 8.0f;
    stack2_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_1__, stack3_0__, stack4_0__);
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_2__->Speed = stack1_0__;
    stack0_2__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 6.2831855f;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_1__, stack2_0__);
    stack0_2__->Sin = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Celeste.BreathingMinigame.Particle.Reset()
static void Celeste_BreathingMinigame_Particle_Reset__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Celeste_BreathingMinigame_Particle* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Celeste_BreathingMinigame_Particle);
    return Celeste_BreathingMinigame_Particle_Reset(pUnboxedValue__);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BreathingMinigame_Particle, "Celeste.BreathingMinigame+Particle", IL2C_TYPE_VALUE, sizeof(Celeste_BreathingMinigame_Particle), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BreathingMinigame_Particle, Microsoft_Xna_Framework_Vector2, Position)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BreathingMinigame

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BreathingMinigame.<FadeBoxIn>d__59

extern /* public sealed */ void Celeste_BreathingMinigame__FadeBoxIn_d__59__ctor__System_Int32(Celeste_BreathingMinigame__FadeBoxIn_d__59* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BreathingMinigame__FadeBoxIn_d__59_System_IDisposable_Dispose(Celeste_BreathingMinigame__FadeBoxIn_d__59* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BreathingMinigame__FadeBoxIn_d__59* this__);
extern /* private sealed */ void Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_IEnumerator_Reset(Celeste_BreathingMinigame__FadeBoxIn_d__59* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_IEnumerator_get_Current(Celeste_BreathingMinigame__FadeBoxIn_d__59* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BreathingMinigame.<FadeBoxIn>d__59

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<FadeBoxIn>d__59..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__FadeBoxIn_d__59__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__FadeBoxIn_d__59* stack0_0__;
} Celeste_BreathingMinigame__FadeBoxIn_d__59__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame__FadeBoxIn_d__59__ctor__System_Int32(Celeste_BreathingMinigame__FadeBoxIn_d__59* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__FadeBoxIn_d__59__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<FadeBoxIn>d__59.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame__FadeBoxIn_d__59_System_IDisposable_Dispose(Celeste_BreathingMinigame__FadeBoxIn_d__59* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<FadeBoxIn>d__59.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__FadeBoxIn_d__59_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame* local1__;
    Monocle_SineWave* local2__;
    Celeste_BreathingMinigame__FadeBoxIn_d__59* stack0_0__;
    Celeste_BreathingMinigame* stack0_2__;
    Celeste_BreathingMinigame* stack1_1__;
    Monocle_SineWave* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Monocle_SineWave* stack2_1__;
    Monocle_SineWave* stack3_1__;
} Celeste_BreathingMinigame__FadeBoxIn_d__59_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BreathingMinigame__FadeBoxIn_d__59_MoveNext(Celeste_BreathingMinigame__FadeBoxIn_d__59* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    bool stack1_2__;
    float stack1_3__;
    untyped_ptr stack1_6__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__FadeBoxIn_d__59_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0055;
    if ((uint32_t)stack0_1__ == 2u) goto IL_006e;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00d0;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->winnable;
    if (stack1_2__ != false) goto IL_003d;
    stack1_3__ = 2.0f;
    goto IL_0042;
IL_003d:
    stack1_3__ = 5.0f;
IL_0042:
    frame__.stack1_5__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0055:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0075;
IL_005e:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0075:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->feather;
    stack0_3__ = System_Math_Abs__System_Single(stack0_3__);
    stack1_3__ = 300.0f;
    if (stack0_3__ > stack1_3__) goto IL_005e;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->boxEnabled = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_0__ = 0.12f;
    stack3_0__ = 0.0f;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack2_1__, stack2_0__, stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local2__ = frame__.stack3_1__;
    frame__.stack1_1__->sine = frame__.stack2_1__;
    frame__.stack1_4__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    goto IL_00d7;
IL_00ae:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->boxAlpha;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_2__->boxAlpha = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00d0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00d7:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->boxAlpha;
    stack1_3__ = 1.0f;
    if (stack0_3__ < stack1_3__) goto IL_00ae;
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = 1.0f;
    frame__.stack0_2__->boxAlpha = stack1_3__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<FadeBoxIn>d__59.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__FadeBoxIn_d__59* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BreathingMinigame__FadeBoxIn_d__59* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<FadeBoxIn>d__59.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_IEnumerator_Reset(Celeste_BreathingMinigame__FadeBoxIn_d__59* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<FadeBoxIn>d__59.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__FadeBoxIn_d__59* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_IEnumerator_get_Current(Celeste_BreathingMinigame__FadeBoxIn_d__59* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_BreathingMinigame__FadeBoxIn_d__59_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingMinigame__FadeBoxIn_d__59, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BreathingMinigame__FadeBoxIn_d__59_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingMinigame__FadeBoxIn_d__59, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BreathingMinigame__FadeBoxIn_d__59_MoveNext,
    .Reset = (void (*)(void*))Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingMinigame__FadeBoxIn_d__59, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BreathingMinigame__FadeBoxIn_d__59_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BreathingMinigame__FadeBoxIn_d__59, "Celeste.BreathingMinigame+<FadeBoxIn>d__59", IL2C_TYPE_REFERENCE, sizeof(Celeste_BreathingMinigame__FadeBoxIn_d__59), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame__FadeBoxIn_d__59, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame__FadeBoxIn_d__59, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingMinigame__FadeBoxIn_d__59, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingMinigame__FadeBoxIn_d__59, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingMinigame__FadeBoxIn_d__59, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BreathingMinigame

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BreathingMinigame.<FadeGameIn>d__58

extern /* public sealed */ void Celeste_BreathingMinigame__FadeGameIn_d__58__ctor__System_Int32(Celeste_BreathingMinigame__FadeGameIn_d__58* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BreathingMinigame__FadeGameIn_d__58_System_IDisposable_Dispose(Celeste_BreathingMinigame__FadeGameIn_d__58* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BreathingMinigame__FadeGameIn_d__58* this__);
extern /* private sealed */ void Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_IEnumerator_Reset(Celeste_BreathingMinigame__FadeGameIn_d__58* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_IEnumerator_get_Current(Celeste_BreathingMinigame__FadeGameIn_d__58* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BreathingMinigame.<FadeGameIn>d__58

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<FadeGameIn>d__58..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__FadeGameIn_d__58__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__FadeGameIn_d__58* stack0_0__;
} Celeste_BreathingMinigame__FadeGameIn_d__58__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame__FadeGameIn_d__58__ctor__System_Int32(Celeste_BreathingMinigame__FadeGameIn_d__58* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__FadeGameIn_d__58__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<FadeGameIn>d__58.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame__FadeGameIn_d__58_System_IDisposable_Dispose(Celeste_BreathingMinigame__FadeGameIn_d__58* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<FadeGameIn>d__58.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__FadeGameIn_d__58_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame* local1__;
    Celeste_BreathingMinigame__FadeGameIn_d__58* stack0_0__;
    Celeste_BreathingMinigame* stack0_2__;
    Celeste_BreathingMinigame* stack1_2__;
} Celeste_BreathingMinigame__FadeGameIn_d__58_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BreathingMinigame__FadeGameIn_d__58_MoveNext(Celeste_BreathingMinigame__FadeGameIn_d__58* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__FadeGameIn_d__58_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0042;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0049;
IL_0020:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_1__ = frame__.stack1_2__->featherAlpha;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_2__->featherAlpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0042:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0049:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->featherAlpha;
    stack1_1__ = 1.0f;
    if (stack0_3__ < stack1_1__) goto IL_0020;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 1.0f;
    frame__.stack0_2__->featherAlpha = stack1_1__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<FadeGameIn>d__58.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__FadeGameIn_d__58* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BreathingMinigame__FadeGameIn_d__58* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<FadeGameIn>d__58.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_IEnumerator_Reset(Celeste_BreathingMinigame__FadeGameIn_d__58* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<FadeGameIn>d__58.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__FadeGameIn_d__58* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_IEnumerator_get_Current(Celeste_BreathingMinigame__FadeGameIn_d__58* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_BreathingMinigame__FadeGameIn_d__58_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingMinigame__FadeGameIn_d__58, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BreathingMinigame__FadeGameIn_d__58_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingMinigame__FadeGameIn_d__58, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BreathingMinigame__FadeGameIn_d__58_MoveNext,
    .Reset = (void (*)(void*))Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingMinigame__FadeGameIn_d__58, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BreathingMinigame__FadeGameIn_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BreathingMinigame__FadeGameIn_d__58, "Celeste.BreathingMinigame+<FadeGameIn>d__58", IL2C_TYPE_REFERENCE, sizeof(Celeste_BreathingMinigame__FadeGameIn_d__58), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame__FadeGameIn_d__58, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame__FadeGameIn_d__58, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingMinigame__FadeGameIn_d__58, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingMinigame__FadeGameIn_d__58, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingMinigame__FadeGameIn_d__58, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BreathingMinigame

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BreathingMinigame.<FadeTextTo>d__60

extern /* public sealed */ void Celeste_BreathingMinigame__FadeTextTo_d__60__ctor__System_Int32(Celeste_BreathingMinigame__FadeTextTo_d__60* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BreathingMinigame__FadeTextTo_d__60_System_IDisposable_Dispose(Celeste_BreathingMinigame__FadeTextTo_d__60* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BreathingMinigame__FadeTextTo_d__60* this__);
extern /* private sealed */ void Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_IEnumerator_Reset(Celeste_BreathingMinigame__FadeTextTo_d__60* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_IEnumerator_get_Current(Celeste_BreathingMinigame__FadeTextTo_d__60* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BreathingMinigame.<FadeTextTo>d__60

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<FadeTextTo>d__60..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__FadeTextTo_d__60__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__FadeTextTo_d__60* stack0_0__;
} Celeste_BreathingMinigame__FadeTextTo_d__60__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame__FadeTextTo_d__60__ctor__System_Int32(Celeste_BreathingMinigame__FadeTextTo_d__60* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__FadeTextTo_d__60__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<FadeTextTo>d__60.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame__FadeTextTo_d__60_System_IDisposable_Dispose(Celeste_BreathingMinigame__FadeTextTo_d__60* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<FadeTextTo>d__60.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__FadeTextTo_d__60_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame* local1__;
    Celeste_BreathingMinigame__FadeTextTo_d__60* stack0_0__;
    Celeste_BreathingMinigame* stack0_2__;
    Celeste_BreathingMinigame__FadeTextTo_d__60* stack1_1__;
    Celeste_BreathingMinigame* stack1_3__;
    Celeste_BreathingMinigame__FadeTextTo_d__60* stack2_0__;
    Celeste_BreathingMinigame__FadeTextTo_d__60* stack3_0__;
} Celeste_BreathingMinigame__FadeTextTo_d__60_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BreathingMinigame__FadeTextTo_d__60_MoveNext(Celeste_BreathingMinigame__FadeTextTo_d__60* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_2__;
    untyped_ptr stack1_4__;
    float stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__FadeTextTo_d__60_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0058;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->textAlpha;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->v;
    if (stack0_3__ == stack1_2__) goto IL_00b1;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_2__ = frame__.stack1_3__->textAlpha;
    frame__.stack0_0__->_from_5__2 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_p_5__3 = stack1_2__;
    goto IL_0098;
IL_0048:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0058:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_from_5__2;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->v;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->_from_5__2;
    stack2_1__ = stack2_1__ - stack3_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->_p_5__3;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_2__->textAlpha = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_p_5__3;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 4.0f;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_0__->_p_5__3 = stack1_2__;
IL_0098:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p_5__3;
    stack1_2__ = 1.0f;
    if (stack0_3__ < stack1_2__) goto IL_0048;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->v;
    frame__.stack0_2__->textAlpha = stack1_2__;
IL_00b1:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<FadeTextTo>d__60.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__FadeTextTo_d__60* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BreathingMinigame__FadeTextTo_d__60* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<FadeTextTo>d__60.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_IEnumerator_Reset(Celeste_BreathingMinigame__FadeTextTo_d__60* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<FadeTextTo>d__60.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__FadeTextTo_d__60* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_IEnumerator_get_Current(Celeste_BreathingMinigame__FadeTextTo_d__60* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_BreathingMinigame__FadeTextTo_d__60_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingMinigame__FadeTextTo_d__60, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BreathingMinigame__FadeTextTo_d__60_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingMinigame__FadeTextTo_d__60, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BreathingMinigame__FadeTextTo_d__60_MoveNext,
    .Reset = (void (*)(void*))Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingMinigame__FadeTextTo_d__60, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BreathingMinigame__FadeTextTo_d__60_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BreathingMinigame__FadeTextTo_d__60, "Celeste.BreathingMinigame+<FadeTextTo>d__60", IL2C_TYPE_REFERENCE, sizeof(Celeste_BreathingMinigame__FadeTextTo_d__60), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame__FadeTextTo_d__60, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame__FadeTextTo_d__60, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingMinigame__FadeTextTo_d__60, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingMinigame__FadeTextTo_d__60, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingMinigame__FadeTextTo_d__60, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BreathingMinigame

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BreathingMinigame.<PopFeather>d__61

extern /* public sealed */ void Celeste_BreathingMinigame__PopFeather_d__61__ctor__System_Int32(Celeste_BreathingMinigame__PopFeather_d__61* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BreathingMinigame__PopFeather_d__61_System_IDisposable_Dispose(Celeste_BreathingMinigame__PopFeather_d__61* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BreathingMinigame__PopFeather_d__61* this__);
extern /* private sealed */ void Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_IEnumerator_Reset(Celeste_BreathingMinigame__PopFeather_d__61* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_IEnumerator_get_Current(Celeste_BreathingMinigame__PopFeather_d__61* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BreathingMinigame.<PopFeather>d__61

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<PopFeather>d__61..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__PopFeather_d__61__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__PopFeather_d__61* stack0_0__;
} Celeste_BreathingMinigame__PopFeather_d__61__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame__PopFeather_d__61__ctor__System_Int32(Celeste_BreathingMinigame__PopFeather_d__61* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__PopFeather_d__61__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<PopFeather>d__61.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame__PopFeather_d__61_System_IDisposable_Dispose(Celeste_BreathingMinigame__PopFeather_d__61* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<PopFeather>d__61.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__PopFeather_d__61_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame* local1__;
    Celeste_BreathingMinigame__PopFeather_d__61* stack0_0__;
    Celeste_BreathingMinigame* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_BreathingRumbler* stack0_5__;
    Monocle_Sprite* stack0_6__;
    Monocle_Image* stack0_7__;
    Monocle_Scene* stack0_9__;
    Celeste_Level* stack0_10__;
    System_String* stack1_3__;
    Monocle_Sprite* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Monocle_Atlas* stack1_6__;
    Monocle_MTexture* stack1_7__;
    Monocle_Image* stack1_8__;
    Celeste_BreathingMinigame* stack1_9__;
    Celeste_BreathingMinigame__PopFeather_d__61* stack1_11__;
    Celeste_BreathingMinigame* stack2_1__;
    Monocle_Sprite* stack2_2__;
    System_String* stack2_4__;
    Celeste_BreathingMinigame__PopFeather_d__61* stack2_6__;
    Celeste_BreathingMinigame__PopFeather_d__61* stack3_2__;
    Celeste_BreathingMinigame__PopFeather_d__61* stack4_1__;
} Celeste_BreathingMinigame__PopFeather_d__61_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BreathingMinigame__PopFeather_d__61_MoveNext(Celeste_BreathingMinigame__PopFeather_d__61* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_11__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    Microsoft_Xna_Framework_Color stack1_12__;
    int32_t stack2_0__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__PopFeather_d__61_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 24 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00c3;
    if ((uint32_t)stack0_1__ == 2u) goto IL_01f8;
    if ((uint32_t)stack0_1__ == 3u) goto IL_035c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string1320__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->rumbler;
    if (frame__.stack0_5__ == NULL) goto IL_0059;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->rumbler;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = NULL;
    frame__.stack0_2__->rumbler = (Celeste_BreathingRumbler*)stack1_1__;
IL_0059:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->featherSprite;
    stack1_2__ = 0.0f;
    frame__.stack0_6__->Rotation = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->featherSprite;
    frame__.stack1_3__ = Scan_string1216__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->featherSprite;
    frame__.stack0_7__ = Monocle_Image_CenterOrigin((Monocle_Image*)frame__.stack0_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->featherSprite;
    frame__.stack1_4__ = frame__.stack0_6__;
    stack1_2__ = Monocle_GraphicsComponent_get_Y((Monocle_GraphicsComponent*)frame__.stack1_4__);
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->featherSprite;
    stack2_3__ = frame__.stack2_2__->vptr0__->get_Height((Monocle_Image*)frame__.stack2_2__);
    stack3_1__ = 2.0f;
    stack2_3__ = stack2_3__ / stack3_1__;
    stack1_2__ = stack1_2__ + stack2_3__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_6__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.25f;
    frame__.stack1_5__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_4__ = Scan_string1321__;
    frame__.stack1_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_6__, frame__.stack2_4__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_8__, frame__.stack1_7__);
    frame__.stack0_2__->featherSlice = frame__.stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->featherSlice;
    frame__.stack0_7__ = Monocle_Image_CenterOrigin(frame__.stack0_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->featherSlice;
    frame__.stack1_9__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_9__->featherSprite;
    stack1_10__ = frame__.stack1_4__->Position;
    frame__.stack0_7__->Position = stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->featherSlice;
    stack1_2__ = 96.0f;
    stack2_3__ = 165.0f;
    memset(&stack1_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_10__, stack1_2__, stack2_3__);
    stack2_3__ = 140.0f;
    stack3_1__ = 112.0f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_3__, stack3_1__);
    stack1_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_5__);
    frame__.stack0_7__->Rotation = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_p2_5__2 = stack1_2__;
    goto IL_0217;
IL_0144:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->featherSlice;
    stack0_11__ = &frame__.stack0_7__->Scale;
    stack1_2__ = 0.25f;
    frame__.stack2_6__ = this__;
    stack2_3__ = frame__.stack2_6__->_p2_5__2;
    stack2_3__ = Monocle_Calc_YoYo__System_Single(stack2_3__);
    stack3_1__ = 0.75f;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_3__;
    stack2_3__ = 8.0f;
    stack1_2__ = stack1_2__ * stack2_3__;
    stack0_11__->X = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->featherSlice;
    stack0_11__ = &frame__.stack0_7__->Scale;
    stack1_2__ = 0.5f;
    stack2_3__ = 1.0f;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->_p2_5__2;
    stack3_1__ = Monocle_Calc_YoYo__System_Single(stack3_1__);
    stack2_3__ = stack2_3__ - stack3_1__;
    stack3_1__ = 0.5f;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_3__;
    stack2_3__ = 8.0f;
    stack1_2__ = stack1_2__ * stack2_3__;
    stack0_11__->Y = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->featherSlice;
    frame__.stack1_9__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_9__->featherSprite;
    stack1_10__ = frame__.stack1_4__->Position;
    stack2_3__ = 128.0f;
    stack3_1__ = -128.0f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_3__, stack3_1__);
    stack3_1__ = -128.0f;
    stack4_0__ = 128.0f;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_3__, stack3_1__, stack4_0__);
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p2_5__2;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack2_5__, stack3_3__, stack4_0__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_5__);
    frame__.stack0_7__->Position = stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01f8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = this__;
    stack1_2__ = frame__.stack1_11__->_p2_5__2;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 8.0f;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_3__;
    frame__.stack0_0__->_p2_5__2 = stack1_2__;
IL_0217:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_p2_5__2;
    stack1_2__ = 1.0f;
    if (stack0_8__ < stack1_2__) goto IL_0144;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->featherSlice;
    stack1_0__ = 0;
    frame__.stack0_7__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_10__ = il2c_isinst(frame__.stack0_9__, Celeste_Level);
    stack1_2__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_10__, stack1_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_10__ = il2c_isinst(frame__.stack0_9__, Celeste_Level);
    stack1_12__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = 0;
    Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean(frame__.stack0_10__, stack1_12__, (bool)stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->featherSprite;
    stack1_0__ = 0;
    frame__.stack0_6__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_4__ = Scan_string1322__;
    frame__.stack1_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_6__, frame__.stack2_4__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_8__, frame__.stack1_7__);
    frame__.stack0_2__->featherHalfLeft = frame__.stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->featherHalfLeft;
    frame__.stack0_7__ = Monocle_Image_CenterOrigin(frame__.stack0_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_4__ = Scan_string1323__;
    frame__.stack1_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_6__, frame__.stack2_4__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_8__, frame__.stack1_7__);
    frame__.stack0_2__->featherHalfRight = frame__.stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->featherHalfRight;
    frame__.stack0_7__ = Monocle_Image_CenterOrigin(frame__.stack0_7__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_p2_5__2 = stack1_2__;
    goto IL_0375;
IL_02c6:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->featherHalfLeft;
    frame__.stack1_9__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_9__->featherSprite;
    stack1_10__ = frame__.stack1_4__->Position;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_1__ = -128.0f;
    stack4_0__ = -32.0f;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_3__, stack3_1__, stack4_0__);
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p2_5__2;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack2_5__, stack3_3__, stack4_0__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_5__);
    frame__.stack0_7__->Position = stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->featherHalfRight;
    frame__.stack1_9__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_9__->featherSprite;
    stack1_10__ = frame__.stack1_4__->Position;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_1__ = 128.0f;
    stack4_0__ = 32.0f;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_3__, stack3_1__, stack4_0__);
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p2_5__2;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack2_5__, stack3_3__, stack4_0__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_5__);
    frame__.stack0_7__->Position = stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 1.0f;
    frame__.stack2_6__ = this__;
    stack2_3__ = frame__.stack2_6__->_p2_5__2;
    stack1_2__ = stack1_2__ - stack2_3__;
    frame__.stack0_2__->featherAlpha = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_035c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = this__;
    stack1_2__ = frame__.stack1_11__->_p2_5__2;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ + stack2_3__;
    frame__.stack0_0__->_p2_5__2 = stack1_2__;
IL_0375:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_p2_5__2;
    stack1_2__ = 1.0f;
    if (stack0_8__ < stack1_2__) goto IL_02c6;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<PopFeather>d__61.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__PopFeather_d__61* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BreathingMinigame__PopFeather_d__61* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<PopFeather>d__61.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_IEnumerator_Reset(Celeste_BreathingMinigame__PopFeather_d__61* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<PopFeather>d__61.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__PopFeather_d__61* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_IEnumerator_get_Current(Celeste_BreathingMinigame__PopFeather_d__61* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_BreathingMinigame__PopFeather_d__61_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingMinigame__PopFeather_d__61, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BreathingMinigame__PopFeather_d__61_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingMinigame__PopFeather_d__61, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BreathingMinigame__PopFeather_d__61_MoveNext,
    .Reset = (void (*)(void*))Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingMinigame__PopFeather_d__61, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BreathingMinigame__PopFeather_d__61_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BreathingMinigame__PopFeather_d__61, "Celeste.BreathingMinigame+<PopFeather>d__61", IL2C_TYPE_REFERENCE, sizeof(Celeste_BreathingMinigame__PopFeather_d__61), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame__PopFeather_d__61, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame__PopFeather_d__61, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingMinigame__PopFeather_d__61, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingMinigame__PopFeather_d__61, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingMinigame__PopFeather_d__61, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BreathingMinigame

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BreathingMinigame.<Routine>d__56

extern /* public sealed */ void Celeste_BreathingMinigame__Routine_d__56__ctor__System_Int32(Celeste_BreathingMinigame__Routine_d__56* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BreathingMinigame__Routine_d__56_System_IDisposable_Dispose(Celeste_BreathingMinigame__Routine_d__56* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__Routine_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BreathingMinigame__Routine_d__56* this__);
extern /* private sealed */ void Celeste_BreathingMinigame__Routine_d__56_System_Collections_IEnumerator_Reset(Celeste_BreathingMinigame__Routine_d__56* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__Routine_d__56_System_Collections_IEnumerator_get_Current(Celeste_BreathingMinigame__Routine_d__56* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BreathingMinigame.<Routine>d__56

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<Routine>d__56..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__Routine_d__56__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__Routine_d__56* stack0_0__;
} Celeste_BreathingMinigame__Routine_d__56__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame__Routine_d__56__ctor__System_Int32(Celeste_BreathingMinigame__Routine_d__56* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__Routine_d__56__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<Routine>d__56.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame__Routine_d__56_System_IDisposable_Dispose(Celeste_BreathingMinigame__Routine_d__56* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<Routine>d__56.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__Routine_d__56_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame* local1__;
    Celeste_Level* level;
    Celeste_BreathingMinigame__Routine_d__56* stack0_0__;
    Celeste_BreathingMinigame* stack0_2__;
    Monocle_VirtualButton* stack0_5__;
    Monocle_VirtualJoystick* stack0_6__;
    Celeste_BreathingRumbler* stack0_8__;
    Monocle_Sprite* stack0_9__;
    System_String* stack0_10__;
    Monocle_Scene* stack0_11__;
    Celeste_Level* stack0_12__;
    Celeste_Session* stack0_13__;
    Celeste_AudioState* stack0_14__;
    Celeste_AudioTrackState* stack0_15__;
    Celeste_BreathingMinigame__Routine_d__56* stack1_2__;
    Celeste_BreathingMinigame* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Celeste_BreathingRumbler* stack1_9__;
    Monocle_Sprite* stack1_10__;
    System_String* stack1_13__;
    Celeste_BreathingMinigame* stack2_2__;
    Monocle_Ease_Easer* stack2_4__;
    Celeste_BreathingMinigame__Routine_d__56* stack2_5__;
    Monocle_SineWave* stack2_6__;
    Celeste_BreathingMinigame* stack3_0__;
    Monocle_Sprite* stack3_3__;
    Celeste_BreathingMinigame__Routine_d__56* stack3_5__;
    Celeste_BreathingMinigame__Routine_d__56* stack4_2__;
    Monocle_Ease_Easer* stack4_3__;
} Celeste_BreathingMinigame__Routine_d__56_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BreathingMinigame__Routine_d__56_MoveNext(Celeste_BreathingMinigame__Routine_d__56* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float num = 0.0f;
    bool flag = false;
    float target = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;
    float num4 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack1_11__;
    bool stack1_12__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    bool stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    int32_t stack3_6__;
    float stack4_0__;
    double stack4_1__;
    float stack5_0__;
    double stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__Routine_d__56_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 32 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_005a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0089;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00fa;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0116;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0133;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0150;
    if ((uint32_t)stack0_1__ == 6u) goto IL_016d;
    if ((uint32_t)stack0_1__ == 7u) goto IL_018a;
    if ((uint32_t)stack0_1__ == 8u) goto IL_01a8;
    if ((uint32_t)stack0_1__ == 9u) goto IL_0772;
    if ((uint32_t)stack0_1__ == 10u) goto IL_0854;
    if ((uint32_t)stack0_1__ == 11u) goto IL_088e;
    if ((uint32_t)stack0_1__ == 12u) goto IL_08d2;
    if ((uint32_t)stack0_1__ == 13u) goto IL_0929;
    if ((uint32_t)stack0_1__ == 14u) goto IL_0943;
    if ((uint32_t)stack0_1__ == 15u) goto IL_0983;
    if ((uint32_t)stack0_1__ == 16u) goto IL_09a4;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 1.0f;
    frame__.stack0_2__->insideTargetTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p_5__3 = stack1_1__;
    goto IL_00cc;
IL_0079:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0089:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p_5__3;
    stack1_1__ = 1.0f;
    if (!(stack0_3__ > stack1_1__)) goto IL_00a8;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->_p_5__3 = stack1_1__;
IL_00a8:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_p_5__3;
    stack2_0__ = 0.65f;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack0_2__->bgAlpha = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_p_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p_5__3 = stack1_1__;
IL_00cc:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p_5__3;
    stack1_1__ = 1.0f;
    if (stack0_3__ < stack1_1__) goto IL_0079;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->winnable;
    if (stack0_4__ == false) goto IL_0193;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_1__ = 1;
    frame__.stack1_4__ = Celeste_BreathingMinigame_ShowText__System_Int32(frame__.stack1_3__, stack2_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00fa:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = Celeste_BreathingMinigame_FadeGameIn(frame__.stack1_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0116:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_1__ = 2;
    frame__.stack1_4__ = Celeste_BreathingMinigame_ShowText__System_Int32(frame__.stack1_3__, stack2_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0133:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_1__ = 3;
    frame__.stack1_4__ = Celeste_BreathingMinigame_ShowText__System_Int32(frame__.stack1_3__, stack2_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0150:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_1__ = 4;
    frame__.stack1_4__ = Celeste_BreathingMinigame_ShowText__System_Int32(frame__.stack1_3__, stack2_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_016d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_1__ = 5;
    frame__.stack1_4__ = Celeste_BreathingMinigame_ShowText__System_Int32(frame__.stack1_3__, stack2_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_018a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_01af;
IL_0193:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = Celeste_BreathingMinigame_FadeGameIn(frame__.stack1_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01a8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01af:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = Celeste_BreathingMinigame_FadeBoxIn(frame__.stack1_3__);
    stack2_1__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 450.0f;
    frame__.stack0_0__->_activeBounds_5__2 = stack1_1__;
    goto IL_0779;
IL_01d1:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->stablizedTimer;
    stack1_1__ = 30.0f;
    stack0_3__ = stack0_3__ / stack1_1__;
    num = stack0_3__;
    frame__.stack0_5__ = *Celeste_Input_Jump_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Check(frame__.stack0_5__);
    if (stack0_4__ != false) goto IL_020e;
    frame__.stack0_5__ = *Celeste_Input_Dash_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Check(frame__.stack0_5__);
    if (stack0_4__ != false) goto IL_020e;
    frame__.stack0_6__ = *Celeste_Input_Aim_REF__;
    stack0_7__ = Monocle_VirtualJoystick_get_Value(frame__.stack0_6__);
    stack0_3__ = stack0_7__.Y;
    stack1_1__ = 0.0f;
    stack0_1__ = ((float)stack0_3__ < (float)stack1_1__);
    goto IL_020f;
IL_020e:
    stack0_1__ = 1;
IL_020f:
    flag = (bool)stack0_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->winnable;
    if (stack0_4__ == false) goto IL_0233;
    frame__.stack0_10__ = Scan_string1324__;
    stack1_1__ = num;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_10__, stack1_1__);
    frame__.stack0_10__ = Scan_string1325__;
    stack1_1__ = num;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_10__, stack1_1__);
    goto IL_02f3;
IL_0233:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_12__ = il2c_isinst(frame__.stack0_11__, Celeste_Level);
    frame__.level = frame__.stack0_12__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->losing;
    if (stack0_4__ != false) goto IL_029f;
    stack0_3__ = num;
    stack1_1__ = 0.4f;
    stack0_3__ = stack0_3__ / stack1_1__;
    num2 = stack0_3__;
    frame__.stack0_12__ = frame__.level;
    frame__.stack0_13__ = frame__.stack0_12__->Session;
    frame__.stack0_14__ = frame__.stack0_13__->Audio;
    frame__.stack0_15__ = frame__.stack0_14__->Music;
    stack1_0__ = 1;
    stack2_0__ = num2;
    frame__.stack0_15__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_15__, stack1_0__, stack2_0__);
    frame__.stack0_12__ = frame__.level;
    frame__.stack0_13__ = frame__.stack0_12__->Session;
    frame__.stack0_14__ = frame__.stack0_13__->Audio;
    frame__.stack0_15__ = frame__.stack0_14__->Music;
    stack1_0__ = 3;
    stack2_0__ = 1.0f;
    stack3_2__ = num2;
    stack2_0__ = stack2_0__ - stack3_2__;
    frame__.stack0_15__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_15__, stack1_0__, stack2_0__);
    frame__.stack0_12__ = frame__.level;
    frame__.stack0_13__ = frame__.stack0_12__->Session;
    frame__.stack0_14__ = frame__.stack0_13__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_14__, (bool)stack1_0__);
    goto IL_02f3;
IL_029f:
    frame__.stack0_12__ = frame__.level;
    frame__.stack0_13__ = frame__.stack0_12__->Session;
    frame__.stack0_14__ = frame__.stack0_13__->Audio;
    frame__.stack0_15__ = frame__.stack0_14__->Music;
    stack1_0__ = 1;
    stack2_0__ = 1.0f;
    frame__.stack3_0__ = frame__.local1__;
    stack3_2__ = frame__.stack3_0__->losingTimer;
    stack2_0__ = stack2_0__ - stack3_2__;
    frame__.stack0_15__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_15__, stack1_0__, stack2_0__);
    frame__.stack0_12__ = frame__.level;
    frame__.stack0_13__ = frame__.stack0_12__->Session;
    frame__.stack0_14__ = frame__.stack0_13__->Audio;
    frame__.stack0_15__ = frame__.stack0_14__->Music;
    stack1_0__ = 3;
    frame__.stack2_2__ = frame__.local1__;
    stack2_0__ = frame__.stack2_2__->losingTimer;
    frame__.stack0_15__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_15__, stack1_0__, stack2_0__);
    frame__.stack0_12__ = frame__.level;
    frame__.stack0_13__ = frame__.stack0_12__->Session;
    frame__.stack0_14__ = frame__.stack0_13__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_14__, (bool)stack1_0__);
IL_02f3:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->winnable;
    if (stack0_4__ != false) goto IL_0342;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->losing;
    if (stack0_4__ == false) goto IL_0342;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->losingTimer;
    stack1_1__ = 10.0f;
    stack0_3__ = stack0_3__ * stack1_1__;
    stack1_1__ = 0.5f;
    stack0_4__ = Monocle_Calc_BetweenInterval__System_Single_System_Single(stack0_3__, stack1_1__);
    if (stack0_4__ == false) goto IL_0320;
    stack0_4__ = flag;
    stack1_0__ = 0;
    stack0_1__ = (int32_t)stack0_4__ == (int32_t)stack1_0__;
    flag = (bool)stack0_1__;
IL_0320:
    frame__.stack0_0__ = this__;
    stack1_1__ = 450.0f;
    frame__.stack2_4__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack3_0__ = frame__.local1__;
    stack3_2__ = frame__.stack3_0__->losingTimer;
    stack2_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_4__, stack3_2__);
    stack3_2__ = 200.0f;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->_activeBounds_5__2 = stack1_1__;
IL_0342:
    stack0_4__ = flag;
    if (stack0_4__ == false) goto IL_038b;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->feather;
    stack1_1__ = 0.0f;
    frame__.stack2_5__ = this__;
    stack2_0__ = frame__.stack2_5__->_activeBounds_5__2;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_3__ > stack1_1__)) goto IL_0371;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->speed;
    stack2_0__ = 280.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_2__->speed = stack1_1__;
IL_0371:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->particleSpeed;
    stack2_0__ = 2800.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_2__->particleSpeed = stack1_1__;
    goto IL_03c9;
IL_038b:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->feather;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_activeBounds_5__2;
    if (!(stack0_3__ < stack1_1__)) goto IL_03b1;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->speed;
    stack2_0__ = 280.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_2__->speed = stack1_1__;
IL_03b1:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->particleSpeed;
    stack2_0__ = 2800.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_2__->particleSpeed = stack1_1__;
IL_03c9:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->speed;
    stack2_0__ = -200.0f;
    stack3_2__ = 200.0f;
    stack1_1__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_2__);
    frame__.stack0_2__->speed = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->feather;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_activeBounds_5__2;
    if (!(stack0_3__ > stack1_1__)) goto IL_0417;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->speedMultiplier;
    stack1_1__ = 0.0f;
    if (stack0_3__ != stack1_1__) goto IL_0417;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->speed;
    stack1_1__ = 0.0f;
    if (!(stack0_3__ > stack1_1__)) goto IL_0417;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    frame__.stack0_2__->speed = stack1_1__;
IL_0417:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->feather;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_activeBounds_5__2;
    if (!(stack0_3__ < stack1_1__)) goto IL_044a;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->speedMultiplier;
    stack1_1__ = 0.0f;
    if (stack0_3__ != stack1_1__) goto IL_044a;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->speed;
    stack1_1__ = 0.0f;
    if (!(stack0_3__ < stack1_1__)) goto IL_044a;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    frame__.stack0_2__->speed = stack1_1__;
IL_044a:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->particleSpeed;
    stack2_0__ = -1600.0f;
    stack3_2__ = 120.0f;
    stack1_1__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_2__);
    frame__.stack0_2__->particleSpeed = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->speedMultiplier;
    frame__.stack2_2__ = frame__.local1__;
    stack2_0__ = frame__.stack2_2__->feather;
    stack3_2__ = 0.0f;
    frame__.stack4_2__ = this__;
    stack4_0__ = frame__.stack4_2__->_activeBounds_5__2;
    stack3_2__ = stack3_2__ - stack4_0__;
    if (!(stack2_0__ < stack3_2__)) goto IL_048d;
    frame__.stack2_2__ = frame__.local1__;
    stack2_0__ = frame__.stack2_2__->speed;
    stack3_2__ = 0.0f;
    if (stack2_0__ < stack3_2__) goto IL_04a8;
IL_048d:
    frame__.stack2_2__ = frame__.local1__;
    stack2_0__ = frame__.stack2_2__->feather;
    frame__.stack3_5__ = this__;
    stack3_2__ = frame__.stack3_5__->_activeBounds_5__2;
    if (!(stack2_0__ > stack3_2__)) goto IL_04ab;
    frame__.stack2_2__ = frame__.local1__;
    stack2_0__ = frame__.stack2_2__->speed;
    stack3_2__ = 0.0f;
    if (!(stack2_0__ > stack3_2__)) goto IL_04ab;
IL_04a8:
    stack2_1__ = 0;
    goto IL_04ac;
IL_04ab:
    stack2_1__ = 1;
IL_04ac:
    stack2_0__ = (float)stack2_1__;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_2__);
    frame__.stack0_2__->speedMultiplier = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->currentTargetBounds;
    stack2_0__ = 160.0f;
    stack3_2__ = -60.0f;
    stack4_0__ = num;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_2__;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 16.0f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_2__);
    frame__.stack0_2__->currentTargetBounds = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->feather;
    frame__.stack2_2__ = frame__.local1__;
    stack2_0__ = frame__.stack2_2__->speed;
    frame__.stack3_0__ = frame__.local1__;
    stack3_2__ = frame__.stack3_0__->speedMultiplier;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_2__->feather = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->boxEnabled;
    if (stack0_4__ == false) goto IL_0654;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_6__ = frame__.stack2_2__->sine;
    stack2_0__ = Monocle_SineWave_get_Value(frame__.stack2_6__);
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = 300.0f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack2_0__ = 1.0f;
    stack3_2__ = 0.0f;
    frame__.stack4_3__ = *Monocle_Ease_CubeIn_REF__;
    stack5_0__ = num;
    stack4_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack4_3__, stack5_0__);
    stack2_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack2_0__, stack3_2__, stack4_0__);
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack0_2__->currentTargetCenter = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->currentTargetCenter;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->currentTargetBounds;
    stack0_3__ = stack0_3__ - stack1_1__;
    num3 = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->currentTargetCenter;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->currentTargetBounds;
    stack0_3__ = stack0_3__ + stack1_1__;
    num4 = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->feather;
    stack1_1__ = num3;
    if (!(stack0_3__ > stack1_1__)) goto IL_05d9;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->feather;
    stack1_1__ = num4;
    if (!(stack0_3__ < stack1_1__)) goto IL_05d9;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->insideTargetTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_2__->insideTargetTimer = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->insideTargetTimer;
    stack1_1__ = 0.2f;
    if (!(stack0_3__ > stack1_1__)) goto IL_05b1;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->stablizedTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_2__->stablizedTimer = stack1_1__;
IL_05b1:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->rumbler;
    if (frame__.stack0_8__ == NULL) goto IL_066c;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->rumbler;
    stack1_1__ = 0.3f;
    stack2_0__ = 1.0f;
    stack3_2__ = num;
    stack2_0__ = stack2_0__ - stack3_2__;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack0_8__->Strength = stack1_1__;
    goto IL_066c;
IL_05d9:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->insideTargetTimer;
    stack1_1__ = 0.2f;
    if (!(stack0_3__ > stack1_1__)) goto IL_0602;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    frame__.stack2_2__ = frame__.local1__;
    stack2_0__ = frame__.stack2_2__->stablizedTimer;
    stack3_2__ = 0.5f;
    stack2_0__ = stack2_0__ - stack3_2__;
    stack1_1__ = System_Math_Max__System_Single_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_2__->stablizedTimer = stack1_1__;
IL_0602:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->stablizedTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_3__ > stack1_1__)) goto IL_0627;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->stablizedTimer;
    stack2_0__ = 0.5f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_2__->stablizedTimer = stack1_1__;
IL_0627:
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    frame__.stack0_2__->insideTargetTimer = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->rumbler;
    if (frame__.stack0_8__ == NULL) goto IL_066c;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->rumbler;
    stack1_1__ = 0.5f;
    stack2_0__ = 1.0f;
    stack3_2__ = num;
    stack2_0__ = stack2_0__ - stack3_2__;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack0_8__->Strength = stack1_1__;
    goto IL_066c;
IL_0654:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->rumbler;
    if (frame__.stack0_8__ == NULL) goto IL_066c;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->rumbler;
    stack1_1__ = 0.2f;
    frame__.stack0_8__->Strength = stack1_1__;
IL_066c:
    stack0_3__ = 0.65f;
    stack1_1__ = 1.0f;
    stack2_0__ = num;
    stack3_2__ = 0.8f;
    stack2_0__ = stack2_0__ / stack3_2__;
    stack1_1__ = System_Math_Min__System_Single_System_Single(stack1_1__, stack2_0__);
    stack2_0__ = 0.35000002f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__ = stack0_3__ + stack1_1__;
    target = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->bgAlpha;
    stack2_0__ = target;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_2__);
    frame__.stack0_2__->bgAlpha = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->featherSprite;
    frame__.stack1_3__ = frame__.local1__;
    stack1_11__ = Celeste_BreathingMinigame_get_screenCenter(frame__.stack1_3__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack3_0__ = frame__.local1__;
    stack3_2__ = frame__.stack3_0__->feather;
    stack4_0__ = -128.0f;
    stack3_2__ = stack3_2__ + stack4_0__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_2__);
    stack1_11__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_11__, stack2_3__);
    frame__.stack0_9__->Position = stack1_11__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->featherSprite;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->insideTargetTimer;
    stack2_0__ = 0.0f;
    if (stack1_1__ > stack2_0__) goto IL_06f1;
    frame__.stack1_3__ = frame__.local1__;
    stack1_12__ = frame__.stack1_3__->boxEnabled;
    if (stack1_12__ == false) goto IL_06f1;
    frame__.stack1_13__ = Scan_string1326__;
    goto IL_06f6;
IL_06f1:
    frame__.stack1_13__ = Scan_string1216__;
IL_06f6:
    stack2_1__ = 0;
    stack3_6__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_9__, frame__.stack1_13__, (bool)stack2_1__, (bool)stack3_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->particleAlpha;
    stack2_0__ = 1.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_2__);
    frame__.stack0_2__->particleAlpha = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->winnable;
    if (stack0_4__ != false) goto IL_0734;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->stablizedTimer;
    stack1_1__ = 12.0f;
    if (!(stack0_3__ > stack1_1__)) goto IL_0734;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->losing = (bool)stack1_0__;
IL_0734:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->losing;
    if (stack0_4__ == false) goto IL_0761;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->losingTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = 5.0f;
    stack2_0__ = stack2_0__ / stack3_2__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_2__->losingTimer = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->losingTimer;
    stack1_1__ = 1.0f;
    if (stack0_3__ > stack1_1__) goto IL_0789;
IL_0761:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0772:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0779:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->stablizedTimer;
    stack1_1__ = 30.0f;
    if (stack0_3__ < stack1_1__) goto IL_01d1;
IL_0789:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->winnable;
    if (stack0_4__ != false) goto IL_089a;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Pausing = (bool)stack1_0__;
    goto IL_085b;
IL_07a0:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->rumbler;
    if (frame__.stack0_8__ == NULL) goto IL_07d3;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->rumbler;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_3__->rumbler;
    stack1_1__ = frame__.stack1_9__->Strength;
    stack2_0__ = 1.0f;
    stack3_2__ = 2.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_2__);
    frame__.stack0_8__->Strength = stack1_1__;
IL_07d3:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->featherSprite;
    frame__.stack1_10__ = frame__.stack0_9__;
    stack1_11__ = frame__.stack1_10__->Position;
    frame__.stack2_2__ = frame__.local1__;
    stack2_3__ = Celeste_BreathingMinigame_get_screenCenter(frame__.stack2_2__);
    frame__.stack3_0__ = frame__.local1__;
    frame__.stack3_3__ = frame__.stack3_0__->featherSprite;
    stack3_4__ = frame__.stack3_3__->Position;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_4__);
    stack3_2__ = 1.0f;
    stack4_1__ = 0.009999999776482582;
    stack5_0__ = Monocle_Engine_get_DeltaTime();
    stack5_1__ = (double)stack5_0__;
    stack4_1__ = System_Math_Pow__System_Double_System_Double(stack4_1__, stack5_1__);
    stack4_0__ = (float)stack4_1__;
    stack3_2__ = stack3_2__ - stack4_0__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_2__);
    stack1_11__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_11__, stack2_3__);
    frame__.stack0_9__->Position = stack1_11__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->boxAlpha;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = 10.0f;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_2__->boxAlpha = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->boxAlpha;
    frame__.stack0_2__->particleAlpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0854:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_085b:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->Pausing;
    if (stack0_4__ != false) goto IL_07a0;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->losing = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    frame__.stack0_2__->losingTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = Celeste_BreathingMinigame_PopFeather(frame__.stack1_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_088e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_098a;
IL_089a:
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 1.0f;
    frame__.stack0_2__->bgAlpha = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->rumbler;
    if (frame__.stack0_8__ == NULL) goto IL_08f7;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->rumbler;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_8__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_8__ = NULL;
    frame__.stack0_2__->rumbler = (Celeste_BreathingRumbler*)stack1_8__;
    goto IL_08f7;
IL_08c1:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_08d2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->boxAlpha;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_2__->boxAlpha = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->boxAlpha;
    frame__.stack0_2__->particleAlpha = stack1_1__;
IL_08f7:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->boxAlpha;
    stack1_1__ = 0.0f;
    if (stack0_3__ > stack1_1__) goto IL_08c1;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    frame__.stack0_2__->particleAlpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 13;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0929:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_095c;
IL_0932:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 14;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0943:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->featherAlpha;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_2__->featherAlpha = stack1_1__;
IL_095c:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->featherAlpha;
    stack1_1__ = 0.0f;
    if (stack0_3__ > stack1_1__) goto IL_0932;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 15;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0983:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_098a:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Completed = (bool)stack1_0__;
    goto IL_09d2;
IL_0993:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 16;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_09a4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = frame__.stack1_3__->bgAlpha;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = frame__.local1__;
    stack3_1__ = frame__.stack3_0__->winnable;
    if (stack3_1__ != false) goto IL_09c6;
    stack3_2__ = 10.0f;
    goto IL_09cb;
IL_09c6:
    stack3_2__ = 1.0f;
IL_09cb:
    stack2_0__ = stack2_0__ * stack3_2__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_2__->bgAlpha = stack1_1__;
IL_09d2:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->bgAlpha;
    stack1_1__ = 0.0f;
    if (stack0_3__ > stack1_1__) goto IL_0993;
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<Routine>d__56.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__Routine_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__Routine_d__56* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BreathingMinigame__Routine_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BreathingMinigame__Routine_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BreathingMinigame__Routine_d__56* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__Routine_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<Routine>d__56.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__Routine_d__56_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BreathingMinigame__Routine_d__56_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame__Routine_d__56_System_Collections_IEnumerator_Reset(Celeste_BreathingMinigame__Routine_d__56* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__Routine_d__56_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<Routine>d__56.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__Routine_d__56_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__Routine_d__56* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BreathingMinigame__Routine_d__56_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BreathingMinigame__Routine_d__56_System_Collections_IEnumerator_get_Current(Celeste_BreathingMinigame__Routine_d__56* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__Routine_d__56_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_BreathingMinigame__Routine_d__56_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingMinigame__Routine_d__56, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BreathingMinigame__Routine_d__56_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BreathingMinigame__Routine_d__56_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingMinigame__Routine_d__56, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BreathingMinigame__Routine_d__56_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BreathingMinigame__Routine_d__56_MoveNext,
    .Reset = (void (*)(void*))Celeste_BreathingMinigame__Routine_d__56_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BreathingMinigame__Routine_d__56_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingMinigame__Routine_d__56, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BreathingMinigame__Routine_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BreathingMinigame__Routine_d__56, "Celeste.BreathingMinigame+<Routine>d__56", IL2C_TYPE_REFERENCE, sizeof(Celeste_BreathingMinigame__Routine_d__56), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame__Routine_d__56, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame__Routine_d__56, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingMinigame__Routine_d__56, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingMinigame__Routine_d__56, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingMinigame__Routine_d__56, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BreathingMinigame

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BreathingMinigame.<ShowText>d__57

extern /* public sealed */ void Celeste_BreathingMinigame__ShowText_d__57__ctor__System_Int32(Celeste_BreathingMinigame__ShowText_d__57* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BreathingMinigame__ShowText_d__57_System_IDisposable_Dispose(Celeste_BreathingMinigame__ShowText_d__57* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__ShowText_d__57_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BreathingMinigame__ShowText_d__57* this__);
extern /* private sealed */ void Celeste_BreathingMinigame__ShowText_d__57_System_Collections_IEnumerator_Reset(Celeste_BreathingMinigame__ShowText_d__57* this__);
extern /* private sealed */ System_Object* Celeste_BreathingMinigame__ShowText_d__57_System_Collections_IEnumerator_get_Current(Celeste_BreathingMinigame__ShowText_d__57* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BreathingMinigame.<ShowText>d__57

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<ShowText>d__57..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__ShowText_d__57__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__ShowText_d__57* stack0_0__;
} Celeste_BreathingMinigame__ShowText_d__57__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame__ShowText_d__57__ctor__System_Int32(Celeste_BreathingMinigame__ShowText_d__57* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__ShowText_d__57__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<ShowText>d__57.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame__ShowText_d__57_System_IDisposable_Dispose(Celeste_BreathingMinigame__ShowText_d__57* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<ShowText>d__57.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__ShowText_d__57_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame* local1__;
    Celeste_BreathingMinigame__ShowText_d__57* stack0_0__;
    Celeste_BreathingMinigame* stack0_2__;
    Monocle_VirtualButton* stack0_3__;
    Celeste_BreathingMinigame* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    System_String* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Celeste_BreathingMinigame__ShowText_d__57* stack2_1__;
    System_String* stack2_3__;
} Celeste_BreathingMinigame__ShowText_d__57_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BreathingMinigame__ShowText_d__57_MoveNext(Celeste_BreathingMinigame__ShowText_d__57* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    int32_t stack1_0__;
    float stack1_4__;
    untyped_ptr stack1_6__;
    float stack2_0__;
    int32_t* stack2_2__;
    untyped_ptr stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__ShowText_d__57_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_004f;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0090;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00b1;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00ca;
    if ((uint32_t)stack0_1__ == 5u) goto IL_00f7;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_0__ = 0.0f;
    frame__.stack1_2__ = Celeste_BreathingMinigame_FadeTextTo__System_Single(frame__.stack1_1__, stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = Scan_string1327__;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->num;
    frame__.stack2_3__ = System_Int32_ToString(stack2_2__);
    frame__.stack1_3__ = System_String_Concat__System_String_System_String(frame__.stack1_3__, frame__.stack2_3__);
    stack2_4__ = NULL;
    frame__.stack1_3__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_3__, (Celeste_Language*)stack2_4__);
    frame__.stack0_2__->text = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.1f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0090:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_0__ = 1.0f;
    frame__.stack1_2__ = Celeste_BreathingMinigame_FadeTextTo__System_Single(frame__.stack1_1__, stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00d1;
IL_00ba:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ca:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00d1:
    frame__.stack0_3__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_00ba;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_0__ = 0.0f;
    frame__.stack1_2__ = Celeste_BreathingMinigame_FadeTextTo__System_Single(frame__.stack1_1__, stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<ShowText>d__57.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__ShowText_d__57_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__ShowText_d__57* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BreathingMinigame__ShowText_d__57_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BreathingMinigame__ShowText_d__57_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BreathingMinigame__ShowText_d__57* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__ShowText_d__57_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<ShowText>d__57.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__ShowText_d__57_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BreathingMinigame__ShowText_d__57_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingMinigame__ShowText_d__57_System_Collections_IEnumerator_Reset(Celeste_BreathingMinigame__ShowText_d__57* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__ShowText_d__57_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BreathingMinigame.<ShowText>d__57.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingMinigame__ShowText_d__57_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingMinigame__ShowText_d__57* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BreathingMinigame__ShowText_d__57_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BreathingMinigame__ShowText_d__57_System_Collections_IEnumerator_get_Current(Celeste_BreathingMinigame__ShowText_d__57* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingMinigame__ShowText_d__57_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_BreathingMinigame__ShowText_d__57_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingMinigame__ShowText_d__57, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BreathingMinigame__ShowText_d__57_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BreathingMinigame__ShowText_d__57_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingMinigame__ShowText_d__57, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BreathingMinigame__ShowText_d__57_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BreathingMinigame__ShowText_d__57_MoveNext,
    .Reset = (void (*)(void*))Celeste_BreathingMinigame__ShowText_d__57_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BreathingMinigame__ShowText_d__57_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingMinigame__ShowText_d__57, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BreathingMinigame__ShowText_d__57_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BreathingMinigame__ShowText_d__57, "Celeste.BreathingMinigame+<ShowText>d__57", IL2C_TYPE_REFERENCE, sizeof(Celeste_BreathingMinigame__ShowText_d__57), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame__ShowText_d__57, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BreathingMinigame__ShowText_d__57, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingMinigame__ShowText_d__57, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingMinigame__ShowText_d__57, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingMinigame__ShowText_d__57, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
