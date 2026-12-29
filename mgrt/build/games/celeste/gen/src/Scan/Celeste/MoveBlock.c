// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MoveBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MoveBlock.Directions

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MoveBlock_Directions, "Celeste.MoveBlock+Directions", IL2C_TYPE_INTEGER, sizeof(Celeste_MoveBlock_Directions), System_Enum, 0, 0)
    (uintptr_t)4,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Left",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Right",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Up",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"Down",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MoveBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MoveBlock.MovementState

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MoveBlock_MovementState, "Celeste.MoveBlock+MovementState", IL2C_TYPE_INTEGER, sizeof(Celeste_MoveBlock_MovementState), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Idling",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Moving",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Breaking",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MoveBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.MoveBlock

extern float* Celeste_MoveBlock_Accel_HANDLER__(void);
/* private const */ #define Celeste_MoveBlock_Accel_REF__ (Celeste_MoveBlock_Accel_HANDLER__())

extern float* Celeste_MoveBlock_MoveSpeed_HANDLER__(void);
/* private const */ #define Celeste_MoveBlock_MoveSpeed_REF__ (Celeste_MoveBlock_MoveSpeed_HANDLER__())

extern float* Celeste_MoveBlock_FastMoveSpeed_HANDLER__(void);
/* private const */ #define Celeste_MoveBlock_FastMoveSpeed_REF__ (Celeste_MoveBlock_FastMoveSpeed_HANDLER__())

extern float* Celeste_MoveBlock_SteerSpeed_HANDLER__(void);
/* private const */ #define Celeste_MoveBlock_SteerSpeed_REF__ (Celeste_MoveBlock_SteerSpeed_HANDLER__())

extern float* Celeste_MoveBlock_MaxAngle_HANDLER__(void);
/* private const */ #define Celeste_MoveBlock_MaxAngle_REF__ (Celeste_MoveBlock_MaxAngle_HANDLER__())

extern float* Celeste_MoveBlock_NoSteerTime_HANDLER__(void);
/* private const */ #define Celeste_MoveBlock_NoSteerTime_REF__ (Celeste_MoveBlock_NoSteerTime_HANDLER__())

extern float* Celeste_MoveBlock_CrashTime_HANDLER__(void);
/* private const */ #define Celeste_MoveBlock_CrashTime_REF__ (Celeste_MoveBlock_CrashTime_HANDLER__())

extern float* Celeste_MoveBlock_CrashResetTime_HANDLER__(void);
/* private const */ #define Celeste_MoveBlock_CrashResetTime_REF__ (Celeste_MoveBlock_CrashResetTime_HANDLER__())

extern float* Celeste_MoveBlock_RegenTime_HANDLER__(void);
/* private const */ #define Celeste_MoveBlock_RegenTime_REF__ (Celeste_MoveBlock_RegenTime_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_MoveBlock_idleBgFill_HANDLER__(void);
/* private static readonly */ #define Celeste_MoveBlock_idleBgFill_REF__ (Celeste_MoveBlock_idleBgFill_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_MoveBlock_pressedBgFill_HANDLER__(void);
/* private static readonly */ #define Celeste_MoveBlock_pressedBgFill_REF__ (Celeste_MoveBlock_pressedBgFill_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_MoveBlock_breakingBgFill_HANDLER__(void);
/* private static readonly */ #define Celeste_MoveBlock_breakingBgFill_REF__ (Celeste_MoveBlock_breakingBgFill_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MoveBlock

extern /* private */ System_Collections_IEnumerator* Celeste_MoveBlock_Controller(Celeste_MoveBlock* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_MoveBlock_SoundFollowsDebrisCenter__FMOD_Studio_EventInstance_System_Collections_Generic_List_MoveBlock_Debris_(Celeste_MoveBlock* this__, FMOD_Studio_EventInstance* instance, System_Collections_Generic_List_MoveBlock_Debris_* debris);
extern /* private */ bool Celeste_MoveBlock_MoveCheck__Microsoft_Xna_Framework_Vector2(Celeste_MoveBlock* this__, Microsoft_Xna_Framework_Vector2 speed);
extern /* private */ void Celeste_MoveBlock_UpdateColors(Celeste_MoveBlock* this__);
extern /* private */ void Celeste_MoveBlock_AddImage__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Image_(Celeste_MoveBlock* this__, Monocle_MTexture* tex, Microsoft_Xna_Framework_Vector2 position, float rotation, Microsoft_Xna_Framework_Vector2 scale, System_Collections_Generic_List_Image_* addTo);
extern /* private */ void Celeste_MoveBlock_SetVisible__System_Collections_Generic_List_Image__System_Boolean(Celeste_MoveBlock* this__, System_Collections_Generic_List_Image_* images, bool visible);
extern /* private */ void Celeste_MoveBlock_ActivateParticles(Celeste_MoveBlock* this__);
extern /* private */ void Celeste_MoveBlock_BreakParticles(Celeste_MoveBlock* this__);
extern /* private */ void Celeste_MoveBlock_MoveParticles(Celeste_MoveBlock* this__);
extern /* private */ void Celeste_MoveBlock_ScrapeParticles__Microsoft_Xna_Framework_Vector2(Celeste_MoveBlock* this__, Microsoft_Xna_Framework_Vector2 dir);
static void Celeste_MoveBlock__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_MoveBlock_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_MoveBlock_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Activate;
    Monocle_ParticleType* P_Break;
    Monocle_ParticleType* P_Move;
} Celeste_MoveBlock_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_MoveBlock_Accel = 0.0f;
static float Celeste_MoveBlock_MoveSpeed = 0.0f;
static float Celeste_MoveBlock_FastMoveSpeed = 0.0f;
static float Celeste_MoveBlock_SteerSpeed = 0.0f;
static float Celeste_MoveBlock_MaxAngle = 0.0f;
static float Celeste_MoveBlock_NoSteerTime = 0.0f;
static float Celeste_MoveBlock_CrashTime = 0.0f;
static float Celeste_MoveBlock_CrashResetTime = 0.0f;
static float Celeste_MoveBlock_RegenTime = 0.0f;
static Microsoft_Xna_Framework_Color Celeste_MoveBlock_idleBgFill = { };
static Microsoft_Xna_Framework_Color Celeste_MoveBlock_pressedBgFill = { };
static Microsoft_Xna_Framework_Color Celeste_MoveBlock_breakingBgFill = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_MoveBlock__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_MoveBlock_TYPE_INITIALIZER_INFORMATION__, &Celeste_MoveBlock_STATIC_FIELDS__, Celeste_MoveBlock__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_MoveBlock_P_Activate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MoveBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MoveBlock__TryIntialize__();
    }
    return &Celeste_MoveBlock_STATIC_FIELDS__.P_Activate;
}

Monocle_ParticleType** Celeste_MoveBlock_P_Break_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MoveBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MoveBlock__TryIntialize__();
    }
    return &Celeste_MoveBlock_STATIC_FIELDS__.P_Break;
}

Monocle_ParticleType** Celeste_MoveBlock_P_Move_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MoveBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MoveBlock__TryIntialize__();
    }
    return &Celeste_MoveBlock_STATIC_FIELDS__.P_Move;
}

float* Celeste_MoveBlock_Accel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MoveBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MoveBlock__TryIntialize__();
    }
    return &Celeste_MoveBlock_Accel;
}

float* Celeste_MoveBlock_MoveSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MoveBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MoveBlock__TryIntialize__();
    }
    return &Celeste_MoveBlock_MoveSpeed;
}

float* Celeste_MoveBlock_FastMoveSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MoveBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MoveBlock__TryIntialize__();
    }
    return &Celeste_MoveBlock_FastMoveSpeed;
}

float* Celeste_MoveBlock_SteerSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MoveBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MoveBlock__TryIntialize__();
    }
    return &Celeste_MoveBlock_SteerSpeed;
}

float* Celeste_MoveBlock_MaxAngle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MoveBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MoveBlock__TryIntialize__();
    }
    return &Celeste_MoveBlock_MaxAngle;
}

float* Celeste_MoveBlock_NoSteerTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MoveBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MoveBlock__TryIntialize__();
    }
    return &Celeste_MoveBlock_NoSteerTime;
}

float* Celeste_MoveBlock_CrashTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MoveBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MoveBlock__TryIntialize__();
    }
    return &Celeste_MoveBlock_CrashTime;
}

float* Celeste_MoveBlock_CrashResetTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MoveBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MoveBlock__TryIntialize__();
    }
    return &Celeste_MoveBlock_CrashResetTime;
}

float* Celeste_MoveBlock_RegenTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MoveBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MoveBlock__TryIntialize__();
    }
    return &Celeste_MoveBlock_RegenTime;
}

Microsoft_Xna_Framework_Color* Celeste_MoveBlock_idleBgFill_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MoveBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MoveBlock__TryIntialize__();
    }
    return &Celeste_MoveBlock_idleBgFill;
}

Microsoft_Xna_Framework_Color* Celeste_MoveBlock_pressedBgFill_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MoveBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MoveBlock__TryIntialize__();
    }
    return &Celeste_MoveBlock_pressedBgFill;
}

Microsoft_Xna_Framework_Color* Celeste_MoveBlock_breakingBgFill_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MoveBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MoveBlock__TryIntialize__();
    }
    return &Celeste_MoveBlock_breakingBgFill;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MoveBlock

///////////////////////////////////////
// [3] Celeste.MoveBlock..ctor(Microsoft.Xna.Framework.Vector2,System.Int32,System.Int32,Celeste.MoveBlock.Directions,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_Celeste_MoveBlock_Directions_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Monocle_MTexture* mTexture2;
    Celeste_SoundSource* local13__;
    Celeste_MoveBlock* stack0_0__;
    Monocle_Atlas* stack0_3__;
    Monocle_MTexture* stack0_4__;
    System_Collections_Generic_List_Image_* stack1_0__;
    System_Collections_Generic_List_MTexture_* stack1_1__;
    Celeste_MoveBlock* stack1_7__;
    System_String* stack1_9__;
    Monocle_Atlas* stack1_10__;
    Celeste_SoundSource* stack1_11__;
    System_Collections_IEnumerator* stack1_12__;
    Monocle_Coroutine* stack1_13__;
    Celeste_LightOcclude* stack1_14__;
    Monocle_MTexture* stack1_15__;
    Celeste_MoveBlock* stack2_2__;
    System_String* stack2_3__;
    Celeste_SoundSource* stack2_4__;
    Celeste_SoundSource* stack3_2__;
    Celeste_MoveBlock* stack5_2__;
    System_Collections_Generic_List_Image_* stack5_3__;
} Celeste_MoveBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_Celeste_MoveBlock_Directions_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_Celeste_MoveBlock_Directions_System_Boolean_System_Boolean(Celeste_MoveBlock* this__, Microsoft_Xna_Framework_Vector2 position, int32_t width, int32_t height, Celeste_MoveBlock_Directions direction, bool canSteer, bool fast)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    float local4__ = 0.0f;
    int32_t i = 0;
    int32_t num3 = 0;
    int32_t j = 0;
    int32_t num4 = 0;
    int32_t k = 0;
    int32_t l = 0;
    int32_t num5 = 0;
    int32_t num6 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_MoveBlock_Directions stack0_1__;
    int32_t stack0_2__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Color stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_4__;
    bool stack1_5__;
    Celeste_MoveBlock_Directions stack1_6__;
    float stack1_8__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    int32_t stack5_0__;
    float stack5_1__;
    untyped_ptr stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_Celeste_MoveBlock_Directions_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Image_);
    System_Collections_Generic_List_Image___ctor(frame__.stack1_0__);
    frame__.stack0_0__->body = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Image_);
    System_Collections_Generic_List_Image___ctor(frame__.stack1_0__);
    frame__.stack0_0__->topButton = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Image_);
    System_Collections_Generic_List_Image___ctor(frame__.stack1_0__);
    frame__.stack0_0__->leftButton = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Image_);
    System_Collections_Generic_List_Image___ctor(frame__.stack1_0__);
    frame__.stack0_0__->rightButton = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_MTexture_);
    System_Collections_Generic_List_MTexture___ctor(frame__.stack1_1__);
    frame__.stack0_0__->arrows = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = *Celeste_MoveBlock_idleBgFill_REF__;
    frame__.stack0_0__->fillColor = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = position;
    stack2_0__ = width;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = height;
    stack3_1__ = (float)stack3_0__;
    stack4_0__ = 0;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_3__, stack2_1__, stack3_1__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = -1;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_3__ = position;
    frame__.stack0_0__->startPosition = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_5__ = canSteer;
    frame__.stack0_0__->canSteer = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_6__ = direction;
    frame__.stack0_0__->direction = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_5__ = fast;
    frame__.stack0_0__->fast = stack1_5__;
    stack0_1__ = direction;
    if ((uint32_t)stack0_1__ == 0u) goto IL_00b8;
    if ((uint32_t)stack0_1__ == 1u) goto IL_008b;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00e2;
    if ((uint32_t)stack0_1__ == 3u) goto IL_010c;
IL_008b:
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack2_2__ = this__;
    stack3_1__ = 0.0f;
    stack4_1__ = stack3_1__;
    local4__ = stack4_1__;
    frame__.stack2_2__->angle = stack3_1__;
    stack2_1__ = local4__;
    stack3_1__ = stack2_1__;
    local4__ = stack3_1__;
    frame__.stack1_7__->targetAngle = stack2_1__;
    stack1_8__ = local4__;
    frame__.stack0_0__->homeAngle = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->angleSteerSign = stack1_4__;
    goto IL_0134;
IL_00b8:
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack2_2__ = this__;
    stack3_1__ = 3.1415927f;
    stack4_1__ = stack3_1__;
    local4__ = stack4_1__;
    frame__.stack2_2__->angle = stack3_1__;
    stack2_1__ = local4__;
    stack3_1__ = stack2_1__;
    local4__ = stack3_1__;
    frame__.stack1_7__->targetAngle = stack2_1__;
    stack1_8__ = local4__;
    frame__.stack0_0__->homeAngle = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_4__ = -1;
    frame__.stack0_0__->angleSteerSign = stack1_4__;
    goto IL_0134;
IL_00e2:
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack2_2__ = this__;
    stack3_1__ = -1.5707964f;
    stack4_1__ = stack3_1__;
    local4__ = stack4_1__;
    frame__.stack2_2__->angle = stack3_1__;
    stack2_1__ = local4__;
    stack3_1__ = stack2_1__;
    local4__ = stack3_1__;
    frame__.stack1_7__->targetAngle = stack2_1__;
    stack1_8__ = local4__;
    frame__.stack0_0__->homeAngle = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->angleSteerSign = stack1_4__;
    goto IL_0134;
IL_010c:
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack2_2__ = this__;
    stack3_1__ = 1.5707964f;
    stack4_1__ = stack3_1__;
    local4__ = stack4_1__;
    frame__.stack2_2__->angle = stack3_1__;
    stack2_1__ = local4__;
    stack3_1__ = stack2_1__;
    local4__ = stack3_1__;
    frame__.stack1_7__->targetAngle = stack2_1__;
    stack1_8__ = local4__;
    frame__.stack0_0__->homeAngle = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_4__ = -1;
    frame__.stack0_0__->angleSteerSign = stack1_4__;
IL_0134:
    stack0_2__ = width;
    stack1_4__ = 8;
    stack0_2__ = stack0_2__ / stack1_4__;
    num = stack0_2__;
    stack0_2__ = height;
    stack1_4__ = 8;
    stack0_2__ = stack0_2__ / stack1_4__;
    num2 = stack0_2__;
    frame__.stack0_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_9__ = Scan_string3625__;
    frame__.stack0_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_9__);
    frame__.mTexture = frame__.stack0_4__;
    frame__.stack0_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_9__ = Scan_string3626__;
    frame__.stack0_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_9__);
    frame__.mTexture2 = frame__.stack0_4__;
    stack0_5__ = canSteer;
    if (stack0_5__ == false) goto IL_01e5;
    stack0_1__ = direction;
    if (stack0_1__ == 0) goto IL_016f;
    stack0_1__ = direction;
    stack1_4__ = 1;
    if (stack0_1__ != stack1_4__) goto IL_01e5;
IL_016f:
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_01cb;
IL_0174:
    stack0_2__ = i;
    if (stack0_2__ != 0) goto IL_017b;
    stack0_2__ = 0;
    goto IL_0186;
IL_017b:
    stack0_2__ = i;
    stack1_4__ = num;
    stack2_0__ = 1;
    stack1_4__ = stack1_4__ - stack2_0__;
    if (stack0_2__ < stack1_4__) goto IL_0185;
    stack0_2__ = 2;
    goto IL_0186;
IL_0185:
    stack0_2__ = 1;
