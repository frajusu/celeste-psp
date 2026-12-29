// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BlackholeBG

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BlackholeBG.Strengths

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BlackholeBG_Strengths, "Celeste.BlackholeBG+Strengths", IL2C_TYPE_INTEGER, sizeof(Celeste_BlackholeBG_Strengths), System_Enum, 0, 0)
    (uintptr_t)4,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Mild",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Medium",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"High",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"Wild",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BlackholeBG

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.BlackholeBG

extern System_String** Celeste_BlackholeBG_STRENGTH_FLAG_HANDLER__(void);
/* private const */ #define Celeste_BlackholeBG_STRENGTH_FLAG_REF__ (Celeste_BlackholeBG_STRENGTH_FLAG_HANDLER__())

extern int32_t* Celeste_BlackholeBG_BG_STEPS_HANDLER__(void);
/* private const */ #define Celeste_BlackholeBG_BG_STEPS_REF__ (Celeste_BlackholeBG_BG_STEPS_HANDLER__())

extern int32_t* Celeste_BlackholeBG_STREAM_MIN_COUNT_HANDLER__(void);
/* private const */ #define Celeste_BlackholeBG_STREAM_MIN_COUNT_REF__ (Celeste_BlackholeBG_STREAM_MIN_COUNT_HANDLER__())

extern int32_t* Celeste_BlackholeBG_STREAM_MAX_COUNT_HANDLER__(void);
/* private const */ #define Celeste_BlackholeBG_STREAM_MAX_COUNT_REF__ (Celeste_BlackholeBG_STREAM_MAX_COUNT_HANDLER__())

extern int32_t* Celeste_BlackholeBG_PARTICLE_MIN_COUNT_HANDLER__(void);
/* private const */ #define Celeste_BlackholeBG_PARTICLE_MIN_COUNT_REF__ (Celeste_BlackholeBG_PARTICLE_MIN_COUNT_HANDLER__())

extern int32_t* Celeste_BlackholeBG_PARTICLE_MAX_COUNT_HANDLER__(void);
/* private const */ #define Celeste_BlackholeBG_PARTICLE_MAX_COUNT_REF__ (Celeste_BlackholeBG_PARTICLE_MAX_COUNT_HANDLER__())

extern int32_t* Celeste_BlackholeBG_SPIRAL_MIN_COUNT_HANDLER__(void);
/* private const */ #define Celeste_BlackholeBG_SPIRAL_MIN_COUNT_REF__ (Celeste_BlackholeBG_SPIRAL_MIN_COUNT_HANDLER__())

extern int32_t* Celeste_BlackholeBG_SPIRAL_MAX_COUNT_HANDLER__(void);
/* private const */ #define Celeste_BlackholeBG_SPIRAL_MAX_COUNT_REF__ (Celeste_BlackholeBG_SPIRAL_MAX_COUNT_HANDLER__())

extern int32_t* Celeste_BlackholeBG_SPIRAL_SEGMENTS_HANDLER__(void);
/* private const */ #define Celeste_BlackholeBG_SPIRAL_SEGMENTS_REF__ (Celeste_BlackholeBG_SPIRAL_SEGMENTS_HANDLER__())

extern int32_t* Celeste_BlackholeBG_colorSteps_HANDLER__(void);
/* private const */ #define Celeste_BlackholeBG_colorSteps_REF__ (Celeste_BlackholeBG_colorSteps_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BlackholeBG

extern /* private */ void Celeste_BlackholeBG_AssignVertColors__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF(Celeste_BlackholeBG* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* verts, int32_t v, Microsoft_Xna_Framework_Color* a, Microsoft_Xna_Framework_Color* b, Microsoft_Xna_Framework_Color* c, Microsoft_Xna_Framework_Color* d);
extern /* private */ void Celeste_BlackholeBG_AssignVertPosition__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF(Celeste_BlackholeBG* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* verts, int32_t v, Microsoft_Xna_Framework_Vector2* a, Microsoft_Xna_Framework_Vector2* b, Microsoft_Xna_Framework_Vector2* c, Microsoft_Xna_Framework_Vector2* d);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_BlackholeBG_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_BlackholeBG_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* STRENGTH_FLAG;
} Celeste_BlackholeBG_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_BlackholeBG_BG_STEPS = 0;
static int32_t Celeste_BlackholeBG_STREAM_MIN_COUNT = 0;
static int32_t Celeste_BlackholeBG_STREAM_MAX_COUNT = 0;
static int32_t Celeste_BlackholeBG_PARTICLE_MIN_COUNT = 0;
static int32_t Celeste_BlackholeBG_PARTICLE_MAX_COUNT = 0;
static int32_t Celeste_BlackholeBG_SPIRAL_MIN_COUNT = 0;
static int32_t Celeste_BlackholeBG_SPIRAL_MAX_COUNT = 0;
static int32_t Celeste_BlackholeBG_SPIRAL_SEGMENTS = 0;
static int32_t Celeste_BlackholeBG_colorSteps = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_BlackholeBG__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_BlackholeBG_TYPE_INITIALIZER_INFORMATION__, &Celeste_BlackholeBG_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_BlackholeBG_STRENGTH_FLAG_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BlackholeBG_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BlackholeBG__TryIntialize__();
    }
    return &Celeste_BlackholeBG_STATIC_FIELDS__.STRENGTH_FLAG;
}

int32_t* Celeste_BlackholeBG_BG_STEPS_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BlackholeBG_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BlackholeBG__TryIntialize__();
    }
    return &Celeste_BlackholeBG_BG_STEPS;
}

int32_t* Celeste_BlackholeBG_STREAM_MIN_COUNT_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BlackholeBG_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BlackholeBG__TryIntialize__();
    }
    return &Celeste_BlackholeBG_STREAM_MIN_COUNT;
}

int32_t* Celeste_BlackholeBG_STREAM_MAX_COUNT_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BlackholeBG_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BlackholeBG__TryIntialize__();
    }
    return &Celeste_BlackholeBG_STREAM_MAX_COUNT;
}

int32_t* Celeste_BlackholeBG_PARTICLE_MIN_COUNT_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BlackholeBG_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BlackholeBG__TryIntialize__();
    }
    return &Celeste_BlackholeBG_PARTICLE_MIN_COUNT;
}

int32_t* Celeste_BlackholeBG_PARTICLE_MAX_COUNT_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BlackholeBG_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BlackholeBG__TryIntialize__();
    }
    return &Celeste_BlackholeBG_PARTICLE_MAX_COUNT;
}

int32_t* Celeste_BlackholeBG_SPIRAL_MIN_COUNT_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BlackholeBG_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BlackholeBG__TryIntialize__();
    }
    return &Celeste_BlackholeBG_SPIRAL_MIN_COUNT;
}

int32_t* Celeste_BlackholeBG_SPIRAL_MAX_COUNT_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BlackholeBG_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BlackholeBG__TryIntialize__();
    }
    return &Celeste_BlackholeBG_SPIRAL_MAX_COUNT;
}

int32_t* Celeste_BlackholeBG_SPIRAL_SEGMENTS_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BlackholeBG_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BlackholeBG__TryIntialize__();
    }
    return &Celeste_BlackholeBG_SPIRAL_SEGMENTS;
}

int32_t* Celeste_BlackholeBG_colorSteps_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BlackholeBG_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BlackholeBG__TryIntialize__();
    }
    return &Celeste_BlackholeBG_colorSteps;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BlackholeBG

///////////////////////////////////////
// [3] Celeste.BlackholeBG.get_StreamCount()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BlackholeBG_get_StreamCount_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BlackholeBG* stack2_0__;
} Celeste_BlackholeBG_get_StreamCount_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_BlackholeBG_get_StreamCount(Celeste_BlackholeBG* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;
    float stack1_0__;
    float stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BlackholeBG_get_StreamCount_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 30.0f;
    stack1_0__ = 50.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->StrengthMultiplier;
    stack3_0__ = 1.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = 3.0f;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack0_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_0__, stack1_0__, stack2_1__);
    stack0_1__ = (int32_t)stack0_0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BlackholeBG.get_ParticleCount()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BlackholeBG_get_ParticleCount_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BlackholeBG* stack2_0__;
} Celeste_BlackholeBG_get_ParticleCount_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_BlackholeBG_get_ParticleCount(Celeste_BlackholeBG* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;
    float stack1_0__;
    float stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BlackholeBG_get_ParticleCount_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 150.0f;
    stack1_0__ = 220.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->StrengthMultiplier;
    stack3_0__ = 1.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = 3.0f;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack0_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_0__, stack1_0__, stack2_1__);
    stack0_1__ = (int32_t)stack0_0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BlackholeBG.get_SpiralCount()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BlackholeBG_get_SpiralCount_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BlackholeBG* stack2_0__;
} Celeste_BlackholeBG_get_SpiralCount_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_BlackholeBG_get_SpiralCount(Celeste_BlackholeBG* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;
    float stack1_0__;
    float stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BlackholeBG_get_SpiralCount_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    stack1_0__ = 10.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->StrengthMultiplier;
    stack3_0__ = 1.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = 3.0f;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack0_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_0__, stack1_0__, stack2_1__);
    stack0_1__ = (int32_t)stack0_0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BlackholeBG..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BlackholeBG__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MTexture_* atlasSubtextures;
    Monocle_MTexture* mTexture;
    Monocle_MTexture* local5__;
    Monocle_MTexture* mTexture2;
    Celeste_BlackholeBG* stack0_0__;
    Monocle_Atlas* stack0_1__;
    System_Collections_Generic_List_MTexture_* stack0_2__;
    il2c_arraytype(Celeste_BlackholeBG_StreamParticle)* stack0_4__;
    Monocle_MTexture* stack0_6__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack0_7__;
    il2c_arraytype(Celeste_BlackholeBG_SpiralDebris)* stack0_9__;
    il2c_arraytype(Celeste_BlackholeBG_Particle)* stack0_11__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_1__;
    System_String* stack1_3__;
    il2c_arraytype(Celeste_BlackholeBG_StreamParticle)* stack1_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack1_6__;
    il2c_arraytype(Celeste_BlackholeBG_Particle)* stack1_7__;
    il2c_arraytype(Celeste_BlackholeBG_SpiralDebris)* stack1_8__;
    Monocle_Atlas* stack1_9__;
    Monocle_MTexture* stack1_10__;
    System_Random* stack1_11__;
    Celeste_BlackholeBG* stack1_13__;
    System_Runtime_CompilerServices_MgrtArray2_Color_* stack1_15__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_0__;
    System_String* stack2_1__;
    System_Collections_Generic_List_MTexture_* stack2_2__;
    Monocle_MTexture* stack2_3__;
    Celeste_BlackholeBG* stack2_5__;
    System_String* stack4_0__;
} Celeste_BlackholeBG__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BlackholeBG__ctor(Celeste_BlackholeBG* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    int32_t i = 0;
    int32_t j = 0;
    int32_t k = 0;
    float num3 = 0.0f;
    float num4 = 0.0f;
    int32_t l = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Celeste_BlackholeBG_StreamParticle* stack0_5__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture* stack0_8__;
    Celeste_BlackholeBG_SpiralDebris* stack0_10__;
    Celeste_BlackholeBG_Particle* stack0_12__;
    float stack0_13__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Color stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_12__;
    uintptr_t stack1_14__;
    float stack2_4__;
    uintptr_t stack2_6__;
    int32_t stack2_7__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BlackholeBG__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 29 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    frame__.stack4_0__ = Scan_string1251__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    stack5_0__ = 0.8f;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_0__);
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Color, stack3_0__) = stack4_1__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 1;
    frame__.stack4_0__ = Scan_string1252__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    stack5_0__ = 0.8f;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_0__);
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Color, stack3_0__) = stack4_1__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 2;
    frame__.stack4_0__ = Scan_string1253__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    stack5_0__ = 0.8f;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_0__);
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Color, stack3_0__) = stack4_1__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack1_1__;
    frame__.stack0_0__->colorsMild = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    frame__.stack4_0__ = Scan_string1254__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Color, stack3_0__) = stack4_1__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 1;
    frame__.stack4_0__ = Scan_string1255__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Color, stack3_0__) = stack4_1__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 2;
    frame__.stack4_0__ = Scan_string1254__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Color, stack3_0__) = stack4_1__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack1_1__;
    frame__.stack0_0__->colorsWild = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->Alpha = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->Scale = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->Direction = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->StrengthMultiplier = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string1256__;
    stack1_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_3__);
    frame__.stack0_0__->bgColorInner = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string1257__;
    stack1_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_3__);
    frame__.stack0_0__->bgColorOuterMild = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string1258__;
    stack1_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_3__);
    frame__.stack0_0__->bgColorOuterWild = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 50;
    frame__.stack1_5__ = il2c_new_array(Celeste_BlackholeBG_StreamParticle, stack1_0__);
    frame__.stack0_0__->streams = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 300;
    frame__.stack1_6__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    frame__.stack1_6__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)*)frame__.stack1_6__;
    frame__.stack0_0__->streamVerts = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 220;
    frame__.stack1_7__ = il2c_new_array(Celeste_BlackholeBG_Particle, stack1_0__);
    frame__.stack0_0__->particles = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack1_8__ = il2c_new_array(Celeste_BlackholeBG_SpiralDebris, stack1_0__);
    frame__.stack0_0__->spirals = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 720;
    frame__.stack1_6__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    frame__.stack1_6__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)*)frame__.stack1_6__;
    frame__.stack0_0__->spiralVerts = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    Celeste_Backdrop__ctor((Celeste_Backdrop*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_1__ = Scan_string1259__;
    frame__.stack1_10__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_9__, frame__.stack2_1__);
    frame__.stack0_0__->bgTexture = frame__.stack1_10__;
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_3__ = Scan_string1260__;
    frame__.stack0_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_1__, frame__.stack1_3__);
    frame__.atlasSubtextures = frame__.stack0_2__;
    stack0_3__ = 0;
    num = stack0_3__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0325;
