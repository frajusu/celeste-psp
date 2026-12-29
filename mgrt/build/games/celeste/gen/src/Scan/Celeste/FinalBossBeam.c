// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBossBeam

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FinalBossBeam

extern float* Celeste_FinalBossBeam_AngleStartOffset_HANDLER__(void);
/* private const */ #define Celeste_FinalBossBeam_AngleStartOffset_REF__ (Celeste_FinalBossBeam_AngleStartOffset_HANDLER__())

extern float* Celeste_FinalBossBeam_RotationSpeed_HANDLER__(void);
/* private const */ #define Celeste_FinalBossBeam_RotationSpeed_REF__ (Celeste_FinalBossBeam_RotationSpeed_HANDLER__())

extern float* Celeste_FinalBossBeam_CollideCheckSep_HANDLER__(void);
/* private const */ #define Celeste_FinalBossBeam_CollideCheckSep_REF__ (Celeste_FinalBossBeam_CollideCheckSep_HANDLER__())

extern float* Celeste_FinalBossBeam_BeamLength_HANDLER__(void);
/* private const */ #define Celeste_FinalBossBeam_BeamLength_REF__ (Celeste_FinalBossBeam_BeamLength_HANDLER__())

extern float* Celeste_FinalBossBeam_BeamStartDist_HANDLER__(void);
/* private const */ #define Celeste_FinalBossBeam_BeamStartDist_REF__ (Celeste_FinalBossBeam_BeamStartDist_HANDLER__())

extern int32_t* Celeste_FinalBossBeam_BeamsDrawn_HANDLER__(void);
/* private const */ #define Celeste_FinalBossBeam_BeamsDrawn_REF__ (Celeste_FinalBossBeam_BeamsDrawn_HANDLER__())

extern float* Celeste_FinalBossBeam_SideDarknessAlpha_HANDLER__(void);
/* private const */ #define Celeste_FinalBossBeam_SideDarknessAlpha_REF__ (Celeste_FinalBossBeam_SideDarknessAlpha_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBossBeam

extern /* private */ void Celeste_FinalBossBeam_DissipateParticles(Celeste_FinalBossBeam* this__);
extern /* private */ void Celeste_FinalBossBeam_PlayerCollideCheck(Celeste_FinalBossBeam* this__);
extern /* private */ void Celeste_FinalBossBeam_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(Celeste_FinalBossBeam* this__, int32_t* v, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, Microsoft_Xna_Framework_Vector2 c, Microsoft_Xna_Framework_Vector2 d, Microsoft_Xna_Framework_Color ab, Microsoft_Xna_Framework_Color cd);
extern /* private */ void Celeste_FinalBossBeam___ctor_b__22_0__System_String(Celeste_FinalBossBeam* this__, System_String* anim);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_FinalBossBeam_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_FinalBossBeam_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Dissipate;
} Celeste_FinalBossBeam_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_FinalBossBeam_ChargeTime = 0.0f;
static float Celeste_FinalBossBeam_FollowTime = 0.0f;
static float Celeste_FinalBossBeam_ActiveTime = 0.0f;
static float Celeste_FinalBossBeam_AngleStartOffset = 0.0f;
static float Celeste_FinalBossBeam_RotationSpeed = 0.0f;
static float Celeste_FinalBossBeam_CollideCheckSep = 0.0f;
static float Celeste_FinalBossBeam_BeamLength = 0.0f;
static float Celeste_FinalBossBeam_BeamStartDist = 0.0f;
static int32_t Celeste_FinalBossBeam_BeamsDrawn = 0;
static float Celeste_FinalBossBeam_SideDarknessAlpha = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_FinalBossBeam__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_FinalBossBeam_TYPE_INITIALIZER_INFORMATION__, &Celeste_FinalBossBeam_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_FinalBossBeam_P_Dissipate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBossBeam_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBossBeam__TryIntialize__();
    }
    return &Celeste_FinalBossBeam_STATIC_FIELDS__.P_Dissipate;
}

float* Celeste_FinalBossBeam_ChargeTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBossBeam_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBossBeam__TryIntialize__();
    }
    return &Celeste_FinalBossBeam_ChargeTime;
}

float* Celeste_FinalBossBeam_FollowTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBossBeam_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBossBeam__TryIntialize__();
    }
    return &Celeste_FinalBossBeam_FollowTime;
}

float* Celeste_FinalBossBeam_ActiveTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBossBeam_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBossBeam__TryIntialize__();
    }
    return &Celeste_FinalBossBeam_ActiveTime;
}

float* Celeste_FinalBossBeam_AngleStartOffset_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBossBeam_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBossBeam__TryIntialize__();
    }
    return &Celeste_FinalBossBeam_AngleStartOffset;
}

float* Celeste_FinalBossBeam_RotationSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBossBeam_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBossBeam__TryIntialize__();
    }
    return &Celeste_FinalBossBeam_RotationSpeed;
}

float* Celeste_FinalBossBeam_CollideCheckSep_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBossBeam_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBossBeam__TryIntialize__();
    }
    return &Celeste_FinalBossBeam_CollideCheckSep;
}

float* Celeste_FinalBossBeam_BeamLength_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBossBeam_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBossBeam__TryIntialize__();
    }
    return &Celeste_FinalBossBeam_BeamLength;
}