IL_0186:
    num3 = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_15__ = frame__.mTexture2;
    stack2_0__ = num3;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 8;
    stack5_0__ = 8;
    stack6_0__ = NULL;
    frame__.stack1_15__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_15__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_MTexture*)stack6_0__);
    stack2_0__ = i;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack3_1__ = -4.0f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_1__, stack3_1__);
    stack3_1__ = 0.0f;
    stack4_1__ = 1.0f;
    stack5_1__ = 1.0f;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_1__, stack5_1__);
    frame__.stack5_2__ = this__;
    frame__.stack5_3__ = frame__.stack5_2__->topButton;
    Celeste_MoveBlock_AddImage__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Image_(frame__.stack0_0__, frame__.stack1_15__, stack2_5__, stack3_1__, stack4_2__, frame__.stack5_3__);
    stack0_2__ = i;
    stack1_4__ = 1;
    stack0_2__ = stack0_2__ + stack1_4__;
    i = stack0_2__;
IL_01cb:
    stack0_2__ = i;
    stack1_4__ = num;
    if (stack0_2__ < stack1_4__) goto IL_0174;
    frame__.stack0_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_9__ = Scan_string3627__;
    frame__.stack0_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_9__);
    frame__.mTexture = frame__.stack0_4__;
    goto IL_02b0;
IL_01e5:
    stack0_5__ = canSteer;
    if (stack0_5__ == false) goto IL_02b0;
    stack0_1__ = direction;
    stack1_4__ = 2;
    if (stack0_1__ == stack1_4__) goto IL_01f9;
    stack0_1__ = direction;
    stack1_4__ = 3;
    if (stack0_1__ != stack1_4__) goto IL_02b0;
IL_01f9:
    stack0_2__ = 0;
    j = stack0_2__;
    goto IL_0298;
IL_0201:
    stack0_2__ = j;
    if (stack0_2__ != 0) goto IL_0208;
    stack0_2__ = 0;
    goto IL_0213;
IL_0208:
    stack0_2__ = j;
    stack1_4__ = num2;
    stack2_0__ = 1;
    stack1_4__ = stack1_4__ - stack2_0__;
    if (stack0_2__ < stack1_4__) goto IL_0212;
    stack0_2__ = 2;
    goto IL_0213;
IL_0212:
    stack0_2__ = 1;
IL_0213:
    num4 = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_15__ = frame__.mTexture2;
    stack2_0__ = num4;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 8;
    stack5_0__ = 8;
    stack6_0__ = NULL;
    frame__.stack1_15__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_15__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_MTexture*)stack6_0__);
    stack2_1__ = -4.0f;
    stack3_0__ = j;
    stack4_0__ = 8;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack3_1__ = (float)stack3_0__;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_1__, stack3_1__);
    stack3_1__ = 1.5707964f;
    stack4_1__ = 1.0f;
    stack5_1__ = -1.0f;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_1__, stack5_1__);
    frame__.stack5_2__ = this__;
    frame__.stack5_3__ = frame__.stack5_2__->leftButton;
    Celeste_MoveBlock_AddImage__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Image_(frame__.stack0_0__, frame__.stack1_15__, stack2_5__, stack3_1__, stack4_2__, frame__.stack5_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_15__ = frame__.mTexture2;
    stack2_0__ = num4;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 8;
    stack5_0__ = 8;
    stack6_0__ = NULL;
    frame__.stack1_15__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_15__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_MTexture*)stack6_0__);
    stack2_0__ = num;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 4;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = j;
    stack4_0__ = 8;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack3_1__ = (float)stack3_0__;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_1__, stack3_1__);
    stack3_1__ = 1.5707964f;
    stack4_1__ = 1.0f;
    stack5_1__ = 1.0f;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_1__, stack5_1__);
    frame__.stack5_2__ = this__;
    frame__.stack5_3__ = frame__.stack5_2__->rightButton;
    Celeste_MoveBlock_AddImage__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Image_(frame__.stack0_0__, frame__.stack1_15__, stack2_5__, stack3_1__, stack4_2__, frame__.stack5_3__);
    stack0_2__ = j;
    stack1_4__ = 1;
    stack0_2__ = stack0_2__ + stack1_4__;
    j = stack0_2__;
IL_0298:
    stack0_2__ = j;
    stack1_4__ = num2;
    if (stack0_2__ < stack1_4__) goto IL_0201;
    frame__.stack0_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_9__ = Scan_string3628__;
    frame__.stack0_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_9__);
    frame__.mTexture = frame__.stack0_4__;
IL_02b0:
    stack0_2__ = 0;
    k = stack0_2__;
    goto IL_033f;
IL_02b8:
    stack0_2__ = 0;
    l = stack0_2__;
    goto IL_0334;
IL_02c0:
    stack0_2__ = k;
    if (stack0_2__ != 0) goto IL_02c7;
    stack0_2__ = 0;
    goto IL_02d2;
IL_02c7:
    stack0_2__ = k;
    stack1_4__ = num;
    stack2_0__ = 1;
    stack1_4__ = stack1_4__ - stack2_0__;
    if (stack0_2__ < stack1_4__) goto IL_02d1;
    stack0_2__ = 2;
    goto IL_02d2;
IL_02d1:
    stack0_2__ = 1;
IL_02d2:
    num5 = stack0_2__;
    stack0_2__ = l;
    if (stack0_2__ != 0) goto IL_02db;
    stack0_2__ = 0;
    goto IL_02e6;
IL_02db:
    stack0_2__ = l;
    stack1_4__ = num2;
    stack2_0__ = 1;
    stack1_4__ = stack1_4__ - stack2_0__;
    if (stack0_2__ < stack1_4__) goto IL_02e5;
    stack0_2__ = 2;
    goto IL_02e6;
IL_02e5:
    stack0_2__ = 1;
IL_02e6:
    num6 = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_15__ = frame__.mTexture;
    stack2_0__ = num5;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = num6;
    stack4_0__ = 8;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack4_0__ = 8;
    stack5_0__ = 8;
    stack6_0__ = NULL;
    frame__.stack1_15__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_15__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_MTexture*)stack6_0__);
    stack2_0__ = k;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = l;
    stack3_1__ = (float)stack3_0__;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_1__, stack3_1__);
    stack3_1__ = 8.0f;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_5__, stack3_1__);
    stack3_1__ = 0.0f;
    stack4_1__ = 1.0f;
    stack5_1__ = 1.0f;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_1__, stack5_1__);
    frame__.stack5_2__ = this__;
    frame__.stack5_3__ = frame__.stack5_2__->body;
    Celeste_MoveBlock_AddImage__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Image_(frame__.stack0_0__, frame__.stack1_15__, stack2_5__, stack3_1__, stack4_2__, frame__.stack5_3__);
    stack0_2__ = l;
    stack1_4__ = 1;
    stack0_2__ = stack0_2__ + stack1_4__;
    l = stack0_2__;
IL_0334:
    stack0_2__ = l;
    stack1_4__ = num2;
    if (stack0_2__ < stack1_4__) goto IL_02c0;
    stack0_2__ = k;
    stack1_4__ = 1;
    stack0_2__ = stack0_2__ + stack1_4__;
    k = stack0_2__;
IL_033f:
    stack0_2__ = k;
    stack1_4__ = num;
    if (stack0_2__ < stack1_4__) goto IL_02b8;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_3__ = Scan_string3629__;
    frame__.stack1_1__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_10__, frame__.stack2_3__);
    frame__.stack0_0__->arrows = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_4__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local13__ = frame__.stack3_2__;
    frame__.stack1_7__->moveSfx = frame__.stack2_4__;
    frame__.stack1_11__ = frame__.local13__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack1_12__ = Celeste_MoveBlock_Controller(frame__.stack1_7__);
    stack2_0__ = 1;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_13__, frame__.stack1_12__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    Celeste_MoveBlock_UpdateColors(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.5f;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack1_14__, stack1_8__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
    Celeste_EntityData* stack4_0__;
    System_String* stack5_0__;
    Celeste_EntityData* stack5_1__;
    System_String* stack6_1__;
    Celeste_EntityData* stack6_2__;
    System_String* stack7_1__;
} Celeste_MoveBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_MoveBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    int32_t stack3_1__;
    Celeste_MoveBlock_Directions stack4_1__;
    bool stack5_2__;
    int32_t stack6_0__;
    bool stack6_3__;
    int32_t stack7_0__;
    int32_t stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    stack2_2__ = frame__.stack2_1__->Width;
    frame__.stack3_0__ = data;
    stack3_1__ = frame__.stack3_0__->Height;
    frame__.stack4_0__ = data;
    frame__.stack5_0__ = Scan_string773__;
    stack6_0__ = 0;
    stack4_1__ = Celeste_EntityData_Enum_MoveBlock_Directions___System_String_Celeste_MoveBlock_Directions(frame__.stack4_0__, frame__.stack5_0__, (Celeste_MoveBlock_Directions)stack6_0__);
    frame__.stack5_1__ = data;
    frame__.stack6_1__ = Scan_string3630__;
    stack7_0__ = 1;
    stack5_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack5_1__, frame__.stack6_1__, (bool)stack7_0__);
    frame__.stack6_2__ = data;
    frame__.stack7_1__ = Scan_string3631__;
    stack8_0__ = 0;
    stack6_3__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack6_2__, frame__.stack7_1__, (bool)stack8_0__);
    Celeste_MoveBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_Celeste_MoveBlock_Directions_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_1__, stack4_1__, stack5_2__, stack6_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MoveBlock.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock_Border* local0__;
    Celeste_MoveBlock* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Scene* stack1_0__;
    Celeste_MoveBlock* stack1_1__;
    Celeste_MoveBlock_Border* stack1_2__;
    Celeste_MoveBlock* stack2_0__;
    Celeste_MoveBlock_Border* stack2_1__;
    Celeste_MoveBlock_Border* stack3_0__;
} Celeste_MoveBlock_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_Awake__Monocle_Scene(Celeste_MoveBlock* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Solid_Awake__Monocle_Scene((Celeste_Solid*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_MoveBlock_Border);
    Celeste_MoveBlock_Border__ctor__Celeste_MoveBlock(frame__.stack2_1__, frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_1__->border = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.Controller()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_Controller_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock__Controller_d__48* stack0_1__;
    Celeste_MoveBlock__Controller_d__48* stack1_0__;
    Celeste_MoveBlock* stack2_0__;
} Celeste_MoveBlock_Controller_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_MoveBlock_Controller(Celeste_MoveBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_Controller_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_MoveBlock__Controller_d__48);
    Celeste_MoveBlock__Controller_d__48__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_MoveBlock__Controller_d__48, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.SoundFollowsDebrisCenter(FMOD.Studio.EventInstance,System.Collections.Generic.List(MoveBlock+Debris))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_SoundFollowsDebrisCenter__FMOD_Studio_EventInstance_System_Collections_Generic_List_MoveBlock_Debris__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* stack0_1__;
    Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* stack1_0__;
    FMOD_Studio_EventInstance* stack2_0__;
    System_Collections_Generic_List_MoveBlock_Debris_* stack2_1__;
} Celeste_MoveBlock_SoundFollowsDebrisCenter__FMOD_Studio_EventInstance_System_Collections_Generic_List_MoveBlock_Debris__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_MoveBlock_SoundFollowsDebrisCenter__FMOD_Studio_EventInstance_System_Collections_Generic_List_MoveBlock_Debris_(Celeste_MoveBlock* this__, FMOD_Studio_EventInstance* instance, System_Collections_Generic_List_MoveBlock_Debris_* debris)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_SoundFollowsDebrisCenter__FMOD_Studio_EventInstance_System_Collections_Generic_List_MoveBlock_Debris__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49);
    Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = instance;
    frame__.stack1_0__->instance = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = debris;
    frame__.stack1_0__->debris = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.MoveBlock.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_MoveBlock_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MoveBlock_Update_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MoveBlock_Update_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock* stack0_0__;
    Celeste_SoundSource* stack0_4__;
    Celeste_MoveBlock_Border* stack0_8__;
    System_Collections_Generic_List_Image_* stack0_9__;
    Monocle_Image* stack0_11__;
    System_String* stack0_12__;
    FMOD_Studio_EventInstance* stack0_13__;
    Celeste_MoveBlock* stack1_1__;
    System_String* stack1_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Image__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_10___type__;
    const System_Collections_Generic_List_Image__Enumerator* stack0_10___value_ptr__;
} Celeste_MoveBlock_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_Update(Celeste_MoveBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool flag = false;
    volatile bool flag2 = false;
    volatile bool flag3 = false;
    volatile System_Collections_Generic_List_Image__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_MoveBlock_Directions stack0_2__;
    System_Collections_Generic_List_Image__Enumerator* stack0_3__;
    float stack0_5__;
    double stack0_6__;
    int32_t stack0_7__;
    System_Collections_Generic_List_Image__Enumerator stack0_10__;
    memset(&stack0_10__, 0, sizeof stack0_10__);
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    bool stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    bool stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_10___value_ptr__ = &stack0_10__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->canSteer;
    if (stack0_1__ == false) goto IL_01e4;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->direction;
    stack1_0__ = 2;
    if (stack0_2__ == stack1_0__) goto IL_0023;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->direction;
    stack1_0__ = 3;
    if (stack0_2__ != stack1_0__) goto IL_0045;
IL_0023:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = -1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack0_1__ = Monocle_Entity_CollideCheck_Player___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    { stack0_7__ = (int)stack0_1__; goto IL_0046; };
IL_0045:
    stack0_7__ = 0;
IL_0046:
    flag = (bool)stack0_7__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->direction;
    stack1_0__ = 2;
    if (stack0_2__ == stack1_0__) goto IL_0059;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->direction;
    stack1_0__ = 3;
    if (stack0_2__ != stack1_0__) goto IL_007b;
IL_0059:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = 1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack0_1__ = Monocle_Entity_CollideCheck_Player___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    { stack0_7__ = (int)stack0_1__; goto IL_007c; };
IL_007b:
    stack0_7__ = 0;
IL_007c:
    flag2 = (bool)stack0_7__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->direction;
    if (stack0_2__ == 0) goto IL_008e;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->direction;
    stack1_0__ = 1;
    if (stack0_2__ != stack1_0__) goto IL_00b0;
IL_008e:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = -1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack0_1__ = Monocle_Entity_CollideCheck_Player___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    { stack0_7__ = (int)stack0_1__; goto IL_00b1; };
IL_00b0:
    stack0_7__ = 0;
IL_00b1:
    flag3 = (bool)stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->topButton;
    stack0_10__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_9__);
    local3__ = stack0_10__;
    il2c_try(nest0, Celeste_MoveBlock_Update_ExceptionFilter0__)
    {
        goto IL_00d4;
    IL_00c0:
        stack0_3__ = &local3__;
        frame__.stack0_11__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_3__);
        stack1_5__ = flag3;
        if (stack1_5__ != false) goto IL_00cd;
        stack1_0__ = 0;
        goto IL_00ce;
    IL_00cd:
        stack1_0__ = 2;
    IL_00ce:
        stack1_3__ = (float)stack1_0__;
        Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_11__, stack1_3__);
    IL_00d4:
        stack0_3__ = &local3__;
        stack0_1__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_3__);
        if (stack0_1__ != false) goto IL_00c0;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local3__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00ed);
    }
    il2c_end_try(nest0);
IL_00ed:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->leftButton;
    stack0_10__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_9__);
    local3__ = stack0_10__;
    il2c_try(nest0, Celeste_MoveBlock_Update_ExceptionFilter1__)
    {
        goto IL_010f;
    IL_00fb:
        stack0_3__ = &local3__;
        frame__.stack0_11__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_3__);
        stack1_5__ = flag;
        if (stack1_5__ != false) goto IL_0108;
        stack1_0__ = 0;
        goto IL_0109;
    IL_0108:
        stack1_0__ = 2;
    IL_0109:
        stack1_3__ = (float)stack1_0__;
        Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_11__, stack1_3__);
    IL_010f:
        stack0_3__ = &local3__;
        stack0_1__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_3__);
        if (stack0_1__ != false) goto IL_00fb;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local3__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0128);
    }
    il2c_end_try(nest0);
IL_0128:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->rightButton;
    stack0_10__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_9__);
    local3__ = stack0_10__;
    il2c_try(nest0, Celeste_MoveBlock_Update_ExceptionFilter2__)
    {
        goto IL_0152;
    IL_0136:
        stack0_3__ = &local3__;
        frame__.stack0_11__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_3__);
        frame__.stack1_1__ = this__;
        stack1_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
        stack2_3__ = flag2;
        if (stack2_3__ != false) goto IL_0149;
        stack2_2__ = 0;
        goto IL_014b;
    IL_0149:
        stack2_2__ = -2;
    IL_014b:
        stack2_0__ = (float)stack2_2__;
        stack1_3__ = stack1_3__ + stack2_0__;
        Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_11__, stack1_3__);
    IL_0152:
        stack0_3__ = &local3__;
        stack0_1__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_3__);
        if (stack0_1__ != false) goto IL_0136;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local3__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_016b);
    }
    il2c_end_try(nest0);
IL_016b:
    stack0_1__ = flag;
    if (stack0_1__ == false) goto IL_0176;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->leftPressed;
    if (stack0_1__ == false) goto IL_018c;
