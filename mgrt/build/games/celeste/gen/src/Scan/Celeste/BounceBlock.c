// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BounceBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BounceBlock.States

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BounceBlock_States, "Celeste.BounceBlock+States", IL2C_TYPE_INTEGER, sizeof(Celeste_BounceBlock_States), System_Enum, 0, 0)
    (uintptr_t)5,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Waiting",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"WindingUp",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Bouncing",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"BounceEnd",
    (uintptr_t)(intptr_t)(4), (uintptr_t)"Broken",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BounceBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.BounceBlock

extern float* Celeste_BounceBlock_WindUpDelay_HANDLER__(void);
/* private const */ #define Celeste_BounceBlock_WindUpDelay_REF__ (Celeste_BounceBlock_WindUpDelay_HANDLER__())

extern float* Celeste_BounceBlock_WindUpDist_HANDLER__(void);
/* private const */ #define Celeste_BounceBlock_WindUpDist_REF__ (Celeste_BounceBlock_WindUpDist_HANDLER__())

extern float* Celeste_BounceBlock_IceWindUpDist_HANDLER__(void);
/* private const */ #define Celeste_BounceBlock_IceWindUpDist_REF__ (Celeste_BounceBlock_IceWindUpDist_HANDLER__())

extern float* Celeste_BounceBlock_BounceDist_HANDLER__(void);
/* private const */ #define Celeste_BounceBlock_BounceDist_REF__ (Celeste_BounceBlock_BounceDist_HANDLER__())

extern float* Celeste_BounceBlock_LiftSpeedXMult_HANDLER__(void);
/* private const */ #define Celeste_BounceBlock_LiftSpeedXMult_REF__ (Celeste_BounceBlock_LiftSpeedXMult_HANDLER__())

extern float* Celeste_BounceBlock_RespawnTime_HANDLER__(void);
/* private const */ #define Celeste_BounceBlock_RespawnTime_REF__ (Celeste_BounceBlock_RespawnTime_HANDLER__())

extern float* Celeste_BounceBlock_WallPushTime_HANDLER__(void);
/* private const */ #define Celeste_BounceBlock_WallPushTime_REF__ (Celeste_BounceBlock_WallPushTime_HANDLER__())

extern float* Celeste_BounceBlock_BounceEndTime_HANDLER__(void);
/* private const */ #define Celeste_BounceBlock_BounceEndTime_REF__ (Celeste_BounceBlock_BounceEndTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BounceBlock

extern /* private */ System_Collections_Generic_List_Image_* Celeste_BounceBlock_BuildSprite__Monocle_MTexture(Celeste_BounceBlock* this__, Monocle_MTexture* source);
extern /* private */ void Celeste_BounceBlock_ToggleSprite(Celeste_BounceBlock* this__);
extern /* private */ void Celeste_BounceBlock_OnChangeMode__Celeste_Session_CoreModes(Celeste_BounceBlock* this__, Celeste_Session_CoreModes coreMode);
extern /* private */ void Celeste_BounceBlock_CheckModeChange(Celeste_BounceBlock* this__);
extern /* private */ void Celeste_BounceBlock_ReformParticles(Celeste_BounceBlock* this__);
extern /* private */ Celeste_Player* Celeste_BounceBlock_WindUpPlayerCheck(Celeste_BounceBlock* this__);
extern /* private */ void Celeste_BounceBlock_ShakeOffPlayer__Microsoft_Xna_Framework_Vector2(Celeste_BounceBlock* this__, Microsoft_Xna_Framework_Vector2 liftSpeed);
extern /* private */ void Celeste_BounceBlock_Break(Celeste_BounceBlock* this__);
extern /* private */ void Celeste_BounceBlock__Update_b__40_0(Celeste_BounceBlock* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_BounceBlock_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_BounceBlock_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Reform;
    Monocle_ParticleType* P_FireBreak;
    Monocle_ParticleType* P_IceBreak;
} Celeste_BounceBlock_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_BounceBlock_WindUpDelay = 0.0f;
static float Celeste_BounceBlock_WindUpDist = 0.0f;
static float Celeste_BounceBlock_IceWindUpDist = 0.0f;
static float Celeste_BounceBlock_BounceDist = 0.0f;
static float Celeste_BounceBlock_LiftSpeedXMult = 0.0f;
static float Celeste_BounceBlock_RespawnTime = 0.0f;
static float Celeste_BounceBlock_WallPushTime = 0.0f;
static float Celeste_BounceBlock_BounceEndTime = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_BounceBlock__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_BounceBlock_TYPE_INITIALIZER_INFORMATION__, &Celeste_BounceBlock_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_BounceBlock_P_Reform_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BounceBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BounceBlock__TryIntialize__();
    }
    return &Celeste_BounceBlock_STATIC_FIELDS__.P_Reform;
}

Monocle_ParticleType** Celeste_BounceBlock_P_FireBreak_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BounceBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BounceBlock__TryIntialize__();
    }
    return &Celeste_BounceBlock_STATIC_FIELDS__.P_FireBreak;
}

Monocle_ParticleType** Celeste_BounceBlock_P_IceBreak_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BounceBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BounceBlock__TryIntialize__();
    }
    return &Celeste_BounceBlock_STATIC_FIELDS__.P_IceBreak;
}

float* Celeste_BounceBlock_WindUpDelay_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BounceBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BounceBlock__TryIntialize__();
    }
    return &Celeste_BounceBlock_WindUpDelay;
}

float* Celeste_BounceBlock_WindUpDist_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BounceBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BounceBlock__TryIntialize__();
    }
    return &Celeste_BounceBlock_WindUpDist;
}

float* Celeste_BounceBlock_IceWindUpDist_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BounceBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BounceBlock__TryIntialize__();
    }
    return &Celeste_BounceBlock_IceWindUpDist;
}

float* Celeste_BounceBlock_BounceDist_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BounceBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BounceBlock__TryIntialize__();
    }
    return &Celeste_BounceBlock_BounceDist;
}

float* Celeste_BounceBlock_LiftSpeedXMult_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BounceBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BounceBlock__TryIntialize__();
    }
    return &Celeste_BounceBlock_LiftSpeedXMult;
}

float* Celeste_BounceBlock_RespawnTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BounceBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BounceBlock__TryIntialize__();
    }
    return &Celeste_BounceBlock_RespawnTime;
}

float* Celeste_BounceBlock_WallPushTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BounceBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BounceBlock__TryIntialize__();
    }
    return &Celeste_BounceBlock_WallPushTime;
}

float* Celeste_BounceBlock_BounceEndTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BounceBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BounceBlock__TryIntialize__();
    }
    return &Celeste_BounceBlock_BounceEndTime;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BounceBlock