IL_018a:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->streams;
    stack1_0__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_BlackholeBG_StreamParticle, stack1_0__);
    frame__.stack1_11__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_2__ = frame__.atlasSubtextures;
    frame__.stack1_10__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack1_11__, frame__.stack2_2__);
    frame__.stack2_3__ = frame__.stack1_10__;
    frame__.local5__ = frame__.stack2_3__;
    stack0_5__->Texture = frame__.stack1_10__;
    frame__.stack0_6__ = frame__.local5__;
    frame__.mTexture = frame__.stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->streams;
    stack1_0__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_BlackholeBG_StreamParticle, stack1_0__);
    frame__.stack1_11__ = *Monocle_Calc_Random_REF__;
    stack1_2__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_11__);
    stack0_5__->Percent = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->streams;
    stack1_0__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_BlackholeBG_StreamParticle, stack1_0__);
    frame__.stack1_11__ = *Monocle_Calc_Random_REF__;
    stack2_4__ = 0.2f;
    stack3_1__ = 0.4f;
    stack1_2__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_11__, stack2_4__, stack3_1__);
    stack0_5__->Speed = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->streams;
    stack1_0__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_BlackholeBG_StreamParticle, stack1_0__);
    frame__.stack1_11__ = *Monocle_Calc_Random_REF__;
    stack1_2__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_11__);
    stack2_4__ = 6.2831855f;
    stack1_2__ = stack1_2__ * stack2_4__;
    stack2_4__ = 1.0f;
    stack1_12__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_2__, stack2_4__);
    stack0_5__->Normal = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->streams;
    stack1_0__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_BlackholeBG_StreamParticle, stack1_0__);
    frame__.stack1_11__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_5__ = this__;
    frame__.stack2_0__ = frame__.stack2_5__->colorsMild;
    stack2_6__ = (uintptr_t)frame__.stack2_0__->Length;
    stack2_7__ = (int32_t)stack2_6__;
    stack1_0__ = frame__.stack1_11__->vptr0__->Next__System_Int32(frame__.stack1_11__, stack2_7__);
    stack0_5__->Color = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->streamVerts;
    stack1_0__ = num;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    frame__.stack1_10__ = frame__.mTexture;
    stack1_2__ = Monocle_MTexture_get_LeftUV(frame__.stack1_10__);
    frame__.stack2_3__ = frame__.mTexture;
    stack2_4__ = Monocle_MTexture_get_TopUV(frame__.stack2_3__);
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_12__, stack1_2__, stack2_4__);
    stack0_8__->TextureCoordinate = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->streamVerts;
    stack1_0__ = num;
    stack2_7__ = 1;
    stack1_0__ = stack1_0__ + stack2_7__;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    frame__.stack1_10__ = frame__.mTexture;
    stack1_2__ = Monocle_MTexture_get_RightUV(frame__.stack1_10__);
    frame__.stack2_3__ = frame__.mTexture;
    stack2_4__ = Monocle_MTexture_get_TopUV(frame__.stack2_3__);
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_12__, stack1_2__, stack2_4__);
    stack0_8__->TextureCoordinate = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->streamVerts;
    stack1_0__ = num;
    stack2_7__ = 2;
    stack1_0__ = stack1_0__ + stack2_7__;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    frame__.stack1_10__ = frame__.mTexture;
    stack1_2__ = Monocle_MTexture_get_RightUV(frame__.stack1_10__);
    frame__.stack2_3__ = frame__.mTexture;
    stack2_4__ = Monocle_MTexture_get_BottomUV(frame__.stack2_3__);
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_12__, stack1_2__, stack2_4__);
    stack0_8__->TextureCoordinate = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->streamVerts;
    stack1_0__ = num;
    stack2_7__ = 3;
    stack1_0__ = stack1_0__ + stack2_7__;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    frame__.stack1_10__ = frame__.mTexture;
    stack1_2__ = Monocle_MTexture_get_LeftUV(frame__.stack1_10__);
    frame__.stack2_3__ = frame__.mTexture;
    stack2_4__ = Monocle_MTexture_get_TopUV(frame__.stack2_3__);
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_12__, stack1_2__, stack2_4__);
    stack0_8__->TextureCoordinate = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->streamVerts;
    stack1_0__ = num;
    stack2_7__ = 4;
    stack1_0__ = stack1_0__ + stack2_7__;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    frame__.stack1_10__ = frame__.mTexture;
    stack1_2__ = Monocle_MTexture_get_RightUV(frame__.stack1_10__);
    frame__.stack2_3__ = frame__.mTexture;
    stack2_4__ = Monocle_MTexture_get_BottomUV(frame__.stack2_3__);
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_12__, stack1_2__, stack2_4__);
    stack0_8__->TextureCoordinate = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->streamVerts;
    stack1_0__ = num;
    stack2_7__ = 5;
    stack1_0__ = stack1_0__ + stack2_7__;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    frame__.stack1_10__ = frame__.mTexture;
    stack1_2__ = Monocle_MTexture_get_LeftUV(frame__.stack1_10__);
    frame__.stack2_3__ = frame__.mTexture;
    stack2_4__ = Monocle_MTexture_get_BottomUV(frame__.stack2_3__);
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_12__, stack1_2__, stack2_4__);
    stack0_8__->TextureCoordinate = stack1_12__;
    stack0_3__ = num;
    stack1_0__ = 6;
    stack0_3__ = stack0_3__ + stack1_0__;
    num = stack0_3__;
    stack0_3__ = i;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    i = stack0_3__;
IL_0325:
    stack0_3__ = i;
    stack1_0__ = 50;
    if (stack0_3__ < stack1_0__) goto IL_018a;
    stack0_3__ = 0;
    num2 = stack0_3__;
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_04df;
IL_0337:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->streams;
    stack1_0__ = j;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_BlackholeBG_StreamParticle, stack1_0__);
    frame__.stack1_11__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_2__ = frame__.atlasSubtextures;
    frame__.stack1_10__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack1_11__, frame__.stack2_2__);
    frame__.stack2_3__ = frame__.stack1_10__;
    frame__.local5__ = frame__.stack2_3__;
    stack0_5__->Texture = frame__.stack1_10__;
    frame__.stack0_6__ = frame__.local5__;
    frame__.mTexture2 = frame__.stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->spirals;
    stack1_0__ = j;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Celeste_BlackholeBG_SpiralDebris, stack1_0__);
    frame__.stack1_11__ = *Monocle_Calc_Random_REF__;
    stack1_2__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_11__);
    stack0_10__->Percent = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->spirals;
    stack1_0__ = j;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Celeste_BlackholeBG_SpiralDebris, stack1_0__);
    frame__.stack1_11__ = *Monocle_Calc_Random_REF__;
    stack2_4__ = 6.2831855f;
    stack1_2__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_11__, stack2_4__);
    stack0_10__->Offset = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->spirals;
    stack1_0__ = j;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Celeste_BlackholeBG_SpiralDebris, stack1_0__);
    frame__.stack1_11__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_5__ = this__;
    frame__.stack2_0__ = frame__.stack2_5__->colorsMild;
    stack2_6__ = (uintptr_t)frame__.stack2_0__->Length;
    stack2_7__ = (int32_t)stack2_6__;
    stack1_0__ = frame__.stack1_11__->vptr0__->Next__System_Int32(frame__.stack1_11__, stack2_7__);
    stack0_10__->Color = stack1_0__;
    stack0_3__ = 0;
    k = stack0_3__;
    goto IL_04d0;
IL_03c4:
    frame__.stack0_6__ = frame__.mTexture2;
    stack0_13__ = Monocle_MTexture_get_LeftUV(frame__.stack0_6__);
    frame__.stack1_10__ = frame__.mTexture2;
    stack1_2__ = Monocle_MTexture_get_RightUV(frame__.stack1_10__);
    stack2_7__ = k;
    stack2_4__ = (float)stack2_7__;
    stack3_1__ = 12.0f;
    stack2_4__ = stack2_4__ / stack3_1__;
    stack0_13__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_13__, stack1_2__, stack2_4__);
    num3 = stack0_13__;
    frame__.stack0_6__ = frame__.mTexture2;
    stack0_13__ = Monocle_MTexture_get_LeftUV(frame__.stack0_6__);
    frame__.stack1_10__ = frame__.mTexture2;
    stack1_2__ = Monocle_MTexture_get_RightUV(frame__.stack1_10__);
    stack2_7__ = k;
    stack3_0__ = 1;
    stack2_7__ = stack2_7__ + stack3_0__;
    stack2_4__ = (float)stack2_7__;
    stack3_1__ = 12.0f;
    stack2_4__ = stack2_4__ / stack3_1__;
    stack0_13__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_13__, stack1_2__, stack2_4__);
    num4 = stack0_13__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->spiralVerts;
    stack1_0__ = num2;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    stack1_2__ = num3;
    frame__.stack2_3__ = frame__.mTexture2;
    stack2_4__ = Monocle_MTexture_get_TopUV(frame__.stack2_3__);
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_12__, stack1_2__, stack2_4__);
    stack0_8__->TextureCoordinate = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->spiralVerts;
    stack1_0__ = num2;
    stack2_7__ = 1;
    stack1_0__ = stack1_0__ + stack2_7__;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    stack1_2__ = num4;
    frame__.stack2_3__ = frame__.mTexture2;
    stack2_4__ = Monocle_MTexture_get_TopUV(frame__.stack2_3__);
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_12__, stack1_2__, stack2_4__);
    stack0_8__->TextureCoordinate = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->spiralVerts;
    stack1_0__ = num2;
    stack2_7__ = 2;
    stack1_0__ = stack1_0__ + stack2_7__;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    stack1_2__ = num4;
    frame__.stack2_3__ = frame__.mTexture2;
    stack2_4__ = Monocle_MTexture_get_BottomUV(frame__.stack2_3__);
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_12__, stack1_2__, stack2_4__);
    stack0_8__->TextureCoordinate = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->spiralVerts;
    stack1_0__ = num2;
    stack2_7__ = 3;
    stack1_0__ = stack1_0__ + stack2_7__;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    stack1_2__ = num3;
    frame__.stack2_3__ = frame__.mTexture2;
    stack2_4__ = Monocle_MTexture_get_TopUV(frame__.stack2_3__);
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_12__, stack1_2__, stack2_4__);
    stack0_8__->TextureCoordinate = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->spiralVerts;
    stack1_0__ = num2;
    stack2_7__ = 4;
    stack1_0__ = stack1_0__ + stack2_7__;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    stack1_2__ = num4;
    frame__.stack2_3__ = frame__.mTexture2;
    stack2_4__ = Monocle_MTexture_get_BottomUV(frame__.stack2_3__);
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_12__, stack1_2__, stack2_4__);
    stack0_8__->TextureCoordinate = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->spiralVerts;
    stack1_0__ = num2;
    stack2_7__ = 5;
    stack1_0__ = stack1_0__ + stack2_7__;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    stack1_2__ = num3;
    frame__.stack2_3__ = frame__.mTexture2;
    stack2_4__ = Monocle_MTexture_get_BottomUV(frame__.stack2_3__);
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_12__, stack1_2__, stack2_4__);
    stack0_8__->TextureCoordinate = stack1_12__;
    stack0_3__ = num2;
    stack1_0__ = 6;
    stack0_3__ = stack0_3__ + stack1_0__;
    num2 = stack0_3__;
    stack0_3__ = k;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    k = stack0_3__;
