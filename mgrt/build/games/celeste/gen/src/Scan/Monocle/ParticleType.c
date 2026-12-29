// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.ParticleType

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.ParticleType.ColorModes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_ParticleType_ColorModes, "Monocle.ParticleType+ColorModes", IL2C_TYPE_INTEGER, sizeof(Monocle_ParticleType_ColorModes), System_Enum, 0, 0)
    (uintptr_t)4,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Static",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Choose",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Blink",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"Fade",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.ParticleType

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.ParticleType.FadeModes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_ParticleType_FadeModes, "Monocle.ParticleType+FadeModes", IL2C_TYPE_INTEGER, sizeof(Monocle_ParticleType_FadeModes), System_Enum, 0, 0)
    (uintptr_t)4,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"None",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Linear",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Late",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"InAndOut",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.ParticleType

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.ParticleType.RotationModes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_ParticleType_RotationModes, "Monocle.ParticleType+RotationModes", IL2C_TYPE_INTEGER, sizeof(Monocle_ParticleType_RotationModes), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"None",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Random",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"SameAsDirection",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.ParticleType

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.ParticleType

extern System_Collections_Generic_List_ParticleType_** Monocle_ParticleType_AllTypes_HANDLER__(void);
/* private static */ #define Monocle_ParticleType_AllTypes_REF__ (Monocle_ParticleType_AllTypes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.ParticleType

static void Monocle_ParticleType__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_ParticleType_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_ParticleType_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ParticleType_* AllTypes;
} Monocle_ParticleType_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_ParticleType__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_ParticleType_TYPE_INITIALIZER_INFORMATION__, &Monocle_ParticleType_STATIC_FIELDS__, Monocle_ParticleType__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_List_ParticleType_** Monocle_ParticleType_AllTypes_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_ParticleType_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_ParticleType__TryIntialize__();
    }
    return &Monocle_ParticleType_STATIC_FIELDS__.AllTypes;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.ParticleType