///////////////////////////////////////
// [3] Celeste.BounceBlock..ctor(Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BounceBlock* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_BounceBlock* stack1_2__;
    System_Collections_Generic_List_Image_* stack1_3__;
    Monocle_SpriteBank* stack1_4__;
    Monocle_Sprite* stack1_5__;
    System_Action_Session_CoreModes_* stack1_7__;
    Celeste_CoreModeListener* stack1_8__;
    Monocle_Atlas* stack2_1__;
    Monocle_MTexture* stack2_2__;
    System_String* stack2_3__;
    Celeste_BounceBlock* stack2_4__;
    System_String* stack3_1__;
} Celeste_BounceBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BounceBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_BounceBlock* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_6__;
    float stack2_0__;
    intptr_t stack2_5__;
    float stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->reformed = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    stack2_0__ = width;
    stack3_0__ = height;
    stack4_0__ = 0;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_1__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->state = (Celeste_BounceBlock_States)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->Position;
    frame__.stack0_0__->startPos = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_1__ = Scan_string1301__;
    frame__.stack2_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_1__, frame__.stack3_1__);
    frame__.stack1_3__ = Celeste_BounceBlock_BuildSprite__Monocle_MTexture(frame__.stack1_2__, frame__.stack2_2__);
    frame__.stack0_0__->hotImages = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack2_3__ = Scan_string1302__;
    frame__.stack1_5__ = Monocle_SpriteBank_Create__System_String(frame__.stack1_4__, frame__.stack2_3__);
    frame__.stack0_0__->hotCenterSprite = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->hotCenterSprite;
    frame__.stack1_2__ = this__;
    stack1_6__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_4__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_4__);
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_6__, stack2_0__);
    stack2_0__ = 2.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->hotCenterSprite;
    stack1_0__ = 0;
    frame__.stack0_1__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->hotCenterSprite;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_1__ = Scan_string1303__;
    frame__.stack2_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_1__, frame__.stack3_1__);
    frame__.stack1_3__ = Celeste_BounceBlock_BuildSprite__Monocle_MTexture(frame__.stack1_2__, frame__.stack2_2__);
    frame__.stack0_0__->coldImages = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack2_3__ = Scan_string1304__;
    frame__.stack1_5__ = Monocle_SpriteBank_Create__System_String(frame__.stack1_4__, frame__.stack2_3__);
    frame__.stack0_0__->coldCenterSprite = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->coldCenterSprite;
    frame__.stack1_2__ = this__;
    stack1_6__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_4__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_4__);
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_6__, stack2_0__);
    stack2_0__ = 2.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->coldCenterSprite;
    stack1_0__ = 0;
    frame__.stack0_1__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->coldCenterSprite;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_5__ = (intptr_t)Celeste_BounceBlock_OnChangeMode__Celeste_Session_CoreModes;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Session_CoreModes_, (System_Object*)frame__.stack1_2__, stack2_5__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_CoreModeListener);
    Celeste_CoreModeListener__ctor__System_Action_Session_CoreModes_(frame__.stack1_8__, frame__.stack1_7__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BounceBlock..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BounceBlock* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
} Celeste_BounceBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BounceBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_BounceBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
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
    stack2_3__ = (float)stack2_2__;
    frame__.stack3_0__ = data;
    stack3_1__ = frame__.stack3_0__->Height;
    stack3_2__ = (float)stack3_1__;
    Celeste_BounceBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack0_0__, stack1_1__, stack2_3__, stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BounceBlock.BuildSprite(Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock_BuildSprite__Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Image_* list;
    Monocle_Image* image;
    System_Collections_Generic_List_Image_* stack0_0__;
    Monocle_MTexture* stack0_1__;
    System_Random* stack0_4__;
    Monocle_Image* stack0_5__;
    Celeste_BounceBlock* stack0_6__;
    Celeste_BounceBlock* stack1_1__;
    Monocle_Image* stack1_4__;
} Celeste_BounceBlock_BuildSprite__Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Image_* Celeste_BounceBlock_BuildSprite__Monocle_MTexture(Celeste_BounceBlock* this__, Monocle_MTexture* source)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    int32_t i = 0;
    int32_t j = 0;
    int32_t num3 = 0;
    int32_t num4 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    untyped_ptr stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock_BuildSprite__Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Image_);
    System_Collections_Generic_List_Image___ctor(frame__.stack0_0__);
    frame__.list = frame__.stack0_0__;
    frame__.stack0_1__ = source;
    stack0_2__ = Monocle_MTexture_get_Width(frame__.stack0_1__);
    stack1_0__ = 8;
    stack0_2__ = stack0_2__ / stack1_0__;
    num = stack0_2__;
    frame__.stack0_1__ = source;
    stack0_2__ = Monocle_MTexture_get_Height(frame__.stack0_1__);
    stack1_0__ = 8;
    stack0_2__ = stack0_2__ / stack1_0__;
    num2 = stack0_2__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_00d0;
IL_001f:
    stack0_2__ = 0;
    j = stack0_2__;
    goto IL_00be;
IL_0027:
    stack0_2__ = i;
    if (stack0_2__ != 0) goto IL_002d;
    stack0_2__ = 0;
    goto IL_0050;
IL_002d:
    stack0_2__ = i;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 8.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    if (!(stack0_3__ >= stack1_2__)) goto IL_0042;
    stack0_2__ = num;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ - stack1_0__;
    goto IL_0050;
IL_0042:
    frame__.stack0_4__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = 1;
    stack2_1__ = num;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack0_2__ = frame__.stack0_4__->vptr0__->Next__System_Int32_System_Int32(frame__.stack0_4__, stack1_0__, stack2_1__);
IL_0050:
    num3 = stack0_2__;
    stack0_2__ = j;
    if (stack0_2__ != 0) goto IL_0059;
    stack0_2__ = 0;
    goto IL_007d;
IL_0059:
    stack0_2__ = j;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 8.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    if (!(stack0_3__ >= stack1_2__)) goto IL_006f;
    stack0_2__ = num2;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ - stack1_0__;
    goto IL_007d;
IL_006f:
    frame__.stack0_4__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = 1;
    stack2_1__ = num2;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack0_2__ = frame__.stack0_4__->vptr0__->Next__System_Int32_System_Int32(frame__.stack0_4__, stack1_0__, stack2_1__);
IL_007d:
    num4 = stack0_2__;
    frame__.stack0_1__ = source;
    stack1_0__ = num3;
    stack2_1__ = 8;
    stack1_0__ = stack1_0__ * stack2_1__;
    stack2_1__ = num4;
    stack3_0__ = 8;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack3_0__ = 8;
    stack4_0__ = 8;
    stack5_0__ = NULL;
    frame__.stack0_1__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_1__, stack1_0__, stack2_1__, stack3_0__, stack4_0__, (Monocle_MTexture*)stack5_0__);
    frame__.stack0_5__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_5__, frame__.stack0_1__);
    frame__.image = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.image;
    stack1_0__ = i;
    stack1_2__ = (float)stack1_0__;
    stack2_1__ = j;
    stack2_0__ = (float)stack2_1__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    frame__.stack0_5__->Position = stack1_3__;
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_4__ = frame__.image;
    System_Collections_Generic_List_Image__Add__Monocle_Image(frame__.stack0_0__, frame__.stack1_4__);
    frame__.stack0_6__ = this__;
    frame__.stack1_4__ = frame__.image;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_6__, (Monocle_Component*)frame__.stack1_4__);
    stack0_2__ = j;
    stack1_0__ = 8;
    stack0_2__ = stack0_2__ + stack1_0__;
    j = stack0_2__;
IL_00be:
    stack0_2__ = j;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_1__);
    if (stack0_3__ < stack1_2__) goto IL_0027;
    stack0_2__ = i;
    stack1_0__ = 8;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_00d0:
    stack0_2__ = i;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    if (stack0_3__ < stack1_2__) goto IL_001f;
    frame__.stack0_0__ = frame__.list;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BounceBlock.ToggleSprite()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BounceBlock_ToggleSprite_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_BounceBlock_ToggleSprite_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock_ToggleSprite_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BounceBlock* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_Collections_Generic_List_Image_* stack0_2__;
    Monocle_Image* stack0_6__;
    Celeste_BounceBlock* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Image__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Image__Enumerator* stack0_3___value_ptr__;
} Celeste_BounceBlock_ToggleSprite_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BounceBlock_ToggleSprite(Celeste_BounceBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Image__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Image__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Image__Enumerator* stack0_4__;
    bool stack0_5__;
    bool stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock_ToggleSprite_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->hotCenterSprite;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->iceMode;
    stack2_0__ = 0;
    stack1_2__ = (int32_t)stack1_1__ == (int32_t)stack2_0__;
    frame__.stack0_1__->Visible = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->coldCenterSprite;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->iceMode;
    frame__.stack0_1__->Visible = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->hotImages;
    stack0_3__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_BounceBlock_ToggleSprite_ExceptionFilter0__)
    {
        goto IL_0048;
    IL_0033:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_4__);
        frame__.stack1_0__ = this__;
        stack1_1__ = frame__.stack1_0__->iceMode;
        stack2_0__ = 0;
        stack1_2__ = (int32_t)stack1_1__ == (int32_t)stack2_0__;
        frame__.stack0_6__->Visible = (bool)stack1_2__;
    IL_0048:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0033;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0061);
    }
    il2c_end_try(nest0);
IL_0061:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->coldImages;
    stack0_3__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_BounceBlock_ToggleSprite_ExceptionFilter1__)
    {
        goto IL_0081;
    IL_006f:
        stack0_4__ = &local0__;
        frame__.stack0_6__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_4__);
        frame__.stack1_0__ = this__;
        stack1_1__ = frame__.stack1_0__->iceMode;
        frame__.stack0_6__->Visible = stack1_1__;
    IL_0081:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_006f;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_009a);
    }
    il2c_end_try(nest0);
