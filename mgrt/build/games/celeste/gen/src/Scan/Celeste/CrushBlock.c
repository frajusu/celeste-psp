// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CrushBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CrushBlock

extern float* Celeste_CrushBlock_CrushSpeed_HANDLER__(void);
/* private const */ #define Celeste_CrushBlock_CrushSpeed_REF__ (Celeste_CrushBlock_CrushSpeed_HANDLER__())

extern float* Celeste_CrushBlock_CrushAccel_HANDLER__(void);
/* private const */ #define Celeste_CrushBlock_CrushAccel_REF__ (Celeste_CrushBlock_CrushAccel_HANDLER__())

extern float* Celeste_CrushBlock_ReturnSpeed_HANDLER__(void);
/* private const */ #define Celeste_CrushBlock_ReturnSpeed_REF__ (Celeste_CrushBlock_ReturnSpeed_HANDLER__())

extern float* Celeste_CrushBlock_ReturnAccel_HANDLER__(void);
/* private const */ #define Celeste_CrushBlock_ReturnAccel_REF__ (Celeste_CrushBlock_ReturnAccel_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrushBlock

extern /* private */ bool Celeste_CrushBlock_get_Submerged(Celeste_CrushBlock* this__);
extern /* private */ void Celeste_CrushBlock_AddImage__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(Celeste_CrushBlock* this__, Monocle_MTexture* idle, int32_t x, int32_t y, int32_t tx, int32_t ty, int32_t borderX, int32_t borderY);
extern /* private */ void Celeste_CrushBlock_TurnOffImages(Celeste_CrushBlock* this__);
extern /* private */ Celeste_DashCollisionResults Celeste_CrushBlock_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_CrushBlock* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction);
extern /* private */ bool Celeste_CrushBlock_CanActivate__Microsoft_Xna_Framework_Vector2(Celeste_CrushBlock* this__, Microsoft_Xna_Framework_Vector2 direction);
extern /* private */ void Celeste_CrushBlock_Attack__Microsoft_Xna_Framework_Vector2(Celeste_CrushBlock* this__, Microsoft_Xna_Framework_Vector2 direction);
extern /* private */ void Celeste_CrushBlock_ActivateParticles__Microsoft_Xna_Framework_Vector2(Celeste_CrushBlock* this__, Microsoft_Xna_Framework_Vector2 dir);
extern /* private */ System_Collections_IEnumerator* Celeste_CrushBlock_AttackSequence(Celeste_CrushBlock* this__);
extern /* private */ bool Celeste_CrushBlock_MoveHCheck__System_Single(Celeste_CrushBlock* this__, float amount);
extern /* private */ bool Celeste_CrushBlock_MoveVCheck__System_Single(Celeste_CrushBlock* this__, float amount);
extern /* private */ void Celeste_CrushBlock___ctor_b__30_0__System_String(Celeste_CrushBlock* this__, System_String* f);
extern /* private */ bool Celeste_CrushBlock___ctor_b__30_1(Celeste_CrushBlock* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CrushBlock_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CrushBlock_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Impact;
    Monocle_ParticleType* P_Crushing;
    Monocle_ParticleType* P_Activate;
} Celeste_CrushBlock_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_CrushBlock_CrushSpeed = 0.0f;
static float Celeste_CrushBlock_CrushAccel = 0.0f;
static float Celeste_CrushBlock_ReturnSpeed = 0.0f;
static float Celeste_CrushBlock_ReturnAccel = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CrushBlock__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CrushBlock_TYPE_INITIALIZER_INFORMATION__, &Celeste_CrushBlock_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_CrushBlock_P_Impact_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CrushBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CrushBlock__TryIntialize__();
    }
    return &Celeste_CrushBlock_STATIC_FIELDS__.P_Impact;
}

Monocle_ParticleType** Celeste_CrushBlock_P_Crushing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CrushBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CrushBlock__TryIntialize__();
    }
    return &Celeste_CrushBlock_STATIC_FIELDS__.P_Crushing;
}

Monocle_ParticleType** Celeste_CrushBlock_P_Activate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CrushBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CrushBlock__TryIntialize__();
    }
    return &Celeste_CrushBlock_STATIC_FIELDS__.P_Activate;
}

float* Celeste_CrushBlock_CrushSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CrushBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CrushBlock__TryIntialize__();
    }
    return &Celeste_CrushBlock_CrushSpeed;
}

float* Celeste_CrushBlock_CrushAccel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CrushBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CrushBlock__TryIntialize__();
    }
    return &Celeste_CrushBlock_CrushAccel;
}

float* Celeste_CrushBlock_ReturnSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CrushBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CrushBlock__TryIntialize__();
    }
    return &Celeste_CrushBlock_ReturnSpeed;
}

float* Celeste_CrushBlock_ReturnAccel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CrushBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CrushBlock__TryIntialize__();
    }
    return &Celeste_CrushBlock_ReturnAccel;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CrushBlock

///////////////////////////////////////
// [3] Celeste.CrushBlock.get_Submerged()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock_get_Submerged_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_CrushBlock* stack1_0__;
    Celeste_CrushBlock* stack2_1__;
} Celeste_CrushBlock_get_Submerged_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CrushBlock_get_Submerged(Celeste_CrushBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock_get_Submerged_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = stack1_1__.X;
    stack2_0__ = 4.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack1_3__ = (int32_t)stack1_2__;
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_1__);
    stack2_0__ = stack2_2__.Y;
    stack2_3__ = (int32_t)stack2_0__;
    stack3_0__ = 8;
    stack4_0__ = 4;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_3__, stack2_3__, stack3_0__, stack4_0__);
    stack0_2__ = Monocle_Scene_CollideCheck_Water___Microsoft_Xna_Framework_Rectangle(frame__.stack0_1__, stack1_4__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.CrushBlock..ctor(Microsoft.Xna.Framework.Vector2,System.Single,System.Single,Celeste.CrushBlock.Axes,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Celeste_CrushBlock_Axes_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MTexture_* atlasSubtextures;
    Monocle_MTexture* idle;
    Monocle_Sprite* local5__;
    Celeste_SoundSource* local8__;
    Celeste_CrushBlock* stack0_0__;
    Monocle_Coroutine* stack0_1__;
    Monocle_Atlas* stack0_2__;
    System_Collections_Generic_List_MTexture_* stack0_3__;
    Monocle_MTexture* stack0_5__;
    Monocle_Sprite* stack0_6__;
    System_String* stack1_0__;
    System_Collections_Generic_List_Image_* stack1_2__;
    Celeste_CrushBlock* stack1_4__;
    Celeste_DashCollision* stack1_5__;
    System_Collections_Generic_List_CrushBlock_MoveState_* stack1_6__;
    Monocle_Coroutine* stack1_10__;
    Monocle_Sprite* stack1_11__;
    System_Action_String_* stack1_12__;
    Monocle_MTexture* stack1_13__;
    Celeste_LightOcclude* stack1_14__;
    Celeste_SoundSource* stack1_15__;
    System_Func_Boolean_* stack1_16__;
    Celeste_WaterInteraction* stack1_17__;
    Monocle_SpriteBank* stack2_4__;
    Monocle_Sprite* stack2_5__;
    Celeste_CrushBlock* stack2_6__;
    Celeste_SoundSource* stack2_7__;
    Celeste_CrushBlock* stack3_2__;
    System_String* stack3_4__;
    Monocle_Sprite* stack3_5__;
    Celeste_SoundSource* stack3_6__;
    System_Random* stack4_1__;
    System_Random* stack5_1__;
} Celeste_CrushBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Celeste_CrushBlock_Axes_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrushBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Celeste_CrushBlock_Axes_System_Boolean(Celeste_CrushBlock* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height, Celeste_CrushBlock_Axes axes, bool chillOut)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    bool local4__ = false;
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CrushBlock_Axes stack0_4__;
    float stack0_7__;
    int32_t stack0_8__;
    Microsoft_Xna_Framework_Color stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    bool stack1_7__;
    float stack1_8__;
    int32_t stack1_9__;
    float stack2_0__;
    intptr_t stack2_1__;
    int32_t stack2_2__;
    bool stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    bool stack3_3__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Celeste_CrushBlock_Axes_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 33 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string2280__;
    stack1_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_0__);
    frame__.stack0_0__->fill = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Image_);
    System_Collections_Generic_List_Image___ctor(frame__.stack1_2__);
    frame__.stack0_0__->idleImages = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Image_);
    System_Collections_Generic_List_Image___ctor(frame__.stack1_2__);
    frame__.stack0_0__->activeTopImages = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Image_);
    System_Collections_Generic_List_Image___ctor(frame__.stack1_2__);
    frame__.stack0_0__->activeRightImages = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Image_);
    System_Collections_Generic_List_Image___ctor(frame__.stack1_2__);
    frame__.stack0_0__->activeLeftImages = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Image_);
    System_Collections_Generic_List_Image___ctor(frame__.stack1_2__);
    frame__.stack0_0__->activeBottomImages = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = position;
    stack2_0__ = width;
    stack3_0__ = height;
    stack4_0__ = 0;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_3__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_1__ = (intptr_t)Celeste_CrushBlock_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2;
    frame__.stack1_5__ = il2c_new_delegate(Celeste_DashCollision, (System_Object*)frame__.stack1_4__, stack2_1__);
    frame__.stack0_0__->OnDashCollide = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(System_Collections_Generic_List_CrushBlock_MoveState_);
    System_Collections_Generic_List_CrushBlock_MoveState___ctor(frame__.stack1_6__);
    frame__.stack0_0__->returnStack = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_7__ = chillOut;
    frame__.stack0_0__->chillOut = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_8__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_4__);
    stack2_0__ = 48.0f;
    if (!(stack1_8__ >= stack2_0__)) goto IL_0096;
    frame__.stack1_4__ = this__;
    stack1_8__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_4__);
    stack2_0__ = 48.0f;
    stack1_9__ = !((float)stack1_8__ >= (float)stack2_0__);
    stack2_2__ = 0;
    stack1_9__ = (int32_t)stack1_9__ == (int32_t)stack2_2__;
    goto IL_0097;
IL_0096:
    stack1_9__ = 0;
IL_0097:
    stack2_3__ = chillOut;
    stack1_9__ = stack1_9__ & stack2_3__;
    frame__.stack0_0__->giant = (bool)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_9__ = 1;
    frame__.stack0_0__->canActivate = (bool)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_9__ = 1;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Boolean(frame__.stack1_10__, (bool)stack1_9__);
    frame__.stack0_0__->attackCoroutine = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->attackCoroutine;
    stack1_9__ = 0;
    frame__.stack0_1__->RemoveOnComplete = (bool)stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_10__ = frame__.stack1_4__->attackCoroutine;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = Scan_string2281__;
    frame__.stack0_3__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_2__, frame__.stack1_0__);
    frame__.atlasSubtextures = frame__.stack0_3__;
    stack0_4__ = axes;
    stack1_9__ = 1;
    if (stack0_4__ == stack1_9__) goto IL_0100;
    stack0_4__ = axes;
    stack1_9__ = 2;
    if (stack0_4__ == stack1_9__) goto IL_0118;
    frame__.stack0_3__ = frame__.atlasSubtextures;
    stack1_9__ = 3;
    frame__.stack0_5__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_3__, stack1_9__);
    frame__.idle = frame__.stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_2__ = 1;
    stack3_1__ = stack2_2__;
    local4__ = (bool)stack3_1__;
    frame__.stack1_4__->canMoveVertically = (bool)stack2_2__;
    stack1_7__ = local4__;
    frame__.stack0_0__->canMoveHorizontally = stack1_7__;
    goto IL_012e;
IL_0100:
    frame__.stack0_3__ = frame__.atlasSubtextures;
    stack1_9__ = 1;
    frame__.stack0_5__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_3__, stack1_9__);
    frame__.idle = frame__.stack0_5__;
    frame__.stack0_0__ = this__;
    stack1_9__ = 1;
    frame__.stack0_0__->canMoveHorizontally = (bool)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_9__ = 0;
    frame__.stack0_0__->canMoveVertically = (bool)stack1_9__;
    goto IL_012e;
IL_0118:
    frame__.stack0_3__ = frame__.atlasSubtextures;
    stack1_9__ = 2;
    frame__.stack0_5__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_3__, stack1_9__);
    frame__.idle = frame__.stack0_5__;
    frame__.stack0_0__ = this__;
    stack1_9__ = 0;
    frame__.stack0_0__->canMoveHorizontally = (bool)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_9__ = 1;
    frame__.stack0_0__->canMoveVertically = (bool)stack1_9__;
IL_012e:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_4__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->giant;
    if (stack3_3__ != false) goto IL_0144;
    frame__.stack3_4__ = Scan_string2282__;
    goto IL_0149;
IL_0144:
    frame__.stack3_4__ = Scan_string2283__;