IL_0176:
    stack0_1__ = flag3;
    if (stack0_1__ == false) goto IL_0181;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->topPressed;
    if (stack0_1__ == false) goto IL_018c;
IL_0181:
    stack0_1__ = flag2;
    if (stack0_1__ == false) goto IL_019d;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->rightPressed;
    if (stack0_1__ != false) goto IL_019d;
IL_018c:
    frame__.stack0_12__ = Scan_string3633__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_13__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_12__, stack1_2__);
IL_019d:
    stack0_1__ = flag;
    if (stack0_1__ != false) goto IL_01a8;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->leftPressed;
    if (stack0_1__ != false) goto IL_01be;
IL_01a8:
    stack0_1__ = flag3;
    if (stack0_1__ != false) goto IL_01b3;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->topPressed;
    if (stack0_1__ != false) goto IL_01be;
IL_01b3:
    stack0_1__ = flag2;
    if (stack0_1__ != false) goto IL_01cf;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->rightPressed;
    if (stack0_1__ == false) goto IL_01cf;
IL_01be:
    frame__.stack0_12__ = Scan_string3634__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_13__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_12__, stack1_2__);
IL_01cf:
    frame__.stack0_0__ = this__;
    stack1_5__ = flag;
    frame__.stack0_0__->leftPressed = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = flag2;
    frame__.stack0_0__->rightPressed = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = flag3;
    frame__.stack0_0__->topPressed = stack1_5__;
IL_01e4:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->moveSfx;
    if (frame__.stack0_4__ == NULL) goto IL_0265;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->moveSfx;
    stack0_1__ = Celeste_SoundSource_get_Playing(frame__.stack0_4__);
    if (stack0_1__ == false) goto IL_0265;
    stack0_5__ = 0.0f;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->angle;
    stack2_0__ = 1.0f;
    stack1_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_3__, stack2_0__);
    stack2_0__ = -1.0f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack1_3__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_2__);
    stack0_5__ = stack0_5__ - stack1_3__;
    stack1_3__ = 6.2831855f;
    stack0_5__ = stack0_5__ + stack1_3__;
    stack1_3__ = 6.2831855f;
    stack0_6__ = il2c_fmod(stack0_5__, stack1_3__);
    stack1_3__ = 6.2831855f;
    stack0_6__ = (double)stack0_6__ / (double)stack1_3__;
    stack1_3__ = 8.0f;
    stack0_6__ = (double)stack0_6__ * (double)stack1_3__;
    stack1_3__ = 0.5f;
    stack0_6__ = (double)stack0_6__ + (double)stack1_3__;
    stack0_6__ = (double)stack0_6__;
    stack0_6__ = System_Math_Floor__System_Double(stack0_6__);
    stack0_7__ = (int32_t)stack0_6__;
    num = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->moveSfx;
    frame__.stack1_4__ = Scan_string3632__;
    stack2_2__ = num;
    stack3_1__ = 1;
    stack2_2__ = stack2_2__ + stack3_1__;
    stack2_0__ = (float)stack2_2__;
    frame__.stack0_4__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_4__, frame__.stack1_4__, stack2_0__);
IL_0265:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->border;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->Visible;
    frame__.stack0_8__->Visible = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->flash;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 5.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    frame__.stack0_0__->flash = stack1_3__;
    frame__.stack0_0__ = this__;
    Celeste_MoveBlock_UpdateColors(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MoveBlock.OnStaticMoverTrigger(Celeste.StaticMover)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_OnStaticMoverTrigger__Celeste_StaticMover_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock* stack0_0__;
} Celeste_MoveBlock_OnStaticMoverTrigger__Celeste_StaticMover_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_OnStaticMoverTrigger__Celeste_StaticMover(Celeste_MoveBlock* this__, Celeste_StaticMover* sm)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_OnStaticMoverTrigger__Celeste_StaticMover_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->triggered = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MoveBlock.MoveHExact(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_MoveHExact__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock* stack0_1__;
    Celeste_Player* stack0_2__;
    Celeste_MoveBlock* stack1_1__;
    Celeste_Player* stack1_3__;
} Celeste_MoveBlock_MoveHExact__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_MoveHExact__System_Int32(Celeste_MoveBlock* this__, int32_t move)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_3__;
    bool stack0_4__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_MoveHExact__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = move;
    local0__ = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->noSquish;
    if (frame__.stack0_2__ == NULL) goto IL_006f;
    stack0_0__ = local0__;
    stack1_0__ = 0;
    if (stack0_0__ >= stack1_0__) goto IL_0021;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->noSquish;
    stack0_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    if (stack0_3__ < stack1_2__) goto IL_0043;
IL_0021:
    stack0_0__ = local0__;
    stack1_0__ = 0;
    if (stack0_0__ <= stack1_0__) goto IL_006f;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->noSquish;
    stack0_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    if (!(stack0_3__ > stack1_2__)) goto IL_006f;
    goto IL_0043;
IL_003a:
    stack0_0__ = local0__;
    stack1_0__ = local0__;
    stack1_0__ = System_Math_Sign__System_Int32(stack1_0__);
    stack0_0__ = stack0_0__ - stack1_0__;
    local0__ = stack0_0__;
IL_0043:
    stack0_0__ = local0__;
    if (stack0_0__ == 0) goto IL_006f;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->noSquish;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->noSquish;
    stack1_4__ = frame__.stack1_3__->Position;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_0__ = local0__;
    stack3_1__ = (float)stack3_0__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_1__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_0__);
    stack0_4__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_2__, stack1_4__);
    if (stack0_4__ != false) goto IL_003a;
IL_006f:
    frame__.stack0_1__ = this__;
    stack1_0__ = local0__;
    Celeste_Solid_MoveHExact__System_Int32((Celeste_Solid*)frame__.stack0_1__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MoveBlock.MoveVExact(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_MoveVExact__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock* stack0_1__;
    Celeste_Player* stack0_2__;
    Celeste_MoveBlock* stack1_1__;
    Celeste_Player* stack1_3__;
} Celeste_MoveBlock_MoveVExact__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_MoveVExact__System_Int32(Celeste_MoveBlock* this__, int32_t move)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_3__;
    bool stack0_4__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_MoveVExact__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = move;
    local0__ = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->noSquish;
    if (frame__.stack0_2__ == NULL) goto IL_0058;
    stack0_0__ = local0__;
    stack1_0__ = 0;
    if (stack0_0__ >= stack1_0__) goto IL_0058;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->noSquish;
    stack0_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    if (!(stack0_3__ <= stack1_2__)) goto IL_0058;
    goto IL_002c;
IL_0023:
    stack0_0__ = local0__;
    stack1_0__ = local0__;
    stack1_0__ = System_Math_Sign__System_Int32(stack1_0__);
    stack0_0__ = stack0_0__ - stack1_0__;
    local0__ = stack0_0__;
IL_002c:
    stack0_0__ = local0__;
    if (stack0_0__ == 0) goto IL_0058;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->noSquish;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->noSquish;
    stack1_4__ = frame__.stack1_3__->Position;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = local0__;
    stack3_1__ = (float)stack3_0__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_1__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_0__);
    stack0_4__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_2__, stack1_4__);
    if (stack0_4__ != false) goto IL_0023;
IL_0058:
    frame__.stack0_1__ = this__;
    stack1_0__ = local0__;
    Celeste_Solid_MoveVExact__System_Int32((Celeste_Solid*)frame__.stack0_1__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.MoveCheck(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_MoveCheck__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock* stack0_2__;
    Celeste_MoveBlock* stack1_3__;
} Celeste_MoveBlock_MoveCheck__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_MoveBlock_MoveCheck__Microsoft_Xna_Framework_Vector2(Celeste_MoveBlock* this__, Microsoft_Xna_Framework_Vector2 speed)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    int32_t num = 0;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t j = 0;
    int32_t num2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    int32_t stack0_5__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    untyped_ptr stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_MoveCheck__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = speed;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = 0.0f;
    if (stack0_1__ == stack1_0__) goto IL_008b;
    frame__.stack0_2__ = this__;
    stack1_1__ = speed;
    stack1_0__ = stack1_1__.X;
    stack2_0__ = 0;
    stack3_0__ = NULL;
    stack0_3__ = Celeste_Platform_MoveHCollideSolids__System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform_((Celeste_Platform*)frame__.stack0_2__, stack1_0__, (bool)stack2_0__, (System_Action_Vector2_Vector2_Platform_*)stack3_0__);
    if (stack0_3__ == false) goto IL_0089;
    stack0_4__ = &val;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_5__ = 1;
    i = stack0_5__;
    goto IL_0083;
IL_002c:
    stack0_5__ = 1;
    num = stack0_5__;
    goto IL_007b;
IL_0030:
    stack0_4__ = &val;
    stack1_1__ = speed;
    stack1_0__ = stack1_1__.X;
    stack1_2__ = System_Math_Sign__System_Single(stack1_0__);
    stack1_0__ = (float)stack1_2__;
    stack2_0__ = i;
    stack3_1__ = num;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack2_1__ = (float)stack2_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_0__, stack2_1__);
    frame__.stack0_2__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->Position;
    stack2_2__ = val;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    stack0_3__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_2__, stack1_1__);
    if (stack0_3__ != false) goto IL_0077;
    frame__.stack0_2__ = this__;
    stack1_2__ = i;
    stack2_0__ = num;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack0_2__->vptr0__->MoveVExact__System_Int32((Celeste_Platform*)frame__.stack0_2__, stack1_2__);
    frame__.stack0_2__ = this__;
    stack1_1__ = speed;
    stack1_0__ = stack1_1__.X;
    stack1_2__ = System_Math_Sign__System_Single(stack1_0__);
    frame__.stack0_2__->vptr0__->MoveHExact__System_Int32((Celeste_Platform*)frame__.stack0_2__, stack1_2__);
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_0077:
    stack0_5__ = num;
    stack1_2__ = 2;
    stack0_5__ = stack0_5__ - stack1_2__;
    num = stack0_5__;
IL_007b:
    stack0_5__ = num;
    stack1_2__ = -1;
    if (stack0_5__ >= stack1_2__) goto IL_0030;
    stack0_5__ = i;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    i = stack0_5__;
IL_0083:
    stack0_5__ = i;
    stack1_2__ = 3;
    if (stack0_5__ <= stack1_2__) goto IL_002c;
    stack0_5__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_0089:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_008b:
    stack0_0__ = speed;
    stack0_1__ = stack0_0__.Y;
    stack1_0__ = 0.0f;
    if (stack0_1__ == stack1_0__) goto IL_0125;
    frame__.stack0_2__ = this__;
    stack1_1__ = speed;
    stack1_0__ = stack1_1__.Y;
    stack2_0__ = 0;
    stack3_0__ = NULL;
    stack0_3__ = Celeste_Platform_MoveVCollideSolids__System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform_((Celeste_Platform*)frame__.stack0_2__, stack1_0__, (bool)stack2_0__, (System_Action_Vector2_Vector2_Platform_*)stack3_0__);
    if (stack0_3__ == false) goto IL_0123;
    stack0_4__ = &val2;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_5__ = 1;
    j = stack0_5__;
    goto IL_011c;
IL_00bb:
    stack0_5__ = 1;
    num2 = stack0_5__;
    goto IL_0111;
IL_00c0:
    stack0_4__ = &val2;
    stack1_2__ = j;
    stack2_0__ = num2;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack1_0__ = (float)stack1_2__;
    stack2_2__ = speed;
    stack2_1__ = stack2_2__.Y;
    stack2_0__ = System_Math_Sign__System_Single(stack2_1__);
    stack2_1__ = (float)stack2_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_0__, stack2_1__);
    frame__.stack0_2__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->Position;
    stack2_2__ = val2;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    stack0_3__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_2__, stack1_1__);
    if (stack0_3__ != false) goto IL_010b;
    frame__.stack0_2__ = this__;
    stack1_2__ = j;
    stack2_0__ = num2;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack0_2__->vptr0__->MoveHExact__System_Int32((Celeste_Platform*)frame__.stack0_2__, stack1_2__);
    frame__.stack0_2__ = this__;
    stack1_1__ = speed;
    stack1_0__ = stack1_1__.Y;
    stack1_2__ = System_Math_Sign__System_Single(stack1_0__);
    frame__.stack0_2__->vptr0__->MoveVExact__System_Int32((Celeste_Platform*)frame__.stack0_2__, stack1_2__);
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_010b:
    stack0_5__ = num2;
    stack1_2__ = 2;
    stack0_5__ = stack0_5__ - stack1_2__;
    num2 = stack0_5__;
IL_0111:
    stack0_5__ = num2;
    stack1_2__ = -1;
    if (stack0_5__ >= stack1_2__) goto IL_00c0;
    stack0_5__ = j;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    j = stack0_5__;
IL_011c:
    stack0_5__ = j;
    stack1_2__ = 3;
    if (stack0_5__ <= stack1_2__) goto IL_00bb;
    stack0_5__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_0123:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_0125:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.UpdateColors()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_MoveBlock_UpdateColors_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MoveBlock_UpdateColors_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MoveBlock_UpdateColors_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_UpdateColors_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock* stack0_1__;
    System_Collections_Generic_List_Image_* stack0_4__;
    Monocle_Image* stack0_7__;
    Celeste_MoveBlock* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Image__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Image__Enumerator* stack0_5___value_ptr__;
} Celeste_MoveBlock_UpdateColors_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_UpdateColors(Celeste_MoveBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Color val;
    memset((void*)&val, 0x00, sizeof val);
    volatile System_Collections_Generic_List_Image__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_0__;
    Celeste_MoveBlock_MovementState stack0_2__;
    System_Collections_Generic_List_Image__Enumerator* stack0_3__;
    System_Collections_Generic_List_Image__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    bool stack0_6__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_2__;
    Microsoft_Xna_Framework_Color stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_UpdateColors_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 2, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_MoveBlock_idleBgFill_REF__;
    val = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->state;
    stack1_0__ = 1;
    if (stack0_2__ != stack1_0__) goto IL_0017;
    stack0_0__ = *Celeste_MoveBlock_pressedBgFill_REF__;
    val = stack0_0__;
    goto IL_0026;
IL_0017:
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->state;
    stack1_0__ = 2;
    if (stack0_2__ != stack1_0__) goto IL_0026;
    stack0_0__ = *Celeste_MoveBlock_breakingBgFill_REF__;
    val = stack0_0__;
IL_0026:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->fillColor;
    stack2_0__ = val;
    stack3_0__ = 10.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_2__, stack2_0__, stack3_0__);
    frame__.stack0_1__->fillColor = stack1_2__;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->topButton;
    stack0_5__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_4__);
    local1__ = stack0_5__;
    il2c_try(nest0, Celeste_MoveBlock_UpdateColors_ExceptionFilter0__)
    {
        goto IL_0063;
    IL_0051:
        stack0_3__ = &local1__;
        frame__.stack0_7__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_3__);
        frame__.stack1_1__ = this__;
        stack1_2__ = frame__.stack1_1__->fillColor;
        frame__.stack0_7__->Color = stack1_2__;
    IL_0063:
        stack0_3__ = &local1__;
        stack0_6__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_3__);
        if (stack0_6__ != false) goto IL_0051;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local1__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_007c);
    }
    il2c_end_try(nest0);
IL_007c:
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->leftButton;
    stack0_5__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_4__);
    local1__ = stack0_5__;
    il2c_try(nest0, Celeste_MoveBlock_UpdateColors_ExceptionFilter1__)
    {
        goto IL_009c;
    IL_008a:
        stack0_3__ = &local1__;
        frame__.stack0_7__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_3__);
        frame__.stack1_1__ = this__;
        stack1_2__ = frame__.stack1_1__->fillColor;
        frame__.stack0_7__->Color = stack1_2__;
    IL_009c:
        stack0_3__ = &local1__;
        stack0_6__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_3__);
        if (stack0_6__ != false) goto IL_008a;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local1__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_00b5);
    }
    il2c_end_try(nest0);
IL_00b5:
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->rightButton;
    stack0_5__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_4__);
    local1__ = stack0_5__;
    il2c_try(nest0, Celeste_MoveBlock_UpdateColors_ExceptionFilter2__)
    {
        goto IL_00d5;
    IL_00c3:
        stack0_3__ = &local1__;
        frame__.stack0_7__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_3__);
        frame__.stack1_1__ = this__;
        stack1_2__ = frame__.stack1_1__->fillColor;
        frame__.stack0_7__->Color = stack1_2__;
    IL_00d5:
        stack0_3__ = &local1__;
        stack0_6__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_3__);
        if (stack0_6__ != false) goto IL_00c3;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local1__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_00ee);
    }
    il2c_end_try(nest0);