IL_009a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BounceBlock.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BounceBlock* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_BounceBlock* stack1_1__;
    Celeste_BounceBlock* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_BounceBlock_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BounceBlock_Added__Monocle_Scene(Celeste_BounceBlock* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_2__;
    Celeste_Session_CoreModes stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack2_0__);
    stack2_2__ = Celeste_Level_get_CoreMode(frame__.stack2_1__);
    stack3_0__ = 2;
    stack2_3__ = (int32_t)stack2_2__ == (int32_t)stack3_0__;
    stack3_0__ = stack2_3__;
    local0__ = (bool)stack3_0__;
    frame__.stack1_1__->iceMode = (bool)stack2_3__;
    stack1_2__ = local0__;
    frame__.stack0_0__->iceModeNext = stack1_2__;
    frame__.stack0_0__ = this__;
    Celeste_BounceBlock_ToggleSprite(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BounceBlock.OnChangeMode(Celeste.Session.CoreModes)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BounceBlock* stack0_0__;
} Celeste_BounceBlock_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BounceBlock_OnChangeMode__Celeste_Session_CoreModes(Celeste_BounceBlock* this__, Celeste_Session_CoreModes coreMode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Session_CoreModes stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = coreMode;
    stack2_0__ = 2;
    stack1_1__ = (int32_t)stack1_0__ == (int32_t)stack2_0__;
    frame__.stack0_0__->iceModeNext = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BounceBlock.CheckModeChange()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock_CheckModeChange_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BounceBlock* stack0_0__;
    Celeste_BounceBlock* stack1_0__;
} Celeste_BounceBlock_CheckModeChange_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BounceBlock_CheckModeChange(Celeste_BounceBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    bool stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock_CheckModeChange_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->iceModeNext;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->iceMode;
    if (stack0_1__ == stack1_1__) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->iceModeNext;
    frame__.stack0_0__->iceMode = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_BounceBlock_ToggleSprite(frame__.stack0_0__);
IL_0020:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BounceBlock.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BounceBlock* stack0_0__;
    Monocle_Ease_Easer* stack0_5__;
    Celeste_BounceBlock* stack1_0__;
    Celeste_BounceBlock* stack2_0__;
    Celeste_BounceBlock* stack3_1__;
} Celeste_BounceBlock_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BounceBlock_Render(Celeste_BounceBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    float num = 0.0f;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Celeste_BounceBlock_States stack0_2__;
    bool stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    float stack3_0__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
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
    stack0_2__ = frame__.stack0_0__->state;
    stack1_2__ = 4;
    if (stack0_2__ == stack1_2__) goto IL_0035;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->reformed;
    if (stack0_3__ == false) goto IL_0035;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
IL_0035:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->reappearFlash;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ > stack1_3__)) goto IL_0097;
    frame__.stack0_5__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->reappearFlash;
    stack0_4__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_5__, stack1_3__);
    num = stack0_4__;
    stack0_4__ = num;
    stack1_3__ = 2.0f;
    stack0_4__ = stack0_4__ * stack1_3__;
    num2 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_3__ = num2;
    stack0_4__ = stack0_4__ - stack1_3__;
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_2__ = num2;
    stack1_3__ = stack1_3__ - stack2_2__;
    frame__.stack2_0__ = this__;
    stack2_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = num2;
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_2__ = stack2_2__ + stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = num2;
    stack5_0__ = 2.0f;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = num;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_4__, stack1_3__, stack2_2__, stack3_0__, stack4_1__);
IL_0097:
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    frame__.stack0_0__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BounceBlock.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* player;
    Celeste_Player* player2;
    Celeste_BounceBlock* stack0_0__;
    Celeste_Player* stack0_5__;
    System_String* stack0_8__;
    FMOD_Studio_EventInstance* stack0_9__;
    Monocle_Alarm* stack0_11__;
    Monocle_Scene* stack0_12__;
    Celeste_BounceBlock* stack1_0__;
    Celeste_Player* stack1_5__;
    Monocle_Pooler* stack1_6__;
    Celeste_BounceBlock_RespawnDebris* stack1_7__;
    Celeste_BounceBlock* stack2_1__;
    System_Action* stack2_4__;
    Celeste_BounceBlock* stack4_1__;
} Celeste_BounceBlock_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BounceBlock_Update(Celeste_BounceBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 liftSpeed;
    memset(&liftSpeed, 0x00, sizeof liftSpeed);
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 liftSpeed2;
    memset(&liftSpeed2, 0x00, sizeof liftSpeed2);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    float duration = 0.0f;
    Microsoft_Xna_Framework_Vector2 val6;
    memset(&val6, 0x00, sizeof val6);
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_BounceBlock_States stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float* stack0_4__;
    bool stack0_6__;
    int32_t stack0_7__;
    float stack0_10__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float* stack1_3__;
    int32_t stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    bool stack2_3__;
    int32_t stack2_5__;
    float stack3_0__;
    intptr_t stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    bool stack4_3__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->reappearFlash;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->reappearFlash = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    if (stack0_1__ != 0) goto IL_0166;
    frame__.stack0_0__ = this__;
    Celeste_BounceBlock_CheckModeChange(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->moveSpeed;
    stack2_0__ = 100.0f;
    stack3_0__ = 400.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->moveSpeed = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Platform_get_ExactPosition((Celeste_Platform*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->startPos;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->moveSpeed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack0_2__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_2__, stack2_0__);
    val = stack0_2__;
    stack0_2__ = val;
    frame__.stack1_0__ = this__;
    stack1_2__ = Celeste_Platform_get_ExactPosition((Celeste_Platform*)frame__.stack1_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->moveSpeed;
    stack0_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_1__);
    liftSpeed = stack0_2__;
    stack0_3__ = &liftSpeed;
    stack0_4__ = &stack0_3__->X;
    stack1_3__ = stack0_4__;
    stack1_1__ = *stack1_3__;
    stack2_0__ = 0.75f;
    stack1_1__ = stack1_1__ * stack2_0__;
    *stack0_4__ = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = val;
    stack2_2__ = liftSpeed;
    Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_0__, stack1_2__, stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->windUpProgress;
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->windUpProgress = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Celeste_BounceBlock_WindUpPlayerCheck(frame__.stack0_0__);
    frame__.player = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.player;
    if (frame__.stack0_5__ == NULL) goto IL_0652;
    frame__.stack0_0__ = this__;
    stack1_1__ = 80.0f;
    frame__.stack0_0__->moveSpeed = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->windUpStartTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->iceMode;
    if (stack0_6__ == false) goto IL_0105;
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_0__->bounceDir = stack1_2__;
    goto IL_0121;
IL_0105:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.player;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_5__);
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack1_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_0__->bounceDir = stack1_2__;
IL_0121:
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->state = (Celeste_BounceBlock_States)stack1_4__;
    stack0_7__ = 1;
    stack1_4__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_7__, (Celeste_RumbleLength)stack1_4__);
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->iceMode;
    if (stack0_6__ == false) goto IL_0154;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    Celeste_Platform_StartShaking__System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_8__ = Scan_string1305__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_9__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_0154:
    frame__.stack0_8__ = Scan_string1306__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_9__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_0166:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    stack1_4__ = 1;
    if (stack0_1__ != stack1_4__) goto IL_0369;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Celeste_BounceBlock_WindUpPlayerCheck(frame__.stack0_0__);
    frame__.player2 = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.player2;
    if (frame__.stack0_5__ == NULL) goto IL_01b2;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->iceMode;
    if (stack0_6__ == false) goto IL_0196;
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_0__->bounceDir = stack1_2__;
    goto IL_01b2;
IL_0196:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.player2;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_5__);
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack1_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_0__->bounceDir = stack1_2__;
IL_01b2:
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->windUpStartTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_10__ > stack1_1__)) goto IL_01f3;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->windUpStartTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->windUpStartTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->windUpProgress;
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->windUpProgress = stack1_1__;
    il2c_return_unlink(&frame__);
IL_01f3:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->moveSpeed;
    frame__.stack2_1__ = this__;
    stack2_3__ = frame__.stack2_1__->iceMode;
    if (stack2_3__ != false) goto IL_0209;
    stack2_0__ = 40.0f;
    goto IL_020e;
IL_0209:
    stack2_0__ = 35.0f;
IL_020e:
    stack3_0__ = 600.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->moveSpeed = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->iceMode;
    if (stack0_6__ != false) goto IL_0232;
    stack0_10__ = 1.0f;
    goto IL_0237;