float* Celeste_FinalBossBeam_BeamStartDist_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBossBeam_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBossBeam__TryIntialize__();
    }
    return &Celeste_FinalBossBeam_BeamStartDist;
}

int32_t* Celeste_FinalBossBeam_BeamsDrawn_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBossBeam_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBossBeam__TryIntialize__();
    }
    return &Celeste_FinalBossBeam_BeamsDrawn;
}

float* Celeste_FinalBossBeam_SideDarknessAlpha_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBossBeam_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBossBeam__TryIntialize__();
    }
    return &Celeste_FinalBossBeam_SideDarknessAlpha;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBossBeam

///////////////////////////////////////
// [3] Celeste.FinalBossBeam..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossBeam__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_FinalBossBeam* stack0_0__;
    Monocle_Sprite* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_1__;
    Celeste_FinalBossBeam* stack1_2__;
    Monocle_Sprite* stack1_3__;
    System_Action_String_* stack1_4__;
    Monocle_SpriteBank* stack2_0__;
    Monocle_Sprite* stack2_1__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
} Celeste_FinalBossBeam__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossBeam__ctor(Celeste_FinalBossBeam* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    intptr_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossBeam__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 24;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)*)frame__.stack1_1__;
    frame__.stack0_0__->fade = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string2706__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->beamSprite = frame__.stack2_1__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->beamSprite;
    frame__.stack1_2__ = this__;
    stack2_2__ = (intptr_t)Celeste_FinalBossBeam___ctor_b__22_0__System_String;
    frame__.stack1_4__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_2__, stack2_2__);
    frame__.stack0_1__->OnLastFrame = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string2707__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->beamStartSprite = frame__.stack2_1__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->beamSprite;
    stack1_0__ = 0;
    frame__.stack0_1__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossBeam.Init(Celeste.FinalBoss,Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossBeam_Init__Celeste_FinalBoss_Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossBeam* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_Player* stack0_2__;
    Celeste_FinalBoss* stack0_5__;
    Celeste_FinalBoss* stack1_0__;
    System_String* stack1_2__;
    Celeste_Player* stack1_5__;
    Celeste_Player* stack2_2__;
    Celeste_FinalBossBeam* stack2_4__;
    Celeste_FinalBoss* stack2_5__;
} Celeste_FinalBossBeam_Init__Celeste_FinalBoss_Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_FinalBossBeam* Celeste_FinalBossBeam_Init__Celeste_FinalBoss_Celeste_Player(Celeste_FinalBossBeam* this__, Celeste_FinalBoss* boss, Celeste_Player* target)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    float stack1_1__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossBeam_Init__Celeste_FinalBoss_Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = boss;
    frame__.stack0_0__->boss = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.4f;
    frame__.stack0_0__->chargeTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.9f;
    frame__.stack0_0__->followTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.12f;
    frame__.stack0_0__->activeTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->beamSprite;
    frame__.stack1_2__ = Scan_string790__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->sideFadeAlpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->beamAlpha = stack1_1__;
    frame__.stack0_2__ = target;
    stack0_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_0__ = boss;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_1__ = 16.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    if (stack0_3__ <= stack1_1__) goto IL_0067;
    stack0_4__ = -1;
    goto IL_0068;
IL_0067:
    stack0_4__ = 1;
IL_0068:
    num = stack0_4__;
    frame__.stack0_2__ = target;
    stack0_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_0__ = boss;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    if (!(stack0_3__ >= stack1_1__)) goto IL_007b;
    stack0_4__ = num;
    stack1_3__ = -1;
    stack0_4__ = stack0_4__ * stack1_3__;
    num = stack0_4__;