IL_0149:
    frame__.stack2_5__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_4__, frame__.stack3_4__);
    frame__.stack3_5__ = frame__.stack2_5__;
    frame__.local5__ = frame__.stack3_5__;
    frame__.stack1_4__->face = frame__.stack2_5__;
    frame__.stack1_11__ = frame__.local5__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->face;
    frame__.stack1_4__ = this__;
    stack1_8__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_4__);
    frame__.stack2_6__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_6__);
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_8__, stack2_0__);
    stack2_0__ = 2.0f;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    frame__.stack0_6__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->face;
    frame__.stack1_0__ = Scan_string776__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_0__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->face;
    frame__.stack1_4__ = this__;
    stack2_1__ = (intptr_t)Celeste_CrushBlock___ctor_b__30_0__System_String;
    frame__.stack1_12__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_4__, stack2_1__);
    frame__.stack0_6__->OnLastFrame = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack0_7__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack0_0__);
    stack1_8__ = 8.0f;
    stack0_7__ = stack0_7__ / stack1_8__;
    stack0_8__ = (int32_t)stack0_7__;
    stack1_9__ = 1;
    stack0_8__ = stack0_8__ - stack1_9__;
    num = stack0_8__;
    frame__.stack0_0__ = this__;
    stack0_7__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack0_0__);
    stack1_8__ = 8.0f;
    stack0_7__ = stack0_7__ / stack1_8__;
    stack0_8__ = (int32_t)stack0_7__;
    stack1_9__ = 1;
    stack0_8__ = stack0_8__ - stack1_9__;
    num2 = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = frame__.idle;
    stack2_2__ = 0;
    stack3_1__ = 0;
    stack4_0__ = 0;
    stack5_0__ = 0;
    stack6_0__ = -1;
    stack7_0__ = -1;
    Celeste_CrushBlock_AddImage__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_0__, frame__.stack1_13__, stack2_2__, stack3_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = frame__.idle;
    stack2_2__ = num;
    stack3_1__ = 0;
    stack4_0__ = 3;
    stack5_0__ = 0;
    stack6_0__ = 1;
    stack7_0__ = -1;
    Celeste_CrushBlock_AddImage__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_0__, frame__.stack1_13__, stack2_2__, stack3_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = frame__.idle;
    stack2_2__ = 0;
    stack3_1__ = num2;
    stack4_0__ = 0;
    stack5_0__ = 3;
    stack6_0__ = -1;
    stack7_0__ = 1;
    Celeste_CrushBlock_AddImage__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_0__, frame__.stack1_13__, stack2_2__, stack3_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = frame__.idle;
    stack2_2__ = num;
    stack3_1__ = num2;
    stack4_0__ = 3;
    stack5_0__ = 3;
    stack6_0__ = 1;
    stack7_0__ = 1;
    Celeste_CrushBlock_AddImage__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_0__, frame__.stack1_13__, stack2_2__, stack3_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    stack0_8__ = 1;
    i = stack0_8__;
    goto IL_023d;
IL_0205:
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = frame__.idle;
    stack2_2__ = i;
    stack3_1__ = 0;
    frame__.stack4_1__ = *Monocle_Calc_Random_REF__;
    stack5_0__ = 1;
    stack6_0__ = 2;
    stack4_0__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack4_1__, stack5_0__, stack6_0__);
    stack5_0__ = 0;
    stack6_0__ = 0;
    stack7_0__ = -1;
    Celeste_CrushBlock_AddImage__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_0__, frame__.stack1_13__, stack2_2__, stack3_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = frame__.idle;
    stack2_2__ = i;
    stack3_1__ = num2;
    frame__.stack4_1__ = *Monocle_Calc_Random_REF__;
    stack5_0__ = 1;
    stack6_0__ = 2;
    stack4_0__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack4_1__, stack5_0__, stack6_0__);
    stack5_0__ = 3;
    stack6_0__ = 0;
    stack7_0__ = 1;
    Celeste_CrushBlock_AddImage__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_0__, frame__.stack1_13__, stack2_2__, stack3_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    stack0_8__ = i;
    stack1_9__ = 1;
    stack0_8__ = stack0_8__ + stack1_9__;
    i = stack0_8__;
IL_023d:
    stack0_8__ = i;
    stack1_9__ = num;
    if (stack0_8__ < stack1_9__) goto IL_0205;
    stack0_8__ = 1;
    j = stack0_8__;
    goto IL_027f;
IL_0247:
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = frame__.idle;
    stack2_2__ = 0;
    stack3_1__ = j;
    stack4_0__ = 0;
    frame__.stack5_1__ = *Monocle_Calc_Random_REF__;
    stack6_0__ = 1;
    stack7_0__ = 2;
    stack5_0__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack5_1__, stack6_0__, stack7_0__);
    stack6_0__ = -1;
    stack7_0__ = 0;
    Celeste_CrushBlock_AddImage__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_0__, frame__.stack1_13__, stack2_2__, stack3_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = frame__.idle;
    stack2_2__ = num;
    stack3_1__ = j;
    stack4_0__ = 3;
    frame__.stack5_1__ = *Monocle_Calc_Random_REF__;
    stack6_0__ = 1;
    stack7_0__ = 2;
    stack5_0__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack5_1__, stack6_0__, stack7_0__);
    stack6_0__ = 1;
    stack7_0__ = 0;
    Celeste_CrushBlock_AddImage__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_0__, frame__.stack1_13__, stack2_2__, stack3_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    stack0_8__ = j;
    stack1_9__ = 1;
    stack0_8__ = stack0_8__ + stack1_9__;
    j = stack0_8__;
IL_027f:
    stack0_8__ = j;
    stack1_9__ = num2;
    if (stack0_8__ < stack1_9__) goto IL_0247;
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.2f;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack1_14__, stack1_8__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_7__);
    frame__.stack3_6__ = frame__.stack2_7__;
    frame__.local8__ = frame__.stack3_6__;
    frame__.stack1_4__->returnLoopSfx = frame__.stack2_7__;
    frame__.stack1_15__ = frame__.local8__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_1__ = (intptr_t)Celeste_CrushBlock___ctor_b__30_1;
    frame__.stack1_16__ = il2c_new_delegate(System_Func_Boolean_, (System_Object*)frame__.stack1_4__, stack2_1__);
    frame__.stack1_17__ = il2c_get_uninitialized_object(Celeste_WaterInteraction);
    Celeste_WaterInteraction__ctor__System_Func_Boolean_(frame__.stack1_17__, frame__.stack1_16__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_17__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrushBlock..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
    Celeste_EntityData* stack4_0__;
    System_String* stack5_0__;
    Celeste_EntityData* stack5_1__;
    System_String* stack6_1__;
} Celeste_CrushBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrushBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_CrushBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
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
    Celeste_CrushBlock_Axes stack4_1__;
    bool stack5_2__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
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
    frame__.stack4_0__ = data;
    frame__.stack5_0__ = Scan_string2284__;
    stack6_0__ = 0;
    stack4_1__ = Celeste_EntityData_Enum_CrushBlock_Axes___System_String_Celeste_CrushBlock_Axes(frame__.stack4_0__, frame__.stack5_0__, (Celeste_CrushBlock_Axes)stack6_0__);
    frame__.stack5_1__ = data;
    frame__.stack6_1__ = Scan_string2285__;
    stack7_0__ = 0;
    stack5_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack5_1__, frame__.stack6_1__, (bool)stack7_0__);
    Celeste_CrushBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Celeste_CrushBlock_Axes_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_3__, stack3_2__, stack4_1__, stack5_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CrushBlock.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_CrushBlock* stack1_1__;
    Celeste_Level* stack1_2__;
} Celeste_CrushBlock_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrushBlock_Added__Monocle_Scene(Celeste_CrushBlock* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__->level = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CrushBlock.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock* stack0_0__;
    Monocle_Sprite* stack0_3__;
    Celeste_SoundSource* stack0_4__;
    Celeste_CrushBlock* stack1_1__;
    Monocle_Sprite* stack1_3__;
    System_String* stack1_4__;
    Celeste_CrushBlock* stack2_0__;
} Celeste_CrushBlock_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrushBlock_Update(Celeste_CrushBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_2__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    bool stack2_3__;
    int32_t stack2_4__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->crushDir;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    if (stack0_2__ == false) goto IL_00f0;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->face;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_0__);
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_2__, stack2_1__);
    stack2_1__ = 2.0f;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_1__);
    frame__.stack0_3__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Position;
    stack2_1__ = -1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_2__);
    stack0_2__ = Monocle_Entity_CollideCheck_Player___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    if (stack0_2__ == false) goto IL_007c;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->face;
    frame__.stack1_3__ = frame__.stack0_3__;
    stack1_2__ = Monocle_GraphicsComponent_get_X((Monocle_GraphicsComponent*)frame__.stack1_3__);
    stack2_1__ = 1.0f;
    stack1_2__ = stack1_2__ - stack2_1__;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_2__);
    goto IL_00f0;
IL_007c:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Position;
    stack2_1__ = 1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_2__);
    stack0_2__ = Monocle_Entity_CollideCheck_Player___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    if (stack0_2__ == false) goto IL_00b7;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->face;
    frame__.stack1_3__ = frame__.stack0_3__;
    stack1_2__ = Monocle_GraphicsComponent_get_X((Monocle_GraphicsComponent*)frame__.stack1_3__);
    stack2_1__ = 1.0f;
    stack1_2__ = stack1_2__ + stack2_1__;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_2__);
    goto IL_00f0;
IL_00b7:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Position;
    stack2_1__ = 0.0f;
    stack3_0__ = -1.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_2__);
    stack0_2__ = Monocle_Entity_CollideCheck_Player___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    if (stack0_2__ == false) goto IL_00f0;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->face;
    frame__.stack1_3__ = frame__.stack0_3__;
    stack1_2__ = Monocle_GraphicsComponent_get_Y((Monocle_GraphicsComponent*)frame__.stack1_3__);
    stack2_1__ = 1.0f;
    stack1_2__ = stack1_2__ - stack2_1__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_2__);
IL_00f0:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->currentMoveLoopSfx;
    if (frame__.stack0_4__ == NULL) goto IL_0113;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->currentMoveLoopSfx;
    frame__.stack1_4__ = Scan_string2286__;
    frame__.stack2_0__ = this__;
    stack2_3__ = Celeste_CrushBlock_get_Submerged(frame__.stack2_0__);
    stack3_1__ = 0;
    stack2_4__ = (uint32_t)stack2_3__ > (uint32_t)stack3_1__;
    stack2_1__ = (float)stack2_4__;
    frame__.stack0_4__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_4__, frame__.stack1_4__, stack2_1__);
IL_0113:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->returnLoopSfx;
    if (frame__.stack0_4__ == NULL) goto IL_0136;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->returnLoopSfx;
    frame__.stack1_4__ = Scan_string2286__;
    frame__.stack2_0__ = this__;
    stack2_3__ = Celeste_CrushBlock_get_Submerged(frame__.stack2_0__);
    stack3_1__ = 0;
    stack2_4__ = (uint32_t)stack2_3__ > (uint32_t)stack3_1__;
    stack2_1__ = (float)stack2_4__;
    frame__.stack0_4__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_4__, frame__.stack1_4__, stack2_1__);
IL_0136:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CrushBlock.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock* stack0_0__;
    Celeste_CrushBlock* stack1_0__;
    Celeste_CrushBlock* stack2_0__;
    Celeste_CrushBlock* stack3_1__;
    Celeste_CrushBlock* stack4_1__;
} Celeste_CrushBlock_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrushBlock_Render(Celeste_CrushBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    float stack3_0__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock_Render_EXECUTION_FRAME__ frame__ =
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
    stack0_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = 2.0f;
    stack0_2__ = stack0_2__ + stack1_2__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_2__ = 2.0f;
    stack1_2__ = stack1_2__ + stack2_2__;
    frame__.stack2_0__ = this__;
    stack2_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 4.0f;
    stack2_2__ = stack2_2__ - stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->fill;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_2__, stack2_2__, stack3_0__, stack4_2__);
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    frame__.stack0_0__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrushBlock.AddImage(Monocle.MTexture,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock_AddImage__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* subtexture;
    Monocle_Image* image3;
    Monocle_Image* image;
    Monocle_Image* image2;
    Monocle_Image* image4;
    Monocle_Image* image5;
    Monocle_Image* image6;
    Monocle_Image* image7;
    Monocle_MTexture* stack0_0__;
    Monocle_Image* stack0_3__;
    Celeste_CrushBlock* stack0_4__;
    System_Collections_Generic_List_Image_* stack0_5__;
    Monocle_Atlas* stack0_6__;
    Monocle_Image* stack1_4__;
    System_String* stack1_5__;
} Celeste_CrushBlock_AddImage__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrushBlock_AddImage__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(Celeste_CrushBlock* this__, Monocle_MTexture* idle, int32_t x, int32_t y, int32_t tx, int32_t ty, int32_t borderX, int32_t borderY)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_0__;
    untyped_ptr stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock_AddImage__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = idle;
    stack1_0__ = tx;
    stack2_0__ = 8;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = ty;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 8;
    stack4_0__ = 8;
    stack5_0__ = NULL;
    frame__.stack0_0__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, (Monocle_MTexture*)stack5_0__);
    frame__.subtexture = frame__.stack0_0__;
    stack0_1__ = &val;
    memset(stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_1__ = &val;
    stack1_0__ = x;
    stack2_0__ = 8;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack1_1__ = (float)stack1_0__;
    stack2_0__ = y;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_1__ = (float)stack2_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_1__, stack1_1__, stack2_1__);
    stack0_2__ = borderX;
    if (stack0_2__ == 0) goto IL_005f;
    frame__.stack0_0__ = frame__.subtexture;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_3__, frame__.stack0_0__);
    frame__.image = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.image;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack0_3__->Color = stack1_2__;
    frame__.stack0_3__ = frame__.image;
    stack1_3__ = val;
    stack2_0__ = borderX;
    stack2_1__ = (float)stack2_0__;
    stack3_1__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    frame__.stack0_3__->Position = stack1_3__;
    frame__.stack0_4__ = this__;
    frame__.stack1_4__ = frame__.image;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_4__, (Monocle_Component*)frame__.stack1_4__);