IL_0232:
    stack0_10__ = 0.333f;
IL_0237:
    num = stack0_10__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->startPos;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->bounceDir;
    frame__.stack2_1__ = this__;
    stack2_3__ = frame__.stack2_1__->iceMode;
    if (stack2_3__ != false) goto IL_0254;
    stack2_0__ = 10.0f;
    goto IL_0259;
IL_0254:
    stack2_0__ = 16.0f;
IL_0259:
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    val2 = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Platform_get_ExactPosition((Celeste_Platform*)frame__.stack0_0__);
    stack1_2__ = val2;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->moveSpeed;
    stack3_0__ = num;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack0_2__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_2__, stack2_0__);
    val3 = stack0_2__;
    stack0_2__ = val3;
    frame__.stack1_0__ = this__;
    stack1_2__ = Celeste_Platform_get_ExactPosition((Celeste_Platform*)frame__.stack1_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->moveSpeed;
    stack2_0__ = num;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_1__);
    liftSpeed2 = stack0_2__;
    stack0_3__ = &liftSpeed2;
    stack0_4__ = &stack0_3__->X;
    stack1_3__ = stack0_4__;
    stack1_1__ = *stack1_3__;
    stack2_0__ = 0.75f;
    stack1_1__ = stack1_1__ * stack2_0__;
    *stack0_4__ = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = val3;
    stack2_2__ = liftSpeed2;
    Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_0__, stack1_2__, stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Celeste_Platform_get_ExactPosition((Celeste_Platform*)frame__.stack1_0__);
    stack2_2__ = val2;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Distance__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack2_0__ = 16.0f;
    stack3_0__ = 2.0f;
    stack4_0__ = 0.0f;
    stack5_0__ = 1.0f;
    stack1_1__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    frame__.stack0_0__->windUpProgress = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->iceMode;
    if (stack0_6__ == false) goto IL_030f;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Platform_get_ExactPosition((Celeste_Platform*)frame__.stack0_0__);
    stack1_2__ = val2;
    stack0_10__ = Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    stack1_1__ = 12.0f;
    if (!(stack0_10__ <= stack1_1__)) goto IL_030f;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    Celeste_Platform_StartShaking__System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_1__);
    goto IL_032f;
IL_030f:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->iceMode;
    if (stack0_6__ != false) goto IL_032f;
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->windUpProgress;
    stack1_1__ = 0.5f;
    if (!(stack0_10__ >= stack1_1__)) goto IL_032f;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    Celeste_Platform_StartShaking__System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_1__);
IL_032f:
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Platform_get_ExactPosition((Celeste_Platform*)frame__.stack0_0__);
    stack1_2__ = val2;
    stack0_10__ = Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    stack1_1__ = 2.0f;
    if (!(stack0_10__ <= stack1_1__)) goto IL_0652;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->iceMode;
    if (stack0_6__ == false) goto IL_0356;
    frame__.stack0_0__ = this__;
    Celeste_BounceBlock_Break(frame__.stack0_0__);
    goto IL_035d;
IL_0356:
    frame__.stack0_0__ = this__;
    stack1_4__ = 2;
    frame__.stack0_0__->state = (Celeste_BounceBlock_States)stack1_4__;
IL_035d:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->moveSpeed = stack1_1__;
    il2c_return_unlink(&frame__);
IL_0369:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    stack1_4__ = 2;
    if (stack0_1__ != stack1_4__) goto IL_0497;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->moveSpeed;
    stack2_0__ = 140.0f;
    stack3_0__ = 800.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->moveSpeed = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->startPos;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->bounceDir;
    stack2_0__ = 24.0f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    val4 = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Platform_get_ExactPosition((Celeste_Platform*)frame__.stack0_0__);
    stack1_2__ = val4;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->moveSpeed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack0_2__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_2__, stack2_0__);
    val5 = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = val5;
    frame__.stack2_1__ = this__;
    stack2_2__ = Celeste_Platform_get_ExactPosition((Celeste_Platform*)frame__.stack2_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->moveSpeed;
    stack3_0__ = 3.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 200.0f;
    stack2_0__ = System_Math_Min__System_Single_System_Single(stack2_0__, stack3_0__);
    stack1_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    frame__.stack0_0__->bounceLift = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->bounceLift;
    stack0_4__ = &stack0_3__->X;
    stack1_3__ = stack0_4__;
    stack1_1__ = *stack1_3__;
    stack2_0__ = 0.75f;
    stack1_1__ = stack1_1__ * stack2_0__;
    *stack0_4__ = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = val5;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->bounceLift;
    Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_0__, stack1_2__, stack2_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->windUpProgress = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Platform_get_ExactPosition((Celeste_Platform*)frame__.stack0_0__);
    stack1_2__ = val4;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    if (stack0_6__ != false) goto IL_044e;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->iceMode;
    if (stack0_6__ != false) goto IL_0652;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Celeste_BounceBlock_WindUpPlayerCheck(frame__.stack0_0__);
    if (frame__.stack0_5__ != NULL) goto IL_0652;
IL_044e:
    frame__.stack0_0__ = this__;
    stack1_2__ = val4;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->startPos;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack1_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_0__->debrisDirection = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 3;
    frame__.stack0_0__->state = (Celeste_BounceBlock_States)stack1_4__;
    stack0_7__ = 1;
    stack1_4__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_7__, (Celeste_RumbleLength)stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->moveSpeed = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.05f;
    frame__.stack0_0__->bounceEndTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->bounceLift;
    Celeste_BounceBlock_ShakeOffPlayer__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_0497:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    stack1_4__ = 3;
    if (stack0_1__ != stack1_4__) goto IL_04c9;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->bounceEndTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->bounceEndTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->bounceEndTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_10__ <= stack1_1__)) goto IL_0652;
    frame__.stack0_0__ = this__;
    Celeste_BounceBlock_Break(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_04c9:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    stack1_4__ = 4;
    if (stack0_1__ == stack1_4__) goto IL_04d3;
    il2c_return_unlink(&frame__);
IL_04d3:
    frame__.stack0_0__ = this__;
    stack1_4__ = 8990;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->reformed = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->respawnTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_10__ > stack1_1__)) goto IL_0505;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->respawnTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->respawnTimer = stack1_1__;
    il2c_return_unlink(&frame__);
IL_0505:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Position;
    position = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->startPos;
    frame__.stack0_0__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_6__ = Monocle_Entity_CollideCheck_Actor_((Monocle_Entity*)frame__.stack0_0__);
    if (stack0_6__ != false) goto IL_064a;
    frame__.stack0_0__ = this__;
    stack0_6__ = Monocle_Entity_CollideCheck_Solid_((Monocle_Entity*)frame__.stack0_0__);
    if (stack0_6__ != false) goto IL_064a;
    frame__.stack0_0__ = this__;
    Celeste_BounceBlock_CheckModeChange(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->iceMode;
    if (stack0_6__ != false) goto IL_0544;
    frame__.stack0_8__ = Scan_string1307__;
    goto IL_0549;
IL_0544:
    frame__.stack0_8__ = Scan_string1308__;
IL_0549:
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_9__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_2__);
    stack0_10__ = 0.35f;
    duration = stack0_10__;
    stack0_3__ = &val6;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_7__ = 0;
    i = stack0_7__;
    goto IL_05f9;
IL_056c:
    stack0_7__ = 0;
    j = stack0_7__;
    goto IL_05e5;
IL_0571:
    stack0_3__ = &val6;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack2_5__ = i;
    stack2_0__ = (float)stack2_5__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = 4.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    stack3_2__ = j;
    stack3_0__ = (float)stack3_2__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_1__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_6__ = Monocle_Engine_get_Pooler();
    frame__.stack1_7__ = Monocle_Pooler_Create_BounceBlock_RespawnDebris_(frame__.stack1_6__);
    stack2_2__ = val6;
    stack3_3__ = val6;
    frame__.stack4_1__ = this__;
    stack4_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack4_1__);
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_3__, stack4_2__);
    stack3_3__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack3_3__);
    stack4_0__ = 12.0f;
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_3__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_3__);
    stack3_3__ = val6;
    frame__.stack4_1__ = this__;
    stack4_3__ = frame__.stack4_1__->iceMode;
    stack5_0__ = duration;
    frame__.stack1_7__ = Celeste_BounceBlock_RespawnDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Single(frame__.stack1_7__, stack2_2__, stack3_3__, stack4_3__, stack5_0__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_12__, (Monocle_Entity*)frame__.stack1_7__);
    stack0_7__ = j;
    stack1_4__ = 8;
    stack0_7__ = stack0_7__ + stack1_4__;
    j = stack0_7__;