IL_007b:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = boss;
    stack1_4__ = Celeste_FinalBoss_get_BeamOrigin(frame__.stack1_0__);
    frame__.stack2_2__ = target;
    stack2_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_2__);
    stack1_1__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_3__);
    frame__.stack0_0__->angle = stack1_1__;
    frame__.stack0_5__ = boss;
    stack0_6__ = Celeste_FinalBoss_get_BeamOrigin(frame__.stack0_5__);
    frame__.stack1_0__ = boss;
    stack1_4__ = Celeste_FinalBoss_get_BeamOrigin(frame__.stack1_0__);
    frame__.stack2_4__ = this__;
    stack2_1__ = frame__.stack2_4__->angle;
    stack3_1__ = 2000.0f;
    stack2_3__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_1__, stack3_1__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_3__);
    frame__.stack2_2__ = target;
    stack2_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_2__);
    stack0_6__ = Monocle_Calc_ClosestPointOnLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_4__, stack2_3__);
    val = stack0_6__;
    stack0_6__ = val;
    frame__.stack1_5__ = target;
    stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_5__);
    frame__.stack2_5__ = boss;
    stack2_3__ = Celeste_FinalBoss_get_BeamOrigin(frame__.stack2_5__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_3__);
    stack1_4__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack1_4__);
    stack2_1__ = 100.0f;
    stack1_4__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_1__);
    stack2_0__ = num;
    stack2_1__ = (float)stack2_0__;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_1__);
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_4__);
    val = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = boss;
    stack1_4__ = Celeste_FinalBoss_get_BeamOrigin(frame__.stack1_0__);
    stack2_3__ = val;
    stack1_1__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_3__);
    frame__.stack0_0__->angle = stack1_1__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FinalBossBeam.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossBeam_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossBeam* stack0_0__;
    Celeste_FinalBoss* stack0_1__;
    Monocle_Scene* stack1_0__;
} Celeste_FinalBossBeam_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossBeam_Added__Monocle_Scene(Celeste_FinalBossBeam* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossBeam_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->boss;
    stack0_2__ = frame__.stack0_1__->Moving;
    if (stack0_2__ == false) goto IL_001a;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_001a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FinalBossBeam.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossBeam_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossBeam* stack0_0__;
    Celeste_Player* stack0_2__;
    Celeste_FinalBoss* stack0_5__;
    Monocle_Sprite* stack0_6__;
    System_String* stack0_7__;
    Celeste_Level* stack0_8__;
    Celeste_FinalBossBeam* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_Tracker* stack1_2__;
    Celeste_Player* stack1_3__;
    Celeste_FinalBoss* stack1_5__;
    System_String* stack1_7__;
    Celeste_FinalBossBeam* stack2_1__;
    Celeste_Player* stack2_3__;
} Celeste_FinalBossBeam_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossBeam_Update(Celeste_FinalBossBeam* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 center;
    memset(&center, 0x00, sizeof center);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    int32_t stack0_9__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    int32_t stack1_8__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_4__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossBeam_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Tracker(frame__.stack1_1__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_2__);
    frame__.stack0_0__->player = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->beamAlpha;
    stack2_0__ = 1.0f;
    stack3_0__ = 2.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_0__, stack3_0__);
    frame__.stack0_0__->beamAlpha = stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->chargeTimer;
    stack1_4__ = 0.0f;
    if (!(stack0_1__ > stack1_4__)) goto IL_01af;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->sideFadeAlpha;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_0__, stack3_0__);
    frame__.stack0_0__->sideFadeAlpha = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    if (frame__.stack0_2__ == NULL) goto IL_0240;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    stack0_3__ = Celeste_Player_get_Dead(frame__.stack0_2__);
    if (stack0_3__ != false) goto IL_0240;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->followTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = stack1_4__ - stack2_0__;
    frame__.stack0_0__->followTimer = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->chargeTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = stack1_4__ - stack2_0__;
    frame__.stack0_0__->chargeTimer = stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->followTimer;
    stack1_4__ = 0.0f;
    if (!(stack0_1__ > stack1_4__)) goto IL_0148;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    stack0_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->boss;
    stack1_6__ = Celeste_FinalBoss_get_BeamOrigin(frame__.stack1_5__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_6__);
    if (stack0_3__ == false) goto IL_0148;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->boss;
    stack0_4__ = Celeste_FinalBoss_get_BeamOrigin(frame__.stack0_5__);
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->boss;
    stack1_6__ = Celeste_FinalBoss_get_BeamOrigin(frame__.stack1_5__);
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->angle;
    stack3_0__ = 2000.0f;
    stack2_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_0__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_2__);
    frame__.stack2_1__ = this__;
    frame__.stack2_3__ = frame__.stack2_1__->player;
    stack2_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_3__);
    stack0_4__ = Monocle_Calc_ClosestPointOnLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_6__, stack2_2__);
    val = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    stack0_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_2__);
    center = stack0_4__;
    stack0_4__ = val;
    stack1_6__ = center;
    stack2_0__ = 200.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack0_4__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_6__, stack2_0__);
    val = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->boss;
    stack1_6__ = Celeste_FinalBoss_get_BeamOrigin(frame__.stack1_5__);
    stack2_2__ = val;
    stack1_4__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_2__);
    frame__.stack0_0__->angle = stack1_4__;
    goto IL_0171;
IL_0148:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->beamSprite;
    frame__.stack0_7__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_6__);
    frame__.stack1_7__ = Scan_string790__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_7__, frame__.stack1_7__);
    if (stack0_3__ == false) goto IL_0171;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->beamSprite;
    frame__.stack1_7__ = Scan_string2709__;
    stack2_4__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_7__, (bool)stack2_4__, (bool)stack3_1__);
IL_0171:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->chargeTimer;
    stack1_4__ = 0.0f;
    if (!(stack0_1__ <= stack1_4__)) goto IL_0240;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->angle;
    stack2_0__ = 1.0f;
    stack1_6__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_4__, stack2_0__);
    stack2_0__ = 0.15f;
    Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_8__, stack1_6__, stack2_0__);
    stack0_9__ = 1;
    stack1_8__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_9__, (Celeste_RumbleLength)stack1_8__);
    frame__.stack0_0__ = this__;
    Celeste_FinalBossBeam_DissipateParticles(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_01af:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->activeTimer;
    stack1_4__ = 0.0f;
    if (!(stack0_1__ > stack1_4__)) goto IL_0240;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->sideFadeAlpha;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_0__, stack3_0__);
    frame__.stack0_0__->sideFadeAlpha = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->beamSprite;
    frame__.stack0_7__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_6__);
    frame__.stack1_7__ = Scan_string2708__;
    stack0_3__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_7__, frame__.stack1_7__);
    if (stack0_3__ == false) goto IL_021b;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->beamSprite;
    frame__.stack1_7__ = Scan_string2708__;
    stack2_4__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_7__, (bool)stack2_4__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->beamStartSprite;
    frame__.stack1_7__ = Scan_string2708__;
    stack2_4__ = 1;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_7__, (bool)stack2_4__, (bool)stack3_1__);