IL_005f:
    stack0_2__ = borderY;
    if (stack0_2__ == 0) goto IL_0099;
    frame__.stack0_0__ = frame__.subtexture;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_3__, frame__.stack0_0__);
    frame__.image2 = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.image2;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack0_3__->Color = stack1_2__;
    frame__.stack0_3__ = frame__.image2;
    stack1_3__ = val;
    stack2_1__ = 0.0f;
    stack3_0__ = borderY;
    stack3_1__ = (float)stack3_0__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    frame__.stack0_3__->Position = stack1_3__;
    frame__.stack0_4__ = this__;
    frame__.stack1_4__ = frame__.image2;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_4__, (Monocle_Component*)frame__.stack1_4__);
IL_0099:
    frame__.stack0_0__ = frame__.subtexture;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_3__, frame__.stack0_0__);
    frame__.image3 = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.image3;
    stack1_3__ = val;
    frame__.stack0_3__->Position = stack1_3__;
    frame__.stack0_4__ = this__;
    frame__.stack1_4__ = frame__.image3;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_4__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->idleImages;
    frame__.stack1_4__ = frame__.image3;
    System_Collections_Generic_List_Image__Add__Monocle_Image(frame__.stack0_5__, frame__.stack1_4__);
    stack0_2__ = borderX;
    if (stack0_2__ != 0) goto IL_00c5;
    stack0_2__ = borderY;
    if (stack0_2__ == 0) goto IL_01fc;
IL_00c5:
    stack0_2__ = borderX;
    stack1_0__ = 0;
    if (stack0_2__ >= stack1_0__) goto IL_0114;
    frame__.stack0_6__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_5__ = Scan_string2287__;
    frame__.stack0_0__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_6__, frame__.stack1_5__);
    stack1_0__ = 0;
    stack2_0__ = ty;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 8;
    stack4_0__ = 8;
    stack5_0__ = NULL;
    frame__.stack0_0__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, (Monocle_MTexture*)stack5_0__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_3__, frame__.stack0_0__);
    frame__.image4 = frame__.stack0_3__;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->activeLeftImages;
    frame__.stack1_4__ = frame__.image4;
    System_Collections_Generic_List_Image__Add__Monocle_Image(frame__.stack0_5__, frame__.stack1_4__);
    frame__.stack0_3__ = frame__.image4;
    stack1_3__ = val;
    frame__.stack0_3__->Position = stack1_3__;
    frame__.stack0_3__ = frame__.image4;
    stack1_0__ = 0;
    frame__.stack0_3__->Visible = (bool)stack1_0__;
    frame__.stack0_4__ = this__;
    frame__.stack1_4__ = frame__.image4;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_4__, (Monocle_Component*)frame__.stack1_4__);
    goto IL_0161;
IL_0114:
    stack0_2__ = borderX;
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_0161;
    frame__.stack0_6__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_5__ = Scan_string2288__;
    frame__.stack0_0__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_6__, frame__.stack1_5__);
    stack1_0__ = 0;
    stack2_0__ = ty;
    stack3_0__ = 8;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 8;
    stack4_0__ = 8;
    stack5_0__ = NULL;
    frame__.stack0_0__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, (Monocle_MTexture*)stack5_0__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_3__, frame__.stack0_0__);
    frame__.image5 = frame__.stack0_3__;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->activeRightImages;
    frame__.stack1_4__ = frame__.image5;
    System_Collections_Generic_List_Image__Add__Monocle_Image(frame__.stack0_5__, frame__.stack1_4__);
    frame__.stack0_3__ = frame__.image5;
    stack1_3__ = val;
    frame__.stack0_3__->Position = stack1_3__;
    frame__.stack0_3__ = frame__.image5;
    stack1_0__ = 0;
    frame__.stack0_3__->Visible = (bool)stack1_0__;
    frame__.stack0_4__ = this__;
    frame__.stack1_4__ = frame__.image5;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_4__, (Monocle_Component*)frame__.stack1_4__);
IL_0161:
    stack0_2__ = borderY;
    stack1_0__ = 0;
    if (stack0_2__ >= stack1_0__) goto IL_01af;
    frame__.stack0_6__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_5__ = Scan_string2289__;
    frame__.stack0_0__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_6__, frame__.stack1_5__);
    stack1_0__ = tx;
    stack2_0__ = 8;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 0;
    stack3_0__ = 8;
    stack4_0__ = 8;
    stack5_0__ = NULL;
    frame__.stack0_0__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, (Monocle_MTexture*)stack5_0__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_3__, frame__.stack0_0__);
    frame__.image6 = frame__.stack0_3__;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->activeTopImages;
    frame__.stack1_4__ = frame__.image6;
    System_Collections_Generic_List_Image__Add__Monocle_Image(frame__.stack0_5__, frame__.stack1_4__);
    frame__.stack0_3__ = frame__.image6;
    stack1_3__ = val;
    frame__.stack0_3__->Position = stack1_3__;
    frame__.stack0_3__ = frame__.image6;
    stack1_0__ = 0;
    frame__.stack0_3__->Visible = (bool)stack1_0__;
    frame__.stack0_4__ = this__;
    frame__.stack1_4__ = frame__.image6;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_4__, (Monocle_Component*)frame__.stack1_4__);
    il2c_return_unlink(&frame__);
IL_01af:
    stack0_2__ = borderY;
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_01fc;
    frame__.stack0_6__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_5__ = Scan_string2290__;
    frame__.stack0_0__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_6__, frame__.stack1_5__);
    stack1_0__ = tx;
    stack2_0__ = 8;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 0;
    stack3_0__ = 8;
    stack4_0__ = 8;
    stack5_0__ = NULL;
    frame__.stack0_0__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, (Monocle_MTexture*)stack5_0__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_3__, frame__.stack0_0__);
    frame__.image7 = frame__.stack0_3__;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->activeBottomImages;
    frame__.stack1_4__ = frame__.image7;
    System_Collections_Generic_List_Image__Add__Monocle_Image(frame__.stack0_5__, frame__.stack1_4__);
    frame__.stack0_3__ = frame__.image7;
    stack1_3__ = val;
    frame__.stack0_3__->Position = stack1_3__;
    frame__.stack0_3__ = frame__.image7;
    stack1_0__ = 0;
    frame__.stack0_3__->Visible = (bool)stack1_0__;
    frame__.stack0_4__ = this__;
    frame__.stack1_4__ = frame__.image7;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_4__, (Monocle_Component*)frame__.stack1_4__);
IL_01fc:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrushBlock.TurnOffImages()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CrushBlock_TurnOffImages_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CrushBlock_TurnOffImages_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CrushBlock_TurnOffImages_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CrushBlock_TurnOffImages_ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock_TurnOffImages_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock* stack0_0__;
    System_Collections_Generic_List_Image_* stack0_1__;
    Monocle_Image* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Image__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Image__Enumerator* stack0_2___value_ptr__;
} Celeste_CrushBlock_TurnOffImages_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrushBlock_TurnOffImages(Celeste_CrushBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Image__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Image__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Image__Enumerator* stack0_3__;
    bool stack0_4__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock_TurnOffImages_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->activeLeftImages;
    stack0_2__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_CrushBlock_TurnOffImages_ExceptionFilter0__)
    {
        goto IL_001b;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_3__);
        stack1_0__ = 0;
        frame__.stack0_5__->Visible = (bool)stack1_0__;
    IL_001b:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0034);
    }
    il2c_end_try(nest0);
IL_0034:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->activeRightImages;
    stack0_2__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_CrushBlock_TurnOffImages_ExceptionFilter1__)
    {
        goto IL_004f;
    IL_0042:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_3__);
        stack1_0__ = 0;
        frame__.stack0_5__->Visible = (bool)stack1_0__;
    IL_004f:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_0042;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0068);
    }
    il2c_end_try(nest0);
IL_0068:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->activeTopImages;
    stack0_2__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_CrushBlock_TurnOffImages_ExceptionFilter2__)
    {
        goto IL_0083;
    IL_0076:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_3__);
        stack1_0__ = 0;
        frame__.stack0_5__->Visible = (bool)stack1_0__;
    IL_0083:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_0076;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_009c);
    }
    il2c_end_try(nest0);
IL_009c:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->activeBottomImages;
    stack0_2__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_CrushBlock_TurnOffImages_ExceptionFilter3__)
    {
        goto IL_00b7;
    IL_00aa:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_3__);
        stack1_0__ = 0;
        frame__.stack0_5__->Visible = (bool)stack1_0__;
    IL_00b7:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_00aa;
        il2c_leave(nest0, 3);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 3, IL_00d0);
    }
    il2c_end_try(nest0);
IL_00d0:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrushBlock.OnDashed(Celeste.Player,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock* stack0_0__;
} Celeste_CrushBlock_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DashCollisionResults Celeste_CrushBlock_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_CrushBlock* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = direction;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_0__);
    stack0_1__ = Celeste_CrushBlock_CanActivate__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_0__);
    if (stack0_1__ == false) goto IL_001c;
    frame__.stack0_0__ = this__;
    stack1_0__ = direction;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_0__);
    Celeste_CrushBlock_Attack__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_0__);
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (Celeste_DashCollisionResults)stack0_2__);
IL_001c:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (Celeste_DashCollisionResults)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.CrushBlock.CanActivate(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock_CanActivate__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock* stack0_0__;
} Celeste_CrushBlock_CanActivate__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CrushBlock_CanActivate__Microsoft_Xna_Framework_Vector2(Celeste_CrushBlock* this__, Microsoft_Xna_Framework_Vector2 direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    int32_t stack0_4__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock_CanActivate__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->giant;
    if (stack0_1__ == false) goto IL_0017;
    stack0_2__ = direction;
    stack0_3__ = stack0_2__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_3__ <= stack1_0__)) goto IL_0017;
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->canActivate;
    if (stack0_1__ == false) goto IL_005d;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->crushDir;
    stack1_1__ = direction;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    if (stack0_1__ == false) goto IL_005d;
    stack0_2__ = direction;
    stack0_3__ = stack0_2__.X;
    stack1_0__ = 0.0f;
    if (stack0_3__ == stack1_0__) goto IL_0044;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->canMoveHorizontally;
    if (stack0_1__ != false) goto IL_0044;
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0044:
    stack0_2__ = direction;
    stack0_3__ = stack0_2__.Y;
    stack1_0__ = 0.0f;
    if (stack0_3__ == stack1_0__) goto IL_005b;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->canMoveVertically;
    if (stack0_1__ != false) goto IL_005b;
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_005b:
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_005d:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.CrushBlock.Attack(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CrushBlock_Attack__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CrushBlock_Attack__Microsoft_Xna_Framework_Vector2_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CrushBlock_Attack__Microsoft_Xna_Framework_Vector2_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CrushBlock_Attack__Microsoft_Xna_Framework_Vector2_ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock_Attack__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock___c__DisplayClass39_0* CS___8__locals0;
    Celeste_SoundSource* local2__;
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_CrushBlock* stack0_2__;
    Celeste_SoundSource* stack0_3__;
    Celeste_CrushBlock___c__DisplayClass39_0* stack0_4__;
    Monocle_Alarm* stack0_5__;
    Celeste_SaveData* stack0_6__;
    Monocle_Sprite* stack0_9__;
    Monocle_Coroutine* stack0_10__;
    System_Collections_Generic_List_Image_* stack0_13__;
    Monocle_Image* stack0_15__;
    System_Collections_Generic_List_CrushBlock_MoveState_* stack0_17__;
    Celeste_CrushBlock* stack1_0__;
    System_String* stack1_2__;
    Celeste_SoundSource* stack1_3__;
    System_Collections_IEnumerator* stack1_6__;
    System_Collections_Generic_List_CrushBlock_MoveState_* stack1_7__;
    Celeste_CrushBlock___c__DisplayClass39_0* stack2_1__;
    System_Action* stack2_2__;
    Celeste_SoundSource* stack2_3__;
    Celeste_CrushBlock* stack2_4__;
    Celeste_SoundSource* stack3_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Image__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_14___type__;
    const System_Collections_Generic_List_Image__Enumerator* stack0_14___value_ptr__;
} Celeste_CrushBlock_Attack__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrushBlock_Attack__Microsoft_Xna_Framework_Vector2(Celeste_CrushBlock* this__, Microsoft_Xna_Framework_Vector2 direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool flag = false;
    volatile System_Collections_Generic_List_Image__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile Celeste_CrushBlock_MoveState moveState;
    memset((void*)&moveState, 0x00, sizeof moveState);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_7__;
    System_Collections_Generic_List_Image__Enumerator* stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_11__;
    float stack0_12__;
    System_Collections_Generic_List_Image__Enumerator stack0_14__;
    memset(&stack0_14__, 0, sizeof stack0_14__);
    int32_t stack0_16__;
    Celeste_CrushBlock_MoveState stack0_18__;
    Microsoft_Xna_Framework_Vector2 stack0_19__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_4__;
    int32_t stack1_5__;
    Celeste_CrushBlock_MoveState stack1_8__;
    float stack2_0__;
    int32_t stack2_5__;
    untyped_ptr stack2_6__;
    Microsoft_Xna_Framework_Vector2 stack2_7__;
    intptr_t stack3_0__;
    int32_t stack3_1__;
    float stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock_Attack__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 24, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Image__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_14___value_ptr__ = &stack0_14__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2291__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_1__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->currentMoveLoopSfx;
    if (frame__.stack0_3__ == NULL) goto IL_005a;
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_CrushBlock___c__DisplayClass39_0);
    Celeste_CrushBlock___c__DisplayClass39_0__ctor(frame__.stack0_4__);
    frame__.CS___8__locals0 = frame__.stack0_4__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->currentMoveLoopSfx;
    frame__.stack1_2__ = Scan_string1136__;
    stack2_0__ = 1.0f;
    frame__.stack0_3__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_3__, frame__.stack1_2__, stack2_0__);
    frame__.stack0_4__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->currentMoveLoopSfx;
    frame__.stack0_4__->sfx = frame__.stack1_3__;
    frame__.stack0_2__ = this__;
    stack1_4__ = 0.5f;
    frame__.stack2_1__ = frame__.CS___8__locals0;
    stack3_0__ = (intptr_t)Celeste_CrushBlock___c__DisplayClass39_0__Attack_b__0;
    frame__.stack2_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_1__, stack3_0__);
    stack3_1__ = 1;
    frame__.stack0_5__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack0_2__, stack1_4__, frame__.stack2_2__, (Monocle_Alarm_AlarmMode)stack3_1__);