IL_00ee:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.AddImage(Monocle.MTexture,Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Vector2,System.Collections.Generic.List(Image))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_AddImage__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Image__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* image;
    Monocle_MTexture* stack0_0__;
    Monocle_Image* stack0_1__;
    Celeste_MoveBlock* stack0_2__;
    System_Collections_Generic_List_Image_* stack0_3__;
    Monocle_Image* stack1_2__;
} Celeste_MoveBlock_AddImage__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Image__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_AddImage__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Image_(Celeste_MoveBlock* this__, Monocle_MTexture* tex, Microsoft_Xna_Framework_Vector2 position, float rotation, Microsoft_Xna_Framework_Vector2 scale, System_Collections_Generic_List_Image_* addTo)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_AddImage__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_Image__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = tex;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_1__, frame__.stack0_0__);
    frame__.image = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.image;
    stack1_0__ = position;
    stack2_0__ = 4.0f;
    stack3_0__ = 4.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_1__);
    frame__.stack0_1__->Position = stack1_0__;
    frame__.stack0_1__ = frame__.image;
    frame__.stack0_1__ = Monocle_Image_CenterOrigin(frame__.stack0_1__);
    frame__.stack0_1__ = frame__.image;
    stack1_1__ = rotation;
    frame__.stack0_1__->Rotation = stack1_1__;
    frame__.stack0_1__ = frame__.image;
    stack1_0__ = scale;
    frame__.stack0_1__->Scale = stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = frame__.image;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_3__ = addTo;
    if (frame__.stack0_3__ == NULL) goto IL_004b;
    frame__.stack0_3__ = addTo;
    frame__.stack1_2__ = frame__.image;
    System_Collections_Generic_List_Image__Add__Monocle_Image(frame__.stack0_3__, frame__.stack1_2__);
IL_004b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.SetVisible(System.Collections.Generic.List(Image),System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_SetVisible__System_Collections_Generic_List_Image__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_MoveBlock_SetVisible__System_Collections_Generic_List_Image__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_SetVisible__System_Collections_Generic_List_Image__System_Boolean(Celeste_MoveBlock* this__, System_Collections_Generic_List_Image_* images, bool visible)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_SetVisible__System_Collections_Generic_List_Image__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3635__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MoveBlock.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_MoveBlock_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MoveBlock_Render_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MoveBlock_Render_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MoveBlock_Render_ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock* stack0_0__;
    System_Collections_Generic_List_Image_* stack0_2__;
    Monocle_Image* stack0_6__;
    System_Collections_Generic_List_MTexture_* stack0_11__;
    Monocle_MTexture* stack0_12__;
    Monocle_Atlas* stack0_13__;
    Celeste_MoveBlock* stack1_0__;
    System_String* stack1_4__;
    Celeste_MoveBlock* stack2_0__;
    Celeste_MoveBlock* stack3_1__;
    Celeste_MoveBlock* stack4_1__;
    Celeste_MoveBlock* stack5_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Image__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Image__Enumerator* stack0_3___value_ptr__;
} Celeste_MoveBlock_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_Render(Celeste_MoveBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);
    volatile float num = 0.0f;
    volatile System_Collections_Generic_List_Image__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile int32_t value = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    System_Collections_Generic_List_Image__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Image__Enumerator* stack0_4__;
    bool stack0_5__;
    float stack0_7__;
    Celeste_MoveBlock_MovementState stack0_8__;
    double stack0_9__;
    int32_t stack0_10__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    int32_t stack2_3__;
    float stack3_0__;
    int32_t stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_2__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 12, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    position = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Platform_get_Shake((Celeste_Platform*)frame__.stack2_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->leftButton;
    stack0_3__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_2__);
    local2__ = stack0_3__;
    il2c_try(nest0, Celeste_MoveBlock_Render_ExceptionFilter0__)
    {
        goto IL_0038;
    IL_002c:
        stack0_4__ = &local2__;
        frame__.stack0_6__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_4__);
        frame__.stack0_6__->vptr0__->Render((Monocle_Component*)frame__.stack0_6__);
    IL_0038:
        stack0_4__ = &local2__;
        stack0_5__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_002c;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local2__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0051);
    }
    il2c_end_try(nest0);
IL_0051:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->rightButton;
    stack0_3__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_2__);
    local2__ = stack0_3__;
    il2c_try(nest0, Celeste_MoveBlock_Render_ExceptionFilter1__)
    {
        goto IL_006b;
    IL_005f:
        stack0_4__ = &local2__;
        frame__.stack0_6__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_4__);
        frame__.stack0_6__->vptr0__->Render((Monocle_Component*)frame__.stack0_6__);
    IL_006b:
        stack0_4__ = &local2__;
        stack0_5__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_005f;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local2__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0084);
    }
    il2c_end_try(nest0);
IL_0084:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->topButton;
    stack0_3__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_2__);
    local2__ = stack0_3__;
    il2c_try(nest0, Celeste_MoveBlock_Render_ExceptionFilter2__)
    {
        goto IL_009e;
    IL_0092:
        stack0_4__ = &local2__;
        frame__.stack0_6__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_4__);
        frame__.stack0_6__->vptr0__->Render((Monocle_Component*)frame__.stack0_6__);
    IL_009e:
        stack0_4__ = &local2__;
        stack0_5__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0092;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local2__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_00b7);
    }
    il2c_end_try(nest0);
IL_00b7:
    frame__.stack0_0__ = this__;
    stack0_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = 3.0f;
    stack0_7__ = stack0_7__ + stack1_2__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_2__ = 3.0f;
    stack1_2__ = stack1_2__ + stack2_2__;
    frame__.stack2_0__ = this__;
    stack2_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 6.0f;
    stack2_2__ = stack2_2__ - stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = 6.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->fillColor;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_7__, stack1_2__, stack2_2__, stack3_0__, stack4_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->body;
    stack0_3__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_2__);
    local2__ = stack0_3__;
    il2c_try(nest0, Celeste_MoveBlock_Render_ExceptionFilter3__)
    {
        goto IL_010c;
    IL_0100:
        stack0_4__ = &local2__;
        frame__.stack0_6__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_4__);
        frame__.stack0_6__->vptr0__->Render((Monocle_Component*)frame__.stack0_6__);
    IL_010c:
        stack0_4__ = &local2__;
        stack0_5__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0100;
        il2c_leave(nest0, 3);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local2__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 3, IL_0125);
    }
    il2c_end_try(nest0);
IL_0125:
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    stack0_7__ = stack0_1__.X;
    stack1_2__ = 4.0f;
    stack0_7__ = stack0_7__ - stack1_2__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = stack1_1__.Y;
    stack2_2__ = 4.0f;
    stack1_2__ = stack1_2__ - stack2_2__;
    stack2_2__ = 8.0f;
    stack3_0__ = 8.0f;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->fillColor;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_7__, stack1_2__, stack2_2__, stack3_0__, stack4_2__);
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->state;
    stack1_3__ = 2;
    if (stack0_8__ == stack1_3__) goto IL_01b7;
    stack0_7__ = 0.0f;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->angle;
    stack0_7__ = stack0_7__ - stack1_2__;
    stack1_2__ = 6.2831855f;
    stack0_7__ = stack0_7__ + stack1_2__;
    stack1_2__ = 6.2831855f;
    stack0_9__ = il2c_fmod(stack0_7__, stack1_2__);
    stack1_2__ = 6.2831855f;
    stack0_9__ = (double)stack0_9__ / (double)stack1_2__;
    stack1_2__ = 8.0f;
    stack0_9__ = (double)stack0_9__ * (double)stack1_2__;
    stack1_2__ = 0.5f;
    stack0_9__ = (double)stack0_9__ + (double)stack1_2__;
    stack0_9__ = (double)stack0_9__;
    stack0_9__ = System_Math_Floor__System_Double(stack0_9__);
    stack0_10__ = (int32_t)stack0_9__;
    value = stack0_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->arrows;
    stack1_3__ = value;
    stack2_3__ = 0;
    stack3_2__ = 7;
    stack1_3__ = Monocle_Calc_Clamp__System_Int32_System_Int32_System_Int32(stack1_3__, stack2_3__, stack3_2__);
    frame__.stack0_12__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_11__, stack1_3__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(frame__.stack0_12__, stack1_1__);
    goto IL_01d1;
IL_01b7:
    frame__.stack0_13__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_4__ = Scan_string3636__;
    frame__.stack0_12__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_13__, frame__.stack1_4__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(frame__.stack0_12__, stack1_1__);
IL_01d1:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->flash;
    stack1_2__ = 4.0f;
    stack0_7__ = stack0_7__ * stack1_2__;
    num = stack0_7__;
    frame__.stack0_0__ = this__;
    stack0_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = num;
    stack0_7__ = stack0_7__ - stack1_2__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_2__ = num;
    stack1_2__ = stack1_2__ - stack2_2__;
    frame__.stack2_0__ = this__;
    stack2_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = num;
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_2__ = stack2_2__ + stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = num;
    stack5_0__ = 2.0f;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_1__ = this__;
    stack5_0__ = frame__.stack5_1__->flash;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_7__, stack1_2__, stack2_2__, stack3_0__, stack4_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    frame__.stack0_0__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.ActivateParticles()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_ActivateParticles_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock* stack0_0__;
    Celeste_Level* stack0_4__;
    Monocle_ParticleSystem* stack0_5__;
    Celeste_MoveBlock* stack1_1__;
    Monocle_ParticleType* stack1_4__;
    Celeste_MoveBlock* stack2_1__;
    Celeste_MoveBlock* stack3_2__;
    Celeste_MoveBlock* stack5_0__;
} Celeste_MoveBlock_ActivateParticles_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_ActivateParticles(Celeste_MoveBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    bool flag2 = false;
    bool flag3 = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_MoveBlock_Directions stack0_1__;
    int32_t stack0_2__;
    bool stack0_3__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    bool stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    bool stack2_3__;
    float stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_1__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_ActivateParticles_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->direction;
    stack1_0__ = 3;
    if (stack0_1__ == stack1_0__) goto IL_0014;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->direction;
    stack1_0__ = 2;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    goto IL_0015;
IL_0014:
    stack0_2__ = 1;
IL_0015:
    flag = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->canSteer;
    if (stack0_3__ == false) goto IL_0021;
    stack0_3__ = flag;
    if (stack0_3__ != false) goto IL_003c;
IL_0021:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    stack0_3__ = Monocle_Entity_CollideCheck_Player___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_3__ == (int32_t)stack1_0__;
    goto IL_003d;
IL_003c:
    stack0_2__ = 0;
IL_003d:
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->canSteer;
    if (stack1_3__ == false) goto IL_0048;
    stack1_3__ = flag;
    if (stack1_3__ != false) goto IL_0063;
IL_0048:
    frame__.stack1_1__ = this__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_0__, stack3_0__);
    stack1_3__ = Monocle_Entity_CollideCheck_Player___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack1_1__, stack2_0__);
    stack2_2__ = 0;
    stack1_0__ = (int32_t)stack1_3__ == (int32_t)stack2_2__;
    goto IL_0064;
IL_0063:
    stack1_0__ = 0;
IL_0064:
    flag2 = (bool)stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->canSteer;
    stack2_2__ = 0;
    stack1_0__ = (int32_t)stack1_3__ == (int32_t)stack2_2__;
    stack2_3__ = flag;
    stack1_0__ = stack1_0__ | stack2_3__;
    if (stack1_0__ == 0) goto IL_008d;
    frame__.stack1_1__ = this__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_0__, stack3_0__);
    stack1_3__ = Monocle_Entity_CollideCheck_Player___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack1_1__, stack2_0__);
    stack2_2__ = 0;
    stack1_0__ = (int32_t)stack1_3__ == (int32_t)stack2_2__;
    goto IL_008e;
IL_008d:
    stack1_0__ = 0;
IL_008e:
    flag3 = (bool)stack1_0__;
    if (stack0_2__ == 0) goto IL_00de;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = frame__.stack0_4__->ParticlesBG;
    frame__.stack1_4__ = *Celeste_MoveBlock_P_Activate_REF__;
    frame__.stack2_1__ = this__;
    stack2_4__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_1__);
    stack3_1__ = 2.0f;
    stack2_4__ = stack2_4__ / stack3_1__;
    stack2_2__ = (int32_t)stack2_4__;
    frame__.stack3_2__ = this__;
    stack3_0__ = Monocle_Entity_get_CenterLeft((Monocle_Entity*)frame__.stack3_2__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack5_0__ = this__;
    stack5_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack5_0__);
    stack6_0__ = 4.0f;
    stack5_1__ = stack5_1__ - stack6_0__;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_1__);
    stack5_1__ = 0.5f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_1__);
    stack5_1__ = 3.1415927f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_5__, frame__.stack1_4__, stack2_2__, stack3_0__, stack4_0__, stack5_1__);
IL_00de:
    stack0_3__ = flag2;
    if (stack0_3__ == false) goto IL_012e;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = frame__.stack0_4__->ParticlesBG;
    frame__.stack1_4__ = *Celeste_MoveBlock_P_Activate_REF__;
    frame__.stack2_1__ = this__;
    stack2_4__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_1__);
    stack3_1__ = 2.0f;
    stack2_4__ = stack2_4__ / stack3_1__;
    stack2_2__ = (int32_t)stack2_4__;
    frame__.stack3_2__ = this__;
    stack3_0__ = Monocle_Entity_get_CenterRight((Monocle_Entity*)frame__.stack3_2__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack5_0__ = this__;
    stack5_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack5_0__);
    stack6_0__ = 4.0f;
    stack5_1__ = stack5_1__ - stack6_0__;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_1__);
    stack5_1__ = 0.5f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_1__);
    stack5_1__ = 0.0f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_5__, frame__.stack1_4__, stack2_2__, stack3_0__, stack4_0__, stack5_1__);
IL_012e:
    stack0_3__ = flag3;
    if (stack0_3__ == false) goto IL_017e;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = frame__.stack0_4__->ParticlesBG;
    frame__.stack1_4__ = *Celeste_MoveBlock_P_Activate_REF__;
    frame__.stack2_1__ = this__;
    stack2_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_1__);
    stack3_1__ = 2.0f;
    stack2_4__ = stack2_4__ / stack3_1__;
    stack2_2__ = (int32_t)stack2_4__;
    frame__.stack3_2__ = this__;
    stack3_0__ = Monocle_Entity_get_TopCenter((Monocle_Entity*)frame__.stack3_2__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack5_0__ = this__;
    stack5_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack5_0__);
    stack6_0__ = 4.0f;
    stack5_1__ = stack5_1__ - stack6_0__;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_1__);
    stack5_1__ = 0.5f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_1__);
    stack5_1__ = -1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_5__, frame__.stack1_4__, stack2_2__, stack3_0__, stack4_0__, stack5_1__);
IL_017e:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = frame__.stack0_4__->ParticlesBG;
    frame__.stack1_4__ = *Celeste_MoveBlock_P_Activate_REF__;
    frame__.stack2_1__ = this__;
    stack2_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_1__);
    stack3_1__ = 2.0f;
    stack2_4__ = stack2_4__ / stack3_1__;
    stack2_2__ = (int32_t)stack2_4__;
    frame__.stack3_2__ = this__;
    stack3_0__ = Monocle_Entity_get_BottomCenter((Monocle_Entity*)frame__.stack3_2__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack5_0__ = this__;
    stack5_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack5_0__);
    stack6_0__ = 4.0f;
    stack5_1__ = stack5_1__ - stack6_0__;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_1__);
    stack5_1__ = 0.5f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_1__);
    stack5_1__ = 1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_5__, frame__.stack1_4__, stack2_2__, stack3_0__, stack4_0__, stack5_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.BreakParticles()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_BreakParticles_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock* stack0_0__;
    Celeste_Level* stack0_4__;
    Monocle_ParticleSystem* stack0_5__;
    Celeste_MoveBlock* stack1_0__;
    Monocle_ParticleType* stack1_4__;
} Celeste_MoveBlock_BreakParticles_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_BreakParticles(Celeste_MoveBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 center;
    memset(&center, 0x00, sizeof center);
    int32_t i = 0;
    int32_t j = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    int32_t stack0_2__;
    float stack0_3__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_BreakParticles_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    center = stack0_1__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_006c;
IL_000b:
    stack0_2__ = 0;
    j = stack0_2__;
    goto IL_005e;
IL_000f:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    stack1_2__ = 2;
    stack2_0__ = i;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = 2;
    stack3_0__ = j;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack2_1__ = (float)stack2_0__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_1__, stack2_1__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    val = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = frame__.stack0_4__->Particles;
    frame__.stack1_4__ = *Celeste_MoveBlock_P_Break_REF__;
    stack2_0__ = 1;
    stack3_1__ = val;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 2.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack5_1__ = val;
    stack6_0__ = center;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack5_1__, stack6_0__);
    stack5_0__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack5_1__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_5__, frame__.stack1_4__, stack2_0__, stack3_1__, stack4_0__, stack5_0__);
    stack0_2__ = j;
    stack1_2__ = 4;
    stack0_2__ = stack0_2__ + stack1_2__;
    j = stack0_2__;