IL_04d0:
    stack0_3__ = k;
    stack1_0__ = 12;
    if (stack0_3__ < stack1_0__) goto IL_03c4;
    stack0_3__ = j;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    j = stack0_3__;
IL_04df:
    stack0_3__ = j;
    stack1_0__ = 10;
    if (stack0_3__ < stack1_0__) goto IL_0337;
    stack0_3__ = 0;
    l = stack0_3__;
    goto IL_055f;
IL_04ed:
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->particles;
    stack1_0__ = l;
    stack0_12__ = il2c_array_itemptr(frame__.stack0_11__, Celeste_BlackholeBG_Particle, stack1_0__);
    frame__.stack1_11__ = *Monocle_Calc_Random_REF__;
    stack1_2__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_11__);
    stack0_12__->Percent = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->particles;
    stack1_0__ = l;
    stack0_12__ = il2c_array_itemptr(frame__.stack0_11__, Celeste_BlackholeBG_Particle, stack1_0__);
    frame__.stack1_11__ = *Monocle_Calc_Random_REF__;
    stack1_2__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_11__);
    stack2_4__ = 6.2831855f;
    stack1_2__ = stack1_2__ * stack2_4__;
    stack2_4__ = 1.0f;
    stack1_12__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_2__, stack2_4__);
    stack0_12__->Normal = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->particles;
    stack1_0__ = l;
    stack0_12__ = il2c_array_itemptr(frame__.stack0_11__, Celeste_BlackholeBG_Particle, stack1_0__);
    frame__.stack1_11__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_5__ = this__;
    frame__.stack2_0__ = frame__.stack2_5__->colorsMild;
    stack2_6__ = (uintptr_t)frame__.stack2_0__->Length;
    stack2_7__ = (int32_t)stack2_6__;
    stack1_0__ = frame__.stack1_11__->vptr0__->Next__System_Int32(frame__.stack1_11__, stack2_7__);
    stack0_12__->Color = stack1_0__;
    stack0_3__ = l;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    l = stack0_3__;
IL_055f:
    stack0_3__ = l;
    stack1_0__ = 220;
    if (stack0_3__ < stack1_0__) goto IL_04ed;
    frame__.stack0_0__ = this__;
    stack1_2__ = 320.0f;
    stack2_4__ = 180.0f;
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_12__, stack1_2__, stack2_4__);
    stack2_4__ = 2.0f;
    stack1_12__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_12__, stack2_4__);
    frame__.stack0_0__->center = stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_12__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->offset = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = this__;
    frame__.stack1_1__ = frame__.stack1_13__->colorsMild;
    stack1_14__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_14__;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack1_0__);
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack1_1__;
    frame__.stack0_0__->colorsLerp = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = this__;
    frame__.stack1_1__ = frame__.stack1_13__->colorsMild;
    stack1_14__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_14__;
    stack2_7__ = 20;
    frame__.stack1_15__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_Color_);
    System_Runtime_CompilerServices_MgrtArray2_Color___ctor__System_Int32_System_Int32(frame__.stack1_15__, stack1_0__, stack2_7__);
    frame__.stack0_0__->colorsLerpBlack = frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = this__;
    frame__.stack1_1__ = frame__.stack1_13__->colorsMild;
    stack1_14__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_14__;
    stack2_7__ = 20;
    frame__.stack1_15__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_MgrtArray2_Color_);
    System_Runtime_CompilerServices_MgrtArray2_Color___ctor__System_Int32_System_Int32(frame__.stack1_15__, stack1_0__, stack2_7__);
    frame__.stack0_0__->colorsLerpTransparent = frame__.stack1_15__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BlackholeBG.SnapStrength(Celeste.Level,Celeste.BlackholeBG.Strengths)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BlackholeBG_SnapStrength__Celeste_Level_Celeste_BlackholeBG_Strengths_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BlackholeBG* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    System_String* stack1_2__;
} Celeste_BlackholeBG_SnapStrength__Celeste_Level_Celeste_BlackholeBG_Strengths_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BlackholeBG_SnapStrength__Celeste_Level_Celeste_BlackholeBG_Strengths(Celeste_BlackholeBG* this__, Celeste_Level* level, Celeste_BlackholeBG_Strengths strength)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_BlackholeBG_Strengths stack1_0__;
    float stack1_1__;
    Celeste_BlackholeBG_Strengths stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BlackholeBG_SnapStrength__Celeste_Level_Celeste_BlackholeBG_Strengths_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = strength;
    frame__.stack0_0__->strength = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    stack2_0__ = strength;
    stack2_1__ = (float)stack2_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->StrengthMultiplier = stack1_1__;
    frame__.stack0_1__ = level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack1_2__ = Scan_string1261__;
    stack2_0__ = strength;
    Celeste_Session_SetCounter__System_String_System_Int32(frame__.stack0_2__, frame__.stack1_2__, (int32_t)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BlackholeBG.NextStrength(Celeste.Level,Celeste.BlackholeBG.Strengths)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BlackholeBG_NextStrength__Celeste_Level_Celeste_BlackholeBG_Strengths_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BlackholeBG* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    System_String* stack1_1__;
} Celeste_BlackholeBG_NextStrength__Celeste_Level_Celeste_BlackholeBG_Strengths_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BlackholeBG_NextStrength__Celeste_Level_Celeste_BlackholeBG_Strengths(Celeste_BlackholeBG* this__, Celeste_Level* level, Celeste_BlackholeBG_Strengths strength)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_BlackholeBG_Strengths stack1_0__;
    Celeste_BlackholeBG_Strengths stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BlackholeBG_NextStrength__Celeste_Level_Celeste_BlackholeBG_Strengths_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = strength;
    frame__.stack0_0__->strength = stack1_0__;
    frame__.stack0_1__ = level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack1_1__ = Scan_string1261__;
    stack2_0__ = strength;
    Celeste_Session_SetCounter__System_String_System_Int32(frame__.stack0_2__, frame__.stack1_1__, (int32_t)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BlackholeBG.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BlackholeBG_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BlackholeBG* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_7__;
    il2c_arraytype(Celeste_BlackholeBG_StreamParticle)* stack0_8__;
    Monocle_Ease_Easer* stack0_12__;
    System_Runtime_CompilerServices_MgrtArray2_Color_* stack0_14__;
    il2c_arraytype(Celeste_BlackholeBG_Particle)* stack0_15__;
    il2c_arraytype(Celeste_BlackholeBG_SpiralDebris)* stack0_17__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Celeste_Level* stack1_3__;
    Celeste_BlackholeBG* stack1_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_6__;
    System_Random* stack1_9__;
    il2c_arraytype(Celeste_BlackholeBG_StreamParticle)* stack1_12__;
    System_Runtime_CompilerServices_MgrtArray2_Color_* stack1_14__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack1_15__;
    il2c_arraytype(Celeste_BlackholeBG_SpiralDebris)* stack1_16__;
    Celeste_BlackholeBG* stack2_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_3__;
    il2c_arraytype(Celeste_BlackholeBG_StreamParticle)* stack2_5__;
    Celeste_BlackholeBG* stack3_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack3_4__;
    Celeste_BlackholeBG* stack4_2__;
} Celeste_BlackholeBG_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BlackholeBG_Update__Monocle_Scene(Celeste_BlackholeBG* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t streamCount = 0;
    int32_t num2 = 0;
    float num7 = 0.0f;
    int32_t particleCount = 0;
    float num8 = 0.0f;
    int32_t spiralCount = 0;
    Microsoft_Xna_Framework_Color val4;
    memset(&val4, 0x00, sizeof val4);
    int32_t num9 = 0;
    Microsoft_Xna_Framework_Vector2 wind;
    memset(&wind, 0x00, sizeof wind);
    Microsoft_Xna_Framework_Vector2 val9;
    memset(&val9, 0x00, sizeof val9);
    Microsoft_Xna_Framework_Vector2 val10;
    memset(&val10, 0x00, sizeof val10);
    int32_t counter = 0;
    int32_t i = 0;
    int32_t j = 0;
    int32_t k = 0;
    float percent = 0.0f;
    float num3 = 0.0f;
    float num4 = 0.0f;
    Microsoft_Xna_Framework_Vector2 normal;
    memset(&normal, 0x00, sizeof normal);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    float num5 = 0.0f;
    Microsoft_Xna_Framework_Color a;
    memset(&a, 0x00, sizeof a);
    float num6 = 0.0f;
    Microsoft_Xna_Framework_Color c;
    memset(&c, 0x00, sizeof c);
    Microsoft_Xna_Framework_Vector2 a2;
    memset(&a2, 0x00, sizeof a2);
    Microsoft_Xna_Framework_Vector2 b;
    memset(&b, 0x00, sizeof b);
    Microsoft_Xna_Framework_Vector2 c2;
    memset(&c2, 0x00, sizeof c2);
    Microsoft_Xna_Framework_Vector2 d;
    memset(&d, 0x00, sizeof d);
    int32_t l = 0;
    int32_t m = 0;
    float num10 = 0.0f;
    float num11 = 0.0f;
    float num12 = 0.0f;
    int32_t n = 0;
    float num13 = 0.0f;
    float num14 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    float num15 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val7;
    memset(&val7, 0x00, sizeof val7);
    Microsoft_Xna_Framework_Vector2 val8;
    memset(&val8, 0x00, sizeof val8);
    float num16 = 0.0f;
    Microsoft_Xna_Framework_Color a3;
    memset(&a3, 0x00, sizeof a3);
    Microsoft_Xna_Framework_Color b2;
    memset(&b2, 0x00, sizeof b2);
    Microsoft_Xna_Framework_Vector2 a4;
    memset(&a4, 0x00, sizeof a4);
    Microsoft_Xna_Framework_Vector2 b3;
    memset(&b3, 0x00, sizeof b3);
    Microsoft_Xna_Framework_Vector2 c3;
    memset(&c3, 0x00, sizeof c3);
    Microsoft_Xna_Framework_Vector2 d2;
    memset(&d2, 0x00, sizeof d2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_5__;
    float stack0_6__;
    Celeste_BlackholeBG_StreamParticle* stack0_9__;
    float* stack0_10__;
    Microsoft_Xna_Framework_Color stack0_11__;
    Microsoft_Xna_Framework_Vector2 stack0_13__;
    Celeste_BlackholeBG_Particle* stack0_16__;
    Celeste_BlackholeBG_SpiralDebris* stack0_18__;
    int32_t stack1_2__;
    float stack1_5__;
    uintptr_t stack1_7__;
    float* stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    Microsoft_Xna_Framework_Color stack1_11__;
    Celeste_BlackholeBG_StreamParticle* stack1_13__;
    Celeste_BlackholeBG_SpiralDebris* stack1_17__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Color stack2_4__;
    Celeste_BlackholeBG_StreamParticle* stack2_6__;
    Microsoft_Xna_Framework_Vector2 stack2_7__;
    Celeste_BlackholeBG_Strengths stack3_1__;
    float stack3_2__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Color stack3_5__;
    Microsoft_Xna_Framework_Color* stack3_6__;
    Microsoft_Xna_Framework_Vector2* stack3_7__;
    Microsoft_Xna_Framework_Vector2 stack3_8__;
    float stack4_0__;
    int32_t stack4_1__;
    Microsoft_Xna_Framework_Color* stack4_3__;
    Microsoft_Xna_Framework_Vector2* stack4_4__;
    double stack4_5__;
    Microsoft_Xna_Framework_Color stack4_6__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color* stack5_1__;
    Microsoft_Xna_Framework_Vector2* stack5_2__;
    double stack5_3__;
    int32_t stack5_4__;
    Microsoft_Xna_Framework_Color* stack6_0__;
    Microsoft_Xna_Framework_Vector2* stack6_1__;
    float stack6_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BlackholeBG_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 26 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Backdrop_Update__Monocle_Scene((Celeste_Backdrop*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->checkedFlag;
    if (stack0_1__ != false) goto IL_0040;
    frame__.stack0_2__ = scene;
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack1_1__ = Scan_string1261__;
    stack0_5__ = Celeste_Session_GetCounter__System_String(frame__.stack0_4__, frame__.stack1_1__);
    counter = stack0_5__;
    stack0_5__ = counter;
    stack1_2__ = 0;
    if (stack0_5__ < stack1_2__) goto IL_0039;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_0__, Celeste_Level);
    stack2_0__ = counter;
    Celeste_BlackholeBG_SnapStrength__Celeste_Level_Celeste_BlackholeBG_Strengths(frame__.stack0_0__, frame__.stack1_3__, (Celeste_BlackholeBG_Strengths)stack2_0__);
IL_0039:
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->checkedFlag = (bool)stack1_2__;
IL_0040:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Visible;
    if (stack0_1__ != false) goto IL_0049;
    il2c_return_unlink(&frame__);
IL_0049:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_5__ = frame__.stack1_4__->StrengthMultiplier;
    stack2_1__ = 1.0f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->strength;
    stack3_2__ = (float)stack3_1__;
    stack2_1__ = stack2_1__ + stack3_2__;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 0.1f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_5__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_5__, stack2_1__, stack3_2__);
    frame__.stack0_0__->StrengthMultiplier = stack1_5__;
    frame__.stack0_2__ = scene;
    stack1_5__ = 0.05f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_2__, stack1_5__);
    if (stack0_1__ == false) goto IL_0165;
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_0156;
IL_008a:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->colorsLerp;
    stack1_2__ = i;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->colorsMild;
    stack3_3__ = i;
    stack2_4__ = il2c_array_item(frame__.stack2_3__, Microsoft_Xna_Framework_Color, stack3_3__);
    frame__.stack3_0__ = this__;
    frame__.stack3_4__ = frame__.stack3_0__->colorsWild;
    stack4_1__ = i;
    stack3_5__ = il2c_array_item(frame__.stack3_4__, Microsoft_Xna_Framework_Color, stack4_1__);
    frame__.stack4_2__ = this__;
    stack4_0__ = frame__.stack4_2__->StrengthMultiplier;
    stack5_0__ = 1.0f;
    stack4_0__ = stack4_0__ - stack5_0__;
    stack5_0__ = 3.0f;
    stack4_0__ = stack4_0__ / stack5_0__;
    stack2_4__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_5__, stack4_0__);
    il2c_array_item(frame__.stack0_7__, Microsoft_Xna_Framework_Color, stack1_2__) = stack2_4__;
    stack0_5__ = 0;
    j = stack0_5__;
    goto IL_0147;