IL_005a:
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_3__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local2__ = frame__.stack3_2__;
    frame__.stack1_0__->currentMoveLoopSfx = frame__.stack2_3__;
    frame__.stack1_3__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->currentMoveLoopSfx;
    frame__.stack1_0__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_4__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_4__);
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_4__, stack2_0__);
    stack2_0__ = 2.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_3__->Position = stack1_1__;
    frame__.stack0_6__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_6__ == NULL) goto IL_00d7;
    frame__.stack0_6__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_0__ = frame__.stack0_6__->Name;
    if (frame__.stack0_0__ == NULL) goto IL_00d7;
    frame__.stack0_6__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_0__ = frame__.stack0_6__->Name;
    frame__.stack1_2__ = Scan_string2292__;
    stack2_5__ = 3;
    stack0_7__ = System_String_StartsWith__System_String_System_StringComparison(frame__.stack0_0__, frame__.stack1_2__, (System_StringComparison)stack2_5__);
    if (stack0_7__ == false) goto IL_00d7;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->currentMoveLoopSfx;
    frame__.stack1_2__ = Scan_string2293__;
    stack2_6__ = NULL;
    stack3_3__ = 0.0f;
    frame__.stack0_3__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_3__, frame__.stack1_2__, (System_String*)stack2_6__, stack3_3__);
    goto IL_00ee;
IL_00d7:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->currentMoveLoopSfx;
    frame__.stack1_2__ = Scan_string2294__;
    stack2_6__ = NULL;
    stack3_3__ = 0.0f;
    frame__.stack0_3__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_3__, frame__.stack1_2__, (System_String*)stack2_6__, stack3_3__);
IL_00ee:
    frame__.stack0_2__ = this__;
    frame__.stack0_9__ = frame__.stack0_2__->face;
    frame__.stack1_2__ = Scan_string1340__;
    stack2_5__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_9__, frame__.stack1_2__, (bool)stack2_5__, (bool)stack3_1__);
    frame__.stack0_2__ = this__;
    stack1_1__ = direction;
    frame__.stack0_2__->crushDir = stack1_1__;
    frame__.stack0_2__ = this__;
    stack1_5__ = 0;
    frame__.stack0_2__->canActivate = (bool)stack1_5__;
    frame__.stack0_2__ = this__;
    frame__.stack0_10__ = frame__.stack0_2__->attackCoroutine;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = Celeste_CrushBlock_AttackSequence(frame__.stack1_0__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_10__, frame__.stack1_6__);
    frame__.stack0_2__ = this__;
    Celeste_Platform_ClearRemainder((Celeste_Platform*)frame__.stack0_2__);
    frame__.stack0_2__ = this__;
    Celeste_CrushBlock_TurnOffImages(frame__.stack0_2__);
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->crushDir;
    Celeste_CrushBlock_ActivateParticles__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_1__);
    frame__.stack0_2__ = this__;
    stack0_11__ = &frame__.stack0_2__->crushDir;
    stack0_12__ = stack0_11__->X;
    stack1_4__ = 0.0f;
    if (!(stack0_12__ < stack1_4__)) goto IL_018d;
    frame__.stack0_2__ = this__;
    frame__.stack0_13__ = frame__.stack0_2__->activeLeftImages;
    stack0_14__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_13__);
    local3__ = stack0_14__;
    il2c_try(nest0, Celeste_CrushBlock_Attack__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_0164;
    IL_0157:
        stack0_8__ = &local3__;
        frame__.stack0_15__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_8__);
        stack1_5__ = 1;
        frame__.stack0_15__->Visible = (bool)stack1_5__;
    IL_0164:
        stack0_8__ = &local3__;
        stack0_7__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_8__);
        if (stack0_7__ != false) goto IL_0157;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local3__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_017d);
    }
    il2c_end_try(nest0);
IL_017d:
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = Scan_string2295__;
    frame__.stack0_2__->nextFaceDirection = frame__.stack1_2__;
    goto IL_0287;
IL_018d:
    frame__.stack0_2__ = this__;
    stack0_11__ = &frame__.stack0_2__->crushDir;
    stack0_12__ = stack0_11__->X;
    stack1_4__ = 0.0f;
    if (!(stack0_12__ > stack1_4__)) goto IL_01e3;
    frame__.stack0_2__ = this__;
    frame__.stack0_13__ = frame__.stack0_2__->activeRightImages;
    stack0_14__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_13__);
    local3__ = stack0_14__;
    il2c_try(nest0, Celeste_CrushBlock_Attack__Microsoft_Xna_Framework_Vector2_ExceptionFilter1__)
    {
        goto IL_01ba;
    IL_01ad:
        stack0_8__ = &local3__;
        frame__.stack0_15__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_8__);
        stack1_5__ = 1;
        frame__.stack0_15__->Visible = (bool)stack1_5__;
    IL_01ba:
        stack0_8__ = &local3__;
        stack0_7__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_8__);
        if (stack0_7__ != false) goto IL_01ad;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local3__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_01d3);
    }
    il2c_end_try(nest0);
IL_01d3:
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = Scan_string2296__;
    frame__.stack0_2__->nextFaceDirection = frame__.stack1_2__;
    goto IL_0287;
IL_01e3:
    frame__.stack0_2__ = this__;
    stack0_11__ = &frame__.stack0_2__->crushDir;
    stack0_12__ = stack0_11__->Y;
    stack1_4__ = 0.0f;
    if (!(stack0_12__ < stack1_4__)) goto IL_0236;
    frame__.stack0_2__ = this__;
    frame__.stack0_13__ = frame__.stack0_2__->activeTopImages;
    stack0_14__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_13__);
    local3__ = stack0_14__;
    il2c_try(nest0, Celeste_CrushBlock_Attack__Microsoft_Xna_Framework_Vector2_ExceptionFilter2__)
    {
        goto IL_0210;
    IL_0203:
        stack0_8__ = &local3__;
        frame__.stack0_15__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_8__);
        stack1_5__ = 1;
        frame__.stack0_15__->Visible = (bool)stack1_5__;
    IL_0210:
        stack0_8__ = &local3__;
        stack0_7__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_8__);
        if (stack0_7__ != false) goto IL_0203;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local3__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_0229);
    }
    il2c_end_try(nest0);
IL_0229:
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = Scan_string2297__;
    frame__.stack0_2__->nextFaceDirection = frame__.stack1_2__;
    goto IL_0287;
IL_0236:
    frame__.stack0_2__ = this__;
    stack0_11__ = &frame__.stack0_2__->crushDir;
    stack0_12__ = stack0_11__->Y;
    stack1_4__ = 0.0f;
    if (!(stack0_12__ > stack1_4__)) goto IL_0287;
    frame__.stack0_2__ = this__;
    frame__.stack0_13__ = frame__.stack0_2__->activeBottomImages;
    stack0_14__ = System_Collections_Generic_List_Image__GetEnumerator(frame__.stack0_13__);
    local3__ = stack0_14__;
    il2c_try(nest0, Celeste_CrushBlock_Attack__Microsoft_Xna_Framework_Vector2_ExceptionFilter3__)
    {
        goto IL_0263;
    IL_0256:
        stack0_8__ = &local3__;
        frame__.stack0_15__ = System_Collections_Generic_List_Image__Enumerator_get_Current(stack0_8__);
        stack1_5__ = 1;
        frame__.stack0_15__->Visible = (bool)stack1_5__;
    IL_0263:
        stack0_8__ = &local3__;
        stack0_7__ = System_Collections_Generic_List_Image__Enumerator_MoveNext(stack0_8__);
        if (stack0_7__ != false) goto IL_0256;
        il2c_leave(nest0, 3);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local3__;
        System_Collections_Generic_List_Image__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 3, IL_027c);
    }
    il2c_end_try(nest0);
IL_027c:
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = Scan_string2298__;
    frame__.stack0_2__->nextFaceDirection = frame__.stack1_2__;
IL_0287:
    stack0_16__ = 1;
    flag = (bool)stack0_16__;
    frame__.stack0_2__ = this__;
    frame__.stack0_17__ = frame__.stack0_2__->returnStack;
    stack0_16__ = System_Collections_Generic_List_CrushBlock_MoveState__get_Count(frame__.stack0_17__);
    stack1_5__ = 0;
    if (stack0_16__ <= stack1_5__) goto IL_02d6;
    frame__.stack0_2__ = this__;
    frame__.stack0_17__ = frame__.stack0_2__->returnStack;
    frame__.stack1_0__ = this__;
    frame__.stack1_7__ = frame__.stack1_0__->returnStack;
    stack1_5__ = System_Collections_Generic_List_CrushBlock_MoveState__get_Count(frame__.stack1_7__);
    stack2_5__ = 1;
    stack1_5__ = stack1_5__ - stack2_5__;
    stack0_18__ = System_Collections_Generic_List_CrushBlock_MoveState__get_Item__System_Int32(frame__.stack0_17__, stack1_5__);
    moveState = stack0_18__;
    stack0_18__ = moveState;
    stack0_19__ = stack0_18__.Direction;
    stack1_1__ = direction;
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_19__, stack1_1__);
    if (stack0_7__ != false) goto IL_02d4;
    stack0_18__ = moveState;
    stack0_19__ = stack0_18__.Direction;
    stack1_1__ = direction;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_1__);
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_19__, stack1_1__);
    if (stack0_7__ == false) goto IL_02d6;
IL_02d4:
    stack0_16__ = 0;
    flag = (bool)stack0_16__;
IL_02d6:
    stack0_7__ = flag;
    if (stack0_7__ == false) goto IL_02f5;
    frame__.stack0_2__ = this__;
    frame__.stack0_17__ = frame__.stack0_2__->returnStack;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_4__ = this__;
    stack2_7__ = frame__.stack2_4__->crushDir;
    memset(&stack1_8__, 0x00, sizeof(Celeste_CrushBlock_MoveState));
    Celeste_CrushBlock_MoveState__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack1_8__, stack1_1__, stack2_7__);
    System_Collections_Generic_List_CrushBlock_MoveState__Add__Celeste_CrushBlock_MoveState(frame__.stack0_17__, stack1_8__);