IL_021b:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->activeTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = stack1_4__ - stack2_0__;
    frame__.stack0_0__->activeTimer = stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->activeTimer;
    stack1_4__ = 0.0f;
    if (!(stack0_1__ > stack1_4__)) goto IL_0240;
    frame__.stack0_0__ = this__;
    Celeste_FinalBossBeam_PlayerCollideCheck(frame__.stack0_0__);
IL_0240:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossBeam.DissipateParticles()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossBeam_DissipateParticles_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_FinalBossBeam* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Camera* stack0_2__;
    Celeste_FinalBoss* stack0_4__;
    Monocle_ParticleSystem* stack0_7__;
    Celeste_FinalBossBeam* stack1_2__;
    Monocle_ParticleType* stack1_4__;
    System_Random* stack3_1__;
} Celeste_FinalBossBeam_DissipateParticles_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossBeam_DissipateParticles(Celeste_FinalBossBeam* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    Microsoft_Xna_Framework_Vector2 min;
    memset(&min, 0x00, sizeof min);
    Microsoft_Xna_Framework_Vector2 max;
    memset(&max, 0x00, sizeof max);
    float direction = 0.0f;
    float direction2 = 0.0f;
    float num = 0.0f;
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack0_5__;
    int32_t stack0_6__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_2__;
    int32_t stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossBeam_DissipateParticles_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.level = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_2__ = frame__.stack0_1__->Camera;
    stack0_3__ = Monocle_Camera_get_Position(frame__.stack0_2__);
    stack1_0__ = 160.0f;
    stack2_0__ = 90.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    val = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->boss;
    stack0_3__ = Celeste_FinalBoss_get_BeamOrigin(frame__.stack0_4__);
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->angle;
    stack2_0__ = 12.0f;
    stack1_1__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_0__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    val2 = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->boss;
    stack0_3__ = Celeste_FinalBoss_get_BeamOrigin(frame__.stack0_4__);
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->angle;
    stack2_0__ = 2000.0f;
    stack1_1__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_0__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    val3 = stack0_3__;
    stack0_3__ = val3;
    stack1_1__ = val2;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    stack0_3__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack0_3__);
    stack0_3__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_3__);
    val4 = stack0_3__;
    stack0_3__ = val3;
    stack1_1__ = val2;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    stack0_3__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_3__);
    val5 = stack0_3__;
    stack0_3__ = val4;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack0_3__);
    stack1_0__ = 1.0f;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_3__, stack1_0__);
    min = stack0_3__;
    stack0_3__ = val4;
    stack1_0__ = 1.0f;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_3__, stack1_0__);
    max = stack0_3__;
    stack0_3__ = val4;
    stack0_5__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_3__);
    direction = stack0_5__;
    stack0_3__ = val4;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack0_3__);
    stack0_5__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_3__);
    direction2 = stack0_5__;
    stack0_3__ = val;
    stack1_1__ = val2;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_Distance__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    stack1_0__ = 12.0f;
    stack0_5__ = stack0_5__ - stack1_0__;
    num = stack0_5__;
    stack0_3__ = val2;
    stack1_1__ = val3;
    stack2_1__ = val;
    stack0_3__ = Monocle_Calc_ClosestPointOnLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__, stack2_1__);
    val = stack0_3__;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_0248;
IL_00e2:
    stack0_6__ = -1;
    j = stack0_6__;
    goto IL_0239;
IL_00ea:
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_7__ = frame__.stack0_1__->ParticlesFG;
    frame__.stack1_4__ = *Celeste_FinalBossBeam_P_Dissipate_REF__;
    stack2_1__ = val;
    stack3_0__ = val5;
    stack4_0__ = i;
    stack4_1__ = (float)stack4_0__;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack3_0__ = val4;
    stack4_1__ = 2.0f;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_1__);
    stack4_0__ = j;
    stack4_1__ = (float)stack4_0__;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    stack4_2__ = min;
    stack5_0__ = max;
    stack3_0__ = Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack3_1__, stack4_2__, stack5_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack3_2__ = direction;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_7__, frame__.stack1_4__, stack2_1__, stack3_2__);
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_7__ = frame__.stack0_1__->ParticlesFG;
    frame__.stack1_4__ = *Celeste_FinalBossBeam_P_Dissipate_REF__;
    stack2_1__ = val;
    stack3_0__ = val5;
    stack4_0__ = i;
    stack4_1__ = (float)stack4_0__;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack3_0__ = val4;
    stack4_1__ = 2.0f;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_1__);
    stack4_0__ = j;
    stack4_1__ = (float)stack4_0__;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    stack4_2__ = min;
    stack5_0__ = max;
    stack3_0__ = Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack3_1__, stack4_2__, stack5_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack3_2__ = direction2;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_7__, frame__.stack1_4__, stack2_1__, stack3_2__);
    stack0_6__ = i;
    if (stack0_6__ == 0) goto IL_0233;
    stack0_6__ = i;
    stack0_5__ = (float)stack0_6__;
    stack1_0__ = num;
    if (!(stack0_5__ < stack1_0__)) goto IL_0233;
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_7__ = frame__.stack0_1__->ParticlesFG;
    frame__.stack1_4__ = *Celeste_FinalBossBeam_P_Dissipate_REF__;
    stack2_1__ = val;
    stack3_0__ = val5;
    stack4_0__ = i;
    stack4_1__ = (float)stack4_0__;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack3_0__ = val4;
    stack4_1__ = 2.0f;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_1__);
    stack4_0__ = j;
    stack4_1__ = (float)stack4_0__;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    stack4_2__ = min;
    stack5_0__ = max;
    stack3_0__ = Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack3_1__, stack4_2__, stack5_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack3_2__ = direction;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_7__, frame__.stack1_4__, stack2_1__, stack3_2__);
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_7__ = frame__.stack0_1__->ParticlesFG;
    frame__.stack1_4__ = *Celeste_FinalBossBeam_P_Dissipate_REF__;
    stack2_1__ = val;
    stack3_0__ = val5;
    stack4_0__ = i;
    stack4_1__ = (float)stack4_0__;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack3_0__ = val4;
    stack4_1__ = 2.0f;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_1__);
    stack4_0__ = j;
    stack4_1__ = (float)stack4_0__;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    stack4_2__ = min;
    stack5_0__ = max;
    stack3_0__ = Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack3_1__, stack4_2__, stack5_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack3_2__ = direction2;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_7__, frame__.stack1_4__, stack2_1__, stack3_2__);