IL_05e5:
    stack0_7__ = j;
    stack0_10__ = (float)stack0_7__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_10__ < stack1_1__) goto IL_0571;
    stack0_7__ = i;
    stack1_4__ = 8;
    stack0_7__ = stack0_7__ + stack1_4__;
    i = stack0_7__;
IL_05f9:
    stack0_7__ = i;
    stack0_10__ = (float)stack0_7__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_10__ < stack1_1__) goto IL_056c;
    frame__.stack0_0__ = this__;
    stack1_1__ = duration;
    frame__.stack2_1__ = this__;
    stack3_1__ = (intptr_t)Celeste_BounceBlock__Update_b__40_0;
    frame__.stack2_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_1__, stack3_1__);
    stack3_2__ = 1;
    frame__.stack0_11__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack0_0__, stack1_1__, frame__.stack2_4__, (Monocle_Alarm_AlarmMode)stack3_2__);
    frame__.stack0_0__ = this__;
    stack1_4__ = -9000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    stack2_2__ = position;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    Celeste_Platform_MoveStaticMovers__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->Collidable = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->state = (Celeste_BounceBlock_States)stack1_4__;
    il2c_return_unlink(&frame__);
IL_064a:
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    frame__.stack0_0__->Position = stack1_2__;
IL_0652:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BounceBlock.ReformParticles()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock_ReformParticles_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_BounceBlock* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_ParticleSystem* stack0_4__;
    Celeste_BounceBlock* stack1_0__;
    Monocle_ParticleType* stack1_2__;
    Celeste_BounceBlock* stack2_0__;
    System_Random* stack3_2__;
    Celeste_BounceBlock* stack3_3__;
    System_Random* stack4_2__;
} Celeste_BounceBlock_ReformParticles_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BounceBlock_ReformParticles(Celeste_BounceBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_3__;
    float stack1_1__;
    int32_t stack1_3__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock_ReformParticles_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.level = frame__.stack0_1__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0092;
IL_000e:
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_1__->Particles;
    frame__.stack1_2__ = *Celeste_BounceBlock_P_Reform_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 2.0f;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_1__ = i;
    stack3_0__ = (float)stack3_1__;
    stack2_1__ = stack2_1__ + stack3_0__;
    frame__.stack3_2__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = -1;
    stack5_0__ = 1;
    stack3_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack3_2__, stack4_0__, stack5_0__);
    stack3_0__ = (float)stack3_1__;
    stack2_1__ = stack2_1__ + stack3_0__;
    frame__.stack3_3__ = this__;
    stack3_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_3__);
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack3_0__ = -1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_4__, frame__.stack1_2__, stack2_2__, stack3_0__);
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_1__->Particles;
    frame__.stack1_2__ = *Celeste_BounceBlock_P_Reform_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 2.0f;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_1__ = i;
    stack3_0__ = (float)stack3_1__;
    stack2_1__ = stack2_1__ + stack3_0__;
    frame__.stack3_2__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = -1;
    stack5_0__ = 1;
    stack3_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack3_2__, stack4_0__, stack5_0__);
    stack3_0__ = (float)stack3_1__;
    stack2_1__ = stack2_1__ + stack3_0__;
    frame__.stack3_3__ = this__;
    stack3_0__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack3_3__);
    stack4_1__ = 1.0f;
    stack3_0__ = stack3_0__ - stack4_1__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack3_0__ = 1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_4__, frame__.stack1_2__, stack2_2__, stack3_0__);
    stack0_2__ = i;
    stack1_3__ = 4;
    stack0_2__ = stack0_2__ + stack1_3__;
    i = stack0_2__;
IL_0092:
    stack0_2__ = i;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_3__ < stack1_1__) goto IL_000e;
    stack0_2__ = 0;
    j = stack0_2__;
    goto IL_012a;
IL_00a6:
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_1__->Particles;
    frame__.stack1_2__ = *Celeste_BounceBlock_P_Reform_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_3__ = this__;
    stack3_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_3__);
    stack4_1__ = 2.0f;
    stack3_0__ = stack3_0__ + stack4_1__;
    stack4_0__ = j;
    stack4_1__ = (float)stack4_0__;
    stack3_0__ = stack3_0__ + stack4_1__;
    frame__.stack4_2__ = *Monocle_Calc_Random_REF__;
    stack5_0__ = -1;
    stack6_0__ = 1;
    stack4_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack4_2__, stack5_0__, stack6_0__);
    stack4_1__ = (float)stack4_0__;
    stack3_0__ = stack3_0__ + stack4_1__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack3_0__ = 3.1415927f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_4__, frame__.stack1_2__, stack2_2__, stack3_0__);
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_1__->Particles;
    frame__.stack1_2__ = *Celeste_BounceBlock_P_Reform_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 1.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    frame__.stack3_3__ = this__;
    stack3_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_3__);
    stack4_1__ = 2.0f;
    stack3_0__ = stack3_0__ + stack4_1__;
    stack4_0__ = j;
    stack4_1__ = (float)stack4_0__;
    stack3_0__ = stack3_0__ + stack4_1__;
    frame__.stack4_2__ = *Monocle_Calc_Random_REF__;
    stack5_0__ = -1;
    stack6_0__ = 1;
    stack4_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack4_2__, stack5_0__, stack6_0__);
    stack4_1__ = (float)stack4_0__;
    stack3_0__ = stack3_0__ + stack4_1__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack3_0__ = 0.0f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_4__, frame__.stack1_2__, stack2_2__, stack3_0__);
    stack0_2__ = j;
    stack1_3__ = 4;
    stack0_2__ = stack0_2__ + stack1_3__;
    j = stack0_2__;