IL_02f5:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrushBlock.ActivateParticles(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock_ActivateParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock* stack0_3__;
    Celeste_Level* stack0_5__;
    Monocle_ParticleSystem* stack0_6__;
    Celeste_CrushBlock* stack1_1__;
    Monocle_ParticleType* stack1_4__;
} Celeste_CrushBlock_ActivateParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrushBlock_ActivateParticles__Microsoft_Xna_Framework_Vector2(Celeste_CrushBlock* this__, Microsoft_Xna_Framework_Vector2 dir)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float direction = 0.0f;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 positionRange;
    memset(&positionRange, 0x00, sizeof positionRange);
    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    bool stack0_1__;
    float stack0_2__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_2__;
    int32_t stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock_ActivateParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = dir;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    if (stack0_1__ == false) goto IL_005a;
    stack0_2__ = 0.0f;
    direction = stack0_2__;
    frame__.stack0_3__ = this__;
    stack0_0__ = Monocle_Entity_get_CenterRight((Monocle_Entity*)frame__.stack0_3__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    position = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 2.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_2__);
    stack1_2__ = 0.5f;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_2__);
    positionRange = stack0_0__;
    frame__.stack0_3__ = this__;
    stack0_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack0_3__);
    stack1_2__ = 8.0f;
    stack0_2__ = stack0_2__ / stack1_2__;
    stack0_4__ = (int32_t)stack0_2__;
    stack1_3__ = 4;
    stack0_4__ = stack0_4__ * stack1_3__;
    num = stack0_4__;
    goto IL_0158;
IL_005a:
    stack0_0__ = dir;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    if (stack0_1__ == false) goto IL_00b9;
    stack0_2__ = 3.1415927f;
    direction = stack0_2__;
    frame__.stack0_3__ = this__;
    stack0_0__ = Monocle_Entity_get_CenterLeft((Monocle_Entity*)frame__.stack0_3__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    position = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 2.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_2__);
    stack1_2__ = 0.5f;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_2__);
    positionRange = stack0_0__;
    frame__.stack0_3__ = this__;
    stack0_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack0_3__);
    stack1_2__ = 8.0f;
    stack0_2__ = stack0_2__ / stack1_2__;
    stack0_4__ = (int32_t)stack0_2__;
    stack1_3__ = 4;
    stack0_4__ = stack0_4__ * stack1_3__;
    num = stack0_4__;
    goto IL_0158;
IL_00b9:
    stack0_0__ = dir;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    if (stack0_1__ == false) goto IL_0110;
    stack0_2__ = 1.5707964f;
    direction = stack0_2__;
    frame__.stack0_3__ = this__;
    stack0_0__ = Monocle_Entity_get_BottomCenter((Monocle_Entity*)frame__.stack0_3__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    position = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 2.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_2__);
    stack1_2__ = 0.5f;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_2__);
    positionRange = stack0_0__;
    frame__.stack0_3__ = this__;
    stack0_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack0_3__);
    stack1_2__ = 8.0f;
    stack0_2__ = stack0_2__ / stack1_2__;
    stack0_4__ = (int32_t)stack0_2__;
    stack1_3__ = 4;
    stack0_4__ = stack0_4__ * stack1_3__;
    num = stack0_4__;
    goto IL_0158;
IL_0110:
    stack0_2__ = -1.5707964f;
    direction = stack0_2__;
    frame__.stack0_3__ = this__;
    stack0_0__ = Monocle_Entity_get_TopCenter((Monocle_Entity*)frame__.stack0_3__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    position = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 2.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_2__);
    stack1_2__ = 0.5f;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_0__, stack1_2__);
    positionRange = stack0_0__;
    frame__.stack0_3__ = this__;
    stack0_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack0_3__);
    stack1_2__ = 8.0f;
    stack0_2__ = stack0_2__ / stack1_2__;
    stack0_4__ = (int32_t)stack0_2__;
    stack1_3__ = 4;
    stack0_4__ = stack0_4__ * stack1_3__;
    num = stack0_4__;
IL_0158:
    stack0_4__ = num;
    stack1_3__ = 2;
    stack0_4__ = stack0_4__ + stack1_3__;
    num = stack0_4__;
    frame__.stack0_3__ = this__;
    frame__.stack0_5__ = frame__.stack0_3__->level;
    frame__.stack0_6__ = frame__.stack0_5__->Particles;
    frame__.stack1_4__ = *Celeste_CrushBlock_P_Activate_REF__;
    stack2_1__ = num;
    stack3_0__ = position;
    stack4_0__ = positionRange;
    stack5_0__ = direction;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_6__, frame__.stack1_4__, stack2_1__, stack3_0__, stack4_0__, stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrushBlock.AttackSequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock_AttackSequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock__AttackSequence_d__41* stack0_1__;
    Celeste_CrushBlock__AttackSequence_d__41* stack1_0__;
    Celeste_CrushBlock* stack2_0__;
} Celeste_CrushBlock_AttackSequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CrushBlock_AttackSequence(Celeste_CrushBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock_AttackSequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CrushBlock__AttackSequence_d__41);
    Celeste_CrushBlock__AttackSequence_d__41__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CrushBlock__AttackSequence_d__41, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CrushBlock.MoveHCheck(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock_MoveHCheck__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock* stack0_0__;
    Celeste_CrushBlock* stack1_0__;
    Celeste_Level* stack1_1__;
} Celeste_CrushBlock_MoveHCheck__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CrushBlock_MoveHCheck__System_Single(Celeste_CrushBlock* this__, float amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    Microsoft_Xna_Framework_Rectangle* stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    untyped_ptr stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock_MoveHCheck__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack2_0__ = amount;
    stack3_0__ = 1;
    stack4_0__ = NULL;
    stack0_1__ = Celeste_Platform_MoveHCollideSolidsAndBounds__Celeste_Level_System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform_((Celeste_Platform*)frame__.stack0_0__, frame__.stack1_1__, stack2_0__, (bool)stack3_0__, (System_Action_Vector2_Vector2_Platform_*)stack4_0__);
    if (stack0_1__ == false) goto IL_00bf;
    stack0_2__ = amount;
    stack1_2__ = 0.0f;
    if (!(stack0_2__ < stack1_2__)) goto IL_003a;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack1_3__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_3__;
    stack1_4__ = &bounds;
    stack1_5__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_4__);
    stack1_2__ = (float)stack1_5__;
    if (!(stack0_2__ <= stack1_2__)) goto IL_003a;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_003a:
    stack0_2__ = amount;
    stack1_2__ = 0.0f;
    if (!(stack0_2__ > stack1_2__)) goto IL_0060;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack1_3__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_3__;
    stack1_4__ = &bounds;
    stack1_5__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_4__);
    stack1_2__ = (float)stack1_5__;
    if (!(stack0_2__ >= stack1_2__)) goto IL_0060;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0060:
    stack0_4__ = &val;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = 1;
    i = stack0_3__;
    goto IL_00b9;
IL_006c:
    stack0_3__ = 1;
    num = stack0_3__;
    goto IL_00b1;
IL_0070:
    stack0_4__ = &val;
    stack1_2__ = amount;
    stack1_5__ = System_Math_Sign__System_Single(stack1_2__);
    stack1_2__ = (float)stack1_5__;
    stack2_1__ = i;
    stack3_0__ = num;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack2_0__ = (float)stack2_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_2__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_6__ = frame__.stack1_0__->Position;
    stack2_2__ = val;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_2__);
    stack0_1__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_6__);
    if (stack0_1__ != false) goto IL_00ad;
    frame__.stack0_0__ = this__;
    stack1_5__ = i;
    stack2_1__ = num;
    stack1_5__ = stack1_5__ * stack2_1__;
    frame__.stack0_0__->vptr0__->MoveVExact__System_Int32((Celeste_Platform*)frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_2__ = amount;
    stack1_5__ = System_Math_Sign__System_Single(stack1_2__);
    frame__.stack0_0__->vptr0__->MoveHExact__System_Int32((Celeste_Platform*)frame__.stack0_0__, stack1_5__);
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_00ad:
    stack0_3__ = num;
    stack1_5__ = 2;
    stack0_3__ = stack0_3__ - stack1_5__;
    num = stack0_3__;
IL_00b1:
    stack0_3__ = num;
    stack1_5__ = -1;
    if (stack0_3__ >= stack1_5__) goto IL_0070;
    stack0_3__ = i;
    stack1_5__ = 1;
    stack0_3__ = stack0_3__ + stack1_5__;
    i = stack0_3__;
IL_00b9:
    stack0_3__ = i;
    stack1_5__ = 4;
    if (stack0_3__ <= stack1_5__) goto IL_006c;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_00bf:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CrushBlock.MoveVCheck(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock_MoveVCheck__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock* stack0_0__;
    Celeste_CrushBlock* stack1_0__;
    Celeste_Level* stack1_1__;
} Celeste_CrushBlock_MoveVCheck__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CrushBlock_MoveVCheck__System_Single(Celeste_CrushBlock* this__, float amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    int32_t i = 0;
    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    Microsoft_Xna_Framework_Rectangle* stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    untyped_ptr stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock_MoveVCheck__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack2_0__ = amount;
    stack3_0__ = 1;
    stack4_0__ = NULL;
    stack5_0__ = 0;
    stack0_1__ = Celeste_Platform_MoveVCollideSolidsAndBounds__Celeste_Level_System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform__System_Boolean((Celeste_Platform*)frame__.stack0_0__, frame__.stack1_1__, stack2_0__, (bool)stack3_0__, (System_Action_Vector2_Vector2_Platform_*)stack4_0__, (bool)stack5_0__);
    if (stack0_1__ == false) goto IL_009a;
    stack0_2__ = amount;
    stack1_2__ = 0.0f;
    if (!(stack0_2__ < stack1_2__)) goto IL_003b;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack1_3__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_3__;
    stack1_4__ = &bounds;
    stack1_5__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_4__);
    stack1_2__ = (float)stack1_5__;
    if (!(stack0_2__ <= stack1_2__)) goto IL_003b;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_003b:
    stack0_4__ = &val;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = 1;
    i = stack0_3__;
    goto IL_0094;
IL_0047:
    stack0_3__ = 1;
    num = stack0_3__;
    goto IL_008c;
IL_004b:
    stack0_4__ = &val;
    stack1_5__ = i;
    stack2_1__ = num;
    stack1_5__ = stack1_5__ * stack2_1__;
    stack1_2__ = (float)stack1_5__;
    stack2_0__ = amount;
    stack2_1__ = System_Math_Sign__System_Single(stack2_0__);
    stack2_0__ = (float)stack2_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_2__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_6__ = frame__.stack1_0__->Position;
    stack2_2__ = val;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_2__);
    stack0_1__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_6__);
    if (stack0_1__ != false) goto IL_0088;
    frame__.stack0_0__ = this__;
    stack1_5__ = i;
    stack2_1__ = num;
    stack1_5__ = stack1_5__ * stack2_1__;
    frame__.stack0_0__->vptr0__->MoveHExact__System_Int32((Celeste_Platform*)frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_2__ = amount;
    stack1_5__ = System_Math_Sign__System_Single(stack1_2__);
    frame__.stack0_0__->vptr0__->MoveVExact__System_Int32((Celeste_Platform*)frame__.stack0_0__, stack1_5__);
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0088:
    stack0_3__ = num;
    stack1_5__ = 2;
    stack0_3__ = stack0_3__ - stack1_5__;
    num = stack0_3__;
IL_008c:
    stack0_3__ = num;
    stack1_5__ = -1;
    if (stack0_3__ >= stack1_5__) goto IL_004b;
    stack0_3__ = i;
    stack1_5__ = 1;
    stack0_3__ = stack0_3__ + stack1_5__;
    i = stack0_3__;
IL_0094:
    stack0_3__ = i;
    stack1_5__ = 4;
    if (stack0_3__ <= stack1_5__) goto IL_0047;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_009a:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CrushBlock.<.ctor>b__30_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock___ctor_b__30_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_CrushBlock* stack0_2__;
    Monocle_Sprite* stack0_3__;
    System_String* stack1_0__;
    Celeste_CrushBlock* stack1_1__;
} Celeste_CrushBlock___ctor_b__30_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrushBlock___ctor_b__30_0__System_String(Celeste_CrushBlock* this__, System_String* f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock___ctor_b__30_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = f;
    frame__.stack1_0__ = Scan_string1340__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0020;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->face;
    frame__.stack1_1__ = this__;
    frame__.stack1_0__ = frame__.stack1_1__->nextFaceDirection;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
IL_0020:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrushBlock.<.ctor>b__30_1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock___ctor_b__30_1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock* stack0_0__;
} Celeste_CrushBlock___ctor_b__30_1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CrushBlock___ctor_b__30_1(Celeste_CrushBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock___ctor_b__30_1_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->crushDir;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CrushBlock_VTABLE_DECL__ Celeste_CrushBlock_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_CrushBlock_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Solid_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_CrushBlock_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CrushBlock_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CrushBlock_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrushBlock, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CrushBlock_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrushBlock, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CrushBlock, "Celeste.CrushBlock", IL2C_TYPE_REFERENCE, sizeof(Celeste_CrushBlock), Celeste_Solid, 14, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CrushBlock, Microsoft_Xna_Framework_Color, fill)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrushBlock, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CrushBlock, Microsoft_Xna_Framework_Vector2, crushDir)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrushBlock, returnStack)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrushBlock, attackCoroutine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrushBlock, face)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrushBlock, nextFaceDirection)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrushBlock, idleImages)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrushBlock, activeTopImages)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrushBlock, activeRightImages)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrushBlock, activeLeftImages)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrushBlock, activeBottomImages)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrushBlock, currentMoveLoopSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrushBlock, returnLoopSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrushBlock, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrushBlock, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CrushBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CrushBlock.Axes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CrushBlock_Axes, "Celeste.CrushBlock+Axes", IL2C_TYPE_INTEGER, sizeof(Celeste_CrushBlock_Axes), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Both",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Horizontal",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Vertical",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CrushBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrushBlock.MoveState