IL_005e:
    stack0_2__ = j;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_3__ < stack1_1__) goto IL_000f;
    stack0_2__ = i;
    stack1_2__ = 4;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_006c:
    stack0_2__ = i;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_3__ < stack1_1__) goto IL_000b;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.MoveParticles()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_MoveParticles_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock* stack0_0__;
    Celeste_Level* stack0_5__;
    Monocle_ParticleSystem* stack0_6__;
    Celeste_MoveBlock* stack1_2__;
    Monocle_ParticleType* stack1_4__;
} Celeste_MoveBlock_MoveParticles_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_MoveParticles(Celeste_MoveBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    float num = 0.0f;
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t num3 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_MoveBlock_Directions stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    int32_t stack0_4__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_MoveParticles_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->direction;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_0049;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_CenterLeft((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    position = stack0_2__;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_2__);
    stack2_0__ = 4.0f;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_3__);
    val = stack0_2__;
    stack0_3__ = 3.1415927f;
    num = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack0_0__);
    stack1_3__ = 32.0f;
    stack0_3__ = stack0_3__ / stack1_3__;
    num2 = stack0_3__;
    goto IL_00fb;
IL_0049:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->direction;
    if (stack0_1__ != 0) goto IL_0084;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_CenterRight((Monocle_Entity*)frame__.stack0_0__);
    position = stack0_2__;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_2__);
    stack2_0__ = 4.0f;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_3__);
    val = stack0_2__;
    stack0_3__ = 0.0f;
    num = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack0_0__);
    stack1_3__ = 32.0f;
    stack0_3__ = stack0_3__ / stack1_3__;
    num2 = stack0_3__;
    goto IL_00fb;
IL_0084:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->direction;
    stack1_0__ = 3;
    if (stack0_1__ != stack1_0__) goto IL_00ca;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_TopCenter((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    position = stack0_2__;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_2__);
    stack2_0__ = 4.0f;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_3__);
    val = stack0_2__;
    stack0_3__ = -1.5707964f;
    num = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack0_0__);
    stack1_3__ = 32.0f;
    stack0_3__ = stack0_3__ / stack1_3__;
    num2 = stack0_3__;
    goto IL_00fb;
IL_00ca:
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_BottomCenter((Monocle_Entity*)frame__.stack0_0__);
    position = stack0_2__;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_2__);
    stack2_0__ = 4.0f;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_3__);
    val = stack0_2__;
    stack0_3__ = 1.5707964f;
    num = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack0_0__);
    stack1_3__ = 32.0f;
    stack0_3__ = stack0_3__ / stack1_3__;
    num2 = stack0_3__;
IL_00fb:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->particleRemainder;
    stack2_0__ = num2;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->particleRemainder = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->particleRemainder;
    stack0_4__ = (int32_t)stack0_3__;
    num3 = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->particleRemainder;
    stack2_1__ = num3;
    stack2_0__ = (float)stack2_1__;
    stack1_3__ = stack1_3__ - stack2_0__;
    frame__.stack0_0__->particleRemainder = stack1_3__;
    stack0_2__ = val;
    stack1_3__ = 0.5f;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_3__);
    val = stack0_2__;
    stack0_4__ = num3;
    stack1_0__ = 0;
    if (stack0_4__ <= stack1_0__) goto IL_014d;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = frame__.stack0_5__->ParticlesBG;
    frame__.stack1_4__ = *Celeste_MoveBlock_P_Move_REF__;
    stack2_1__ = num3;
    stack3_0__ = position;
    stack4_0__ = val;
    stack5_0__ = num;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_6__, frame__.stack1_4__, stack2_1__, stack3_0__, stack4_0__, stack5_0__);
IL_014d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.ScrapeParticles(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_ScrapeParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock* stack0_0__;
    Monocle_Scene* stack0_6__;
    Celeste_Level* stack0_7__;
    Monocle_ParticleSystem* stack0_8__;
    Celeste_MoveBlock* stack1_2__;
    Monocle_ParticleType* stack1_4__;
    Celeste_MoveBlock* stack2_0__;
} Celeste_MoveBlock_ScrapeParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_ScrapeParticles__Microsoft_Xna_Framework_Vector2(Celeste_MoveBlock* this__, Microsoft_Xna_Framework_Vector2 dir)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    int32_t stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_ScrapeParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    stack0_2__ = dir;
    stack0_3__ = stack0_2__.X;
    stack1_1__ = 0.0f;
    if (stack0_3__ == stack1_1__) goto IL_009a;
    stack0_2__ = dir;
    stack0_3__ = stack0_2__.X;
    stack1_1__ = 0.0f;
    if (!(stack0_3__ > stack1_1__)) goto IL_0033;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack0_0__);
    goto IL_003f;
IL_0033:
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 1.0f;
    stack0_3__ = stack0_3__ - stack1_1__;
IL_003f:
    num = stack0_3__;
    stack0_4__ = &val;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_008b;
IL_004c:
    stack0_4__ = &val;
    stack1_1__ = num;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 4.0f;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_1__ = i;
    stack3_0__ = (float)stack3_1__;
    stack2_1__ = stack2_1__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_1__, stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_3__ = val;
    stack0_1__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_3__);
    if (stack0_1__ == false) goto IL_0087;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = frame__.stack0_7__->ParticlesFG;
    frame__.stack1_4__ = *Celeste_ZipMover_P_Scrape_REF__;
    stack2_2__ = val;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, frame__.stack1_4__, stack2_2__);
IL_0087:
    stack0_5__ = i;
    stack1_0__ = 8;
    stack0_5__ = stack0_5__ + stack1_0__;
    i = stack0_5__;
IL_008b:
    stack0_5__ = i;
    stack0_3__ = (float)stack0_5__;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_2__);
    if (stack0_3__ < stack1_1__) goto IL_004c;
    goto IL_0118;
IL_009a:
    stack0_2__ = dir;
    stack0_3__ = stack0_2__.Y;
    stack1_1__ = 0.0f;
    if (!(stack0_3__ > stack1_1__)) goto IL_00af;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_0__);
    goto IL_00bb;
IL_00af:
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 1.0f;
    stack0_3__ = stack0_3__ - stack1_1__;
IL_00bb:
    num2 = stack0_3__;
    stack0_4__ = &val2;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_5__ = 0;
    j = stack0_5__;
    goto IL_010d;
IL_00c9:
    stack0_4__ = &val2;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_2__);
    stack2_1__ = 4.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_3__ = j;
    stack2_1__ = (float)stack2_3__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_1__ = num2;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_1__, stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_3__ = val2;
    stack0_1__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_3__);
    if (stack0_1__ == false) goto IL_0107;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = frame__.stack0_7__->ParticlesFG;
    frame__.stack1_4__ = *Celeste_ZipMover_P_Scrape_REF__;
    stack2_2__ = val2;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, frame__.stack1_4__, stack2_2__);
IL_0107:
    stack0_5__ = j;
    stack1_0__ = 8;
    stack0_5__ = stack0_5__ + stack1_0__;
    j = stack0_5__;
IL_010d:
    stack0_5__ = j;
    stack0_3__ = (float)stack0_5__;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_2__);
    if (stack0_3__ < stack1_1__) goto IL_00c9;
IL_0118:
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Celeste_MoveBlock__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3637__;
    stack0_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_0__);
    Celeste_MoveBlock_idleBgFill = stack0_1__;
    frame__.stack0_0__ = Scan_string3638__;
    stack0_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_0__);
    Celeste_MoveBlock_pressedBgFill = stack0_1__;
    frame__.stack0_0__ = Scan_string3639__;
    stack0_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_0__);
    Celeste_MoveBlock_breakingBgFill = stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_MoveBlock_VTABLE_DECL__ Celeste_MoveBlock_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_MoveBlock_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_MoveBlock_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_MoveBlock_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_MoveBlock_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_MoveBlock_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_MoveBlock_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_MoveBlock_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoveBlock, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_MoveBlock_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoveBlock, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MoveBlock, "Celeste.MoveBlock", IL2C_TYPE_REFERENCE, sizeof(Celeste_MoveBlock), Celeste_Solid, 12, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MoveBlock, Celeste_MoveBlock_Directions, direction)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MoveBlock, Microsoft_Xna_Framework_Vector2, startPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MoveBlock, Celeste_MoveBlock_MovementState, state)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoveBlock, noSquish)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoveBlock, body)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoveBlock, topButton)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoveBlock, leftButton)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoveBlock, rightButton)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoveBlock, arrows)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoveBlock, border)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MoveBlock, Microsoft_Xna_Framework_Color, fillColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoveBlock, moveSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoveBlock, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoveBlock, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MoveBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MoveBlock.Border

extern /* public */ void Celeste_MoveBlock_Border__ctor__Celeste_MoveBlock(Celeste_MoveBlock_Border* this__, Celeste_MoveBlock* parent);
extern /* public override */ void Celeste_MoveBlock_Border_Update(Celeste_MoveBlock_Border* this__);
extern /* public override */ void Celeste_MoveBlock_Border_Render(Celeste_MoveBlock_Border* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MoveBlock.Border

///////////////////////////////////////
// [3] Celeste.MoveBlock.Border..ctor(Celeste.MoveBlock)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_Border__ctor__Celeste_MoveBlock_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock_Border* stack0_0__;
    Celeste_MoveBlock* stack1_0__;
} Celeste_MoveBlock_Border__ctor__Celeste_MoveBlock_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_Border__ctor__Celeste_MoveBlock(Celeste_MoveBlock_Border* this__, Celeste_MoveBlock* parent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_Border__ctor__Celeste_MoveBlock_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = parent;
    frame__.stack0_0__->Parent = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MoveBlock.Border.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_Border_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock_Border* stack0_0__;
    Celeste_MoveBlock* stack0_1__;
    Monocle_Scene* stack0_2__;
    Celeste_MoveBlock_Border* stack1_0__;
    Monocle_Scene* stack1_1__;
} Celeste_MoveBlock_Border_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_Border_Update(Celeste_MoveBlock_Border* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_Border_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Parent;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    if (frame__.stack0_2__ == frame__.stack1_1__) goto IL_0019;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0019:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MoveBlock.Border.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_Border_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock_Border* stack0_0__;
    Celeste_MoveBlock* stack0_1__;
    Celeste_MoveBlock_Border* stack1_0__;
    Celeste_MoveBlock* stack1_1__;
    Celeste_MoveBlock_Border* stack2_0__;
    Celeste_MoveBlock* stack2_1__;
    Celeste_MoveBlock_Border* stack3_1__;
    Celeste_MoveBlock* stack3_2__;
} Celeste_MoveBlock_Border_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_Border_Render(Celeste_MoveBlock_Border* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack2_3__;
    float stack3_0__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_Border_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Parent;
    stack0_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Parent;
    stack1_2__ = Celeste_Platform_get_Shake((Celeste_Platform*)frame__.stack1_1__);
    stack1_3__ = stack1_2__.X;
    stack0_2__ = stack0_2__ + stack1_3__;
    stack1_3__ = 1.0f;
    stack0_2__ = stack0_2__ - stack1_3__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Parent;
    stack1_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Parent;
    stack2_2__ = Celeste_Platform_get_Shake((Celeste_Platform*)frame__.stack2_1__);
    stack2_3__ = stack2_2__.Y;
    stack1_3__ = stack1_3__ + stack2_3__;
    stack2_3__ = 1.0f;
    stack1_3__ = stack1_3__ - stack2_3__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Parent;
    stack2_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 2.0f;
    stack2_3__ = stack2_3__ + stack3_0__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->Parent;
    stack3_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_2__);
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Black();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_3__, stack2_3__, stack3_0__, stack4_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_MoveBlock_Border_VTABLE_DECL__ Celeste_MoveBlock_Border_VTABLE__ = {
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
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_MoveBlock_Border_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_MoveBlock_Border_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_MoveBlock_Border_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoveBlock_Border, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_MoveBlock_Border_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoveBlock_Border, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MoveBlock_Border, "Celeste.MoveBlock+Border", IL2C_TYPE_REFERENCE, sizeof(Celeste_MoveBlock_Border), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoveBlock_Border, Parent)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoveBlock_Border, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoveBlock_Border, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MoveBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MoveBlock.Debris

extern /* public */ void Celeste_MoveBlock_Debris__ctor(Celeste_MoveBlock_Debris* this__);
extern /* protected override */ void Celeste_MoveBlock_Debris_OnSquish__Celeste_CollisionData(Celeste_MoveBlock_Debris* this__, Celeste_CollisionData data);
extern /* public */ Celeste_MoveBlock_Debris* Celeste_MoveBlock_Debris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_MoveBlock_Debris* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 center, Microsoft_Xna_Framework_Vector2 returnTo);
extern /* public override */ void Celeste_MoveBlock_Debris_Update(Celeste_MoveBlock_Debris* this__);
extern /* public */ void Celeste_MoveBlock_Debris_StopMoving(Celeste_MoveBlock_Debris* this__);
extern /* public */ void Celeste_MoveBlock_Debris_StartShaking(Celeste_MoveBlock_Debris* this__);
extern /* public */ void Celeste_MoveBlock_Debris_ReturnHome__System_Single(Celeste_MoveBlock_Debris* this__, float duration);
extern /* private */ void Celeste_MoveBlock_Debris___ctor_b__13_0__Celeste_CollisionData(Celeste_MoveBlock_Debris* this__, Celeste_CollisionData _p0_);
extern /* private */ void Celeste_MoveBlock_Debris___ctor_b__13_1__Celeste_CollisionData(Celeste_MoveBlock_Debris* this__, Celeste_CollisionData _p0_);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MoveBlock.Debris

///////////////////////////////////////
// [3] Celeste.MoveBlock.Debris..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_Debris__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* local0__;
    Celeste_MoveBlock_Debris* stack0_0__;
    Monocle_Image* stack0_1__;
    Monocle_BitTag* stack1_1__;
    Monocle_Hitbox* stack1_4__;
    Celeste_MoveBlock_Debris* stack1_5__;
    Monocle_Image* stack1_6__;
    System_Random* stack1_7__;
    Celeste_Collision* stack1_9__;
    System_Random* stack2_1__;
    Monocle_MTexture* stack2_2__;
    Monocle_Image* stack2_3__;
    Monocle_Atlas* stack3_1__;
    System_Collections_Generic_List_MTexture_* stack3_2__;
    Monocle_Image* stack3_3__;
    System_String* stack4_1__;
} Celeste_MoveBlock_Debris__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_Debris__ctor(Celeste_MoveBlock_Debris* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;
    float stack1_3__;
    bool stack1_8__;
    float stack2_0__;
    intptr_t stack2_4__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_Debris__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    Celeste_Actor__ctor__Microsoft_Xna_Framework_Vector2((Celeste_Actor*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 4.0f;
    stack2_0__ = 4.0f;
    stack3_0__ = -2.0f;
    stack4_0__ = -2.0f;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_4__, stack1_3__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    frame__.stack3_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack4_1__ = Scan_string3640__;
    frame__.stack3_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack3_1__, frame__.stack4_1__);
    frame__.stack2_2__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack2_1__, frame__.stack3_2__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_3__, frame__.stack2_2__);
    frame__.stack3_3__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_5__->sprite = frame__.stack2_3__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_1__ = Monocle_Image_CenterOrigin(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_7__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0.5f;
    stack1_8__ = Monocle_Calc_Chance__System_Random_System_Single(frame__.stack1_7__, stack2_0__);
    Monocle_GraphicsComponent_set_FlipX__System_Boolean((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_4__ = (intptr_t)Celeste_MoveBlock_Debris___ctor_b__13_0__Celeste_CollisionData;
    frame__.stack1_9__ = il2c_new_delegate(Celeste_Collision, (System_Object*)frame__.stack1_5__, stack2_4__);
    frame__.stack0_0__->onCollideH = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_4__ = (intptr_t)Celeste_MoveBlock_Debris___ctor_b__13_1__Celeste_CollisionData;
    frame__.stack1_9__ = il2c_new_delegate(Celeste_Collision, (System_Object*)frame__.stack1_5__, stack2_4__);
    frame__.stack0_0__->onCollideV = frame__.stack1_9__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MoveBlock.Debris.OnSquish(Celeste.CollisionData)

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_Debris_OnSquish__Celeste_CollisionData(Celeste_MoveBlock_Debris* this__, Celeste_CollisionData data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.Debris.Init(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_Debris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock_Debris* stack0_0__;
    Monocle_Image* stack0_1__;
    System_Random* stack1_2__;
    System_Random* stack2_2__;
    System_Random* stack3_0__;
} Celeste_MoveBlock_Debris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_MoveBlock_Debris* Celeste_MoveBlock_Debris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_MoveBlock_Debris* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 center, Microsoft_Xna_Framework_Vector2 returnTo)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_3__;
    Microsoft_Xna_Framework_Color stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_3__;
    float stack3_1__;
    int32_t stack3_2__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_Debris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    stack2_0__ = center;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = 60.0f;
    frame__.stack3_0__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = 60.0f;
    stack3_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack3_0__, stack4_0__);
    stack2_1__ = stack2_1__ + stack3_1__;
    stack1_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__);
    frame__.stack0_0__->speed = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = returnTo;
    frame__.stack0_0__->home = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    stack1_3__ = Monocle_Calc_NextAngle__System_Random(frame__.stack1_2__);
    frame__.stack0_1__->Rotation = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->returning = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->shaking = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    stack1_3__ = 1.0f;
    stack0_2__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    stack1_3__ = 1.0f;
    stack0_2__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_1__->Color = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1.0f;
    frame__.stack0_0__->alpha = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->firstHit = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 3.4906585f;
    stack3_1__ = 10.471975f;
    stack1_3__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_2__, stack2_1__, stack3_1__);
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    stack3_2__ = 1;
    stack4_1__ = -1;
    stack2_3__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack2_2__, stack3_2__, stack4_1__);
    stack2_1__ = (float)stack2_3__;
    stack1_3__ = stack1_3__ * stack2_1__;
    frame__.stack0_0__->spin = stack1_3__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MoveBlock.Debris.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_Debris_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock_Debris* stack0_0__;
    Monocle_Scene* stack0_4__;
    Monocle_Image* stack0_5__;
    Celeste_Level* stack0_6__;
    Celeste_MoveBlock_Debris* stack1_0__;
    Monocle_Image* stack1_8__;
    Celeste_MoveBlock_Debris* stack2_1__;
    Celeste_Collision* stack2_2__;
    System_Random* stack2_3__;
    Monocle_Ease_Easer* stack2_5__;
    Celeste_MoveBlock_Debris* stack3_3__;
    Celeste_MoveBlock_Debris* stack4_1__;
} Celeste_MoveBlock_Debris_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_Debris_Update(Celeste_MoveBlock_Debris* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float* stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    int32_t stack1_3__;
    float* stack1_4__;
    Monocle_SimpleCurve* stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    Microsoft_Xna_Framework_Color stack1_7__;
    float stack2_0__;
    int32_t stack2_4__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Vector2* stack3_4__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_Debris_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Actor_Update((Celeste_Actor*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->returning;
    if (stack0_1__ != false) goto IL_00fc;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ == false) goto IL_00a8;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->speed;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->speed;
    stack1_2__ = stack1_1__->X;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 100.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    stack0_2__->X = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    stack0_1__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_0__, stack1_3__);
    if (stack0_1__ != false) goto IL_006a;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->speed;
    stack0_3__ = &stack0_2__->Y;
    stack1_4__ = stack0_3__;
    stack1_2__ = *stack1_4__;
    stack2_0__ = 400.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    *stack0_3__ = stack1_2__;
IL_006a:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->speed;
    stack1_2__ = stack1_1__->X;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->onCollideH;
    stack3_1__ = NULL;
    stack0_1__ = Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_2__, frame__.stack2_2__, (Celeste_Solid*)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->speed;
    stack1_2__ = stack1_1__->Y;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->onCollideV;
    stack3_1__ = NULL;
    stack0_1__ = Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_2__, frame__.stack2_2__, (Celeste_Solid*)stack3_1__);