IL_012a:
    stack0_2__ = j;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_3__ < stack1_1__) goto IL_00a6;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BounceBlock.WindUpPlayerCheck()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock_WindUpPlayerCheck_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* player;
    Celeste_BounceBlock* stack0_0__;
    Celeste_Player* stack0_1__;
    Monocle_StateMachine* stack0_5__;
    Celeste_BounceBlock* stack1_0__;
} Celeste_BounceBlock_WindUpPlayerCheck_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Player* Celeste_BounceBlock_WindUpPlayerCheck(Celeste_BounceBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    untyped_ptr stack0_4__;
    int32_t stack0_6__;
    Celeste_Facings stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock_WindUpPlayerCheck_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack0_1__ = Monocle_Entity_CollideFirst_Player___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.player = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.player;
    if (frame__.stack0_1__ == NULL) goto IL_002e;
    frame__.stack0_1__ = frame__.player;
    stack0_2__ = &frame__.stack0_1__->Speed;
    stack0_3__ = stack0_2__->Y;
    stack1_2__ = 0.0f;
    if (!(stack0_3__ < stack1_2__)) goto IL_002e;
    stack0_4__ = NULL;
    frame__.player = (Celeste_Player*)stack0_4__;
IL_002e:
    frame__.stack0_1__ = frame__.player;
    if (frame__.stack0_1__ != NULL) goto IL_0095;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack0_1__ = Monocle_Entity_CollideFirst_Player___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.player = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.player;
    if (frame__.stack0_1__ == NULL) goto IL_0062;
    frame__.stack0_1__ = frame__.player;
    frame__.stack0_5__ = frame__.stack0_1__->StateMachine;
    stack0_6__ = Monocle_StateMachine_get_State(frame__.stack0_5__);
    stack1_3__ = 1;
    if (stack0_6__ != stack1_3__) goto IL_0062;
    frame__.stack0_1__ = frame__.player;
    stack0_7__ = frame__.stack0_1__->Facing;
    stack1_3__ = -1;
    if (stack0_7__ == stack1_3__) goto IL_0095;
IL_0062:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack0_1__ = Monocle_Entity_CollideFirst_Player___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.player = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.player;
    if (frame__.stack0_1__ == NULL) goto IL_0093;
    frame__.stack0_1__ = frame__.player;
    frame__.stack0_5__ = frame__.stack0_1__->StateMachine;
    stack0_6__ = Monocle_StateMachine_get_State(frame__.stack0_5__);
    stack1_3__ = 1;
    if (stack0_6__ != stack1_3__) goto IL_0093;
    frame__.stack0_1__ = frame__.player;
    stack0_7__ = frame__.stack0_1__->Facing;
    stack1_3__ = 1;
    if (stack0_7__ == stack1_3__) goto IL_0095;
IL_0093:
    stack0_4__ = NULL;
    frame__.player = (Celeste_Player*)stack0_4__;
IL_0095:
    frame__.stack0_1__ = frame__.player;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BounceBlock.ShakeOffPlayer(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock_ShakeOffPlayer__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* player;
    Celeste_BounceBlock* stack0_0__;
    Celeste_Player* stack0_1__;
    Monocle_StateMachine* stack0_2__;
} Celeste_BounceBlock_ShakeOffPlayer__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BounceBlock_ShakeOffPlayer__Microsoft_Xna_Framework_Vector2(Celeste_BounceBlock* this__, Microsoft_Xna_Framework_Vector2 liftSpeed)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock_ShakeOffPlayer__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_BounceBlock_WindUpPlayerCheck(frame__.stack0_0__);
    frame__.player = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.player;
    if (frame__.stack0_1__ == NULL) goto IL_0023;
    frame__.stack0_1__ = frame__.player;
    frame__.stack0_2__ = frame__.stack0_1__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_1__ = frame__.player;
    stack1_1__ = liftSpeed;
    frame__.stack0_1__->Speed = stack1_1__;
    frame__.stack0_1__ = frame__.player;
    Celeste_Player_StartJumpGraceTime(frame__.stack0_1__);
IL_0023:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BounceBlock.Break()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock_Break_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_BounceBlock* stack0_0__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_Level* stack0_8__;
    Monocle_Scene* stack0_9__;
    Monocle_ParticleSystem* stack0_10__;
    Celeste_BounceBlock* stack1_0__;
    Monocle_Pooler* stack1_4__;
    Celeste_BounceBlock_BreakDebris* stack1_5__;
    System_Random* stack1_6__;
    Monocle_ParticleType* stack1_8__;
    Celeste_BounceBlock* stack2_2__;
    Celeste_BounceBlock* stack3_2__;
    Celeste_BounceBlock* stack4_2__;
} Celeste_BounceBlock_Break_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BounceBlock_Break(Celeste_BounceBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 direction;
    memset(&direction, 0x00, sizeof direction);
    Microsoft_Xna_Framework_Vector2 center;
    memset(&center, 0x00, sizeof center);
    float num = 0.0f;
    int32_t i = 0;
    int32_t j = 0;
    int32_t k = 0;
    int32_t l = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float direction2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    float stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    bool stack1_7__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack4_0__;
    float stack4_1__;
    bool stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock_Break_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->iceMode;
    if (stack0_1__ != false) goto IL_0019;
    frame__.stack0_2__ = Scan_string1309__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_1__);
IL_0019:
    stack0_4__ = 0;
    stack1_2__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_4__, (Celeste_RumbleLength)stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 4;
    frame__.stack0_0__->state = (Celeste_BounceBlock_States)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    Celeste_Platform_DisableStaticMovers((Celeste_Platform*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 1.6f;
    frame__.stack0_0__->respawnTimer = stack1_3__;
    stack0_5__ = &direction;
    memset(stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_5__ = &direction;
    stack1_3__ = 0.0f;
    stack2_0__ = 1.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_5__, stack1_3__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->iceMode;
    if (stack0_1__ != false) goto IL_0067;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->debrisDirection;
    direction = stack0_6__;
IL_0067:
    frame__.stack0_0__ = this__;
    stack0_6__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    center = stack0_6__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_0117;
IL_0076:
    stack0_4__ = 0;
    j = stack0_4__;
    goto IL_0103;
IL_007e:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->iceMode;
    if (stack0_1__ == false) goto IL_00b7;
    frame__.stack0_0__ = this__;
    stack0_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = i;
    stack1_3__ = (float)stack1_2__;
    stack0_7__ = stack0_7__ + stack1_3__;
    stack1_3__ = 4.0f;
    stack0_7__ = stack0_7__ + stack1_3__;
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_1__ = j;
    stack2_0__ = (float)stack2_1__;
    stack1_3__ = stack1_3__ + stack2_0__;
    stack2_0__ = 4.0f;
    stack1_3__ = stack1_3__ + stack2_0__;
    memset(&stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_6__, stack0_7__, stack1_3__);
    stack1_1__ = center;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_1__);
    stack0_6__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_6__);
    direction = stack0_6__;
IL_00b7:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_4__ = Monocle_Engine_get_Pooler();
    frame__.stack1_5__ = Monocle_Pooler_Create_BounceBlock_BreakDebris_(frame__.stack1_4__);
    frame__.stack2_2__ = this__;
    stack2_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    stack3_0__ = i;
    stack3_1__ = (float)stack3_0__;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack3_1__ = 4.0f;
    stack2_0__ = stack2_0__ + stack3_1__;
    frame__.stack3_2__ = this__;
    stack3_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_2__);
    stack4_0__ = j;
    stack4_1__ = (float)stack4_0__;
    stack3_1__ = stack3_1__ + stack4_1__;
    stack4_1__ = 4.0f;
    stack3_1__ = stack3_1__ + stack4_1__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_1__);
    stack3_3__ = direction;
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->iceMode;
    frame__.stack1_5__ = Celeste_BounceBlock_BreakDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack1_5__, stack2_3__, stack3_3__, stack4_3__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_9__, (Monocle_Entity*)frame__.stack1_5__);
    stack0_4__ = j;
    stack1_2__ = 8;
    stack0_4__ = stack0_4__ + stack1_2__;
    j = stack0_4__;
IL_0103:
    stack0_4__ = j;
    stack0_7__ = (float)stack0_4__;
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_7__ < stack1_3__) goto IL_007e;
    stack0_4__ = i;
    stack1_2__ = 8;
    stack0_4__ = stack0_4__ + stack1_2__;
    i = stack0_4__;
IL_0117:
    stack0_4__ = i;
    stack0_7__ = (float)stack0_4__;
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_7__ < stack1_3__) goto IL_0076;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->debrisDirection;
    stack0_7__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_6__);
    num = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.level = frame__.stack0_8__;
    stack0_4__ = 0;
    k = stack0_4__;
    goto IL_01d9;
IL_0140:
    stack0_4__ = 0;
    l = stack0_4__;
    goto IL_01c5;
IL_0148:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Position;
    stack1_2__ = 2;
    stack2_1__ = k;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack1_3__ = (float)stack1_2__;
    stack2_1__ = 2;
    stack3_0__ = l;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack2_0__ = (float)stack2_1__;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_3__, stack2_0__);
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_1__);
    frame__.stack1_6__ = *Monocle_Calc_Random_REF__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack2_3__);
    stack3_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack1_1__ = Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack1_6__, stack2_3__, stack3_3__);
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_1__);
    val = stack0_6__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->iceMode;
    if (stack0_1__ != false) goto IL_018d;
    stack0_7__ = num;
    goto IL_019a;
IL_018d:
    stack0_6__ = val;
    stack1_1__ = center;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_1__);
    stack0_7__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_6__);
IL_019a:
    direction2 = stack0_7__;
    frame__.stack0_8__ = frame__.level;
    frame__.stack0_10__ = frame__.stack0_8__->Particles;
    frame__.stack1_0__ = this__;
    stack1_7__ = frame__.stack1_0__->iceMode;
    if (stack1_7__ != false) goto IL_01b1;
    frame__.stack1_8__ = *Celeste_BounceBlock_P_FireBreak_REF__;
    goto IL_01b6;
IL_01b1:
    frame__.stack1_8__ = *Celeste_BounceBlock_P_IceBreak_REF__;
IL_01b6:
    stack2_3__ = val;
    stack3_1__ = direction2;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_10__, frame__.stack1_8__, stack2_3__, stack3_1__);
    stack0_4__ = l;
    stack1_2__ = 4;
    stack0_4__ = stack0_4__ + stack1_2__;
    l = stack0_4__;
IL_01c5:
    stack0_4__ = l;
    stack0_7__ = (float)stack0_4__;
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_7__ < stack1_3__) goto IL_0148;
    stack0_4__ = k;
    stack1_2__ = 4;
    stack0_4__ = stack0_4__ + stack1_2__;
    k = stack0_4__;