extern /* public sealed */ void Celeste_CrushBlock_MoveState__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_CrushBlock_MoveState* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 direction);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CrushBlock.MoveState

///////////////////////////////////////
// [3] Celeste.CrushBlock.MoveState..ctor(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

void Celeste_CrushBlock_MoveState__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_CrushBlock_MoveState* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CrushBlock_MoveState* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = from;
    stack0_0__->From = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = direction;
    stack0_0__->Direction = stack1_0__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CrushBlock_MoveState, "Celeste.CrushBlock+MoveState", IL2C_TYPE_VALUE, sizeof(Celeste_CrushBlock_MoveState), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CrushBlock_MoveState, Microsoft_Xna_Framework_Vector2, From)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CrushBlock_MoveState, Microsoft_Xna_Framework_Vector2, Direction)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CrushBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrushBlock.<>c__DisplayClass39_0

extern /* public sealed */ void Celeste_CrushBlock___c__DisplayClass39_0__ctor(Celeste_CrushBlock___c__DisplayClass39_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CrushBlock.<>c__DisplayClass39_0

///////////////////////////////////////
// [3] Celeste.CrushBlock.<>c__DisplayClass39_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock___c__DisplayClass39_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock___c__DisplayClass39_0* stack0_0__;
} Celeste_CrushBlock___c__DisplayClass39_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrushBlock___c__DisplayClass39_0__ctor(Celeste_CrushBlock___c__DisplayClass39_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock___c__DisplayClass39_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrushBlock.<>c__DisplayClass39_0.<Attack>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock___c__DisplayClass39_0__Attack_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock___c__DisplayClass39_0* stack0_0__;
    Celeste_SoundSource* stack0_1__;
} Celeste_CrushBlock___c__DisplayClass39_0__Attack_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrushBlock___c__DisplayClass39_0__Attack_b__0(Celeste_CrushBlock___c__DisplayClass39_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock___c__DisplayClass39_0__Attack_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sfx;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CrushBlock___c__DisplayClass39_0, "Celeste.CrushBlock+<>c__DisplayClass39_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_CrushBlock___c__DisplayClass39_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrushBlock___c__DisplayClass39_0, sfx)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CrushBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrushBlock.<>c__DisplayClass41_0

extern /* public sealed */ void Celeste_CrushBlock___c__DisplayClass41_0__ctor(Celeste_CrushBlock___c__DisplayClass41_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CrushBlock.<>c__DisplayClass41_0

///////////////////////////////////////
// [3] Celeste.CrushBlock.<>c__DisplayClass41_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock___c__DisplayClass41_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock___c__DisplayClass41_0* stack0_0__;
} Celeste_CrushBlock___c__DisplayClass41_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrushBlock___c__DisplayClass41_0__ctor(Celeste_CrushBlock___c__DisplayClass41_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock___c__DisplayClass41_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrushBlock.<>c__DisplayClass41_0.<AttackSequence>b__1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock___c__DisplayClass41_0__AttackSequence_b__1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock___c__DisplayClass41_0* stack0_0__;
    Celeste_CrushBlock* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Celeste_SoundSource* stack0_3__;
    System_String* stack1_0__;
} Celeste_CrushBlock___c__DisplayClass41_0__AttackSequence_b__1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrushBlock___c__DisplayClass41_0__AttackSequence_b__1(Celeste_CrushBlock___c__DisplayClass41_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock___c__DisplayClass41_0__AttackSequence_b__1_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->face;
    frame__.stack1_0__ = Scan_string786__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_3__ = frame__.stack0_1__->currentMoveLoopSfx;
    stack1_1__ = 1;
    frame__.stack0_3__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_3__, (bool)stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    Celeste_CrushBlock_TurnOffImages(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrushBlock.<>c__DisplayClass41_0.<AttackSequence>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock___c__DisplayClass41_0__AttackSequence_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock___c__DisplayClass41_0* stack0_0__;
    Celeste_SoundSource* stack0_1__;
} Celeste_CrushBlock___c__DisplayClass41_0__AttackSequence_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrushBlock___c__DisplayClass41_0__AttackSequence_b__0(Celeste_CrushBlock___c__DisplayClass41_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock___c__DisplayClass41_0__AttackSequence_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sfx;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CrushBlock___c__DisplayClass41_0, "Celeste.CrushBlock+<>c__DisplayClass41_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_CrushBlock___c__DisplayClass41_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrushBlock___c__DisplayClass41_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrushBlock___c__DisplayClass41_0, sfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrushBlock___c__DisplayClass41_0, __9__1)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CrushBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrushBlock.<AttackSequence>d__41

extern /* public sealed */ void Celeste_CrushBlock__AttackSequence_d__41__ctor__System_Int32(Celeste_CrushBlock__AttackSequence_d__41* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CrushBlock__AttackSequence_d__41_System_IDisposable_Dispose(Celeste_CrushBlock__AttackSequence_d__41* this__);
extern /* private sealed */ System_Object* Celeste_CrushBlock__AttackSequence_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CrushBlock__AttackSequence_d__41* this__);
extern /* private sealed */ void Celeste_CrushBlock__AttackSequence_d__41_System_Collections_IEnumerator_Reset(Celeste_CrushBlock__AttackSequence_d__41* this__);
extern /* private sealed */ System_Object* Celeste_CrushBlock__AttackSequence_d__41_System_Collections_IEnumerator_get_Current(Celeste_CrushBlock__AttackSequence_d__41* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CrushBlock.<AttackSequence>d__41

///////////////////////////////////////
// [3] Celeste.CrushBlock.<AttackSequence>d__41..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock__AttackSequence_d__41__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock__AttackSequence_d__41* stack0_0__;
} Celeste_CrushBlock__AttackSequence_d__41__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrushBlock__AttackSequence_d__41__ctor__System_Int32(Celeste_CrushBlock__AttackSequence_d__41* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock__AttackSequence_d__41__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CrushBlock.<AttackSequence>d__41.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CrushBlock__AttackSequence_d__41_System_IDisposable_Dispose(Celeste_CrushBlock__AttackSequence_d__41* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CrushBlock.<AttackSequence>d__41.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock__AttackSequence_d__41_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock* local1__;
    Celeste_FallingBlock* fallingBlock;
    System_Action* local6__;
    Celeste_CrushBlock__AttackSequence_d__41* stack0_0__;
    Celeste_CrushBlock* stack0_2__;
    Celeste_CrushBlock___c__DisplayClass41_0* stack0_3__;
    System_Collections_Generic_List_CrushBlock_MoveState_* stack0_6__;
    Monocle_Sprite* stack0_10__;
    Celeste_SoundSource* stack0_11__;
    System_String* stack0_12__;
    FMOD_Studio_EventInstance* stack0_13__;
    Monocle_Alarm* stack0_14__;
    Monocle_Scene* stack0_15__;
    Celeste_FallingBlock* stack0_16__;
    Celeste_Level* stack0_17__;
    Monocle_ParticleSystem* stack0_18__;
    Celeste_CrushBlock___c__DisplayClass41_0* stack1_1__;
    Celeste_CrushBlock__AttackSequence_d__41* stack1_2__;
    Celeste_CrushBlock* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
    System_Collections_Generic_List_CrushBlock_MoveState_* stack1_6__;
    System_String* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    Celeste_Level* stack1_12__;
    Monocle_ParticleType* stack1_15__;
    System_Random* stack1_16__;
    Celeste_SoundSource* stack1_17__;
    il2c_boxedtype(System_Single)* stack1_18__;
    Celeste_CrushBlock__AttackSequence_d__41* stack2_2__;
    Celeste_CrushBlock* stack2_3__;
    Celeste_CrushBlock___c__DisplayClass41_0* stack2_5__;
    System_Action* stack2_6__;
    System_Random* stack2_8__;
    System_Action* stack3_2__;
    Celeste_CrushBlock__AttackSequence_d__41* stack3_3__;
    Celeste_CrushBlock___c__DisplayClass41_0* stack3_4__;
    Celeste_CrushBlock* stack3_5__;
    System_Action* stack4_2__;
    Celeste_CrushBlock* stack4_3__;
} Celeste_CrushBlock__AttackSequence_d__41_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CrushBlock__AttackSequence_d__41_MoveNext(Celeste_CrushBlock__AttackSequence_d__41* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    bool flag = false;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float direction = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    int32_t j = 0;
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    Microsoft_Xna_Framework_Vector2 val6;
    memset(&val6, 0x00, sizeof val6);
    int32_t k = 0;
    Microsoft_Xna_Framework_Vector2 val7;
    memset(&val7, 0x00, sizeof val7);
    Microsoft_Xna_Framework_Vector2 val8;
    memset(&val8, 0x00, sizeof val8);
    int32_t l = 0;
    Celeste_CrushBlock_MoveState moveState;
    memset(&moveState, 0x00, sizeof moveState);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    Celeste_CrushBlock_MoveState stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    float stack0_9__;
    int32_t stack1_0__;
    float stack1_4__;
    Celeste_CrushBlock_MoveState stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    untyped_ptr stack1_11__;
    Microsoft_Xna_Framework_Rectangle stack1_13__;
    Microsoft_Xna_Framework_Rectangle* stack1_14__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Vector2* stack2_7__;
    untyped_ptr stack2_9__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_6__;
    intptr_t stack3_7__;
    float stack4_0__;
    intptr_t stack4_1__;
    int32_t stack4_4__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock__AttackSequence_d__41_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 39 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_007c;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0397;
    if ((uint32_t)stack0_1__ == 3u) goto IL_084b;
    if ((uint32_t)stack0_1__ == 4u) goto IL_087d;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0a5c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_CrushBlock___c__DisplayClass41_0);
    Celeste_CrushBlock___c__DisplayClass41_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->__4__this;
    frame__.stack0_3__->__4__this = frame__.stack1_3__;
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 0.4f;
    Celeste_Platform_StartShaking__System_Single((Celeste_Platform*)frame__.stack0_2__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.4f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->chillOut;
    if (stack0_4__ != false) goto IL_0092;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->canActivate = (bool)stack1_0__;
IL_0092:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->StopPlayerRunIntoAnimation = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_slowing_5__2 = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_speed_5__3 = stack1_4__;
    stack0_5__ = &position;
    memset(stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
IL_00b3:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->chillOut;
    if (stack0_4__ != false) goto IL_00e1;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->_speed_5__3;
    stack2_0__ = 240.0f;
    stack3_0__ = 500.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_0__, stack3_0__);
    frame__.stack0_0__->_speed_5__3 = stack1_4__;
    goto IL_01a2;
IL_00e1:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_slowing_5__2;
    if (stack0_4__ != false) goto IL_010c;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_8__ = frame__.stack1_3__->Position;
    frame__.stack2_3__ = frame__.local1__;
    stack2_4__ = frame__.stack2_3__->crushDir;
    stack3_0__ = 256.0f;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_4__);
    stack0_4__ = Monocle_Entity_CollideCheck_SolidTiles___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_2__, stack1_8__);
    if (stack0_4__ == false) goto IL_0181;
IL_010c:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->_speed_5__3;
    stack2_0__ = 24.0f;
    stack3_0__ = 500.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack4_0__ = 0.25f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_0__, stack3_0__);
    frame__.stack0_0__->_speed_5__3 = stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_slowing_5__2;
    if (stack0_4__ != false) goto IL_01a2;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_slowing_5__2 = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 0.5f;
    frame__.stack2_2__ = this__;
    frame__.stack2_5__ = frame__.stack2_2__->__8__1;
    frame__.stack2_6__ = frame__.stack2_5__->__9__1;
    frame__.stack3_2__ = frame__.stack2_6__;
    if (frame__.stack3_2__ != NULL) goto IL_0178;
    frame__.stack2_2__ = this__;
    frame__.stack2_5__ = frame__.stack2_2__->__8__1;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->__8__1;
    stack4_1__ = (intptr_t)Celeste_CrushBlock___c__DisplayClass41_0__AttackSequence_b__1;
    frame__.stack3_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_4__, stack4_1__);
    frame__.stack4_2__ = frame__.stack3_2__;
    frame__.local6__ = frame__.stack4_2__;
    frame__.stack2_5__->__9__1 = frame__.stack3_2__;
    frame__.stack2_6__ = frame__.local6__;
IL_0178:
    stack3_1__ = 1;
    frame__.stack0_14__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack0_2__, stack1_4__, frame__.stack2_6__, (Monocle_Alarm_AlarmMode)stack3_1__);
    goto IL_01a2;