IL_00cd:
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->colorsLerpBlack;
    stack1_2__ = i;
    stack2_0__ = j;
    frame__.stack3_0__ = this__;
    frame__.stack3_4__ = frame__.stack3_0__->colorsLerp;
    stack4_1__ = i;
    stack3_5__ = il2c_array_item(frame__.stack3_4__, Microsoft_Xna_Framework_Color, stack4_1__);
    stack4_6__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_4__ = j;
    stack5_0__ = (float)stack5_4__;
    stack6_2__ = 19.0f;
    stack5_0__ = stack5_0__ / stack6_2__;
    stack3_5__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack3_5__, stack4_6__, stack5_0__);
    frame__.stack4_2__ = this__;
    stack4_0__ = frame__.stack4_2__->FadeAlphaMultiplier;
    stack3_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_5__, stack4_0__);
    System_Runtime_CompilerServices_MgrtArray2_Color__Set__System_Int32_System_Int32_Microsoft_Xna_Framework_Color(frame__.stack0_14__, stack1_2__, stack2_0__, stack3_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->colorsLerpTransparent;
    stack1_2__ = i;
    stack2_0__ = j;
    frame__.stack3_0__ = this__;
    frame__.stack3_4__ = frame__.stack3_0__->colorsLerp;
    stack4_1__ = i;
    stack3_5__ = il2c_array_item(frame__.stack3_4__, Microsoft_Xna_Framework_Color, stack4_1__);
    stack4_6__ = Microsoft_Xna_Framework_Color_get_Transparent();
    stack5_4__ = j;
    stack5_0__ = (float)stack5_4__;
    stack6_2__ = 19.0f;
    stack5_0__ = stack5_0__ / stack6_2__;
    stack3_5__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack3_5__, stack4_6__, stack5_0__);
    frame__.stack4_2__ = this__;
    stack4_0__ = frame__.stack4_2__->FadeAlphaMultiplier;
    stack3_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_5__, stack4_0__);
    System_Runtime_CompilerServices_MgrtArray2_Color__Set__System_Int32_System_Int32_Microsoft_Xna_Framework_Color(frame__.stack0_14__, stack1_2__, stack2_0__, stack3_5__);
    stack0_5__ = j;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    j = stack0_5__;
IL_0147:
    stack0_5__ = j;
    stack1_2__ = 20;
    if (stack0_5__ < stack1_2__) goto IL_00cd;
    stack0_5__ = i;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    i = stack0_5__;
IL_0156:
    stack0_5__ = i;
    frame__.stack1_4__ = this__;
    frame__.stack1_6__ = frame__.stack1_4__->colorsMild;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_2__ = (int32_t)stack1_7__;
    if (stack0_5__ < stack1_2__) goto IL_008a;
IL_0165:
    stack0_6__ = 1.0f;
    frame__.stack1_4__ = this__;
    stack1_5__ = frame__.stack1_4__->StrengthMultiplier;
    stack2_1__ = 1.0f;
    stack1_5__ = stack1_5__ - stack2_1__;
    stack2_1__ = 0.7f;
    stack1_5__ = stack1_5__ * stack2_1__;
    stack0_6__ = stack0_6__ + stack1_5__;
    num = stack0_6__;
    frame__.stack0_0__ = this__;
    stack0_5__ = Celeste_BlackholeBG_get_StreamCount(frame__.stack0_0__);
    streamCount = stack0_5__;
    stack0_5__ = 0;
    num2 = stack0_5__;
    stack0_5__ = 0;
    k = stack0_5__;
    goto IL_046c;
IL_018f:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->streams;
    stack1_2__ = k;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Celeste_BlackholeBG_StreamParticle, stack1_2__);
    stack0_10__ = &stack0_9__->Percent;
    stack1_8__ = stack0_10__;
    stack1_5__ = *stack1_8__;
    frame__.stack2_2__ = this__;
    frame__.stack2_5__ = frame__.stack2_2__->streams;
    stack3_3__ = k;
    stack2_6__ = il2c_array_itemptr(frame__.stack2_5__, Celeste_BlackholeBG_StreamParticle, stack3_3__);
    stack2_1__ = stack2_6__->Speed;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_2__;
    stack3_2__ = num;
    stack2_1__ = stack2_1__ * stack3_2__;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->Direction;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_5__ = stack1_5__ + stack2_1__;
    *stack0_10__ = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->streams;
    stack1_2__ = k;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Celeste_BlackholeBG_StreamParticle, stack1_2__);
    stack0_6__ = stack0_9__->Percent;
    stack1_5__ = 1.0f;
    if (!(stack0_6__ >= stack1_5__)) goto IL_0235;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Direction;
    stack1_5__ = 0.0f;
    if (!(stack0_6__ > stack1_5__)) goto IL_0235;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->streams;
    stack1_2__ = k;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Celeste_BlackholeBG_StreamParticle, stack1_2__);
    frame__.stack1_9__ = *Monocle_Calc_Random_REF__;
    stack1_5__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_9__);
    stack2_1__ = 6.2831855f;
    stack1_5__ = stack1_5__ * stack2_1__;
    stack2_1__ = 1.0f;
    stack1_10__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_5__, stack2_1__);
    stack0_9__->Normal = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->streams;
    stack1_2__ = k;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Celeste_BlackholeBG_StreamParticle, stack1_2__);
    stack0_10__ = &stack0_9__->Percent;
    stack1_8__ = stack0_10__;
    stack1_5__ = *stack1_8__;
    stack2_1__ = 1.0f;
    stack1_5__ = stack1_5__ - stack2_1__;
    *stack0_10__ = stack1_5__;
    goto IL_02a2;
IL_0235:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->streams;
    stack1_2__ = k;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Celeste_BlackholeBG_StreamParticle, stack1_2__);
    stack0_6__ = stack0_9__->Percent;
    stack1_5__ = 0.0f;
    if (!(stack0_6__ < stack1_5__)) goto IL_02a2;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Direction;
    stack1_5__ = 0.0f;
    if (!(stack0_6__ < stack1_5__)) goto IL_02a2;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->streams;
    stack1_2__ = k;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Celeste_BlackholeBG_StreamParticle, stack1_2__);
    frame__.stack1_9__ = *Monocle_Calc_Random_REF__;
    stack1_5__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_9__);
    stack2_1__ = 6.2831855f;
    stack1_5__ = stack1_5__ * stack2_1__;
    stack2_1__ = 1.0f;
    stack1_10__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_5__, stack2_1__);
    stack0_9__->Normal = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->streams;
    stack1_2__ = k;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Celeste_BlackholeBG_StreamParticle, stack1_2__);
    stack0_10__ = &stack0_9__->Percent;
    stack1_8__ = stack0_10__;
    stack1_5__ = *stack1_8__;
    stack2_1__ = 1.0f;
    stack1_5__ = stack1_5__ + stack2_1__;
    *stack0_10__ = stack1_5__;