IL_01d9:
    stack0_4__ = k;
    stack0_7__ = (float)stack0_4__;
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_7__ < stack1_3__) goto IL_0140;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BounceBlock.<Update>b__40_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock__Update_b__40_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BounceBlock* stack0_0__;
} Celeste_BounceBlock__Update_b__40_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BounceBlock__Update_b__40_0(Celeste_BounceBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock__Update_b__40_0_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->reformed = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.6f;
    frame__.stack0_0__->reappearFlash = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_Platform_EnableStaticMovers((Celeste_Platform*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Celeste_BounceBlock_ReformParticles(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_BounceBlock_VTABLE_DECL__ Celeste_BounceBlock_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_BounceBlock_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Solid_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_BounceBlock_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_BounceBlock_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_BounceBlock_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BounceBlock, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_BounceBlock_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BounceBlock, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BounceBlock, "Celeste.BounceBlock", IL2C_TYPE_REFERENCE, sizeof(Celeste_BounceBlock), Celeste_Solid, 9, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BounceBlock, Microsoft_Xna_Framework_Vector2, bounceDir)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BounceBlock, Celeste_BounceBlock_States, state)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BounceBlock, Microsoft_Xna_Framework_Vector2, startPos)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BounceBlock, Microsoft_Xna_Framework_Vector2, bounceLift)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BounceBlock, Microsoft_Xna_Framework_Vector2, debrisDirection)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BounceBlock, hotImages)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BounceBlock, coldImages)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BounceBlock, hotCenterSprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BounceBlock, coldCenterSprite)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BounceBlock, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BounceBlock, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BounceBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BounceBlock.RespawnDebris

extern /* public */ Celeste_BounceBlock_RespawnDebris* Celeste_BounceBlock_RespawnDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Single(Celeste_BounceBlock_RespawnDebris* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, bool ice, float duration);
extern /* public override */ void Celeste_BounceBlock_RespawnDebris_Update(Celeste_BounceBlock_RespawnDebris* this__);
extern /* public override */ void Celeste_BounceBlock_RespawnDebris_Render(Celeste_BounceBlock_RespawnDebris* this__);
extern /* public */ void Celeste_BounceBlock_RespawnDebris__ctor(Celeste_BounceBlock_RespawnDebris* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BounceBlock.RespawnDebris

///////////////////////////////////////
// [3] Celeste.BounceBlock.RespawnDebris.Init(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Boolean,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock_RespawnDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MTexture_* atlasSubtextures;
    Monocle_MTexture* texture;
    Monocle_Image* local2__;
    Monocle_Atlas* stack0_0__;
    System_Collections_Generic_List_MTexture_* stack0_1__;
    System_Random* stack0_2__;
    Monocle_MTexture* stack0_3__;
    Celeste_BounceBlock_RespawnDebris* stack0_4__;
    Monocle_Image* stack0_5__;
    System_String* stack1_1__;
    System_Collections_Generic_List_MTexture_* stack1_2__;
    Celeste_BounceBlock_RespawnDebris* stack1_3__;
    Monocle_Image* stack1_4__;
    Monocle_MTexture* stack1_5__;
    Monocle_MTexture* stack2_0__;
    Monocle_Image* stack2_1__;
    Monocle_Image* stack3_0__;
} Celeste_BounceBlock_RespawnDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_BounceBlock_RespawnDebris* Celeste_BounceBlock_RespawnDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Single(Celeste_BounceBlock_RespawnDebris* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, bool ice, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local3__;
    memset(&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock_RespawnDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_GFX_Game_REF__;
    stack1_0__ = ice;
    if (stack1_0__ != false) goto IL_000f;
    frame__.stack1_1__ = Scan_string1310__;
    goto IL_0014;
IL_000f:
    frame__.stack1_1__ = Scan_string1311__;
IL_0014:
    frame__.stack0_1__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.atlasSubtextures = frame__.stack0_1__;
    frame__.stack0_2__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_2__ = frame__.atlasSubtextures;
    frame__.stack0_3__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_2__, frame__.stack1_2__);
    frame__.texture = frame__.stack0_3__;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->sprite;
    if (frame__.stack0_5__ != NULL) goto IL_0051;
    frame__.stack0_4__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_0__ = frame__.texture;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_1__, frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.local2__ = frame__.stack3_0__;
    frame__.stack1_3__->sprite = frame__.stack2_1__;
    frame__.stack1_4__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_4__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->sprite;
    frame__.stack0_5__ = Monocle_Image_CenterOrigin(frame__.stack0_5__);
    goto IL_005d;
IL_0051:
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->sprite;
    frame__.stack1_5__ = frame__.texture;
    frame__.stack0_5__->Texture = frame__.stack1_5__;
IL_005d:
    frame__.stack0_4__ = this__;
    frame__.stack1_3__ = this__;
    stack2_2__ = from;
    stack3_1__ = stack2_2__;
    local3__ = stack3_1__;
    frame__.stack1_3__->from = stack2_2__;
    stack1_6__ = local3__;
    frame__.stack0_4__->Position = stack1_6__;
    frame__.stack0_4__ = this__;
    stack1_7__ = 0.0f;
    frame__.stack0_4__->percent = stack1_7__;
    frame__.stack0_4__ = this__;
    stack1_6__ = to;
    frame__.stack0_4__->to = stack1_6__;
    frame__.stack0_4__ = this__;
    stack1_7__ = duration;
    frame__.stack0_4__->duration = stack1_7__;
    frame__.stack0_4__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BounceBlock.RespawnDebris.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock_RespawnDebris_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BounceBlock_RespawnDebris* stack0_0__;
    Monocle_Image* stack0_2__;
    Celeste_BounceBlock_RespawnDebris* stack1_1__;
    Celeste_BounceBlock_RespawnDebris* stack2_1__;
    Celeste_BounceBlock_RespawnDebris* stack3_0__;
    Monocle_Ease_Easer* stack3_2__;
    Celeste_BounceBlock_RespawnDebris* stack4_0__;
} Celeste_BounceBlock_RespawnDebris_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BounceBlock_RespawnDebris_Update(Celeste_BounceBlock_RespawnDebris* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_1__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock_RespawnDebris_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->percent;
    stack1_0__ = 1.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0014;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_0014:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->percent;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->duration;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->percent = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->from;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->to;
    frame__.stack3_2__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->percent;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_2__, stack4_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_2__, stack3_1__);
    frame__.stack0_0__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->percent;
    stack1_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_3__, stack2_0__);
    frame__.stack0_2__->Color = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BounceBlock.RespawnDebris.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock_RespawnDebris_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BounceBlock_RespawnDebris* stack0_0__;
    Monocle_Image* stack0_1__;
} Celeste_BounceBlock_RespawnDebris_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BounceBlock_RespawnDebris_Render(Celeste_BounceBlock_RespawnDebris* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock_RespawnDebris_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack2_0__ = 1;
    Monocle_GraphicsComponent_DrawOutline__Microsoft_Xna_Framework_Color_System_Int32((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BounceBlock.RespawnDebris..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock_RespawnDebris__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BounceBlock_RespawnDebris* stack0_0__;
} Celeste_BounceBlock_RespawnDebris__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BounceBlock_RespawnDebris__ctor(Celeste_BounceBlock_RespawnDebris* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock_RespawnDebris__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_BounceBlock_RespawnDebris_VTABLE_DECL__ Celeste_BounceBlock_RespawnDebris_VTABLE__ = {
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
    (void (*)(void*))Celeste_BounceBlock_RespawnDebris_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_BounceBlock_RespawnDebris_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_BounceBlock_RespawnDebris_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BounceBlock_RespawnDebris, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_BounceBlock_RespawnDebris_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BounceBlock_RespawnDebris, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BounceBlock_RespawnDebris, "Celeste.BounceBlock+RespawnDebris", IL2C_TYPE_REFERENCE, sizeof(Celeste_BounceBlock_RespawnDebris), Monocle_Entity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BounceBlock_RespawnDebris, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BounceBlock_RespawnDebris, Microsoft_Xna_Framework_Vector2, from)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BounceBlock_RespawnDebris, Microsoft_Xna_Framework_Vector2, to)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BounceBlock_RespawnDebris, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BounceBlock_RespawnDebris, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BounceBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BounceBlock.BreakDebris

extern /* public */ Celeste_BounceBlock_BreakDebris* Celeste_BounceBlock_BreakDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_BounceBlock_BreakDebris* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 direction, bool ice);
extern /* public override */ void Celeste_BounceBlock_BreakDebris_Update(Celeste_BounceBlock_BreakDebris* this__);
extern /* public override */ void Celeste_BounceBlock_BreakDebris_Render(Celeste_BounceBlock_BreakDebris* this__);
extern /* public */ void Celeste_BounceBlock_BreakDebris__ctor(Celeste_BounceBlock_BreakDebris* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BounceBlock.BreakDebris

///////////////////////////////////////
// [3] Celeste.BounceBlock.BreakDebris.Init(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock_BreakDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MTexture_* atlasSubtextures;
    Monocle_MTexture* texture;
    Monocle_Image* local2__;
    Monocle_Atlas* stack0_1__;
    System_Collections_Generic_List_MTexture_* stack0_2__;
    System_Random* stack0_3__;
    Monocle_MTexture* stack0_4__;
    Celeste_BounceBlock_BreakDebris* stack0_5__;
    Monocle_Image* stack0_6__;
    System_String* stack1_1__;
    System_Collections_Generic_List_MTexture_* stack1_2__;
    Celeste_BounceBlock_BreakDebris* stack1_3__;
    Monocle_Image* stack1_4__;
    Monocle_MTexture* stack1_5__;
    System_Random* stack1_7__;
    Monocle_MTexture* stack2_0__;
    Monocle_Image* stack2_1__;
    System_Random* stack2_4__;
    Monocle_Image* stack3_0__;
} Celeste_BounceBlock_BreakDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_BounceBlock_BreakDebris* Celeste_BounceBlock_BreakDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_BounceBlock_BreakDebris* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 direction, bool ice)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local3__;
    memset(&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_7__;
    bool stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack1_8__;
    int32_t stack1_9__;
    float stack2_2__;
    bool stack2_3__;
    int32_t stack2_5__;
    float stack3_1__;
    int32_t stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock_BreakDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = direction;
    local3__ = stack0_0__;
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    stack1_0__ = ice;
    if (stack1_0__ != false) goto IL_0011;
    frame__.stack1_1__ = Scan_string1310__;
    goto IL_0016;
IL_0011:
    frame__.stack1_1__ = Scan_string1311__;
IL_0016:
    frame__.stack0_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.atlasSubtextures = frame__.stack0_2__;
    frame__.stack0_3__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_2__ = frame__.atlasSubtextures;
    frame__.stack0_4__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_3__, frame__.stack1_2__);
    frame__.texture = frame__.stack0_4__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->sprite;
    if (frame__.stack0_6__ != NULL) goto IL_0053;
    frame__.stack0_5__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_0__ = frame__.texture;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_1__, frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.local2__ = frame__.stack3_0__;
    frame__.stack1_3__->sprite = frame__.stack2_1__;
    frame__.stack1_4__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_5__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->sprite;
    frame__.stack0_6__ = Monocle_Image_CenterOrigin(frame__.stack0_6__);
    goto IL_005f;