IL_00a8:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->shaking;
    if (stack0_1__ == false) goto IL_0166;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = 0.05f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_4__, stack1_2__);
    if (stack0_1__ == false) goto IL_0166;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    stack1_3__ = -1;
    frame__.stack2_3__ = *Monocle_Calc_Random_REF__;
    stack3_2__ = 3;
    stack2_4__ = frame__.stack2_3__->vptr0__->Next__System_Int32(frame__.stack2_3__, stack3_2__);
    stack1_3__ = stack1_3__ + stack2_4__;
    stack1_2__ = (float)stack1_3__;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_5__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    stack1_3__ = -1;
    frame__.stack2_3__ = *Monocle_Calc_Random_REF__;
    stack3_2__ = 3;
    stack2_4__ = frame__.stack2_3__->vptr0__->Next__System_Int32(frame__.stack2_3__, stack3_2__);
    stack1_3__ = stack1_3__ + stack2_4__;
    stack1_2__ = (float)stack1_3__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_5__, stack1_2__);
    goto IL_0166;
IL_00fc:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_5__ = &frame__.stack1_0__->returnCurve;
    frame__.stack2_5__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack3_3__ = this__;
    stack3_0__ = frame__.stack3_3__->returnEase;
    stack2_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_5__, stack3_0__);
    stack1_6__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_5__, stack2_0__);
    frame__.stack0_0__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->returnEase;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->returnDuration;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    frame__.stack0_0__->returnEase = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 1.0f;
    frame__.stack3_3__ = this__;
    stack3_0__ = frame__.stack3_3__->returnEase;
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_0__);
    frame__.stack0_5__->Scale = stack1_6__;
IL_0166:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_4__, Celeste_Level);
    stack0_1__ = Celeste_Level_get_Transitioning(frame__.stack0_6__);
    if (stack0_1__ == false) goto IL_01b4;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->alpha;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    frame__.stack0_0__->alpha = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    stack1_7__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->alpha;
    stack1_7__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_7__, stack2_0__);
    frame__.stack0_5__->Color = stack1_7__;
IL_01b4:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    frame__.stack1_8__ = frame__.stack0_5__;
    stack1_2__ = frame__.stack1_8__->Rotation;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->spin;
    frame__.stack3_3__ = this__;
    stack3_4__ = &frame__.stack3_3__->speed;
    stack3_0__ = stack3_4__->Y;
    stack3_0__ = System_Math_Abs__System_Single(stack3_0__);
    stack4_0__ = 50.0f;
    stack5_0__ = 150.0f;
    stack6_0__ = 0.0f;
    stack7_0__ = 1.0f;
    stack3_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_5__->Rotation = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.Debris.StopMoving()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_Debris_StopMoving_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock_Debris* stack0_0__;
} Celeste_MoveBlock_Debris_StopMoving_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_Debris_StopMoving(Celeste_MoveBlock_Debris* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_Debris_StopMoving_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.Debris.StartShaking()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_Debris_StartShaking_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock_Debris* stack0_0__;
} Celeste_MoveBlock_Debris_StartShaking_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_Debris_StartShaking(Celeste_MoveBlock_Debris* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_Debris_StartShaking_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->shaking = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.Debris.ReturnHome(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_Debris_ReturnHome__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_MoveBlock_Debris* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    Monocle_Camera* stack1_0__;
    Celeste_MoveBlock_Debris* stack1_3__;
    System_Random* stack2_1__;
    Celeste_MoveBlock_Debris* stack2_3__;
} Celeste_MoveBlock_Debris_ReturnHome__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_Debris_ReturnHome__System_Single(Celeste_MoveBlock_Debris* this__, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 control;
    memset(&control, 0x00, sizeof control);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Monocle_SimpleCurve stack1_5__;
    float stack2_0__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_Debris_ReturnHome__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_00b4;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    frame__.camera = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_X(frame__.stack1_0__);
    if (!(stack0_4__ < stack1_1__)) goto IL_003c;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_X(frame__.stack1_0__);
    stack2_0__ = 8.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
IL_003c:
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_Y(frame__.stack1_0__);
    if (!(stack0_4__ < stack1_1__)) goto IL_005c;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_Y(frame__.stack1_0__);
    stack2_0__ = 8.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
IL_005c:
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_X(frame__.stack1_0__);
    stack2_0__ = 320.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (!(stack0_4__ > stack1_1__)) goto IL_0088;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_X(frame__.stack1_0__);
    stack2_0__ = 320.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = 8.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
IL_0088:
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_Y(frame__.stack1_0__);
    stack2_0__ = 180.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (!(stack0_4__ > stack1_1__)) goto IL_00b4;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_Y(frame__.stack1_0__);
    stack2_0__ = 180.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = 8.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
IL_00b4:
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->returning = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->returnEase = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = duration;
    frame__.stack0_0__->returnDuration = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->home;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->Position;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_4__);
    stack0_5__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_5__);
    val = stack0_5__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->Position;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->home;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_4__);
    stack1_1__ = 2.0f;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_5__, stack1_1__);
    stack1_4__ = val;
    stack1_1__ = stack1_4__.Y;
    stack2_0__ = 0.0f;
    stack3_0__ = val;
    stack3_1__ = stack3_0__.X;
    stack2_0__ = stack2_0__ - stack3_1__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_0__);
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = 16.0f;
    stack2_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_1__, stack3_1__);
    stack3_1__ = 16.0f;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_0__);
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = Monocle_Calc_Facing__System_Random(frame__.stack2_1__);
    stack2_0__ = (float)stack2_2__;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_0__);
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_4__);
    control = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack2_3__ = this__;
    stack2_4__ = frame__.stack2_3__->home;
    stack3_0__ = control;
    memset(&stack1_5__, 0x00, sizeof(Monocle_SimpleCurve));
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack1_5__, stack1_4__, stack2_4__, stack3_0__);
    frame__.stack0_0__->returnCurve = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.Debris.<.ctor>b__13_0(Celeste.CollisionData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_Debris___ctor_b__13_0__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock_Debris* stack0_0__;
    Celeste_MoveBlock_Debris* stack2_0__;
} Celeste_MoveBlock_Debris___ctor_b__13_0__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_Debris___ctor_b__13_0__Celeste_CollisionData(Celeste_MoveBlock_Debris* this__, Celeste_CollisionData _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2* stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_Debris___ctor_b__13_0__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->speed;
    stack1_0__ = 0.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->speed;
    stack2_2__ = stack2_1__->X;
    stack1_0__ = stack1_0__ - stack2_2__;
    stack2_2__ = 0.5f;
    stack1_0__ = stack1_0__ * stack2_2__;
    stack0_1__->X = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.Debris.<.ctor>b__13_1(Celeste.CollisionData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock_Debris___ctor_b__13_1__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock_Debris* stack0_0__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Celeste_MoveBlock_Debris* stack1_1__;
    System_String* stack2_0__;
    Celeste_MoveBlock_Debris* stack2_1__;
    Celeste_MoveBlock_Debris* stack3_0__;
} Celeste_MoveBlock_Debris___ctor_b__13_1__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock_Debris___ctor_b__13_1__Celeste_CollisionData(Celeste_MoveBlock_Debris* this__, Celeste_CollisionData _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2* stack3_1__;
    float stack3_2__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock_Debris___ctor_b__13_1__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->firstHit;
    if (stack0_1__ != false) goto IL_001a;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->speed;
    stack0_3__ = stack0_2__->Y;
    stack1_0__ = 50.0f;
    if (!(stack0_3__ > stack1_0__)) goto IL_0054;
IL_001a:
    frame__.stack0_4__ = Scan_string2350__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = Scan_string2352__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->speed;
    stack3_2__ = stack3_1__->Y;
    stack4_0__ = 0.0f;
    stack5_0__ = 600.0f;
    stack6_0__ = 0.0f;
    stack7_0__ = 1.0f;
    stack3_2__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack3_2__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single(frame__.stack0_4__, stack1_2__, frame__.stack2_0__, stack3_2__);
IL_0054:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->speed;
    stack0_3__ = stack0_2__->Y;
    stack1_0__ = 0.0f;
    if (!(stack0_3__ > stack1_0__)) goto IL_008a;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->speed;
    stack0_3__ = stack0_2__->Y;
    stack1_0__ = 40.0f;
    if (!(stack0_3__ < stack1_0__)) goto IL_008a;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->speed;
    stack1_0__ = 0.0f;
    stack0_2__->Y = stack1_0__;
    goto IL_00ac;
IL_008a:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->speed;
    stack1_0__ = 0.0f;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->speed;
    stack2_3__ = stack2_2__->Y;
    stack1_0__ = stack1_0__ - stack2_3__;
    stack2_3__ = 0.25f;
    stack1_0__ = stack1_0__ * stack2_3__;
    stack0_2__->Y = stack1_0__;
IL_00ac:
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->firstHit = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_MoveBlock_Debris_VTABLE_DECL__ Celeste_MoveBlock_Debris_VTABLE__ = {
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
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_MoveBlock_Debris_Update,
    (bool (*)(void*, Celeste_JumpThru*))Celeste_Actor_IsRiding__Celeste_JumpThru,
    (bool (*)(void*, Celeste_Solid*))Celeste_Actor_IsRiding__Celeste_Solid,
    (void (*)(void*, Celeste_CollisionData))Celeste_MoveBlock_Debris_OnSquish__Celeste_CollisionData,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_MoveBlock_Debris_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoveBlock_Debris, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_MoveBlock_Debris_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoveBlock_Debris, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MoveBlock_Debris, "Celeste.MoveBlock+Debris", IL2C_TYPE_REFERENCE, sizeof(Celeste_MoveBlock_Debris), Celeste_Actor, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoveBlock_Debris, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MoveBlock_Debris, Microsoft_Xna_Framework_Vector2, home)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MoveBlock_Debris, Microsoft_Xna_Framework_Vector2, speed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MoveBlock_Debris, Monocle_SimpleCurve, returnCurve)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoveBlock_Debris, onCollideH)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoveBlock_Debris, onCollideV)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoveBlock_Debris, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoveBlock_Debris, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MoveBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MoveBlock.<Controller>d__48