IL_02a2:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->streams;
    stack1_2__ = k;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Celeste_BlackholeBG_StreamParticle, stack1_2__);
    stack0_6__ = stack0_9__->Percent;
    percent = stack0_6__;
    frame__.stack0_12__ = *Monocle_Ease_CubeIn_REF__;
    stack1_5__ = percent;
    stack2_1__ = 0.0f;
    stack3_2__ = 0.8f;
    stack4_0__ = 0.0f;
    stack5_0__ = 1.0f;
    stack1_5__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_5__, stack2_1__, stack3_2__, stack4_0__, stack5_0__);
    stack0_6__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_12__, stack1_5__);
    num3 = stack0_6__;
    frame__.stack0_12__ = *Monocle_Ease_CubeIn_REF__;
    stack1_5__ = percent;
    stack2_1__ = 0.2f;
    stack3_2__ = 1.0f;
    stack4_0__ = 0.0f;
    stack5_0__ = 1.0f;
    stack1_5__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_5__, stack2_1__, stack3_2__, stack4_0__, stack5_0__);
    stack0_6__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_12__, stack1_5__);
    num4 = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->streams;
    stack1_2__ = k;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Celeste_BlackholeBG_StreamParticle, stack1_2__);
    stack0_13__ = stack0_9__->Normal;
    normal = stack0_13__;
    stack0_13__ = normal;
    stack0_13__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack0_13__);
    val = stack0_13__;
    stack0_13__ = normal;
    stack1_5__ = 16.0f;
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_13__, stack1_5__);
    stack1_10__ = normal;
    stack2_1__ = 1.0f;
    stack3_2__ = num3;
    stack2_1__ = stack2_1__ - stack3_2__;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_1__);
    stack2_1__ = 200.0f;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_1__);
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_13__, stack1_10__);
    val2 = stack0_13__;
    stack0_6__ = 1.0f;
    stack1_5__ = num3;
    stack0_6__ = stack0_6__ - stack1_5__;
    stack1_5__ = 8.0f;
    stack0_6__ = stack0_6__ * stack1_5__;
    num5 = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->colorsLerpBlack;
    frame__.stack1_4__ = this__;
    frame__.stack1_12__ = frame__.stack1_4__->streams;
    stack2_0__ = k;
    stack1_13__ = il2c_array_itemptr(frame__.stack1_12__, Celeste_BlackholeBG_StreamParticle, stack2_0__);
    stack1_2__ = stack1_13__->Color;
    stack2_1__ = num3;
    stack3_2__ = 0.6f;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack3_2__ = 19.0f;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack2_0__ = (int32_t)stack2_1__;
    stack0_11__ = System_Runtime_CompilerServices_MgrtArray2_Color__Get__System_Int32_System_Int32(frame__.stack0_14__, stack1_2__, stack2_0__);
    a = stack0_11__;
    stack0_13__ = normal;
    stack1_5__ = 16.0f;
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_13__, stack1_5__);
    stack1_10__ = normal;
    stack2_1__ = 1.0f;
    stack3_2__ = num4;
    stack2_1__ = stack2_1__ - stack3_2__;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_1__);
    stack2_1__ = 280.0f;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_1__);
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_13__, stack1_10__);
    stack1_5__ = 1.0f;
    stack2_1__ = num4;
    stack1_5__ = stack1_5__ - stack2_1__;
    stack2_1__ = 8.0f;
    stack1_5__ = stack1_5__ * stack2_1__;
    num6 = stack1_5__;
    frame__.stack1_4__ = this__;
    frame__.stack1_14__ = frame__.stack1_4__->colorsLerpBlack;
    frame__.stack2_2__ = this__;
    frame__.stack2_5__ = frame__.stack2_2__->streams;
    stack3_3__ = k;
    stack2_6__ = il2c_array_itemptr(frame__.stack2_5__, Celeste_BlackholeBG_StreamParticle, stack3_3__);
    stack2_0__ = stack2_6__->Color;
    stack3_2__ = num4;
    stack4_0__ = 0.6f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack4_0__ = 19.0f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack3_3__ = (int32_t)stack3_2__;
    stack1_11__ = System_Runtime_CompilerServices_MgrtArray2_Color__Get__System_Int32_System_Int32(frame__.stack1_14__, stack2_0__, stack3_3__);
    c = stack1_11__;
    stack1_10__ = val2;
    stack2_7__ = val;
    stack3_2__ = num5;
    stack2_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_7__, stack3_2__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_7__);
    a2 = stack1_10__;
    stack1_10__ = val2;
    stack2_7__ = val;
    stack3_2__ = num5;
    stack2_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_7__, stack3_2__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_7__);
    b = stack1_10__;
    stack1_10__ = stack0_13__;
    stack2_7__ = val;
    stack3_2__ = num6;
    stack2_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_7__, stack3_2__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_7__);
    c2 = stack1_10__;
    stack1_10__ = val;
    stack2_1__ = num6;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_1__);
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_13__, stack1_10__);
    d = stack0_13__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_15__ = frame__.stack1_4__->streamVerts;
    stack2_0__ = num2;
    stack3_6__ = &a;
    stack4_3__ = &a;
    stack5_1__ = &c;
    stack6_0__ = &c;
    Celeste_BlackholeBG_AssignVertColors__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF(frame__.stack0_0__, frame__.stack1_15__, stack2_0__, stack3_6__, stack4_3__, stack5_1__, stack6_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_15__ = frame__.stack1_4__->streamVerts;
    stack2_0__ = num2;
    stack3_7__ = &a2;
    stack4_4__ = &b;
    stack5_2__ = &c2;
    stack6_1__ = &d;
    Celeste_BlackholeBG_AssignVertPosition__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF(frame__.stack0_0__, frame__.stack1_15__, stack2_0__, stack3_7__, stack4_4__, stack5_2__, stack6_1__);
    stack0_5__ = num2;
    stack1_2__ = 6;
    stack0_5__ = stack0_5__ + stack1_2__;
    num2 = stack0_5__;
    stack0_5__ = k;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    k = stack0_5__;
IL_046c:
    stack0_5__ = k;
    stack1_2__ = streamCount;
    if (stack0_5__ < stack1_2__) goto IL_018f;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->StrengthMultiplier;
    stack1_5__ = 0.25f;
    stack0_6__ = stack0_6__ * stack1_5__;
    num7 = stack0_6__;
    frame__.stack0_0__ = this__;
    stack0_5__ = Celeste_BlackholeBG_get_ParticleCount(frame__.stack0_0__);
    particleCount = stack0_5__;
    stack0_5__ = 0;
    l = stack0_5__;
    goto IL_0597;
IL_0491:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->particles;
    stack1_2__ = l;
    stack0_16__ = il2c_array_itemptr(frame__.stack0_15__, Celeste_BlackholeBG_Particle, stack1_2__);
    stack0_10__ = &stack0_16__->Percent;
    stack1_8__ = stack0_10__;
    stack1_5__ = *stack1_8__;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = num7;
    stack2_1__ = stack2_1__ * stack3_2__;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->Direction;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_5__ = stack1_5__ + stack2_1__;
    *stack0_10__ = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->particles;
    stack1_2__ = l;
    stack0_16__ = il2c_array_itemptr(frame__.stack0_15__, Celeste_BlackholeBG_Particle, stack1_2__);
    stack0_6__ = stack0_16__->Percent;
    stack1_5__ = 1.0f;
    if (!(stack0_6__ >= stack1_5__)) goto IL_0524;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Direction;
    stack1_5__ = 0.0f;
    if (!(stack0_6__ > stack1_5__)) goto IL_0524;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->particles;
    stack1_2__ = l;
    stack0_16__ = il2c_array_itemptr(frame__.stack0_15__, Celeste_BlackholeBG_Particle, stack1_2__);
    frame__.stack1_9__ = *Monocle_Calc_Random_REF__;
    stack1_5__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_9__);
    stack2_1__ = 6.2831855f;
    stack1_5__ = stack1_5__ * stack2_1__;
    stack2_1__ = 1.0f;
    stack1_10__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_5__, stack2_1__);
    stack0_16__->Normal = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->particles;
    stack1_2__ = l;
    stack0_16__ = il2c_array_itemptr(frame__.stack0_15__, Celeste_BlackholeBG_Particle, stack1_2__);
    stack0_10__ = &stack0_16__->Percent;
    stack1_8__ = stack0_10__;
    stack1_5__ = *stack1_8__;
    stack2_1__ = 1.0f;
    stack1_5__ = stack1_5__ - stack2_1__;
    *stack0_10__ = stack1_5__;
    goto IL_0591;
IL_0524:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->particles;
    stack1_2__ = l;
    stack0_16__ = il2c_array_itemptr(frame__.stack0_15__, Celeste_BlackholeBG_Particle, stack1_2__);
    stack0_6__ = stack0_16__->Percent;
    stack1_5__ = 0.0f;
    if (!(stack0_6__ < stack1_5__)) goto IL_0591;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Direction;
    stack1_5__ = 0.0f;
    if (!(stack0_6__ < stack1_5__)) goto IL_0591;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->particles;
    stack1_2__ = l;
    stack0_16__ = il2c_array_itemptr(frame__.stack0_15__, Celeste_BlackholeBG_Particle, stack1_2__);
    frame__.stack1_9__ = *Monocle_Calc_Random_REF__;
    stack1_5__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_9__);
    stack2_1__ = 6.2831855f;
    stack1_5__ = stack1_5__ * stack2_1__;
    stack2_1__ = 1.0f;
    stack1_10__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_5__, stack2_1__);
    stack0_16__->Normal = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->particles;
    stack1_2__ = l;
    stack0_16__ = il2c_array_itemptr(frame__.stack0_15__, Celeste_BlackholeBG_Particle, stack1_2__);
    stack0_10__ = &stack0_16__->Percent;
    stack1_8__ = stack0_10__;
    stack1_5__ = *stack1_8__;
    stack2_1__ = 1.0f;
    stack1_5__ = stack1_5__ + stack2_1__;
    *stack0_10__ = stack1_5__;
IL_0591:
    stack0_5__ = l;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    l = stack0_5__;
IL_0597:
    stack0_5__ = l;
    stack1_2__ = particleCount;
    if (stack0_5__ < stack1_2__) goto IL_0491;
    stack0_6__ = 0.2f;
    frame__.stack1_4__ = this__;
    stack1_5__ = frame__.stack1_4__->StrengthMultiplier;
    stack2_1__ = 1.0f;
    stack1_5__ = stack1_5__ - stack2_1__;
    stack2_1__ = 0.1f;
    stack1_5__ = stack1_5__ * stack2_1__;
    stack0_6__ = stack0_6__ + stack1_5__;
    num8 = stack0_6__;
    frame__.stack0_0__ = this__;
    stack0_5__ = Celeste_BlackholeBG_get_SpiralCount(frame__.stack0_0__);
    spiralCount = stack0_5__;
    frame__.stack0_0__ = this__;
    stack0_11__ = frame__.stack0_0__->bgColorOuterMild;
    frame__.stack1_4__ = this__;
    stack1_11__ = frame__.stack1_4__->bgColorOuterWild;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->StrengthMultiplier;
    stack3_2__ = 1.0f;
    stack2_1__ = stack2_1__ - stack3_2__;
    stack3_2__ = 3.0f;
    stack2_1__ = stack2_1__ / stack3_2__;
    stack0_11__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_11__, stack1_11__, stack2_1__);
    stack1_11__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_1__ = 0.1f;
    stack0_11__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_11__, stack1_11__, stack2_1__);
    stack1_5__ = 0.8f;
    stack0_11__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_11__, stack1_5__);
    val4 = stack0_11__;
    stack0_5__ = 0;
    num9 = stack0_5__;
    stack0_5__ = 0;
    m = stack0_5__;
    goto IL_0902;
IL_060b:
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->spirals;
    stack1_2__ = m;
    stack0_18__ = il2c_array_itemptr(frame__.stack0_17__, Celeste_BlackholeBG_SpiralDebris, stack1_2__);
    stack0_10__ = &stack0_18__->Percent;
    stack1_8__ = stack0_10__;
    stack1_5__ = *stack1_8__;
    frame__.stack2_2__ = this__;
    frame__.stack2_5__ = frame__.stack2_2__->streams;
    stack3_3__ = m;
    stack2_6__ = il2c_array_itemptr(frame__.stack2_5__, Celeste_BlackholeBG_StreamParticle, stack3_3__);
    stack2_1__ = stack2_6__->Speed;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_2__;
    stack3_2__ = num8;
    stack2_1__ = stack2_1__ * stack3_2__;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->Direction;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_5__ = stack1_5__ + stack2_1__;
    *stack0_10__ = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->spirals;
    stack1_2__ = m;
    stack0_18__ = il2c_array_itemptr(frame__.stack0_17__, Celeste_BlackholeBG_SpiralDebris, stack1_2__);
    stack0_6__ = stack0_18__->Percent;
    stack1_5__ = 1.0f;
    if (!(stack0_6__ >= stack1_5__)) goto IL_06a7;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Direction;
    stack1_5__ = 0.0f;
    if (!(stack0_6__ > stack1_5__)) goto IL_06a7;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->spirals;
    stack1_2__ = m;
    stack0_18__ = il2c_array_itemptr(frame__.stack0_17__, Celeste_BlackholeBG_SpiralDebris, stack1_2__);
    frame__.stack1_9__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 6.2831855f;
    stack1_5__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_9__, stack2_1__);
    stack0_18__->Offset = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->spirals;
    stack1_2__ = m;
    stack0_18__ = il2c_array_itemptr(frame__.stack0_17__, Celeste_BlackholeBG_SpiralDebris, stack1_2__);
    stack0_10__ = &stack0_18__->Percent;
    stack1_8__ = stack0_10__;
    stack1_5__ = *stack1_8__;
    stack2_1__ = 1.0f;
    stack1_5__ = stack1_5__ - stack2_1__;
    *stack0_10__ = stack1_5__;
    goto IL_0709;