///////////////////////////////////////
// [3] Monocle.ParticleType..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleType__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* stack0_0__;
    System_Collections_Generic_List_ParticleType_* stack0_1__;
    Monocle_ParticleType* stack1_0__;
} Monocle_ParticleType__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleType__ctor(Monocle_ParticleType* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color local0__;
    memset(&local0__, 0x00, sizeof local0__);
    float local1__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Color stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Color stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleType__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = stack2_0__;
    local0__ = stack3_0__;
    frame__.stack1_0__->Color2 = stack2_0__;
    stack1_1__ = local0__;
    frame__.stack0_0__->Color = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->ColorMode = (Monocle_ParticleType_ColorModes)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->FadeMode = (Monocle_ParticleType_FadeModes)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_1__ = 0.0f;
    stack3_1__ = stack2_1__;
    local1__ = stack3_1__;
    frame__.stack1_0__->SpeedMax = stack2_1__;
    stack1_3__ = local1__;
    frame__.stack0_0__->SpeedMin = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1.0f;
    frame__.stack0_0__->SpeedMultiplier = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->Acceleration = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->Friction = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_1__ = 0.0f;
    stack3_1__ = stack2_1__;
    local1__ = stack3_1__;
    frame__.stack1_0__->DirectionRange = stack2_1__;
    stack1_3__ = local1__;
    frame__.stack0_0__->Direction = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_1__ = 0.0f;
    stack3_1__ = stack2_1__;
    local1__ = stack3_1__;
    frame__.stack1_0__->LifeMax = stack2_1__;
    stack1_3__ = local1__;
    frame__.stack0_0__->LifeMin = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 2.0f;
    frame__.stack0_0__->Size = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->SizeRange = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_1__ = 0.0f;
    stack3_1__ = stack2_1__;
    local1__ = stack3_1__;
    frame__.stack1_0__->SpinMax = stack2_1__;
    stack1_3__ = local1__;
    frame__.stack0_0__->SpinMin = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->SpinFlippedChance = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->RotationMode = (Monocle_ParticleType_RotationModes)stack1_2__;
    frame__.stack0_1__ = *Monocle_ParticleType_AllTypes_REF__;
    frame__.stack1_0__ = this__;
    System_Collections_Generic_List_ParticleType__Add__Monocle_ParticleType(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ParticleType..ctor(Monocle.ParticleType)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleType__ctor__Monocle_ParticleType_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* stack0_0__;
    System_Collections_Generic_List_ParticleType_* stack0_1__;
    Monocle_ParticleType* stack1_0__;
    Monocle_MTexture* stack1_1__;
    Monocle_Chooser_MTexture_* stack1_2__;
} Monocle_ParticleType__ctor__Monocle_ParticleType_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleType__ctor__Monocle_ParticleType(Monocle_ParticleType* this__, Monocle_ParticleType* copyFrom)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_3__;
    Monocle_ParticleType_ColorModes stack1_4__;
    Monocle_ParticleType_FadeModes stack1_5__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    Monocle_ParticleType_RotationModes stack1_8__;
    bool stack1_9__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleType__ctor__Monocle_ParticleType_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    frame__.stack1_1__ = frame__.stack1_0__->Source;
    frame__.stack0_0__->Source = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    frame__.stack1_2__ = frame__.stack1_0__->SourceChooser;
    frame__.stack0_0__->SourceChooser = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_3__ = frame__.stack1_0__->Color;
    frame__.stack0_0__->Color = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_3__ = frame__.stack1_0__->Color2;
    frame__.stack0_0__->Color2 = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_4__ = frame__.stack1_0__->ColorMode;
    frame__.stack0_0__->ColorMode = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_5__ = frame__.stack1_0__->FadeMode;
    frame__.stack0_0__->FadeMode = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_6__ = frame__.stack1_0__->SpeedMin;
    frame__.stack0_0__->SpeedMin = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_6__ = frame__.stack1_0__->SpeedMax;
    frame__.stack0_0__->SpeedMax = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_6__ = frame__.stack1_0__->SpeedMultiplier;
    frame__.stack0_0__->SpeedMultiplier = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_7__ = frame__.stack1_0__->Acceleration;
    frame__.stack0_0__->Acceleration = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_6__ = frame__.stack1_0__->Friction;
    frame__.stack0_0__->Friction = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_6__ = frame__.stack1_0__->Direction;
    frame__.stack0_0__->Direction = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_6__ = frame__.stack1_0__->DirectionRange;
    frame__.stack0_0__->DirectionRange = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_6__ = frame__.stack1_0__->LifeMin;
    frame__.stack0_0__->LifeMin = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_6__ = frame__.stack1_0__->LifeMax;
    frame__.stack0_0__->LifeMax = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_6__ = frame__.stack1_0__->Size;
    frame__.stack0_0__->Size = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_6__ = frame__.stack1_0__->SizeRange;
    frame__.stack0_0__->SizeRange = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_8__ = frame__.stack1_0__->RotationMode;
    frame__.stack0_0__->RotationMode = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_6__ = frame__.stack1_0__->SpinMin;
    frame__.stack0_0__->SpinMin = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_6__ = frame__.stack1_0__->SpinMax;
    frame__.stack0_0__->SpinMax = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_9__ = frame__.stack1_0__->SpinFlippedChance;
    frame__.stack0_0__->SpinFlippedChance = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_9__ = frame__.stack1_0__->ScaleOut;
    frame__.stack0_0__->ScaleOut = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = copyFrom;
    stack1_9__ = frame__.stack1_0__->UseActualDeltaTime;
    frame__.stack0_0__->UseActualDeltaTime = stack1_9__;
    frame__.stack0_1__ = *Monocle_ParticleType_AllTypes_REF__;
    frame__.stack1_0__ = this__;
    System_Collections_Generic_List_ParticleType__Add__Monocle_ParticleType(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ParticleType.Create(Monocle.Particle&,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* stack0_0__;
    Monocle_ParticleType* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const Monocle_Particle* stack0_1___value_ptr__;
} Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Particle Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2(Monocle_ParticleType* this__, Monocle_Particle* particle, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Particle stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);
    Monocle_Particle* stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Monocle_Particle), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = particle;
    stack2_0__ = position;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Direction;
    stack0_1__ = Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ParticleType.Create(Monocle.Particle&,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* stack0_0__;
    Monocle_ParticleType* stack4_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const Monocle_Particle* stack0_1___value_ptr__;
} Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Particle Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_ParticleType* this__, Monocle_Particle* particle, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Particle stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);
    Monocle_Particle* stack1_0__;
    untyped_ptr stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Color stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Monocle_Particle), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = particle;
    stack2_0__ = NULL;
    stack3_0__ = position;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Direction;
    stack5_0__ = color;
    stack0_1__ = Monocle_ParticleType_Create__Monocle_Particle_REF_Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_0__, (Monocle_Entity*)stack2_0__, stack3_0__, stack4_1__, stack5_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ParticleType.Create(Monocle.Particle&,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* stack0_0__;
    Monocle_ParticleType* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const Monocle_Particle* stack0_1___value_ptr__;
} Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Particle Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_System_Single(Monocle_ParticleType* this__, Monocle_Particle* particle, Microsoft_Xna_Framework_Vector2 position, float direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Particle stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);
    Monocle_Particle* stack1_0__;
    untyped_ptr stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Monocle_Particle), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = particle;
    stack2_0__ = NULL;
    stack3_0__ = position;
    stack4_0__ = direction;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->Color;
    stack0_1__ = Monocle_ParticleType_Create__Monocle_Particle_REF_Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_0__, (Monocle_Entity*)stack2_0__, stack3_0__, stack4_0__, stack5_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ParticleType.Create(Monocle.Particle&,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* stack0_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const Monocle_Particle* stack0_1___value_ptr__;
} Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Particle Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Monocle_ParticleType* this__, Monocle_Particle* particle, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Particle stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);
    Monocle_Particle* stack1_0__;
    untyped_ptr stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(Monocle_Particle), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = particle;
    stack2_0__ = NULL;
    stack3_0__ = position;
    stack4_0__ = direction;
    stack5_0__ = color;
    stack0_1__ = Monocle_ParticleType_Create__Monocle_Particle_REF_Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_0__, (Monocle_Entity*)stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ParticleType.Create(Monocle.Particle&,Monocle.Entity,Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleType_Create__Monocle_Particle_REF_Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* stack0_1__;
    Monocle_Chooser_MTexture_* stack0_2__;
    Monocle_MTexture* stack0_3__;
    Monocle_Entity* stack1_0__;
    Monocle_ParticleType* stack1_1__;
    Monocle_Chooser_MTexture_* stack1_4__;
    Monocle_MTexture* stack1_5__;
    System_Random* stack1_9__;
    Monocle_ParticleType* stack2_0__;
    System_Random* stack2_2__;
    Monocle_ParticleType* stack3_0__;
    System_Random* stack3_2__;
    Monocle_ParticleType* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const Monocle_Particle* stack0_9___value_ptr__;
} Monocle_ParticleType_Create__Monocle_Particle_REF_Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Particle Monocle_ParticleType_Create__Monocle_Particle_REF_Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color(Monocle_ParticleType* this__, Monocle_Particle* particle, Monocle_Entity* entity, Microsoft_Xna_Framework_Vector2 position, float direction, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float local1__ = 0.0f;
    Microsoft_Xna_Framework_Color local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_Particle* stack0_0__;
    float stack0_4__;
    Monocle_ParticleType_ColorModes stack0_5__;
    Monocle_ParticleType_RotationModes stack0_6__;
    bool stack0_7__;
    float* stack0_8__;
    Monocle_Particle stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_6__;
    Monocle_Particle* stack1_7__;
    Microsoft_Xna_Framework_Color stack1_8__;
    float* stack1_10__;
    float stack2_1__;
    Microsoft_Xna_Framework_Color stack2_3__;
    int32_t stack2_4__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack3_3__;
    int32_t stack3_4__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_2__;
    int32_t stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleType_Create__Monocle_Particle_REF_Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 13, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Monocle_Particle), NULL };
    frame__.stack0_9___value_ptr__ = &stack0_9__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = particle;
    frame__.stack1_0__ = entity;
    stack0_0__->Track = frame__.stack1_0__;
    stack0_0__ = particle;
    frame__.stack1_1__ = this__;
    stack0_0__->Type = frame__.stack1_1__;
    stack0_0__ = particle;
    stack1_2__ = 1;
    stack0_0__->Active = (bool)stack1_2__;
    stack0_0__ = particle;
    stack1_3__ = position;
    stack0_0__->Position = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->SourceChooser;
    if (frame__.stack0_2__ == NULL) goto IL_0037;
    stack0_0__ = particle;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->SourceChooser;
    frame__.stack1_5__ = Monocle_Chooser_MTexture__Choose(frame__.stack1_4__);
    stack0_0__->Source = frame__.stack1_5__;
    goto IL_0058;