IL_0233:
    stack0_6__ = j;
    stack1_3__ = 2;
    stack0_6__ = stack0_6__ + stack1_3__;
    j = stack0_6__;
IL_0239:
    stack0_6__ = j;
    stack1_3__ = 1;
    if (stack0_6__ <= stack1_3__) goto IL_00ea;
    stack0_6__ = i;
    stack1_3__ = 12;
    stack0_6__ = stack0_6__ + stack1_3__;
    i = stack0_6__;
IL_0248:
    stack0_6__ = i;
    stack1_3__ = 200;
    if (stack0_6__ < stack1_3__) goto IL_00e2;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossBeam.PlayerCollideCheck()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossBeam_PlayerCollideCheck_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* player;
    Celeste_FinalBossBeam* stack0_0__;
    Celeste_FinalBoss* stack0_1__;
    Monocle_Scene* stack0_3__;
    Celeste_Player* stack0_4__;
    Celeste_PlayerDeadBody* stack0_5__;
    Celeste_FinalBossBeam* stack1_0__;
    Celeste_Player* stack1_3__;
    Celeste_FinalBossBeam* stack2_2__;
    Celeste_FinalBoss* stack2_3__;
} Celeste_FinalBossBeam_PlayerCollideCheck_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossBeam_PlayerCollideCheck(Celeste_FinalBossBeam* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossBeam_PlayerCollideCheck_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->boss;
    stack0_2__ = Celeste_FinalBoss_get_BeamOrigin(frame__.stack0_1__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->angle;
    stack2_0__ = 12.0f;
    stack1_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_1__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    val = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->boss;
    stack0_2__ = Celeste_FinalBoss_get_BeamOrigin(frame__.stack0_1__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->angle;
    stack2_0__ = 2000.0f;
    stack1_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_1__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    val2 = stack0_2__;
    stack0_2__ = val2;
    stack1_2__ = val;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    stack0_2__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack0_2__);
    stack1_1__ = 2.0f;
    stack0_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_1__);
    val3 = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = val;
    stack2_1__ = val3;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_1__ = val2;
    stack3_0__ = val3;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    frame__.stack0_4__ = Monocle_Scene_CollideFirst_Player___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__, stack2_1__);
    frame__.player = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.player;
    if (frame__.stack0_4__ != NULL) goto IL_0090;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = val;
    stack2_1__ = val3;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_1__ = val2;
    stack3_0__ = val3;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    frame__.stack0_4__ = Monocle_Scene_CollideFirst_Player___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__, stack2_1__);
    frame__.player = frame__.stack0_4__;
IL_0090:
    frame__.stack0_4__ = frame__.player;
    if (frame__.stack0_4__ != NULL) goto IL_00a1;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = val;
    stack2_1__ = val2;
    frame__.stack0_4__ = Monocle_Scene_CollideFirst_Player___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__, stack2_1__);
    frame__.player = frame__.stack0_4__;
IL_00a1:
    frame__.stack0_4__ = frame__.player;
    if (frame__.stack0_4__ == NULL) goto IL_00c8;
    frame__.stack0_4__ = frame__.player;
    frame__.stack1_3__ = frame__.player;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->boss;
    stack2_1__ = Celeste_FinalBoss_get_BeamOrigin(frame__.stack2_3__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack1_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_2__);
    stack2_4__ = 0;
    stack3_1__ = 1;
    frame__.stack0_5__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_4__, stack1_2__, (bool)stack2_4__, (bool)stack3_1__);