IL_06a7:
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->spirals;
    stack1_2__ = m;
    stack0_18__ = il2c_array_itemptr(frame__.stack0_17__, Celeste_BlackholeBG_SpiralDebris, stack1_2__);
    stack0_6__ = stack0_18__->Percent;
    stack1_5__ = 0.0f;
    if (!(stack0_6__ < stack1_5__)) goto IL_0709;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Direction;
    stack1_5__ = 0.0f;
    if (!(stack0_6__ < stack1_5__)) goto IL_0709;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->spirals;
    stack1_2__ = m;
    stack0_18__ = il2c_array_itemptr(frame__.stack0_17__, Celeste_BlackholeBG_SpiralDebris, stack1_2__);
    frame__.stack1_9__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 6.2831855f;
    stack1_5__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_9__, stack2_1__);
    stack0_18__->Offset = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->spirals;
    stack1_2__ = m;
    stack0_18__ = il2c_array_itemptr(frame__.stack0_17__, Celeste_BlackholeBG_SpiralDebris, stack1_2__);
    stack0_10__ = &stack0_18__->Percent;
    stack1_8__ = stack0_10__;
    stack1_5__ = *stack1_8__;
    stack2_1__ = 1.0f;
    stack1_5__ = stack1_5__ + stack2_1__;
    *stack0_10__ = stack1_5__;
IL_0709:
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->spirals;
    stack1_2__ = m;
    stack0_18__ = il2c_array_itemptr(frame__.stack0_17__, Celeste_BlackholeBG_SpiralDebris, stack1_2__);
    stack0_6__ = stack0_18__->Percent;
    frame__.stack1_4__ = this__;
    frame__.stack1_16__ = frame__.stack1_4__->spirals;
    stack2_0__ = m;
    stack1_17__ = il2c_array_itemptr(frame__.stack1_16__, Celeste_BlackholeBG_SpiralDebris, stack2_0__);
    stack1_5__ = stack1_17__->Offset;
    num10 = stack1_5__;
    stack1_5__ = stack0_6__;
    stack2_1__ = 0.0f;
    stack3_2__ = 0.8f;
    stack4_0__ = 0.0f;
    stack5_0__ = 1.0f;
    stack1_5__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_5__, stack2_1__, stack3_2__, stack4_0__, stack5_0__);
    num11 = stack1_5__;
    stack1_5__ = 0.0f;
    stack2_1__ = 1.0f;
    stack3_2__ = 0.0f;
    stack4_0__ = 1.0f;
    stack0_6__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_6__, stack1_5__, stack2_1__, stack3_2__, stack4_0__);
    num12 = stack0_6__;
    stack0_5__ = 0;
    n = stack0_5__;
    goto IL_08f3;
IL_076e:
    stack0_6__ = 1.0f;
    stack1_5__ = num11;
    stack2_1__ = num12;
    stack3_3__ = n;
    stack3_2__ = (float)stack3_3__;
    stack4_0__ = 12.0f;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack1_5__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_5__, stack2_1__, stack3_2__);
    stack0_6__ = stack0_6__ - stack1_5__;
    num13 = stack0_6__;
    stack0_6__ = 1.0f;
    stack1_5__ = num11;
    stack2_1__ = num12;
    stack3_3__ = n;
    stack4_1__ = 1;
    stack3_3__ = stack3_3__ + stack4_1__;
    stack3_2__ = (float)stack3_3__;
    stack4_0__ = 12.0f;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack1_5__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_5__, stack2_1__, stack3_2__);
    stack0_6__ = stack0_6__ - stack1_5__;
    num14 = stack0_6__;
    stack0_6__ = num13;
    stack1_5__ = 20.0f;
    stack2_0__ = n;
    stack2_1__ = (float)stack2_0__;
    stack3_2__ = 0.2f;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_5__ = stack1_5__ + stack2_1__;
    stack0_6__ = stack0_6__ * stack1_5__;
    stack1_5__ = num10;
    stack0_6__ = stack0_6__ + stack1_5__;
    stack1_5__ = 1.0f;
    stack0_13__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_6__, stack1_5__);
    val5 = stack0_13__;
    stack0_13__ = val5;
    stack1_5__ = num13;
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_13__, stack1_5__);
    stack1_5__ = 200.0f;
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_13__, stack1_5__);
    stack1_5__ = num13;
    stack2_1__ = 4.0f;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->StrengthMultiplier;
    stack4_0__ = 4.0f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack2_1__ = stack2_1__ + stack3_2__;
    stack1_5__ = stack1_5__ * stack2_1__;
    num15 = stack1_5__;
    stack1_5__ = num14;
    stack2_1__ = 20.0f;
    stack3_3__ = n;
    stack4_1__ = 1;
    stack3_3__ = stack3_3__ + stack4_1__;
    stack3_2__ = (float)stack3_3__;
    stack4_0__ = 0.2f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack2_1__ = stack2_1__ + stack3_2__;
    stack1_5__ = stack1_5__ * stack2_1__;
    stack2_1__ = num10;
    stack1_5__ = stack1_5__ + stack2_1__;
    stack2_1__ = 1.0f;
    stack1_10__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_5__, stack2_1__);
    val7 = stack1_10__;
    stack1_10__ = val7;
    stack2_1__ = num14;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_1__);
    stack2_1__ = 200.0f;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_1__);
    val8 = stack1_10__;
    stack1_5__ = num14;
    stack2_1__ = 4.0f;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->StrengthMultiplier;
    stack4_0__ = 4.0f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack2_1__ = stack2_1__ + stack3_2__;
    stack1_5__ = stack1_5__ * stack2_1__;
    num16 = stack1_5__;
    stack1_11__ = val4;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_Black();
    stack3_2__ = 1.0f;
    stack4_0__ = num13;
    stack3_2__ = stack3_2__ - stack4_0__;
    stack4_0__ = 0.5f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_11__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_11__, stack2_4__, stack3_2__);
    a3 = stack1_11__;
    stack1_11__ = val4;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_Black();
    stack3_2__ = 1.0f;
    stack4_0__ = num14;
    stack3_2__ = stack3_2__ - stack4_0__;
    stack4_0__ = 0.5f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_11__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_11__, stack2_4__, stack3_2__);
    b2 = stack1_11__;
    stack1_10__ = stack0_13__;
    stack2_7__ = val5;
    stack3_2__ = num15;
    stack2_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_7__, stack3_2__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_7__);
    a4 = stack1_10__;
    stack1_10__ = val8;
    stack2_7__ = val7;
    stack3_2__ = num16;
    stack2_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_7__, stack3_2__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_7__);
    b3 = stack1_10__;
    stack1_10__ = val8;
    stack2_7__ = val7;
    stack3_2__ = num16;
    stack2_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_7__, stack3_2__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_7__);
    c3 = stack1_10__;
    stack1_10__ = val5;
    stack2_1__ = num15;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_1__);
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_13__, stack1_10__);
    d2 = stack0_13__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_15__ = frame__.stack1_4__->spiralVerts;
    stack2_0__ = num9;
    stack3_6__ = &a3;
    stack4_3__ = &b2;
    stack5_1__ = &b2;
    stack6_0__ = &a3;
    Celeste_BlackholeBG_AssignVertColors__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF(frame__.stack0_0__, frame__.stack1_15__, stack2_0__, stack3_6__, stack4_3__, stack5_1__, stack6_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_15__ = frame__.stack1_4__->spiralVerts;
    stack2_0__ = num9;
    stack3_7__ = &a4;
    stack4_4__ = &b3;
    stack5_2__ = &c3;
    stack6_1__ = &d2;
    Celeste_BlackholeBG_AssignVertPosition__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF(frame__.stack0_0__, frame__.stack1_15__, stack2_0__, stack3_7__, stack4_4__, stack5_2__, stack6_1__);
    stack0_5__ = num9;
    stack1_2__ = 6;
    stack0_5__ = stack0_5__ + stack1_2__;
    num9 = stack0_5__;
    stack0_5__ = n;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    n = stack0_5__;
IL_08f3:
    stack0_5__ = n;
    stack1_2__ = 12;
    if (stack0_5__ < stack1_2__) goto IL_076e;
    stack0_5__ = m;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    m = stack0_5__;
IL_0902:
    stack0_5__ = m;
    stack1_2__ = spiralCount;
    if (stack0_5__ < stack1_2__) goto IL_060b;
    frame__.stack0_2__ = scene;
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    stack0_13__ = frame__.stack0_3__->Wind;
    wind = stack0_13__;
    stack0_6__ = 320.0f;
    stack1_5__ = 180.0f;
    memset(&stack0_13__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_13__, stack0_6__, stack1_5__);
    stack1_5__ = 2.0f;
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_13__, stack1_5__);
    stack1_10__ = wind;
    stack2_1__ = 0.15f;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_1__);
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_13__, stack1_10__);
    frame__.stack1_4__ = this__;
    stack1_10__ = frame__.stack1_4__->CenterOffset;
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_13__, stack1_10__);
    val9 = stack0_13__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_10__ = frame__.stack1_4__->center;
    stack2_7__ = val9;
    frame__.stack3_0__ = this__;
    stack3_8__ = frame__.stack3_0__->center;
    stack2_7__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_7__, stack3_8__);
    stack3_2__ = 1.0f;
    stack4_5__ = 0.009999999776482582;
    stack5_0__ = Monocle_Engine_get_DeltaTime();
    stack5_3__ = (double)stack5_0__;
    stack4_5__ = System_Math_Pow__System_Double_System_Double(stack4_5__, stack5_3__);
    stack4_0__ = (float)stack4_5__;
    stack3_2__ = stack3_2__ - stack4_0__;
    stack2_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_7__, stack3_2__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_7__);
    frame__.stack0_0__->center = stack1_10__;
    stack0_13__ = wind;
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack0_13__);
    stack1_5__ = 0.25f;
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_13__, stack1_5__);
    frame__.stack1_4__ = this__;
    stack1_10__ = frame__.stack1_4__->OffsetOffset;
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_13__, stack1_10__);
    val10 = stack0_13__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_10__ = frame__.stack1_4__->offset;
    stack2_7__ = val10;
    frame__.stack3_0__ = this__;
    stack3_8__ = frame__.stack3_0__->offset;
    stack2_7__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_7__, stack3_8__);
    stack3_2__ = 1.0f;
    stack4_5__ = 0.009999999776482582;
    stack5_0__ = Monocle_Engine_get_DeltaTime();
    stack5_3__ = (double)stack5_0__;
    stack4_5__ = System_Math_Pow__System_Double_System_Double(stack4_5__, stack5_3__);
    stack4_0__ = (float)stack4_5__;
    stack3_2__ = stack3_2__ - stack4_0__;
    stack2_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_7__, stack3_2__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_7__);
    frame__.stack0_0__->offset = stack1_10__;
    frame__.stack0_2__ = scene;
    stack1_5__ = 0.025f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_2__, stack1_5__);
    if (stack0_1__ == false) goto IL_0a22;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 6.2831855f;
    stack1_5__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_9__, stack2_1__);
    stack2_1__ = 2.0f;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->StrengthMultiplier;
    stack4_0__ = 1.0f;
    stack3_2__ = stack3_2__ - stack4_0__;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_10__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_5__, stack2_1__);
    frame__.stack0_0__->shake = stack1_10__;