IL_0037:
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->Source;
    if (frame__.stack0_3__ == NULL) goto IL_004d;
    stack0_0__ = particle;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->Source;
    stack0_0__->Source = frame__.stack1_5__;
    goto IL_0058;
IL_004d:
    stack0_0__ = particle;
    frame__.stack1_5__ = *Monocle_Draw_Particle_REF__;
    stack0_0__->Source = frame__.stack1_5__;
IL_0058:
    frame__.stack0_1__ = this__;
    stack0_4__ = frame__.stack0_1__->SizeRange;
    stack1_6__ = 0.0f;
    if (stack0_4__ == stack1_6__) goto IL_009a;
    stack0_0__ = particle;
    stack1_7__ = particle;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Size;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->SizeRange;
    stack4_0__ = 0.5f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack2_1__ = stack2_1__ - stack3_1__;
    frame__.stack3_2__ = *Monocle_Calc_Random_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->SizeRange;
    stack3_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack3_2__, stack4_0__);
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_1__ = stack2_1__;
    local1__ = stack3_1__;
    stack1_7__->Size = stack2_1__;
    stack1_6__ = local1__;
    stack0_0__->StartSize = stack1_6__;
    goto IL_00af;
IL_009a:
    stack0_0__ = particle;
    stack1_7__ = particle;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Size;
    stack3_1__ = stack2_1__;
    local1__ = stack3_1__;
    stack1_7__->Size = stack2_1__;
    stack1_6__ = local1__;
    stack0_0__->StartSize = stack1_6__;