IL_0053:
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->sprite;
    frame__.stack1_5__ = frame__.texture;
    frame__.stack0_6__->Texture = frame__.stack1_5__;
IL_005f:
    frame__.stack0_5__ = this__;
    stack1_6__ = position;
    frame__.stack0_5__->Position = stack1_6__;
    stack0_0__ = local3__;
    stack0_7__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_0__);
    frame__.stack1_7__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = -0.1f;
    stack3_1__ = 0.1f;
    stack1_8__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_7__, stack2_2__, stack3_1__);
    stack0_7__ = stack0_7__ + stack1_8__;
    stack1_8__ = 1.0f;
    stack0_0__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_7__, stack1_8__);
    local3__ = stack0_0__;
    frame__.stack0_5__ = this__;
    stack1_6__ = local3__;
    stack2_3__ = ice;
    if (stack2_3__ != false) goto IL_00a4;
    frame__.stack2_4__ = *Monocle_Calc_Random_REF__;
    stack3_2__ = 120;
    stack4_0__ = 200;
    stack2_5__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_4__, stack3_2__, stack4_0__);
    goto IL_00b2;
IL_00a4:
    frame__.stack2_4__ = *Monocle_Calc_Random_REF__;
    stack3_2__ = 20;
    stack4_0__ = 40;
    stack2_5__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_4__, stack3_2__, stack4_0__);
IL_00b2:
    stack2_2__ = (float)stack2_5__;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_2__);
    frame__.stack0_5__->speed = stack1_6__;
    frame__.stack0_5__ = this__;
    stack1_8__ = 0.0f;
    frame__.stack0_5__->percent = stack1_8__;
    frame__.stack0_5__ = this__;
    frame__.stack1_7__ = *Monocle_Calc_Random_REF__;
    stack2_5__ = 2;
    stack3_2__ = 3;
    stack1_9__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_7__, stack2_5__, stack3_2__);
    stack1_8__ = (float)stack1_9__;
    frame__.stack0_5__->duration = stack1_8__;
    frame__.stack0_5__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BounceBlock.BreakDebris.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock_BreakDebris_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BounceBlock_BreakDebris* stack0_0__;
    Monocle_Image* stack0_4__;
    Celeste_BounceBlock_BreakDebris* stack1_1__;
    Celeste_BounceBlock_BreakDebris* stack2_0__;
    Celeste_BounceBlock_BreakDebris* stack3_1__;
} Celeste_BounceBlock_BreakDebris_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BounceBlock_BreakDebris_Update(Celeste_BounceBlock_BreakDebris* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float* stack0_3__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2* stack1_3__;
    float* stack1_4__;
    Microsoft_Xna_Framework_Color stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock_BreakDebris_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->percent;
    stack1_0__ = 1.0f;
    if (!(stack0_1__ >= stack1_0__)) goto IL_001a;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_001a:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->speed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack0_0__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->speed;
    frame__.stack1_1__ = this__;
    stack1_3__ = &frame__.stack1_1__->speed;
    stack1_0__ = stack1_3__->X;
    stack2_2__ = 0.0f;
    stack3_0__ = 180.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_2__, stack3_0__);
    stack0_2__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->speed;
    stack0_3__ = &stack0_2__->Y;
    stack1_4__ = stack0_3__;
    stack1_0__ = *stack1_4__;
    stack2_2__ = 200.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_2__;
    *stack0_3__ = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->percent;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->duration;
    stack2_2__ = stack2_2__ / stack3_0__;
    stack1_0__ = stack1_0__ + stack2_2__;
    frame__.stack0_0__->percent = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    stack1_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_2__ = 1.0f;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->percent;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack1_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_5__, stack2_2__);
    frame__.stack0_4__->Color = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BounceBlock.BreakDebris.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock_BreakDebris_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BounceBlock_BreakDebris* stack0_0__;
    Monocle_Image* stack0_1__;
} Celeste_BounceBlock_BreakDebris_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BounceBlock_BreakDebris_Render(Celeste_BounceBlock_BreakDebris* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock_BreakDebris_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack2_0__ = 1;
    Monocle_GraphicsComponent_DrawOutline__Microsoft_Xna_Framework_Color_System_Int32((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BounceBlock.BreakDebris..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BounceBlock_BreakDebris__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BounceBlock_BreakDebris* stack0_0__;
} Celeste_BounceBlock_BreakDebris__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BounceBlock_BreakDebris__ctor(Celeste_BounceBlock_BreakDebris* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BounceBlock_BreakDebris__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_BounceBlock_BreakDebris_VTABLE_DECL__ Celeste_BounceBlock_BreakDebris_VTABLE__ = {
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
    (void (*)(void*))Celeste_BounceBlock_BreakDebris_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_BounceBlock_BreakDebris_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_BounceBlock_BreakDebris_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BounceBlock_BreakDebris, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_BounceBlock_BreakDebris_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BounceBlock_BreakDebris, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BounceBlock_BreakDebris, "Celeste.BounceBlock+BreakDebris", IL2C_TYPE_REFERENCE, sizeof(Celeste_BounceBlock_BreakDebris), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BounceBlock_BreakDebris, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BounceBlock_BreakDebris, Microsoft_Xna_Framework_Vector2, speed)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BounceBlock_BreakDebris, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BounceBlock_BreakDebris, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