IL_0a22:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_5__ = frame__.stack1_4__->spinTime;
    stack2_1__ = 2.0f;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->StrengthMultiplier;
    stack2_1__ = stack2_1__ + stack3_2__;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_5__ = stack1_5__ + stack2_1__;
    frame__.stack0_0__->spinTime = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BlackholeBG.AssignVertColors(System.Array<Microsoft.Xna.Framework.Graphics.VertexPositionColorTexture>,System.Int32,Microsoft.Xna.Framework.Color&,Microsoft.Xna.Framework.Color&,Microsoft.Xna.Framework.Color&,Microsoft.Xna.Framework.Color&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BlackholeBG_AssignVertColors__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack0_0__;
} Celeste_BlackholeBG_AssignVertColors__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BlackholeBG_AssignVertColors__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF(Celeste_BlackholeBG* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* verts, int32_t v, Microsoft_Xna_Framework_Color* a, Microsoft_Xna_Framework_Color* b, Microsoft_Xna_Framework_Color* c, Microsoft_Xna_Framework_Color* d)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture* stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color* stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BlackholeBG_AssignVertColors__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF_Microsoft_Xna_Framework_Color_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = verts;
    stack1_0__ = v;
    stack0_1__ = il2c_array_itemptr(frame__.stack0_0__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    stack1_1__ = a;
    stack1_2__ = *stack1_1__;
    stack0_1__->Color = stack1_2__;
    frame__.stack0_0__ = verts;
    stack1_0__ = v;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_1__ = il2c_array_itemptr(frame__.stack0_0__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    stack1_1__ = b;
    stack1_2__ = *stack1_1__;
    stack0_1__->Color = stack1_2__;
    frame__.stack0_0__ = verts;
    stack1_0__ = v;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_1__ = il2c_array_itemptr(frame__.stack0_0__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    stack1_1__ = c;
    stack1_2__ = *stack1_1__;
    stack0_1__->Color = stack1_2__;
    frame__.stack0_0__ = verts;
    stack1_0__ = v;
    stack2_0__ = 3;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_1__ = il2c_array_itemptr(frame__.stack0_0__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    stack1_1__ = a;
    stack1_2__ = *stack1_1__;
    stack0_1__->Color = stack1_2__;
    frame__.stack0_0__ = verts;
    stack1_0__ = v;
    stack2_0__ = 4;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_1__ = il2c_array_itemptr(frame__.stack0_0__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    stack1_1__ = c;
    stack1_2__ = *stack1_1__;
    stack0_1__->Color = stack1_2__;
    frame__.stack0_0__ = verts;
    stack1_0__ = v;
    stack2_0__ = 5;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_1__ = il2c_array_itemptr(frame__.stack0_0__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    stack1_1__ = d;
    stack1_2__ = *stack1_1__;
    stack0_1__->Color = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BlackholeBG.AssignVertPosition(System.Array<Microsoft.Xna.Framework.Graphics.VertexPositionColorTexture>,System.Int32,Microsoft.Xna.Framework.Vector2&,Microsoft.Xna.Framework.Vector2&,Microsoft.Xna.Framework.Vector2&,Microsoft.Xna.Framework.Vector2&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BlackholeBG_AssignVertPosition__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack0_0__;
} Celeste_BlackholeBG_AssignVertPosition__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BlackholeBG_AssignVertPosition__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF(Celeste_BlackholeBG* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* verts, int32_t v, Microsoft_Xna_Framework_Vector2* a, Microsoft_Xna_Framework_Vector2* b, Microsoft_Xna_Framework_Vector2* c, Microsoft_Xna_Framework_Vector2* d)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture* stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector3 stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BlackholeBG_AssignVertPosition__System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = verts;
    stack1_0__ = v;
    stack0_1__ = il2c_array_itemptr(frame__.stack0_0__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    stack1_1__ = a;
    stack1_2__ = *stack1_1__;
    stack2_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack0_1__->Position = stack1_3__;
    frame__.stack0_0__ = verts;
    stack1_0__ = v;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_1__ = il2c_array_itemptr(frame__.stack0_0__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    stack1_1__ = b;
    stack1_2__ = *stack1_1__;
    stack2_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack0_1__->Position = stack1_3__;
    frame__.stack0_0__ = verts;
    stack1_0__ = v;
    stack2_1__ = 2;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_1__ = il2c_array_itemptr(frame__.stack0_0__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    stack1_1__ = c;
    stack1_2__ = *stack1_1__;
    stack2_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack0_1__->Position = stack1_3__;
    frame__.stack0_0__ = verts;
    stack1_0__ = v;
    stack2_1__ = 3;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_1__ = il2c_array_itemptr(frame__.stack0_0__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    stack1_1__ = a;
    stack1_2__ = *stack1_1__;
    stack2_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack0_1__->Position = stack1_3__;
    frame__.stack0_0__ = verts;
    stack1_0__ = v;
    stack2_1__ = 4;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_1__ = il2c_array_itemptr(frame__.stack0_0__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    stack1_1__ = c;
    stack1_2__ = *stack1_1__;
    stack2_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack0_1__->Position = stack1_3__;
    frame__.stack0_0__ = verts;
    stack1_0__ = v;
    stack2_1__ = 5;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_1__ = il2c_array_itemptr(frame__.stack0_0__, Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture, stack1_0__);
    stack1_1__ = d;
    stack1_2__ = *stack1_1__;
    stack2_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack0_1__->Position = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BlackholeBG.BeforeRender(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BlackholeBG_BeforeRender__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BlackholeBG* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_4__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_5__;
    Monocle_Engine* stack0_8__;
    Microsoft_Xna_Framework_Graphics_TextureCollection* stack0_9__;
    Monocle_MTexture* stack0_14__;
    Monocle_Ease_Easer* stack0_15__;
    System_String* stack1_0__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Celeste_BlackholeBG* stack1_2__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack1_8__;
    il2c_arraytype(Celeste_BlackholeBG_Particle)* stack1_11__;
    System_Runtime_CompilerServices_MgrtArray2_Color_* stack1_13__;
    Celeste_BlackholeBG* stack2_2__;
    Monocle_Atlas* stack2_4__;
    System_Collections_Generic_List_VirtualTexture_* stack2_5__;
    Monocle_VirtualTexture* stack2_6__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack2_7__;
    Microsoft_Xna_Framework_Graphics_Texture* stack2_8__;
    Monocle_Ease_Easer* stack2_9__;
    il2c_arraytype(Celeste_BlackholeBG_Particle)* stack2_12__;
    Microsoft_Xna_Framework_Graphics_Effect* stack3_3__;
} Celeste_BlackholeBG_BeforeRender__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BlackholeBG_BeforeRender__Monocle_Scene(Celeste_BlackholeBG* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color val;
    memset(&val, 0x00, sizeof val);
    int32_t particleCount = 0;
    System_Nullable_Matrix_ local2__;
    memset(&local2__, 0x00, sizeof local2__);
    int32_t i = 0;
    float num = 0.0f;
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    float scale = 0.0f;
    float rotation = 0.0f;
    int32_t j = 0;
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Color color2;
    memset(&color2, 0x00, sizeof color2);
    float num3 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Color stack0_6__;
    int32_t stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_10__;
    float stack0_11__;
    Microsoft_Xna_Framework_Matrix stack0_12__;
    double stack0_13__;
    Microsoft_Xna_Framework_Vector2 stack0_16__;
    Microsoft_Xna_Framework_Color stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2* stack1_6__;
    float stack1_7__;
    double stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    Celeste_BlackholeBG_Particle* stack1_12__;
    int32_t stack2_0__;
    untyped_ptr stack2_1__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_10__;
    Microsoft_Xna_Framework_Color stack2_11__;
    Celeste_BlackholeBG_Particle* stack2_13__;
    int32_t stack3_0__;
    untyped_ptr stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Color stack3_4__;
    int32_t stack4_0__;
    untyped_ptr stack4_1__;
    float stack4_2__;
    int32_t stack5_0__;
    untyped_ptr stack5_1__;
    float stack5_2__;
    int32_t stack6_0__;
    untyped_ptr stack6_1__;
    float stack6_2__;
    System_Nullable_Matrix_* stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BlackholeBG_BeforeRender__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 25 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    stack0_2__ = Monocle_VirtualRenderTarget_get_IsDisposed(frame__.stack0_1__);
    if (stack0_2__ == false) goto IL_0032;
IL_0015:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1262__;
    stack2_0__ = 320;
    stack3_0__ = 180;
    stack4_0__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_1__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_0__, stack2_0__, stack3_0__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_0__->buffer = frame__.stack1_1__;
IL_0032:
    frame__.stack0_3__ = Monocle_Engine_get_Graphics();
    frame__.stack0_4__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_3__);
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->buffer;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_4__, frame__.stack1_3__);
    frame__.stack0_3__ = Monocle_Engine_get_Graphics();
    frame__.stack0_4__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_3__);
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->bgColorInner;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_4__);
    frame__.stack0_5__ = Monocle_Draw_get_SpriteBatch();
    stack1_5__ = 0;
    stack2_1__ = NULL;
    stack3_1__ = NULL;
    stack4_1__ = NULL;
    stack5_1__ = NULL;
    stack6_1__ = NULL;
    stack7_0__ = &local2__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_5__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_5__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_1__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_1__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_1__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_1__, stack7_1__);
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->bgColorOuterMild;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->bgColorOuterWild;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->StrengthMultiplier;
    stack3_2__ = 1.0f;
    stack2_3__ = stack2_3__ - stack3_2__;
    stack3_2__ = 3.0f;
    stack2_3__ = stack2_3__ / stack3_2__;
    stack0_6__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_6__, stack1_4__, stack2_3__);
    val = stack0_6__;
    stack0_7__ = 0;
    i = stack0_7__;
    goto IL_014e;
IL_00a5:
    stack0_11__ = 1.0f;
    frame__.stack1_2__ = this__;
    stack1_7__ = frame__.stack1_2__->spinTime;
    stack2_3__ = 1.0f;
    stack1_9__ = il2c_fmod(stack1_7__, stack2_3__);
    stack0_13__ = (double)stack0_11__ - (double)stack1_9__;
    stack1_7__ = 0.05f;
    stack0_13__ = (double)stack0_13__ * (double)stack1_7__;
    stack1_5__ = i;
    stack1_7__ = (float)stack1_5__;
    stack2_3__ = 20.0f;
    stack1_7__ = stack1_7__ / stack2_3__;
    stack0_13__ = (double)stack0_13__ + (double)stack1_7__;
    num = (float)stack0_13__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->bgColorInner;
    stack1_4__ = val;
    frame__.stack2_9__ = *Monocle_Ease_SineOut_REF__;
    stack3_2__ = num;
    stack2_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_9__, stack3_2__);
    stack0_6__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_6__, stack1_4__, stack2_3__);
    color = stack0_6__;
    stack0_11__ = num;
    stack1_7__ = 0.0f;
    stack2_3__ = 1.0f;
    stack3_2__ = 0.1f;
    stack4_2__ = 4.0f;
    stack0_11__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_11__, stack1_7__, stack2_3__, stack3_2__, stack4_2__);
    scale = stack0_11__;
    stack0_11__ = 6.2831855f;
    stack1_7__ = num;
    stack0_11__ = stack0_11__ * stack1_7__;
    rotation = stack0_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->bgTexture;
    frame__.stack1_2__ = this__;
    stack1_10__ = frame__.stack1_2__->center;
    frame__.stack2_2__ = this__;
    stack2_10__ = frame__.stack2_2__->offset;
    stack3_2__ = num;
    stack2_10__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_10__, stack3_2__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_10__);
    frame__.stack2_2__ = this__;
    stack2_10__ = frame__.stack2_2__->shake;
    stack3_2__ = 1.0f;
    stack4_2__ = num;
    stack3_2__ = stack3_2__ - stack4_2__;
    stack2_10__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_10__, stack3_2__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_10__);
    stack2_11__ = color;
    stack3_2__ = scale;
    stack4_2__ = rotation;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_14__, stack1_10__, stack2_11__, stack3_2__, stack4_2__);
    stack0_7__ = i;
    stack1_5__ = 1;
    stack0_7__ = stack0_7__ + stack1_5__;
    i = stack0_7__;