IL_00af:
    frame__.stack0_1__ = this__;
    stack0_5__ = frame__.stack0_1__->ColorMode;
    stack1_2__ = 1;
    if (stack0_5__ != stack1_2__) goto IL_00db;
    stack0_0__ = particle;
    stack1_7__ = particle;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    stack3_3__ = color;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->Color2;
    stack2_3__ = Monocle_Calc_Choose_Color___System_Random_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(frame__.stack2_2__, stack3_3__, stack4_2__);
    stack3_3__ = stack2_3__;
    local2__ = stack3_3__;
    stack1_7__->Color = stack2_3__;
    stack1_8__ = local2__;
    stack0_0__->StartColor = stack1_8__;
    goto IL_00ec;
IL_00db:
    stack0_0__ = particle;
    stack1_7__ = particle;
    stack2_3__ = color;
    stack3_3__ = stack2_3__;
    local2__ = stack3_3__;
    stack1_7__->Color = stack2_3__;
    stack1_8__ = local2__;
    stack0_0__->StartColor = stack1_8__;
IL_00ec:
    stack0_4__ = direction;
    frame__.stack1_1__ = this__;
    stack1_6__ = frame__.stack1_1__->DirectionRange;
    stack2_1__ = 2.0f;
    stack1_6__ = stack1_6__ / stack2_1__;
    stack0_4__ = stack0_4__ - stack1_6__;
    frame__.stack1_9__ = *Monocle_Calc_Random_REF__;
    stack1_6__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_9__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->DirectionRange;
    stack1_6__ = stack1_6__ * stack2_1__;
    stack0_4__ = stack0_4__ + stack1_6__;
    num = stack0_4__;
    stack0_0__ = particle;
    stack1_6__ = num;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->SpeedMin;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->SpeedMax;
    stack2_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_2__, stack3_1__, stack4_0__);
    stack1_3__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_6__, stack2_1__);
    stack0_0__->Speed = stack1_3__;
    stack0_0__ = particle;
    stack1_7__ = particle;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->LifeMin;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->LifeMax;
    stack2_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_2__, stack3_1__, stack4_0__);
    stack3_1__ = stack2_1__;
    local1__ = stack3_1__;
    stack1_7__->Life = stack2_1__;
    stack1_6__ = local1__;
    stack0_0__->StartLife = stack1_6__;
    frame__.stack0_1__ = this__;
    stack0_6__ = frame__.stack0_1__->RotationMode;
    stack1_2__ = 1;
    if (stack0_6__ != stack1_2__) goto IL_0170;
    stack0_0__ = particle;
    frame__.stack1_9__ = *Monocle_Calc_Random_REF__;
    stack1_6__ = Monocle_Calc_NextAngle__System_Random(frame__.stack1_9__);
    stack0_0__->Rotation = stack1_6__;
    goto IL_018d;