IL_0181:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->_speed_5__3;
    stack2_0__ = 240.0f;
    stack3_0__ = 500.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_0__, stack3_0__);
    frame__.stack0_0__->_speed_5__3 = stack1_4__;
IL_01a2:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = &frame__.stack0_2__->crushDir;
    stack0_9__ = stack0_5__->X;
    stack1_4__ = 0.0f;
    if (stack0_9__ == stack1_4__) goto IL_01d4;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->_speed_5__3;
    frame__.stack2_3__ = frame__.local1__;
    stack2_7__ = &frame__.stack2_3__->crushDir;
    stack2_0__ = stack2_7__->X;
    stack1_4__ = stack1_4__ * stack2_0__;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = stack1_4__ * stack2_0__;
    stack0_4__ = Celeste_CrushBlock_MoveHCheck__System_Single(frame__.stack0_2__, stack1_4__);
    goto IL_01f2;
IL_01d4:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->_speed_5__3;
    frame__.stack2_3__ = frame__.local1__;
    stack2_7__ = &frame__.stack2_3__->crushDir;
    stack2_0__ = stack2_7__->Y;
    stack1_4__ = stack1_4__ * stack2_0__;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = stack1_4__ * stack2_0__;
    stack0_4__ = Celeste_CrushBlock_MoveVCheck__System_Single(frame__.stack0_2__, stack1_4__);
IL_01f2:
    flag = stack0_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_9__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_12__ = frame__.stack1_3__->level;
    stack1_13__ = Celeste_Level_get_Bounds(frame__.stack1_12__);
    bounds = stack1_13__;
    stack1_14__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_14__);
    stack2_1__ = 32;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack1_4__ = (float)stack1_0__;
    if (!(stack0_9__ >= stack1_4__)) goto IL_021c;
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_021c:
    stack0_4__ = flag;
    if (stack0_4__ != false) goto IL_03a3;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_4__ = 0.02f;
    stack0_4__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_15__, stack1_4__);
    if (stack0_4__ == false) goto IL_0387;
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = frame__.stack0_2__->crushDir;
    stack1_8__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_8__);
    if (stack0_4__ == false) goto IL_028b;
    stack0_5__ = &position;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_3__);
    stack2_0__ = 1.0f;
    stack1_4__ = stack1_4__ + stack2_0__;
    frame__.stack2_8__ = *Monocle_Calc_Random_REF__;
    frame__.stack3_5__ = frame__.local1__;
    stack3_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack3_5__);
    stack4_0__ = 3.0f;
    stack3_0__ = stack3_0__ + stack4_0__;
    frame__.stack4_3__ = frame__.local1__;
    stack4_0__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack4_3__);
    stack5_0__ = 3.0f;
    stack4_0__ = stack4_0__ - stack5_0__;
    stack2_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_8__, stack3_0__, stack4_0__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_5__, stack1_4__, stack2_0__);
    stack0_9__ = 3.1415927f;
    direction = stack0_9__;
    goto IL_036f;
IL_028b:
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = frame__.stack0_2__->crushDir;
    stack1_8__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_8__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_8__);
    if (stack0_4__ == false) goto IL_02e3;
    stack0_5__ = &position;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_3__);
    stack2_0__ = 1.0f;
    stack1_4__ = stack1_4__ - stack2_0__;
    frame__.stack2_8__ = *Monocle_Calc_Random_REF__;
    frame__.stack3_5__ = frame__.local1__;
    stack3_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack3_5__);
    stack4_0__ = 3.0f;
    stack3_0__ = stack3_0__ + stack4_0__;
    frame__.stack4_3__ = frame__.local1__;
    stack4_0__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack4_3__);
    stack5_0__ = 3.0f;
    stack4_0__ = stack4_0__ - stack5_0__;
    stack2_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_8__, stack3_0__, stack4_0__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_5__, stack1_4__, stack2_0__);
    stack0_9__ = 0.0f;
    direction = stack0_9__;
    goto IL_036f;
IL_02e3:
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = frame__.stack0_2__->crushDir;
    stack1_8__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_8__);
    if (stack0_4__ == false) goto IL_0333;
    stack0_5__ = &position;
    frame__.stack1_16__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_3__ = frame__.local1__;
    stack2_0__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack2_3__);
    stack3_0__ = 3.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack3_5__ = frame__.local1__;
    stack3_0__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack3_5__);
    stack4_0__ = 3.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack1_4__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_16__, stack2_0__, stack3_0__);
    frame__.stack2_3__ = frame__.local1__;
    stack2_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_3__);
    stack3_0__ = 1.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_5__, stack1_4__, stack2_0__);
    stack0_9__ = -1.5707964f;
    direction = stack0_9__;
    goto IL_036f;
IL_0333:
    stack0_5__ = &position;
    frame__.stack1_16__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_3__ = frame__.local1__;
    stack2_0__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack2_3__);
    stack3_0__ = 3.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack3_5__ = frame__.local1__;
    stack3_0__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack3_5__);
    stack4_0__ = 3.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack1_4__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_16__, stack2_0__, stack3_0__);
    frame__.stack2_3__ = frame__.local1__;
    stack2_0__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack2_3__);
    stack3_0__ = 1.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_5__, stack1_4__, stack2_0__);
    stack0_9__ = 1.5707964f;
    direction = stack0_9__;
IL_036f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = frame__.stack0_2__->level;
    frame__.stack0_18__ = frame__.stack0_17__->Particles;
    frame__.stack1_15__ = *Celeste_CrushBlock_P_Crushing_REF__;
    stack2_4__ = position;
    stack3_0__ = direction;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_18__, frame__.stack1_15__, stack2_4__, stack3_0__);
IL_0387:
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0397:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00b3;
IL_03a3:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_8__ = frame__.stack1_3__->Position;
    frame__.stack2_3__ = frame__.local1__;
    stack2_4__ = frame__.stack2_3__->crushDir;
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_4__);
    frame__.stack0_16__ = Monocle_Entity_CollideFirst_FallingBlock___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_2__, stack1_8__);
    frame__.fallingBlock = frame__.stack0_16__;
    frame__.stack0_16__ = frame__.fallingBlock;
    if (frame__.stack0_16__ == NULL) goto IL_03c5;
    frame__.stack0_16__ = frame__.fallingBlock;
    stack1_0__ = 1;
    frame__.stack0_16__->Triggered = (bool)stack1_0__;
IL_03c5:
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = frame__.stack0_2__->crushDir;
    stack1_8__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_8__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_8__);
    if (stack0_4__ == false) goto IL_04b0;
    stack0_5__ = &val;
    memset(stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_5__ = &val;
    stack1_4__ = 0.0f;
    stack2_0__ = 2.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_5__, stack1_4__, stack2_0__);
    stack0_5__ = &val2;
    memset(stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0497;
IL_0408:
    stack0_5__ = &val2;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_3__);
    stack2_0__ = 1.0f;
    stack1_4__ = stack1_4__ - stack2_0__;
    frame__.stack2_3__ = frame__.local1__;
    stack2_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_3__);
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_1__ = i;
    stack4_4__ = 8;
    stack3_1__ = stack3_1__ * stack4_4__;
    stack3_0__ = (float)stack3_1__;
    stack2_0__ = stack2_0__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_5__, stack1_4__, stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_8__ = val2;
    stack0_4__ = Monocle_Scene_CollideCheck_Water___Microsoft_Xna_Framework_Vector2(frame__.stack0_15__, stack1_8__);
    if (stack0_4__ != false) goto IL_0491;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_8__ = val2;
    stack0_4__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_15__, stack1_8__);
    if (stack0_4__ == false) goto IL_0491;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_18__ = frame__.stack0_17__->ParticlesFG;
    frame__.stack1_15__ = *Celeste_CrushBlock_P_Impact_REF__;
    stack2_4__ = val2;
    stack3_6__ = val;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_6__);
    stack3_0__ = 0.0f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_18__, frame__.stack1_15__, stack2_4__, stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_18__ = frame__.stack0_17__->ParticlesFG;
    frame__.stack1_15__ = *Celeste_CrushBlock_P_Impact_REF__;
    stack2_4__ = val2;
    stack3_6__ = val;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_6__);
    stack3_0__ = 0.0f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_18__, frame__.stack1_15__, stack2_4__, stack3_0__);
IL_0491:
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0497:
    stack0_1__ = i;
    stack0_9__ = (float)stack0_1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_3__);
    stack2_0__ = 8.0f;
    stack1_4__ = stack1_4__ / stack2_0__;
    if (stack0_9__ < stack1_4__) goto IL_0408;
    goto IL_0762;
IL_04b0:
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = frame__.stack0_2__->crushDir;
    stack1_8__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_8__);
    if (stack0_4__ == false) goto IL_0596;
    stack0_5__ = &val3;
    memset(stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_5__ = &val3;
    stack1_4__ = 0.0f;
    stack2_0__ = 2.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_5__, stack1_4__, stack2_0__);
    stack0_5__ = &val4;
    memset(stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_057d;
IL_04ee:
    stack0_5__ = &val4;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_3__);
    stack2_0__ = 1.0f;
    stack1_4__ = stack1_4__ + stack2_0__;
    frame__.stack2_3__ = frame__.local1__;
    stack2_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_3__);
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_1__ = j;
    stack4_4__ = 8;
    stack3_1__ = stack3_1__ * stack4_4__;
    stack3_0__ = (float)stack3_1__;
    stack2_0__ = stack2_0__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_5__, stack1_4__, stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_8__ = val4;
    stack0_4__ = Monocle_Scene_CollideCheck_Water___Microsoft_Xna_Framework_Vector2(frame__.stack0_15__, stack1_8__);
    if (stack0_4__ != false) goto IL_0577;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_8__ = val4;
    stack0_4__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_15__, stack1_8__);
    if (stack0_4__ == false) goto IL_0577;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_18__ = frame__.stack0_17__->ParticlesFG;
    frame__.stack1_15__ = *Celeste_CrushBlock_P_Impact_REF__;
    stack2_4__ = val4;
    stack3_6__ = val3;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_6__);
    stack3_0__ = 3.1415927f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_18__, frame__.stack1_15__, stack2_4__, stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_18__ = frame__.stack0_17__->ParticlesFG;
    frame__.stack1_15__ = *Celeste_CrushBlock_P_Impact_REF__;
    stack2_4__ = val4;
    stack3_6__ = val3;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_6__);
    stack3_0__ = 3.1415927f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_18__, frame__.stack1_15__, stack2_4__, stack3_0__);
IL_0577:
    stack0_1__ = j;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    j = stack0_1__;
IL_057d:
    stack0_1__ = j;
    stack0_9__ = (float)stack0_1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_3__);
    stack2_0__ = 8.0f;
    stack1_4__ = stack1_4__ / stack2_0__;
    if (stack0_9__ < stack1_4__) goto IL_04ee;
    goto IL_0762;
IL_0596:
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = frame__.stack0_2__->crushDir;
    stack1_8__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_8__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_8__);
    if (stack0_4__ == false) goto IL_0681;
    stack0_5__ = &val5;
    memset(stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_5__ = &val5;
    stack1_4__ = 2.0f;
    stack2_0__ = 0.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_5__, stack1_4__, stack2_0__);
    stack0_5__ = &val6;
    memset(stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_1__ = 0;
    k = stack0_1__;
    goto IL_0668;
IL_05d9:
    stack0_5__ = &val6;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_3__);
    stack2_0__ = 4.0f;
    stack1_4__ = stack1_4__ + stack2_0__;
    stack2_1__ = k;
    stack3_1__ = 8;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack2_0__ = (float)stack2_1__;
    stack1_4__ = stack1_4__ + stack2_0__;
    frame__.stack2_3__ = frame__.local1__;
    stack2_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_3__);
    stack3_0__ = 1.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_5__, stack1_4__, stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_8__ = val6;
    stack0_4__ = Monocle_Scene_CollideCheck_Water___Microsoft_Xna_Framework_Vector2(frame__.stack0_15__, stack1_8__);
    if (stack0_4__ != false) goto IL_0662;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_8__ = val6;
    stack0_4__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_15__, stack1_8__);
    if (stack0_4__ == false) goto IL_0662;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_18__ = frame__.stack0_17__->ParticlesFG;
    frame__.stack1_15__ = *Celeste_CrushBlock_P_Impact_REF__;
    stack2_4__ = val6;
    stack3_6__ = val5;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_6__);
    stack3_0__ = 1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_18__, frame__.stack1_15__, stack2_4__, stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_18__ = frame__.stack0_17__->ParticlesFG;
    frame__.stack1_15__ = *Celeste_CrushBlock_P_Impact_REF__;
    stack2_4__ = val6;
    stack3_6__ = val5;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_6__);
    stack3_0__ = 1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_18__, frame__.stack1_15__, stack2_4__, stack3_0__);