IL_00c8:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FinalBossBeam.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossBeam_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossBeam* stack0_0__;
    Celeste_FinalBoss* stack0_1__;
    Monocle_Sprite* stack0_4__;
    System_String* stack0_5__;
    Monocle_Scene* stack0_9__;
    Celeste_Level* stack0_10__;
    Monocle_Camera* stack0_11__;
    Celeste_FinalBossBeam* stack1_0__;
    Monocle_Sprite* stack1_1__;
    System_String* stack1_4__;
    Celeste_FinalBoss* stack1_7__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_9__;
    Celeste_FinalBossBeam* stack2_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack2_3__;
} Celeste_FinalBossBeam_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossBeam_Render(Celeste_FinalBossBeam* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    Microsoft_Xna_Framework_Color val5;
    memset(&val5, 0x00, sizeof val5);
    Microsoft_Xna_Framework_Color transparent;
    memset(&transparent, 0x00, sizeof transparent);
    int32_t v = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    bool stack0_6__;
    int32_t stack0_7__;
    Microsoft_Xna_Framework_Color stack0_8__;
    Microsoft_Xna_Framework_Matrix stack0_12__;
    float stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack1_6__;
    int32_t* stack1_8__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    uintptr_t stack2_4__;
    int32_t stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    untyped_ptr stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    untyped_ptr stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    float stack6_0__;
    Microsoft_Xna_Framework_Vector2 stack6_1__;
    Microsoft_Xna_Framework_Vector2 stack7_0__;
    Microsoft_Xna_Framework_Color stack7_1__;
    float stack7_2__;
    Microsoft_Xna_Framework_Color stack8_0__;
    float stack8_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossBeam_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->boss;
    stack0_2__ = Celeste_FinalBoss_get_BeamOrigin(frame__.stack0_1__);
    val = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->angle;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->beamSprite;
    stack1_2__ = frame__.stack1_1__->vptr0__->get_Width((Monocle_Image*)frame__.stack1_1__);
    stack0_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_3__, stack1_2__);
    val2 = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->beamSprite;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->angle;
    frame__.stack0_4__->Rotation = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->beamSprite;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->beamAlpha;
    stack1_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_3__, stack2_1__);
    frame__.stack0_4__->Color = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->beamStartSprite;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->angle;
    frame__.stack0_4__->Rotation = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->beamStartSprite;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->beamAlpha;
    stack1_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_3__, stack2_1__);
    frame__.stack0_4__->Color = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->beamSprite;
    frame__.stack0_5__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_4__);
    frame__.stack1_4__ = Scan_string2708__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_5__, frame__.stack1_4__);
    if (stack0_6__ == false) goto IL_00a9;
    stack0_2__ = val;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->angle;
    stack2_1__ = 8.0f;
    stack1_5__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_2__, stack2_1__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_5__);
    val = stack0_2__;
IL_00a9:
    stack0_7__ = 0;
    i = stack0_7__;
    goto IL_00d3;
IL_00ae:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->beamSprite;
    stack1_5__ = val;
    Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2((Monocle_GraphicsComponent*)frame__.stack0_4__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->beamSprite;
    frame__.stack0_4__->vptr0__->Render((Monocle_Component*)frame__.stack0_4__);
    stack0_2__ = val;
    stack1_5__ = val2;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_5__);
    val = stack0_2__;
    stack0_7__ = i;
    stack1_6__ = 1;
    stack0_7__ = stack0_7__ + stack1_6__;
    i = stack0_7__;