IL_0170:
    frame__.stack0_1__ = this__;
    stack0_6__ = frame__.stack0_1__->RotationMode;
    stack1_2__ = 2;
    if (stack0_6__ != stack1_2__) goto IL_0182;
    stack0_0__ = particle;
    stack1_6__ = num;
    stack0_0__->Rotation = stack1_6__;
    goto IL_018d;
IL_0182:
    stack0_0__ = particle;
    stack1_6__ = 0.0f;
    stack0_0__->Rotation = stack1_6__;
IL_018d:
    stack0_0__ = particle;
    frame__.stack1_9__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->SpinMin;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->SpinMax;
    stack1_6__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_9__, stack2_1__, stack3_1__);
    stack0_0__->Spin = stack1_6__;
    frame__.stack0_1__ = this__;
    stack0_7__ = frame__.stack0_1__->SpinFlippedChance;
    if (stack0_7__ == false) goto IL_01c8;
    stack0_0__ = particle;
    stack0_8__ = &stack0_0__->Spin;
    stack1_10__ = stack0_8__;
    stack1_6__ = *stack1_10__;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    stack3_4__ = 1;
    stack4_3__ = -1;
    stack2_4__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack2_2__, stack3_4__, stack4_3__);
    stack2_1__ = (float)stack2_4__;
    stack1_6__ = stack1_6__ * stack2_1__;
    *stack0_8__ = stack1_6__;
IL_01c8:
    stack0_0__ = particle;
    stack0_9__ = *stack0_0__;
    il2c_return_unlink_with_value(&frame__, stack0_9__);
}

///////////////////////////////////////
// [3] Monocle.ParticleType..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleType__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ParticleType_* stack0_0__;
} Monocle_ParticleType__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleType__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleType__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_ParticleType_);
    System_Collections_Generic_List_ParticleType___ctor(frame__.stack0_0__);
    Monocle_ParticleType_STATIC_FIELDS__.AllTypes = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_ParticleType, "Monocle.ParticleType", IL2C_TYPE_REFERENCE, sizeof(Monocle_ParticleType), System_Object, 8, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_ParticleType, Source)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_ParticleType, SourceChooser)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_ParticleType, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_ParticleType, Microsoft_Xna_Framework_Color, Color2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_ParticleType, Monocle_ParticleType_ColorModes, ColorMode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_ParticleType, Monocle_ParticleType_FadeModes, FadeMode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_ParticleType, Microsoft_Xna_Framework_Vector2, Acceleration)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_ParticleType, Monocle_ParticleType_RotationModes, RotationMode)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