extern /* public sealed */ void Celeste_MoveBlock__Controller_d__48__ctor__System_Int32(Celeste_MoveBlock__Controller_d__48* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_MoveBlock__Controller_d__48_System_IDisposable_Dispose(Celeste_MoveBlock__Controller_d__48* this__);
extern /* private sealed */ System_Object* Celeste_MoveBlock__Controller_d__48_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_MoveBlock__Controller_d__48* this__);
extern /* private sealed */ void Celeste_MoveBlock__Controller_d__48_System_Collections_IEnumerator_Reset(Celeste_MoveBlock__Controller_d__48* this__);
extern /* private sealed */ System_Object* Celeste_MoveBlock__Controller_d__48_System_Collections_IEnumerator_get_Current(Celeste_MoveBlock__Controller_d__48* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MoveBlock.<Controller>d__48

///////////////////////////////////////
// [3] Celeste.MoveBlock.<Controller>d__48..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock__Controller_d__48__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock__Controller_d__48* stack0_0__;
} Celeste_MoveBlock__Controller_d__48__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock__Controller_d__48__ctor__System_Int32(Celeste_MoveBlock__Controller_d__48* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock__Controller_d__48__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.MoveBlock.<Controller>d__48.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock__Controller_d__48_System_IDisposable_Dispose(Celeste_MoveBlock__Controller_d__48* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.<Controller>d__48.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_MoveBlock__Controller_d__48_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MoveBlock__Controller_d__48_MoveNext_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MoveBlock__Controller_d__48_MoveNext_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MoveBlock__Controller_d__48_MoveNext_ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock__Controller_d__48_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock* local1__;
    FMOD_Studio_EventInstance* instance;
    Monocle_Coroutine* component;
    Celeste_Level* level;
    Celeste_MoveBlock_Debris* debris2;
    Celeste_MoveBlock__Controller_d__48* stack0_0__;
    Celeste_MoveBlock* stack0_2__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    System_Collections_Generic_List_MoveBlock_Debris_* stack0_8__;
    Monocle_Coroutine* stack0_10__;
    Celeste_SoundSource* stack0_11__;
    Monocle_Scene* stack0_14__;
    Celeste_MoveBlock_Debris* stack0_16__;
    Celeste_Level* stack0_17__;
    Monocle_Pooler* stack0_18__;
    Celeste_MoveBlock* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_4__;
    System_Collections_Generic_List_MoveBlock_Debris_* stack1_6__;
    Celeste_MoveBlock__Controller_d__48* stack1_7__;
    Celeste_MoveBlock_Debris* stack1_8__;
    Monocle_Coroutine* stack1_9__;
    System_String* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    Monocle_Scene* stack1_13__;
    Monocle_Tracker* stack1_14__;
    Celeste_Player* stack1_15__;
    il2c_boxedtype(System_Single)* stack1_16__;
    il2c_boxedtype(System_Single)* stack1_17__;
    Celeste_Level* stack1_19__;
    il2c_boxedtype(System_Single)* stack1_22__;
    Celeste_MoveBlock* stack2_1__;
    System_Collections_IEnumerator* stack2_2__;
    Monocle_Coroutine* stack2_3__;
    Celeste_MoveBlock__Controller_d__48* stack2_7__;
    FMOD_Studio_EventInstance* stack3_0__;
    Monocle_Coroutine* stack3_2__;
    Celeste_MoveBlock* stack3_5__;
    Monocle_VirtualIntegerAxis* stack3_6__;
    Celeste_MoveBlock__Controller_d__48* stack4_0__;
    System_Collections_Generic_List_MoveBlock_Debris_* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local15___type__;
    const System_Collections_Generic_List_MoveBlock_Debris__Enumerator* local15___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const System_Collections_Generic_List_MoveBlock_Debris__Enumerator* stack0_9___value_ptr__;
} Celeste_MoveBlock__Controller_d__48_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_MoveBlock__Controller_d__48_MoveNext(Celeste_MoveBlock__Controller_d__48* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile Microsoft_Xna_Framework_Vector2 val3;
    memset((void*)&val3, 0x00, sizeof val3);
    volatile bool visible = false;
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile Microsoft_Xna_Framework_Vector2 val2;
    memset((void*)&val2, 0x00, sizeof val2);
    volatile bool flag2 = false;
    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile float local11__ = 0.0f;
    volatile int32_t i = 0;
    volatile int32_t j = 0;
    volatile System_Collections_Generic_List_MoveBlock_Debris__Enumerator local15__;
    memset((void*)&local15__, 0x00, sizeof local15__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_MoveBlock_Debris__Enumerator* stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    bool stack0_5__;
    System_Collections_Generic_List_MoveBlock_Debris__Enumerator stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    Celeste_MoveBlock_Directions stack0_12__;
    float stack0_13__;
    Microsoft_Xna_Framework_Vector2 stack0_15__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    bool stack1_5__;
    untyped_ptr stack1_10__;
    Microsoft_Xna_Framework_Color stack1_18__;
    Microsoft_Xna_Framework_Rectangle stack1_20__;
    Microsoft_Xna_Framework_Rectangle* stack1_21__;
    int32_t stack2_0__;
    untyped_ptr stack2_4__;
    float stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack2_6__;
    int32_t stack3_1__;
    float stack3_3__;
    untyped_ptr stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack3_7__;
    float stack4_2__;
    Microsoft_Xna_Framework_Vector2 stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock__Controller_d__48_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 41, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_MoveBlock_Debris__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_MoveBlock_Debris__Enumerator), NULL };
    frame__.local15___value_ptr__ = &local15__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_003a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0069;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00c2;
    if ((uint32_t)stack0_1__ == 3u) goto IL_04e7;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0570;
    if ((uint32_t)stack0_1__ == 5u) goto IL_066e;
    if ((uint32_t)stack0_1__ == 6u) goto IL_06b9;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0766;
    if ((uint32_t)stack0_1__ == 8u) goto IL_07bf;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_4__ = &val3;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
IL_0049:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->triggered = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->state = (Celeste_MoveBlock_MovementState)stack1_0__;
    goto IL_0070;
IL_0059:
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0069:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0070:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->triggered;
    if (stack0_5__ != false) goto IL_0080;
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = Celeste_Solid_HasPlayerRider((Celeste_Solid*)frame__.stack0_2__);
    if (stack0_5__ == false) goto IL_0059;
IL_0080:
    frame__.stack0_6__ = Scan_string3641__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_2__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->state = (Celeste_MoveBlock_MovementState)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = 0.2f;
    Celeste_Platform_StartShaking__System_Single((Celeste_Platform*)frame__.stack0_2__, stack1_3__);
    frame__.stack0_2__ = frame__.local1__;
    Celeste_MoveBlock_ActivateParticles(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.2f;
    frame__.stack1_4__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = frame__.stack1_1__->fast;
    if (stack1_5__ != false) goto IL_00d9;
    stack1_3__ = 60.0f;
    goto IL_00de;
IL_00d9:
    stack1_3__ = 75.0f;
IL_00de:
    frame__.stack0_2__->targetSpeed = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->moveSfx;
    frame__.stack1_11__ = Scan_string3643__;
    stack2_4__ = NULL;
    stack3_3__ = 0.0f;
    frame__.stack0_11__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_11__, frame__.stack1_11__, (System_String*)stack2_4__, stack3_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->moveSfx;
    frame__.stack1_11__ = Scan_string3644__;
    stack2_5__ = 0.0f;
    frame__.stack0_11__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_11__, frame__.stack1_11__, stack2_5__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->StopPlayerRunIntoAnimation = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.15f;
    frame__.stack0_0__->_crashTimer_5__2 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.1f;
    frame__.stack0_0__->_crashResetTimer_5__3 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.2f;
    frame__.stack0_0__->_noSteerTimer_5__4 = stack1_3__;
IL_0138:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->canSteer;
    if (stack0_5__ == false) goto IL_020b;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->homeAngle;
    frame__.stack0_2__->targetAngle = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_12__ = frame__.stack0_2__->direction;
    stack1_0__ = 1;
    if (stack0_12__ == stack1_0__) goto IL_0160;
    frame__.stack0_2__ = frame__.local1__;
    stack0_12__ = frame__.stack0_2__->direction;
    if (stack0_12__ != 0) goto IL_0168;
IL_0160:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = Celeste_Solid_HasPlayerOnTop((Celeste_Solid*)frame__.stack0_2__);
    goto IL_016e;
IL_0168:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = Celeste_Solid_HasPlayerClimbing((Celeste_Solid*)frame__.stack0_2__);
IL_016e:
    stack1_5__ = stack0_5__;
    if (stack1_5__ == false) goto IL_0190;
    frame__.stack1_7__ = this__;
    stack1_3__ = frame__.stack1_7__->_noSteerTimer_5__4;
    stack2_5__ = 0.0f;
    if (!(stack1_3__ > stack2_5__)) goto IL_0190;
    frame__.stack1_7__ = this__;
    frame__.stack2_7__ = this__;
    stack2_5__ = frame__.stack2_7__->_noSteerTimer_5__4;
    stack3_3__ = Monocle_Engine_get_DeltaTime();
    stack2_5__ = stack2_5__ - stack3_3__;
    frame__.stack1_7__->_noSteerTimer_5__4 = stack2_5__;
IL_0190:
    if (stack0_5__ == false) goto IL_0200;
    frame__.stack0_0__ = this__;
    stack0_13__ = frame__.stack0_0__->_noSteerTimer_5__4;
    stack1_3__ = 0.0f;
    if (!(stack0_13__ <= stack1_3__)) goto IL_020b;
    frame__.stack0_2__ = frame__.local1__;
    stack0_12__ = frame__.stack0_2__->direction;
    stack1_0__ = 1;
    if (stack0_12__ == stack1_0__) goto IL_01b0;
    frame__.stack0_2__ = frame__.local1__;
    stack0_12__ = frame__.stack0_2__->direction;
    if (stack0_12__ != 0) goto IL_01d8;
IL_01b0:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->homeAngle;
    stack2_5__ = 0.7853982f;
    frame__.stack3_5__ = frame__.local1__;
    stack3_1__ = frame__.stack3_5__->angleSteerSign;
    stack3_3__ = (float)stack3_1__;
    stack2_5__ = stack2_5__ * stack3_3__;
    frame__.stack3_6__ = *Celeste_Input_MoveY_REF__;
    stack3_1__ = frame__.stack3_6__->Value;
    stack3_3__ = (float)stack3_1__;
    stack2_5__ = stack2_5__ * stack3_3__;
    stack1_3__ = stack1_3__ + stack2_5__;
    frame__.stack0_2__->targetAngle = stack1_3__;
    goto IL_020b;
IL_01d8:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->homeAngle;
    stack2_5__ = 0.7853982f;
    frame__.stack3_5__ = frame__.local1__;
    stack3_1__ = frame__.stack3_5__->angleSteerSign;
    stack3_3__ = (float)stack3_1__;
    stack2_5__ = stack2_5__ * stack3_3__;
    frame__.stack3_6__ = *Celeste_Input_MoveX_REF__;
    stack3_1__ = frame__.stack3_6__->Value;
    stack3_3__ = (float)stack3_1__;
    stack2_5__ = stack2_5__ * stack3_3__;
    stack1_3__ = stack1_3__ + stack2_5__;
    frame__.stack0_2__->targetAngle = stack1_3__;
    goto IL_020b;
IL_0200:
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.2f;
    frame__.stack0_0__->_noSteerTimer_5__4 = stack1_3__;
IL_020b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_3__ = 0.02f;
    stack0_5__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_14__, stack1_3__);
    if (stack0_5__ == false) goto IL_0223;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_MoveBlock_MoveParticles(frame__.stack0_2__);
IL_0223:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->speed;
    frame__.stack2_1__ = frame__.local1__;
    stack2_5__ = frame__.stack2_1__->targetSpeed;
    stack3_3__ = 300.0f;
    stack4_2__ = Monocle_Engine_get_DeltaTime();
    stack3_3__ = stack3_3__ * stack4_2__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_5__, stack3_3__);
    frame__.stack0_2__->speed = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->angle;
    frame__.stack2_1__ = frame__.local1__;
    stack2_5__ = frame__.stack2_1__->targetAngle;
    stack3_3__ = 50.265484f;
    stack4_2__ = Monocle_Engine_get_DeltaTime();
    stack3_3__ = stack3_3__ * stack4_2__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_5__, stack3_3__);
    frame__.stack0_2__->angle = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_13__ = frame__.stack0_2__->angle;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->speed;
    stack0_15__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_13__, stack1_3__);
    val = stack0_15__;
    stack0_15__ = val;
    stack1_3__ = Monocle_Engine_get_DeltaTime();
    stack0_15__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_15__, stack1_3__);
    val2 = stack0_15__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_12__ = frame__.stack0_2__->direction;
    stack1_0__ = 1;
    if (stack0_12__ == stack1_0__) goto IL_029c;
    frame__.stack0_2__ = frame__.local1__;
    stack0_12__ = frame__.stack0_2__->direction;
    if (stack0_12__ != 0) goto IL_0339;
IL_029c:
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = val2;
    stack1_2__ = Monocle_Calc_XComp__Microsoft_Xna_Framework_Vector2(stack1_2__);
    stack0_5__ = Celeste_MoveBlock_MoveCheck__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    flag2 = stack0_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_13__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_14__ = Monocle_Scene_get_Tracker(frame__.stack1_13__);
    frame__.stack1_15__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_14__);
    frame__.stack0_2__->noSquish = frame__.stack1_15__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = val2;
    stack1_3__ = stack1_2__.Y;
    stack2_0__ = 0;
    stack3_4__ = NULL;
    stack0_5__ = Celeste_Platform_MoveVCollideSolids__System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform_((Celeste_Platform*)frame__.stack0_2__, stack1_3__, (bool)stack2_0__, (System_Action_Vector2_Vector2_Platform_*)stack3_4__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_10__ = NULL;
    frame__.stack0_2__->noSquish = (Celeste_Player*)stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = val;
    frame__.stack0_2__->LiftSpeed = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_3__ = 0.03f;
    stack0_5__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_14__, stack1_3__);
    if (stack0_5__ == false) goto IL_03f4;
    stack0_15__ = val2;
    stack0_13__ = stack0_15__.Y;
    stack1_3__ = 0.0f;
    if (!(stack0_13__ > stack1_3__)) goto IL_0313;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    Celeste_MoveBlock_ScrapeParticles__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    goto IL_03f4;
IL_0313:
    stack0_15__ = val2;
    stack0_13__ = stack0_15__.Y;
    stack1_3__ = 0.0f;
    if (!(stack0_13__ < stack1_3__)) goto IL_03f4;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_2__);
    Celeste_MoveBlock_ScrapeParticles__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    goto IL_03f4;
IL_0339:
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = val2;
    stack1_2__ = Monocle_Calc_YComp__Microsoft_Xna_Framework_Vector2(stack1_2__);
    stack0_5__ = Celeste_MoveBlock_MoveCheck__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    flag2 = stack0_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_13__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_14__ = Monocle_Scene_get_Tracker(frame__.stack1_13__);
    frame__.stack1_15__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_14__);
    frame__.stack0_2__->noSquish = frame__.stack1_15__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = val2;
    stack1_3__ = stack1_2__.X;
    stack2_0__ = 0;
    stack3_4__ = NULL;
    stack0_5__ = Celeste_Platform_MoveHCollideSolids__System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform_((Celeste_Platform*)frame__.stack0_2__, stack1_3__, (bool)stack2_0__, (System_Action_Vector2_Vector2_Platform_*)stack3_4__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_10__ = NULL;
    frame__.stack0_2__->noSquish = (Celeste_Player*)stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = val;
    frame__.stack0_2__->LiftSpeed = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_3__ = 0.03f;
    stack0_5__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_14__, stack1_3__);
    if (stack0_5__ == false) goto IL_03c8;
    stack0_15__ = val2;
    stack0_13__ = stack0_15__.X;
    stack1_3__ = 0.0f;
    if (!(stack0_13__ > stack1_3__)) goto IL_03aa;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    Celeste_MoveBlock_ScrapeParticles__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    goto IL_03c8;
IL_03aa:
    stack0_15__ = val2;
    stack0_13__ = stack0_15__.X;
    stack1_3__ = 0.0f;
    if (!(stack0_13__ < stack1_3__)) goto IL_03c8;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_2__);
    Celeste_MoveBlock_ScrapeParticles__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
IL_03c8:
    frame__.stack0_2__ = frame__.local1__;
    stack0_12__ = frame__.stack0_2__->direction;
    stack1_0__ = 3;
    if (stack0_12__ != stack1_0__) goto IL_03f4;
    frame__.stack0_2__ = frame__.local1__;
    stack0_13__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_19__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    stack1_20__ = Celeste_Level_get_Bounds(frame__.stack1_19__);
    bounds = stack1_20__;
    stack1_21__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_21__);
    stack2_0__ = 32;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_3__ = (float)stack1_0__;
    if (!(stack0_13__ > stack1_3__)) goto IL_03f4;
    stack0_1__ = 1;
    flag2 = (bool)stack0_1__;
IL_03f4:
    stack0_5__ = flag2;
    if (stack0_5__ == false) goto IL_043d;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->moveSfx;
    frame__.stack1_11__ = Scan_string3644__;
    stack2_5__ = 1.0f;
    frame__.stack0_11__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_11__, frame__.stack1_11__, stack2_5__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.1f;
    frame__.stack0_0__->_crashResetTimer_5__3 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_13__ = frame__.stack0_0__->_crashTimer_5__2;
    stack1_3__ = 0.0f;
    if (!(stack0_13__ > stack1_3__)) goto IL_04f3;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack1_3__ = frame__.stack1_7__->_crashTimer_5__2;
    stack2_5__ = Monocle_Engine_get_DeltaTime();
    stack1_3__ = stack1_3__ - stack2_5__;
    frame__.stack0_0__->_crashTimer_5__2 = stack1_3__;
    goto IL_047f;
IL_043d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->moveSfx;
    frame__.stack1_11__ = Scan_string3644__;
    stack2_5__ = 0.0f;
    frame__.stack0_11__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_11__, frame__.stack1_11__, stack2_5__);
    frame__.stack0_0__ = this__;
    stack0_13__ = frame__.stack0_0__->_crashResetTimer_5__3;
    stack1_3__ = 0.0f;
    if (!(stack0_13__ > stack1_3__)) goto IL_0474;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack1_3__ = frame__.stack1_7__->_crashResetTimer_5__3;
    stack2_5__ = Monocle_Engine_get_DeltaTime();
    stack1_3__ = stack1_3__ - stack2_5__;
    frame__.stack0_0__->_crashResetTimer_5__3 = stack1_3__;
    goto IL_047f;
IL_0474:
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.15f;
    frame__.stack0_0__->_crashTimer_5__2 = stack1_3__;