IL_0662:
    stack0_1__ = k;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    k = stack0_1__;
IL_0668:
    stack0_1__ = k;
    stack0_9__ = (float)stack0_1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_3__);
    stack2_0__ = 8.0f;
    stack1_4__ = stack1_4__ / stack2_0__;
    if (stack0_9__ < stack1_4__) goto IL_05d9;
    goto IL_0762;
IL_0681:
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = frame__.stack0_2__->crushDir;
    stack1_8__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_8__);
    if (stack0_4__ == false) goto IL_0762;
    stack0_5__ = &val7;
    memset(stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_5__ = &val7;
    stack1_4__ = 2.0f;
    stack2_0__ = 0.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_5__, stack1_4__, stack2_0__);
    stack0_5__ = &val8;
    memset(stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_1__ = 0;
    l = stack0_1__;
    goto IL_074e;
IL_06bf:
    stack0_5__ = &val8;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_3__);
    stack2_0__ = 4.0f;
    stack1_4__ = stack1_4__ + stack2_0__;
    stack2_1__ = l;
    stack3_1__ = 8;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack2_0__ = (float)stack2_1__;
    stack1_4__ = stack1_4__ + stack2_0__;
    frame__.stack2_3__ = frame__.local1__;
    stack2_0__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack2_3__);
    stack3_0__ = 1.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_5__, stack1_4__, stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_8__ = val8;
    stack0_4__ = Monocle_Scene_CollideCheck_Water___Microsoft_Xna_Framework_Vector2(frame__.stack0_15__, stack1_8__);
    if (stack0_4__ != false) goto IL_0748;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_8__ = val8;
    stack0_4__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_15__, stack1_8__);
    if (stack0_4__ == false) goto IL_0748;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_18__ = frame__.stack0_17__->ParticlesFG;
    frame__.stack1_15__ = *Celeste_CrushBlock_P_Impact_REF__;
    stack2_4__ = val8;
    stack3_6__ = val7;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_6__);
    stack3_0__ = -1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_18__, frame__.stack1_15__, stack2_4__, stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_18__ = frame__.stack0_17__->ParticlesFG;
    frame__.stack1_15__ = *Celeste_CrushBlock_P_Impact_REF__;
    stack2_4__ = val8;
    stack3_6__ = val7;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_6__);
    stack3_0__ = -1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_18__, frame__.stack1_15__, stack2_4__, stack3_0__);
IL_0748:
    stack0_1__ = l;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    l = stack0_1__;
IL_074e:
    stack0_1__ = l;
    stack0_9__ = (float)stack0_1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_3__);
    stack2_0__ = 8.0f;
    stack1_4__ = stack1_4__ / stack2_0__;
    if (stack0_9__ < stack1_4__) goto IL_06bf;
IL_0762:
    frame__.stack0_12__ = Scan_string2301__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_8__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_13__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_12__, stack1_8__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = frame__.stack0_2__->level;
    frame__.stack1_3__ = frame__.local1__;
    stack1_8__ = frame__.stack1_3__->crushDir;
    stack2_0__ = 0.3f;
    Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_17__, stack1_8__, stack2_0__);
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 0.4f;
    Celeste_Platform_StartShaking__System_Single((Celeste_Platform*)frame__.stack0_2__, stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->StopPlayerRunIntoAnimation = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_17__ = frame__.stack1_3__->currentMoveLoopSfx;
    frame__.stack0_3__->sfx = frame__.stack1_17__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->currentMoveLoopSfx;
    frame__.stack1_9__ = Scan_string1136__;
    stack2_0__ = 1.0f;
    frame__.stack0_11__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_11__, frame__.stack1_9__, stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_11__ = NULL;
    frame__.stack0_2__->currentMoveLoopSfx = (Celeste_SoundSource*)stack1_11__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 0.5f;
    frame__.stack2_2__ = this__;
    frame__.stack2_5__ = frame__.stack2_2__->__8__1;
    stack3_7__ = (intptr_t)Celeste_CrushBlock___c__DisplayClass41_0__AttackSequence_b__0;
    frame__.stack2_6__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_5__, stack3_7__);
    stack3_1__ = 1;
    frame__.stack0_14__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack0_2__, stack1_4__, frame__.stack2_6__, (Monocle_Alarm_AlarmMode)stack3_1__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_8__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_2__->crushDir = stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_CrushBlock_TurnOffImages(frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->chillOut;
    if (stack0_4__ == false) goto IL_0809;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0809:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->face;
    frame__.stack1_9__ = Scan_string786__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_10__, frame__.stack1_9__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->returnLoopSfx;
    frame__.stack1_9__ = Scan_string2302__;
    stack2_9__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_11__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_11__, frame__.stack1_9__, (System_String*)stack2_9__, stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.4f;
    frame__.stack1_18__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_084b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_speed_5__3 = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_waypointSfxDelay_5__4 = stack1_4__;
    goto IL_0a63;
IL_086d:
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_087d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->StopPlayerRunIntoAnimation = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->returnStack;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_3__->returnStack;
    stack1_0__ = System_Collections_Generic_List_CrushBlock_MoveState__get_Count(frame__.stack1_6__);
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack0_7__ = System_Collections_Generic_List_CrushBlock_MoveState__get_Item__System_Int32(frame__.stack0_6__, stack1_0__);
    moveState = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->_speed_5__3;
    stack2_0__ = 60.0f;
    stack3_0__ = 160.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_0__, stack3_0__);
    frame__.stack0_0__->_speed_5__3 = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->_waypointSfxDelay_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_4__ = stack1_4__ - stack2_0__;
    frame__.stack0_0__->_waypointSfxDelay_5__4 = stack1_4__;
    stack0_7__ = moveState;
    stack0_8__ = stack0_7__.Direction;
    stack0_9__ = stack0_8__.X;
    stack1_4__ = 0.0f;
    if (stack0_9__ == stack1_4__) goto IL_0909;
    frame__.stack0_2__ = frame__.local1__;
    stack1_7__ = moveState;
    stack1_8__ = stack1_7__.From;
    stack1_4__ = stack1_8__.X;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->_speed_5__3;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    Celeste_Platform_MoveTowardsX__System_Single_System_Single((Celeste_Platform*)frame__.stack0_2__, stack1_4__, stack2_0__);
IL_0909:
    stack0_7__ = moveState;
    stack0_8__ = stack0_7__.Direction;
    stack0_9__ = stack0_8__.Y;
    stack1_4__ = 0.0f;
    if (stack0_9__ == stack1_4__) goto IL_093a;
    frame__.stack0_2__ = frame__.local1__;
    stack1_7__ = moveState;
    stack1_8__ = stack1_7__.From;
    stack1_4__ = stack1_8__.Y;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->_speed_5__3;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    Celeste_Platform_MoveTowardsY__System_Single_System_Single((Celeste_Platform*)frame__.stack0_2__, stack1_4__, stack2_0__);
IL_093a:
    stack0_7__ = moveState;
    stack0_8__ = stack0_7__.Direction;
    stack0_9__ = stack0_8__.X;
    stack1_4__ = 0.0f;
    if (stack0_9__ == stack1_4__) goto IL_0969;
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = Celeste_Platform_get_ExactPosition((Celeste_Platform*)frame__.stack0_2__);
    stack0_9__ = stack0_8__.X;
    stack1_7__ = moveState;
    stack1_8__ = stack1_7__.From;
    stack1_4__ = stack1_8__.X;
    if (stack0_9__ != stack1_4__) goto IL_0a63;
IL_0969:
    stack0_7__ = moveState;
    stack0_8__ = stack0_7__.Direction;
    stack0_9__ = stack0_8__.Y;
    stack1_4__ = 0.0f;
    if (stack0_9__ == stack1_4__) goto IL_0998;
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = Celeste_Platform_get_ExactPosition((Celeste_Platform*)frame__.stack0_2__);
    stack0_9__ = stack0_8__.Y;
    stack1_7__ = moveState;
    stack1_8__ = stack1_7__.From;
    stack1_4__ = stack1_8__.Y;
    if (stack0_9__ != stack1_4__) goto IL_0a63;
IL_0998:
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_speed_5__3 = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->returnStack;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_3__->returnStack;
    stack1_0__ = System_Collections_Generic_List_CrushBlock_MoveState__get_Count(frame__.stack1_6__);
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ - stack2_1__;
    System_Collections_Generic_List_CrushBlock_MoveState__RemoveAt__System_Int32(frame__.stack0_6__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->StopPlayerRunIntoAnimation = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->returnStack;
    stack0_1__ = System_Collections_Generic_List_CrushBlock_MoveState__get_Count(frame__.stack0_6__);
    stack1_0__ = 0;
    if (stack0_1__ > stack1_0__) goto IL_0a0f;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->face;
    frame__.stack1_9__ = Scan_string776__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_10__, frame__.stack1_9__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->returnLoopSfx;
    stack1_0__ = 1;
    frame__.stack0_11__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_11__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->_waypointSfxDelay_5__4;
    stack1_4__ = 0.0f;
    if (!(stack0_9__ <= stack1_4__)) goto IL_0a2d;
    frame__.stack0_12__ = Scan_string2299__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_8__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_13__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_12__, stack1_8__);
    goto IL_0a2d;
IL_0a0f:
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->_waypointSfxDelay_5__4;
    stack1_4__ = 0.0f;
    if (!(stack0_9__ <= stack1_4__)) goto IL_0a2d;
    frame__.stack0_12__ = Scan_string2300__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_8__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_13__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_12__, stack1_8__);
IL_0a2d:
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.1f;
    frame__.stack0_0__->_waypointSfxDelay_5__4 = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 0.2f;
    Celeste_Platform_StartShaking__System_Single((Celeste_Platform*)frame__.stack0_2__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.2f;
    frame__.stack1_10__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0a5c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0a63:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->returnStack;
    stack0_1__ = System_Collections_Generic_List_CrushBlock_MoveState__get_Count(frame__.stack0_6__);
    stack1_0__ = 0;
    if (stack0_1__ > stack1_0__) goto IL_086d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CrushBlock.<AttackSequence>d__41.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock__AttackSequence_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock__AttackSequence_d__41* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CrushBlock__AttackSequence_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CrushBlock__AttackSequence_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CrushBlock__AttackSequence_d__41* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock__AttackSequence_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CrushBlock.<AttackSequence>d__41.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock__AttackSequence_d__41_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CrushBlock__AttackSequence_d__41_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrushBlock__AttackSequence_d__41_System_Collections_IEnumerator_Reset(Celeste_CrushBlock__AttackSequence_d__41* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock__AttackSequence_d__41_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CrushBlock.<AttackSequence>d__41.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrushBlock__AttackSequence_d__41_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrushBlock__AttackSequence_d__41* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CrushBlock__AttackSequence_d__41_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CrushBlock__AttackSequence_d__41_System_Collections_IEnumerator_get_Current(Celeste_CrushBlock__AttackSequence_d__41* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrushBlock__AttackSequence_d__41_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CrushBlock__AttackSequence_d__41_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrushBlock__AttackSequence_d__41, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CrushBlock__AttackSequence_d__41_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CrushBlock__AttackSequence_d__41_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrushBlock__AttackSequence_d__41, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CrushBlock__AttackSequence_d__41_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CrushBlock__AttackSequence_d__41_MoveNext,
    .Reset = (void (*)(void*))Celeste_CrushBlock__AttackSequence_d__41_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CrushBlock__AttackSequence_d__41_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrushBlock__AttackSequence_d__41, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CrushBlock__AttackSequence_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CrushBlock__AttackSequence_d__41, "Celeste.CrushBlock+<AttackSequence>d__41", IL2C_TYPE_REFERENCE, sizeof(Celeste_CrushBlock__AttackSequence_d__41), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrushBlock__AttackSequence_d__41, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrushBlock__AttackSequence_d__41, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrushBlock__AttackSequence_d__41, __8__1)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrushBlock__AttackSequence_d__41, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrushBlock__AttackSequence_d__41, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrushBlock__AttackSequence_d__41, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