IL_00d3:
    stack0_7__ = i;
    stack1_6__ = 15;
    if (stack0_7__ < stack1_6__) goto IL_00ae;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->beamSprite;
    frame__.stack0_5__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_4__);
    frame__.stack1_4__ = Scan_string2708__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_5__, frame__.stack1_4__);
    if (stack0_6__ == false) goto IL_0111;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->beamStartSprite;
    frame__.stack1_0__ = this__;
    frame__.stack1_7__ = frame__.stack1_0__->boss;
    stack1_5__ = Celeste_FinalBoss_get_BeamOrigin(frame__.stack1_7__);
    Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2((Monocle_GraphicsComponent*)frame__.stack0_4__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->beamStartSprite;
    frame__.stack0_4__->vptr0__->Render((Monocle_Component*)frame__.stack0_4__);
IL_0111:
    Celeste_GameplayRenderer_End();
    stack0_2__ = val2;
    stack0_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_2__);
    val3 = stack0_2__;
    stack0_2__ = val3;
    stack0_2__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack0_2__);
    val4 = stack0_2__;
    stack0_8__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->sideFadeAlpha;
    stack0_8__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_8__, stack1_2__);
    stack1_2__ = 0.35f;
    stack0_8__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_8__, stack1_2__);
    val5 = stack0_8__;
    stack0_8__ = Microsoft_Xna_Framework_Color_get_Transparent();
    transparent = stack0_8__;
    stack0_2__ = val3;
    stack1_2__ = 4000.0f;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_2__);
    val3 = stack0_2__;
    stack0_2__ = val4;
    stack1_2__ = 120.0f;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_2__);
    val4 = stack0_2__;
    stack0_7__ = 0;
    v = stack0_7__;
    frame__.stack0_0__ = this__;
    stack1_8__ = &v;
    stack2_2__ = val;
    stack3_0__ = val3;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack3_0__);
    stack4_0__ = val4;
    stack5_0__ = 2.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_0__, stack4_0__);
    stack4_0__ = val3;
    stack5_1__ = val4;
    stack6_0__ = 2.0f;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_0__, stack5_1__);
    stack5_1__ = val3;
    stack6_1__ = val4;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack5_1__, stack6_1__);
    stack6_1__ = val3;
    stack6_1__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack6_1__);
    stack7_0__ = val4;
    stack6_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack6_1__, stack7_0__);
    stack7_1__ = val5;
    stack8_0__ = val5;
    Celeste_FinalBossBeam_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_8__, stack2_2__, stack3_0__, stack4_0__, stack5_1__, stack6_1__, stack7_1__, stack8_0__);
    frame__.stack0_0__ = this__;
    stack1_8__ = &v;
    stack2_2__ = val;
    stack3_0__ = val3;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack3_0__);
    stack4_0__ = val4;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_0__, stack4_0__);
    stack4_0__ = val3;
    stack5_1__ = val4;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_0__, stack5_1__);
    stack5_1__ = val3;
    stack6_1__ = val3;
    stack6_1__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack6_1__);
    stack7_1__ = val5;
    stack8_0__ = transparent;
    Celeste_FinalBossBeam_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_8__, stack2_2__, stack3_0__, stack4_0__, stack5_1__, stack6_1__, stack7_1__, stack8_0__);
    frame__.stack0_0__ = this__;
    stack1_8__ = &v;
    stack2_2__ = val;
    stack3_0__ = val3;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack3_0__);
    stack4_0__ = val3;
    stack5_1__ = val3;
    stack6_1__ = val4;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack5_1__, stack6_1__);
    stack6_1__ = val3;
    stack6_1__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack6_1__);
    stack7_0__ = val4;
    stack6_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack6_1__, stack7_0__);
    stack7_1__ = transparent;
    stack8_0__ = val5;
    Celeste_FinalBossBeam_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_8__, stack2_2__, stack3_0__, stack4_0__, stack5_1__, stack6_1__, stack7_1__, stack8_0__);
    frame__.stack0_0__ = this__;
    stack1_8__ = &v;
    stack2_2__ = val;
    stack3_0__ = val3;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack3_0__);
    stack4_0__ = val4;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_0__, stack4_0__);
    stack4_0__ = val3;
    stack5_1__ = val4;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_0__, stack5_1__);
    stack5_1__ = val3;
    stack6_1__ = val4;
    stack7_2__ = 2.0f;
    stack6_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack6_1__, stack7_2__);
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack5_1__, stack6_1__);
    stack6_1__ = val3;
    stack6_1__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack6_1__);
    stack7_0__ = val4;
    stack8_1__ = 2.0f;
    stack7_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack7_0__, stack8_1__);
    stack6_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack6_1__, stack7_0__);
    stack7_1__ = val5;
    stack8_0__ = val5;
    Celeste_FinalBossBeam_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_8__, stack2_2__, stack3_0__, stack4_0__, stack5_1__, stack6_1__, stack7_1__, stack8_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_10__ = il2c_isinst(frame__.stack0_9__, Celeste_Level);
    frame__.stack0_11__ = frame__.stack0_10__->Camera;
    stack0_12__ = Monocle_Camera_get_Matrix(frame__.stack0_11__);
    frame__.stack1_0__ = this__;
    frame__.stack1_9__ = frame__.stack1_0__->fade;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->fade;
    stack2_4__ = (uintptr_t)frame__.stack2_3__->Length;
    stack2_5__ = (int32_t)stack2_4__;
    stack3_1__ = NULL;
    stack4_1__ = NULL;
    Celeste_GFX_DrawVertices_VertexPositionColor___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState(stack0_12__, frame__.stack1_9__, stack2_5__, (Microsoft_Xna_Framework_Graphics_Effect*)stack3_1__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack4_1__);
    Celeste_GameplayRenderer_Begin();
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossBeam.Quad(System.Int32&,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossBeam_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossBeam* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_1__;
} Celeste_FinalBossBeam_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossBeam_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(Celeste_FinalBossBeam* this__, int32_t* v, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, Microsoft_Xna_Framework_Vector2 c, Microsoft_Xna_Framework_Vector2 d, Microsoft_Xna_Framework_Color ab, Microsoft_Xna_Framework_Color cd)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_2__;
    Microsoft_Xna_Framework_Vector3* stack0_3__;
    int32_t* stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Color stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t* stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossBeam_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = v;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = offset;
    stack1_3__ = stack1_2__.X;
    stack2_0__ = a;
    stack2_1__ = stack2_0__.X;
    stack1_3__ = stack1_3__ + stack2_1__;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = v;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = offset;
    stack1_3__ = stack1_2__.Y;
    stack2_0__ = a;
    stack2_1__ = stack2_0__.Y;
    stack1_3__ = stack1_3__ + stack2_1__;
    stack0_3__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = v;
    stack2_2__ = v;
    stack2_3__ = *stack2_2__;
    local0__ = stack2_3__;
    stack2_3__ = local0__;
    stack3_0__ = 1;
    stack2_3__ = stack2_3__ + stack3_0__;
    *stack1_0__ = stack2_3__;
    stack1_1__ = local0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_4__ = ab;
    stack0_2__->Color = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = v;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = offset;
    stack1_3__ = stack1_2__.X;
    stack2_0__ = b;
    stack2_1__ = stack2_0__.X;
    stack1_3__ = stack1_3__ + stack2_1__;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = v;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = offset;
    stack1_3__ = stack1_2__.Y;
    stack2_0__ = b;
    stack2_1__ = stack2_0__.Y;
    stack1_3__ = stack1_3__ + stack2_1__;
    stack0_3__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = v;
    stack2_2__ = v;
    stack2_3__ = *stack2_2__;
    local0__ = stack2_3__;
    stack2_3__ = local0__;
    stack3_0__ = 1;
    stack2_3__ = stack2_3__ + stack3_0__;
    *stack1_0__ = stack2_3__;
    stack1_1__ = local0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_4__ = ab;
    stack0_2__->Color = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = v;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = offset;
    stack1_3__ = stack1_2__.X;
    stack2_0__ = c;
    stack2_1__ = stack2_0__.X;
    stack1_3__ = stack1_3__ + stack2_1__;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = v;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = offset;
    stack1_3__ = stack1_2__.Y;
    stack2_0__ = c;
    stack2_1__ = stack2_0__.Y;
    stack1_3__ = stack1_3__ + stack2_1__;
    stack0_3__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = v;
    stack2_2__ = v;
    stack2_3__ = *stack2_2__;
    local0__ = stack2_3__;
    stack2_3__ = local0__;
    stack3_0__ = 1;
    stack2_3__ = stack2_3__ + stack3_0__;
    *stack1_0__ = stack2_3__;
    stack1_1__ = local0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_4__ = cd;
    stack0_2__->Color = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = v;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = offset;
    stack1_3__ = stack1_2__.X;
    stack2_0__ = a;
    stack2_1__ = stack2_0__.X;
    stack1_3__ = stack1_3__ + stack2_1__;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = v;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = offset;
    stack1_3__ = stack1_2__.Y;
    stack2_0__ = a;
    stack2_1__ = stack2_0__.Y;
    stack1_3__ = stack1_3__ + stack2_1__;
    stack0_3__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = v;
    stack2_2__ = v;
    stack2_3__ = *stack2_2__;
    local0__ = stack2_3__;
    stack2_3__ = local0__;
    stack3_0__ = 1;
    stack2_3__ = stack2_3__ + stack3_0__;
    *stack1_0__ = stack2_3__;
    stack1_1__ = local0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_4__ = ab;
    stack0_2__->Color = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = v;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = offset;
    stack1_3__ = stack1_2__.X;
    stack2_0__ = c;
    stack2_1__ = stack2_0__.X;
    stack1_3__ = stack1_3__ + stack2_1__;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = v;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = offset;
    stack1_3__ = stack1_2__.Y;
    stack2_0__ = c;
    stack2_1__ = stack2_0__.Y;
    stack1_3__ = stack1_3__ + stack2_1__;
    stack0_3__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = v;
    stack2_2__ = v;
    stack2_3__ = *stack2_2__;
    local0__ = stack2_3__;
    stack2_3__ = local0__;
    stack3_0__ = 1;
    stack2_3__ = stack2_3__ + stack3_0__;
    *stack1_0__ = stack2_3__;
    stack1_1__ = local0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_4__ = cd;
    stack0_2__->Color = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = v;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = offset;
    stack1_3__ = stack1_2__.X;
    stack2_0__ = d;
    stack2_1__ = stack2_0__.X;
    stack1_3__ = stack1_3__ + stack2_1__;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = v;
    stack1_1__ = *stack1_0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack0_3__ = &stack0_2__->Position;
    stack1_2__ = offset;
    stack1_3__ = stack1_2__.Y;
    stack2_0__ = d;
    stack2_1__ = stack2_0__.Y;
    stack1_3__ = stack1_3__ + stack2_1__;
    stack0_3__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = v;
    stack2_2__ = v;
    stack2_3__ = *stack2_2__;
    local0__ = stack2_3__;
    stack2_3__ = local0__;
    stack3_0__ = 1;
    stack2_3__ = stack2_3__ + stack3_0__;
    *stack1_0__ = stack2_3__;
    stack1_1__ = local0__;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    stack1_4__ = cd;
    stack0_2__->Color = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossBeam.Destroy()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossBeam_Destroy_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossBeam* stack0_0__;
} Celeste_FinalBossBeam_Destroy_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossBeam_Destroy(Celeste_FinalBossBeam* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossBeam_Destroy_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossBeam.<.ctor>b__22_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossBeam___ctor_b__22_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_FinalBossBeam* stack0_2__;
    System_String* stack1_0__;
} Celeste_FinalBossBeam___ctor_b__22_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossBeam___ctor_b__22_0__System_String(Celeste_FinalBossBeam* this__, System_String* anim)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossBeam___ctor_b__22_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = anim;
    frame__.stack1_0__ = Scan_string2708__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0013;
    frame__.stack0_2__ = this__;
    Celeste_FinalBossBeam_Destroy(frame__.stack0_2__);
IL_0013:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FinalBossBeam_VTABLE_DECL__ Celeste_FinalBossBeam_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_FinalBossBeam_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_FinalBossBeam_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_FinalBossBeam_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_FinalBossBeam_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBossBeam, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_FinalBossBeam_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBossBeam, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBossBeam, "Celeste.FinalBossBeam", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBossBeam), Monocle_Entity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBossBeam, boss)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBossBeam, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBossBeam, beamSprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBossBeam, beamStartSprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBossBeam, fade)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBossBeam, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBossBeam, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