IL_047f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_17__ = il2c_isinst(frame__.stack0_14__, Celeste_Level);
    frame__.level = frame__.stack0_17__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_13__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_19__ = frame__.level;
    stack1_20__ = Celeste_Level_get_Bounds(frame__.stack1_19__);
    bounds = stack1_20__;
    stack1_21__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_21__);
    stack1_3__ = (float)stack1_0__;
    if (stack0_13__ < stack1_3__) goto IL_04f3;
    frame__.stack0_2__ = frame__.local1__;
    stack0_13__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_19__ = frame__.level;
    stack1_20__ = Celeste_Level_get_Bounds(frame__.stack1_19__);
    bounds = stack1_20__;
    stack1_21__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_21__);
    stack1_3__ = (float)stack1_0__;
    if (stack0_13__ < stack1_3__) goto IL_04f3;
    frame__.stack0_2__ = frame__.local1__;
    stack0_13__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_19__ = frame__.level;
    stack1_20__ = Celeste_Level_get_Bounds(frame__.stack1_19__);
    bounds = stack1_20__;
    stack1_21__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_21__);
    stack1_3__ = (float)stack1_0__;
    if (stack0_13__ > stack1_3__) goto IL_04f3;
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04e7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0138;
IL_04f3:
    frame__.stack0_6__ = Scan_string3646__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->moveSfx;
    stack1_0__ = 1;
    frame__.stack0_11__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_11__, (bool)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 2;
    frame__.stack0_2__->state = (Celeste_MoveBlock_MovementState)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_5__ = 0.0f;
    stack3_3__ = stack2_5__;
    local11__ = stack3_3__;
    frame__.stack1_1__->targetSpeed = stack2_5__;
    stack1_3__ = local11__;
    frame__.stack0_2__->speed = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_1__ = frame__.local1__;
    stack2_5__ = frame__.stack2_1__->homeAngle;
    stack3_3__ = stack2_5__;
    local11__ = stack3_3__;
    frame__.stack1_1__->targetAngle = stack2_5__;
    stack1_3__ = local11__;
    frame__.stack0_2__->angle = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = 0.2f;
    Celeste_Platform_StartShaking__System_Single((Celeste_Platform*)frame__.stack0_2__, stack1_3__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->StopPlayerRunIntoAnimation = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.2f;
    frame__.stack1_22__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_22__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0570:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_MoveBlock_BreakParticles(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(System_Collections_Generic_List_MoveBlock_Debris_);
    System_Collections_Generic_List_MoveBlock_Debris___ctor(frame__.stack1_6__);
    frame__.stack0_0__->_debris_5__5 = frame__.stack1_6__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_060e;
IL_0590:
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_05fd;
IL_0595:
    stack0_4__ = &val3;
    stack1_0__ = i;
    stack1_3__ = (float)stack1_0__;
    stack2_5__ = 4.0f;
    stack1_3__ = stack1_3__ + stack2_5__;
    stack2_0__ = j;
    stack2_5__ = (float)stack2_0__;
    stack3_3__ = 4.0f;
    stack2_5__ = stack2_5__ + stack3_3__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_3__, stack2_5__);
    frame__.stack0_18__ = Monocle_Engine_get_Pooler();
    frame__.stack0_16__ = Monocle_Pooler_Create_MoveBlock_Debris_(frame__.stack0_18__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_6__ = val3;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_6__);
    frame__.stack2_1__ = frame__.local1__;
    stack2_6__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_1__);
    frame__.stack3_5__ = frame__.local1__;
    stack3_7__ = frame__.stack3_5__->startPosition;
    stack4_3__ = val3;
    stack3_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_7__, stack4_3__);
    frame__.stack0_16__ = Celeste_MoveBlock_Debris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_16__, stack1_2__, stack2_6__, stack3_7__);
    frame__.debris2 = frame__.stack0_16__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_debris_5__5;
    frame__.stack1_8__ = frame__.debris2;
    System_Collections_Generic_List_MoveBlock_Debris__Add__Celeste_MoveBlock_Debris(frame__.stack0_8__, frame__.stack1_8__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_8__ = frame__.debris2;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_14__, (Monocle_Entity*)frame__.stack1_8__);
    stack0_1__ = j;
    stack1_0__ = 8;
    stack0_1__ = stack0_1__ + stack1_0__;
    j = stack0_1__;
IL_05fd:
    stack0_1__ = j;
    stack0_13__ = (float)stack0_1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_1__);
    if (stack0_13__ < stack1_3__) goto IL_0595;
    stack0_1__ = i;
    stack1_0__ = 8;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_060e:
    stack0_1__ = i;
    stack0_13__ = (float)stack0_1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    if (stack0_13__ < stack1_3__) goto IL_0590;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->startPosition;
    frame__.stack2_1__ = frame__.local1__;
    stack2_6__ = frame__.stack2_1__->Position;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_6__);
    Celeste_Platform_MoveStaticMovers__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_2__, stack1_2__);
    frame__.stack0_2__ = frame__.local1__;
    Celeste_Platform_DisableStaticMovers((Celeste_Platform*)frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->startPosition;
    frame__.stack0_2__->Position = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_0__ = 0;
    visible = (bool)stack2_0__;
    stack2_0__ = 0;
    frame__.stack1_1__->Collidable = (bool)stack2_0__;
    stack1_5__ = visible;
    frame__.stack0_2__->Visible = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 2.2f;
    frame__.stack1_12__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_066e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_debris_5__5;
    stack0_9__ = System_Collections_Generic_List_MoveBlock_Debris__GetEnumerator(frame__.stack0_8__);
    local15__ = stack0_9__;
    il2c_try(nest0, Celeste_MoveBlock__Controller_d__48_MoveNext_ExceptionFilter0__)
    {
        goto IL_0690;
    IL_0684:
        stack0_3__ = &local15__;
        frame__.stack0_16__ = System_Collections_Generic_List_MoveBlock_Debris__Enumerator_get_Current(stack0_3__);
        Celeste_MoveBlock_Debris_StopMoving(frame__.stack0_16__);
    IL_0690:
        stack0_3__ = &local15__;
        stack0_5__ = System_Collections_Generic_List_MoveBlock_Debris__Enumerator_MoveNext(stack0_3__);
        if (stack0_5__ != false) goto IL_0684;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local15__;
        System_Collections_Generic_List_MoveBlock_Debris__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_06c0);
    }
    il2c_end_try(nest0);
IL_06a9:
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_06b9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_06c0:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = Monocle_Entity_CollideCheck_Actor_((Monocle_Entity*)frame__.stack0_2__);
    if (stack0_5__ != false) goto IL_06a9;
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = Monocle_Entity_CollideCheck_Solid_((Monocle_Entity*)frame__.stack0_2__);
    if (stack0_5__ != false) goto IL_06a9;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Collidable = (bool)stack1_0__;
    frame__.stack0_6__ = Scan_string3642__;
    frame__.stack1_7__ = this__;
    frame__.stack1_6__ = frame__.stack1_7__->_debris_5__5;
    stack2_0__ = 0;
    frame__.stack1_8__ = System_Collections_Generic_List_MoveBlock_Debris__get_Item__System_Int32(frame__.stack1_6__, stack2_0__);
    stack1_2__ = frame__.stack1_8__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_2__);
    frame__.instance = frame__.stack0_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = this__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack3_0__ = frame__.instance;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->_debris_5__5;
    frame__.stack2_2__ = Celeste_MoveBlock_SoundFollowsDebrisCenter__FMOD_Studio_EventInstance_System_Collections_Generic_List_MoveBlock_Debris_(frame__.stack2_1__, frame__.stack3_0__, frame__.stack4_1__);
    stack3_1__ = 1;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_3__, frame__.stack2_2__, (bool)stack3_1__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.component = frame__.stack3_2__;
    frame__.stack1_7__->_routine_5__6 = frame__.stack2_3__;
    frame__.stack1_9__ = frame__.component;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_debris_5__5;
    stack0_9__ = System_Collections_Generic_List_MoveBlock_Debris__GetEnumerator(frame__.stack0_8__);
    local15__ = stack0_9__;
    il2c_try(nest0, Celeste_MoveBlock__Controller_d__48_MoveNext_ExceptionFilter1__)
    {
        goto IL_0734;
    IL_0728:
        stack0_3__ = &local15__;
        frame__.stack0_16__ = System_Collections_Generic_List_MoveBlock_Debris__Enumerator_get_Current(stack0_3__);
        Celeste_MoveBlock_Debris_StartShaking(frame__.stack0_16__);
    IL_0734:
        stack0_3__ = &local15__;
        stack0_5__ = System_Collections_Generic_List_MoveBlock_Debris__Enumerator_MoveNext(stack0_3__);
        if (stack0_5__ != false) goto IL_0728;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local15__;
        System_Collections_Generic_List_MoveBlock_Debris__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_074d);
    }
    il2c_end_try(nest0);
IL_074d:
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.2f;
    frame__.stack1_16__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0766:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_debris_5__5;
    stack0_9__ = System_Collections_Generic_List_MoveBlock_Debris__GetEnumerator(frame__.stack0_8__);
    local15__ = stack0_9__;
    il2c_try(nest0, Celeste_MoveBlock__Controller_d__48_MoveNext_ExceptionFilter2__)
    {
        goto IL_078d;
    IL_077c:
        stack0_3__ = &local15__;
        frame__.stack0_16__ = System_Collections_Generic_List_MoveBlock_Debris__Enumerator_get_Current(stack0_3__);
        stack1_3__ = 0.65f;
        Celeste_MoveBlock_Debris_ReturnHome__System_Single(frame__.stack0_16__, stack1_3__);
    IL_078d:
        stack0_3__ = &local15__;
        stack0_5__ = System_Collections_Generic_List_MoveBlock_Debris__Enumerator_MoveNext(stack0_3__);
        if (stack0_5__ != false) goto IL_077c;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local15__;
        System_Collections_Generic_List_MoveBlock_Debris__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_07a6);
    }
    il2c_end_try(nest0);
IL_07a6:
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.6f;
    frame__.stack1_17__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_17__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_07bf:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_routine_5__6;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_debris_5__5;
    stack0_9__ = System_Collections_Generic_List_MoveBlock_Debris__GetEnumerator(frame__.stack0_8__);
    local15__ = stack0_9__;
    il2c_try(nest0, Celeste_MoveBlock__Controller_d__48_MoveNext_ExceptionFilter3__)
    {
        goto IL_07ec;
    IL_07e0:
        stack0_3__ = &local15__;
        frame__.stack0_16__ = System_Collections_Generic_List_MoveBlock_Debris__Enumerator_get_Current(stack0_3__);
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_16__);
    IL_07ec:
        stack0_3__ = &local15__;
        stack0_5__ = System_Collections_Generic_List_MoveBlock_Debris__Enumerator_MoveNext(stack0_3__);
        if (stack0_5__ != false) goto IL_07e0;
        il2c_leave(nest0, 3);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local15__;
        System_Collections_Generic_List_MoveBlock_Debris__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 3, IL_0805);
    }
    il2c_end_try(nest0);
IL_0805:
    frame__.stack0_6__ = Scan_string3645__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_2__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_Platform_EnableStaticMovers((Celeste_Platform*)frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_5__ = 0.0f;
    stack3_3__ = stack2_5__;
    local11__ = stack3_3__;
    frame__.stack1_1__->targetSpeed = stack2_5__;
    stack1_3__ = local11__;
    frame__.stack0_2__->speed = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_1__ = frame__.local1__;
    stack2_5__ = frame__.stack2_1__->homeAngle;
    stack3_3__ = stack2_5__;
    local11__ = stack3_3__;
    frame__.stack1_1__->targetAngle = stack2_5__;
    stack1_3__ = local11__;
    frame__.stack0_2__->angle = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_10__ = NULL;
    frame__.stack0_2__->noSquish = (Celeste_Player*)stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_18__ = *Celeste_MoveBlock_idleBgFill_REF__;
    frame__.stack0_2__->fillColor = stack1_18__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_MoveBlock_UpdateColors(frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = 1.0f;
    frame__.stack0_2__->flash = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->_debris_5__5 = (System_Collections_Generic_List_MoveBlock_Debris_*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->_routine_5__6 = (Monocle_Coroutine*)stack1_10__;
    goto IL_0049;
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.<Controller>d__48.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock__Controller_d__48_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock__Controller_d__48* stack0_0__;
    System_Object* stack0_1__;
} Celeste_MoveBlock__Controller_d__48_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_MoveBlock__Controller_d__48_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_MoveBlock__Controller_d__48* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock__Controller_d__48_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.<Controller>d__48.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock__Controller_d__48_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_MoveBlock__Controller_d__48_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock__Controller_d__48_System_Collections_IEnumerator_Reset(Celeste_MoveBlock__Controller_d__48* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock__Controller_d__48_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.<Controller>d__48.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock__Controller_d__48_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock__Controller_d__48* stack0_0__;
    System_Object* stack0_1__;
} Celeste_MoveBlock__Controller_d__48_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_MoveBlock__Controller_d__48_System_Collections_IEnumerator_get_Current(Celeste_MoveBlock__Controller_d__48* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock__Controller_d__48_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_MoveBlock__Controller_d__48_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoveBlock__Controller_d__48, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_MoveBlock__Controller_d__48_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_MoveBlock__Controller_d__48_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoveBlock__Controller_d__48, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_MoveBlock__Controller_d__48_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_MoveBlock__Controller_d__48_MoveNext,
    .Reset = (void (*)(void*))Celeste_MoveBlock__Controller_d__48_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_MoveBlock__Controller_d__48_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoveBlock__Controller_d__48, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_MoveBlock__Controller_d__48_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MoveBlock__Controller_d__48, "Celeste.MoveBlock+<Controller>d__48", IL2C_TYPE_REFERENCE, sizeof(Celeste_MoveBlock__Controller_d__48), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoveBlock__Controller_d__48, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoveBlock__Controller_d__48, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoveBlock__Controller_d__48, _debris_5__5)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoveBlock__Controller_d__48, _routine_5__6)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoveBlock__Controller_d__48, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoveBlock__Controller_d__48, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoveBlock__Controller_d__48, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MoveBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MoveBlock.<SoundFollowsDebrisCenter>d__49

extern /* public sealed */ void Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49__ctor__System_Int32(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_IDisposable_Dispose(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* this__);
extern /* private sealed */ System_Object* Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* this__);
extern /* private sealed */ void Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_IEnumerator_Reset(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* this__);
extern /* private sealed */ System_Object* Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_IEnumerator_get_Current(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MoveBlock.<SoundFollowsDebrisCenter>d__49

///////////////////////////////////////
// [3] Celeste.MoveBlock.<SoundFollowsDebrisCenter>d__49..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* stack0_0__;
} Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49__ctor__System_Int32(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.MoveBlock.<SoundFollowsDebrisCenter>d__49.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_IDisposable_Dispose(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.<SoundFollowsDebrisCenter>d__49.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock_Debris* debri;
    Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* stack0_0__;
    FMOD_Studio_EventInstance* stack0_3__;
    System_Collections_Generic_List_MoveBlock_Debris_* stack0_7__;
    Celeste_MoveBlock_Debris* stack0_10__;
    Celeste_MoveBlock_Debris* stack1_2__;
    Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* stack1_4__;
    System_Collections_Generic_List_MoveBlock_Debris_* stack1_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_MoveBlock_Debris__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_MoveBlock_Debris__Enumerator* stack0_8___value_ptr__;
} Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_MoveNext(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile FMOD_Studio_PLAYBACK_STATE pLAYBACK_STATE;
    memset((void*)&pLAYBACK_STATE, 0x00, sizeof pLAYBACK_STATE);
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile System_Collections_Generic_List_MoveBlock_Debris__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_MoveBlock_Debris__Enumerator* stack0_2__;
    FMOD_RESULT stack0_4__;
    FMOD_Studio_PLAYBACK_STATE stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    System_Collections_Generic_List_MoveBlock_Debris__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    bool stack0_9__;
    int32_t stack1_0__;
    FMOD_Studio_PLAYBACK_STATE* stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_6__;
    untyped_ptr stack1_7__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_MoveBlock_Debris__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_MoveBlock_Debris__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_0013;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00a2;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_001a:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->instance;
    stack1_1__ = &pLAYBACK_STATE;
    stack0_4__ = FMOD_Studio_EventInstance_getPlaybackState__FMOD_Studio_PLAYBACK_STATE_REF(frame__.stack0_3__, stack1_1__);
    stack0_5__ = pLAYBACK_STATE;
    stack1_0__ = 2;
    if (stack0_5__ == stack1_0__) goto IL_00ae;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    val = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->debris;
    stack0_8__ = System_Collections_Generic_List_MoveBlock_Debris__GetEnumerator(frame__.stack0_7__);
    local3__ = stack0_8__;
    il2c_try(nest0, Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_MoveNext_ExceptionFilter0__)
    {
        goto IL_005a;
    IL_0043:
        stack0_2__ = &local3__;
        frame__.stack0_10__ = System_Collections_Generic_List_MoveBlock_Debris__Enumerator_get_Current(stack0_2__);
        frame__.debri = frame__.stack0_10__;
        stack0_6__ = val;
        frame__.stack1_2__ = frame__.debri;
        stack1_3__ = frame__.stack1_2__->Position;
        stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_3__);
        val = stack0_6__;
    IL_005a:
        stack0_2__ = &local3__;
        stack0_9__ = System_Collections_Generic_List_MoveBlock_Debris__Enumerator_MoveNext(stack0_2__);
        if (stack0_9__ != false) goto IL_0043;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local3__;
        System_Collections_Generic_List_MoveBlock_Debris__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0073);
    }
    il2c_end_try(nest0);
IL_0073:
    stack0_6__ = val;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->debris;
    stack1_0__ = System_Collections_Generic_List_MoveBlock_Debris__get_Count(frame__.stack1_5__);
    stack1_6__ = (float)stack1_0__;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_6__, stack1_6__);
    val = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->instance;
    stack1_3__ = val;
    Celeste_Audio_Position__FMOD_Studio_EventInstance_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_001a;
IL_00ae:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.<SoundFollowsDebrisCenter>d__49.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* stack0_0__;
    System_Object* stack0_1__;
} Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.<SoundFollowsDebrisCenter>d__49.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_IEnumerator_Reset(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.MoveBlock.<SoundFollowsDebrisCenter>d__49.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* stack0_0__;
    System_Object* stack0_1__;
} Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_IEnumerator_get_Current(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_MoveNext,
    .Reset = (void (*)(void*))Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49, "Celeste.MoveBlock+<SoundFollowsDebrisCenter>d__49", IL2C_TYPE_REFERENCE, sizeof(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49, instance)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49, debris)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoveBlock__SoundFollowsDebrisCenter_d__49, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