IL_014e:
    stack0_7__ = i;
    stack1_5__ = 20;
    if (stack0_7__ < stack1_5__) goto IL_00a5;
    frame__.stack0_5__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    stack0_7__ = Celeste_BlackholeBG_get_SpiralCount(frame__.stack0_0__);
    stack1_5__ = 0;
    if (stack0_7__ <= stack1_5__) goto IL_01d4;
    frame__.stack0_8__ = Monocle_Engine_get_Instance();
    frame__.stack0_4__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_8__);
    frame__.stack0_9__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_4__);
    stack1_5__ = 0;
    frame__.stack2_4__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_5__ = frame__.stack2_4__->Sources;
    stack3_0__ = 0;
    frame__.stack2_6__ = System_Collections_Generic_List_VirtualTexture__get_Item__System_Int32(frame__.stack2_5__, stack3_0__);
    frame__.stack2_7__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_6__);
    frame__.stack2_8__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack2_7__;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_9__, stack1_5__, frame__.stack2_8__);
    frame__.stack0_0__ = this__;
    stack0_10__ = &frame__.stack0_0__->center;
    stack0_11__ = stack0_10__->X;
    frame__.stack1_2__ = this__;
    stack1_6__ = &frame__.stack1_2__->center;
    stack1_7__ = stack1_6__->Y;
    stack2_3__ = 0.0f;
    stack0_12__ = Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single(stack0_11__, stack1_7__, stack2_3__);
    frame__.stack1_2__ = this__;
    frame__.stack1_8__ = frame__.stack1_2__->spiralVerts;
    frame__.stack2_2__ = this__;
    stack2_0__ = Celeste_BlackholeBG_get_SpiralCount(frame__.stack2_2__);
    stack3_0__ = 12;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 6;
    stack2_0__ = stack2_0__ * stack3_0__;
    frame__.stack3_3__ = *Celeste_GFX_FxTexture_REF__;
    stack4_1__ = NULL;
    Celeste_GFX_DrawVertices_VertexPositionColorTexture___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState(stack0_12__, frame__.stack1_8__, stack2_0__, frame__.stack3_3__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack4_1__);
IL_01d4:
    frame__.stack0_0__ = this__;
    stack0_7__ = Celeste_BlackholeBG_get_StreamCount(frame__.stack0_0__);
    stack1_5__ = 0;
    if (stack0_7__ <= stack1_5__) goto IL_0245;
    frame__.stack0_8__ = Monocle_Engine_get_Instance();
    frame__.stack0_4__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_8__);
    frame__.stack0_9__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_4__);
    stack1_5__ = 0;
    frame__.stack2_4__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_5__ = frame__.stack2_4__->Sources;
    stack3_0__ = 0;
    frame__.stack2_6__ = System_Collections_Generic_List_VirtualTexture__get_Item__System_Int32(frame__.stack2_5__, stack3_0__);
    frame__.stack2_7__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_6__);
    frame__.stack2_8__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack2_7__;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_9__, stack1_5__, frame__.stack2_8__);
    frame__.stack0_0__ = this__;
    stack0_10__ = &frame__.stack0_0__->center;
    stack0_11__ = stack0_10__->X;
    frame__.stack1_2__ = this__;
    stack1_6__ = &frame__.stack1_2__->center;
    stack1_7__ = stack1_6__->Y;
    stack2_3__ = 0.0f;
    stack0_12__ = Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single(stack0_11__, stack1_7__, stack2_3__);
    frame__.stack1_2__ = this__;
    frame__.stack1_8__ = frame__.stack1_2__->streamVerts;
    frame__.stack2_2__ = this__;
    stack2_0__ = Celeste_BlackholeBG_get_StreamCount(frame__.stack2_2__);
    stack3_0__ = 6;
    stack2_0__ = stack2_0__ * stack3_0__;
    frame__.stack3_3__ = *Celeste_GFX_FxTexture_REF__;
    stack4_1__ = NULL;
    Celeste_GFX_DrawVertices_VertexPositionColorTexture___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState(stack0_12__, frame__.stack1_8__, stack2_0__, frame__.stack3_3__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack4_1__);
IL_0245:
    frame__.stack0_5__ = Monocle_Draw_get_SpriteBatch();
    stack1_5__ = 0;
    stack2_1__ = NULL;
    stack3_1__ = NULL;
    stack4_1__ = NULL;
    stack5_1__ = NULL;
    stack6_1__ = NULL;
    stack7_0__ = &local2__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_5__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_5__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_1__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_1__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_1__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_1__, stack7_1__);
    frame__.stack0_0__ = this__;
    stack0_7__ = Celeste_BlackholeBG_get_ParticleCount(frame__.stack0_0__);
    particleCount = stack0_7__;
    stack0_7__ = 0;
    j = stack0_7__;
    goto IL_033e;
IL_026d:
    frame__.stack0_15__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack1_2__ = this__;
    frame__.stack1_11__ = frame__.stack1_2__->particles;
    stack2_0__ = j;
    stack1_12__ = il2c_array_itemptr(frame__.stack1_11__, Celeste_BlackholeBG_Particle, stack2_0__);
    stack1_7__ = stack1_12__->Percent;
    stack2_3__ = 0.0f;
    stack3_2__ = 1.0f;
    stack1_7__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_7__, stack2_3__, stack3_2__);
    stack0_11__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_15__, stack1_7__);
    num2 = stack0_11__;
    frame__.stack0_0__ = this__;
    stack0_16__ = frame__.stack0_0__->center;
    frame__.stack1_2__ = this__;
    frame__.stack1_11__ = frame__.stack1_2__->particles;
    stack2_0__ = j;
    stack1_12__ = il2c_array_itemptr(frame__.stack1_11__, Celeste_BlackholeBG_Particle, stack2_0__);
    stack1_10__ = stack1_12__->Normal;
    stack2_3__ = num2;
    stack3_2__ = 1.0f;
    stack4_2__ = 0.0f;
    stack5_2__ = 8.0f;
    stack6_2__ = 220.0f;
    stack2_3__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack2_3__, stack3_2__, stack4_2__, stack5_2__, stack6_2__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_3__);
    stack0_16__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_16__, stack1_10__);
    frame__.stack1_2__ = this__;
    frame__.stack1_13__ = frame__.stack1_2__->colorsLerpTransparent;
    frame__.stack2_2__ = this__;
    frame__.stack2_12__ = frame__.stack2_2__->particles;
    stack3_0__ = j;
    stack2_13__ = il2c_array_itemptr(frame__.stack2_12__, Celeste_BlackholeBG_Particle, stack3_0__);
    stack2_0__ = stack2_13__->Color;
    stack3_2__ = num2;
    stack4_2__ = 19.0f;
    stack3_2__ = stack3_2__ * stack4_2__;
    stack3_0__ = (int32_t)stack3_2__;
    stack1_4__ = System_Runtime_CompilerServices_MgrtArray2_Color__Get__System_Int32_System_Int32(frame__.stack1_13__, stack2_0__, stack3_0__);
    color2 = stack1_4__;
    stack1_7__ = 1.0f;
    stack2_3__ = 1.0f;
    stack3_2__ = num2;
    stack2_3__ = stack2_3__ - stack3_2__;
    stack3_2__ = 1.5f;
    stack2_3__ = stack2_3__ * stack3_2__;
    stack1_7__ = stack1_7__ + stack2_3__;
    num3 = stack1_7__;
    stack1_7__ = num3;
    stack2_3__ = num3;
    memset(&stack1_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_10__, stack1_7__, stack2_3__);
    stack2_3__ = 2.0f;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_3__);
    stack0_16__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_16__, stack1_10__);
    stack1_7__ = num3;
    stack2_3__ = num3;
    stack3_4__ = color2;
    Monocle_Draw_Rect__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_16__, stack1_7__, stack2_3__, stack3_4__);
    stack0_7__ = j;
    stack1_5__ = 1;
    stack0_7__ = stack0_7__ + stack1_5__;
    j = stack0_7__;
IL_033e:
    stack0_7__ = j;
    stack1_5__ = particleCount;
    if (stack0_7__ < stack1_5__) goto IL_026d;
    frame__.stack0_5__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BlackholeBG.Ended(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BlackholeBG_Ended__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BlackholeBG* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
} Celeste_BlackholeBG_Ended__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BlackholeBG_Ended__Monocle_Scene(Celeste_BlackholeBG* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BlackholeBG_Ended__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    if (frame__.stack0_1__ == NULL) goto IL_001a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->buffer = (Monocle_VirtualRenderTarget*)stack1_0__;
IL_001a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BlackholeBG.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BlackholeBG_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BlackholeBG* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_6__;
    Celeste_BlackholeBG* stack1_0__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_4__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_5__;
    Celeste_BlackholeBG* stack3_0__;
    Monocle_VirtualRenderTarget* stack3_1__;
    Celeste_BlackholeBG* stack5_0__;
    Celeste_BlackholeBG* stack7_0__;
} Celeste_BlackholeBG_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BlackholeBG_Render__Monocle_Scene(Celeste_BlackholeBG* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Rectangle stack3_2__;
    System_Nullable_Rectangle_ stack3_3__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_1__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;
    float stack7_1__;
    int32_t stack8_0__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BlackholeBG_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    if (frame__.stack0_1__ == NULL) goto IL_009b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    stack0_2__ = Monocle_VirtualRenderTarget_get_IsDisposed(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_009b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    stack0_3__ = frame__.stack0_1__->Width;
    stack0_4__ = (float)stack0_3__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->buffer;
    stack1_2__ = frame__.stack1_1__->Height;
    stack1_3__ = (float)stack1_2__;
    memset(&stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_5__, stack0_4__, stack1_3__);
    stack1_3__ = 2.0f;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_5__, stack1_3__);
    val = stack0_5__;
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->buffer;
    frame__.stack1_4__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_5__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_4__;
    stack2_0__ = val;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->buffer;
    stack3_2__ = Monocle_VirtualRenderTarget_get_Bounds(frame__.stack3_1__);
    memset(&stack3_3__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_3__, stack3_2__);
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->FadeAlphaMultiplier;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->Alpha;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    stack5_1__ = 0.0f;
    stack6_0__ = val;
    frame__.stack7_0__ = this__;
    stack7_1__ = frame__.stack7_0__->Scale;
    stack8_0__ = 0;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_6__, frame__.stack1_5__, stack2_0__, stack3_3__, stack4_0__, stack5_1__, stack6_0__, stack7_1__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_0__, stack9_0__);
IL_009b:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_BlackholeBG_VTABLE_DECL__ Celeste_BlackholeBG_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_BlackholeBG_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_BlackholeBG_Ended__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_BlackholeBG_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_BlackholeBG_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BlackholeBG, "Celeste.BlackholeBG", IL2C_TYPE_REFERENCE, sizeof(Celeste_BlackholeBG), Celeste_Backdrop, 21, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BlackholeBG, colorsMild)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BlackholeBG, colorsWild)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BlackholeBG, colorsLerp)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BlackholeBG, colorsLerpBlack)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BlackholeBG, colorsLerpTransparent)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BlackholeBG, Microsoft_Xna_Framework_Vector2, CenterOffset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BlackholeBG, Microsoft_Xna_Framework_Vector2, OffsetOffset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BlackholeBG, Celeste_BlackholeBG_Strengths, strength)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BlackholeBG, Microsoft_Xna_Framework_Color, bgColorInner)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BlackholeBG, Microsoft_Xna_Framework_Color, bgColorOuterMild)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BlackholeBG, Microsoft_Xna_Framework_Color, bgColorOuterWild)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BlackholeBG, bgTexture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BlackholeBG, streams)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BlackholeBG, streamVerts)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BlackholeBG, particles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BlackholeBG, spirals)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BlackholeBG, spiralVerts)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BlackholeBG, buffer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BlackholeBG, Microsoft_Xna_Framework_Vector2, center)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BlackholeBG, Microsoft_Xna_Framework_Vector2, offset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BlackholeBG, Microsoft_Xna_Framework_Vector2, shake)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BlackholeBG

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BlackholeBG.StreamParticle

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BlackholeBG_StreamParticle, "Celeste.BlackholeBG+StreamParticle", IL2C_TYPE_VALUE, sizeof(Celeste_BlackholeBG_StreamParticle), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BlackholeBG_StreamParticle, Texture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BlackholeBG_StreamParticle, Microsoft_Xna_Framework_Vector2, Normal)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BlackholeBG

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BlackholeBG.Particle

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BlackholeBG_Particle, "Celeste.BlackholeBG+Particle", IL2C_TYPE_VALUE, sizeof(Celeste_BlackholeBG_Particle), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BlackholeBG_Particle, Microsoft_Xna_Framework_Vector2, Normal)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BlackholeBG

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BlackholeBG.SpiralDebris

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BlackholeBG_SpiralDebris, "Celeste.BlackholeBG+SpiralDebris", IL2C_TYPE_VALUE, sizeof(Celeste_BlackholeBG_SpiralDebris), System_ValueType, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
