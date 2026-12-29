// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BadelineBoost

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.BadelineBoost

extern float* Celeste_BadelineBoost_MoveSpeed_HANDLER__(void);
/* private const */ #define Celeste_BadelineBoost_MoveSpeed_REF__ (Celeste_BadelineBoost_MoveSpeed_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineBoost

extern /* private */ void Celeste_BadelineBoost_OnPlayer__Celeste_Player(Celeste_BadelineBoost* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_BadelineBoost_BoostRoutine__Celeste_Player(Celeste_BadelineBoost* this__, Celeste_Player* player);
extern /* private */ void Celeste_BadelineBoost_Skip(Celeste_BadelineBoost* this__);
extern /* private */ void Celeste_BadelineBoost_Finish(Celeste_BadelineBoost* this__);
extern /* private */ void Celeste_BadelineBoost___ctor_b__18_0__System_Single(Celeste_BadelineBoost* this__, float _p0_);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_BadelineBoost_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_BadelineBoost_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Ambience;
    Monocle_ParticleType* P_Move;
} Celeste_BadelineBoost_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_BadelineBoost_MoveSpeed = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_BadelineBoost__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_BadelineBoost_TYPE_INITIALIZER_INFORMATION__, &Celeste_BadelineBoost_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_BadelineBoost_P_Ambience_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BadelineBoost_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BadelineBoost__TryIntialize__();
    }
    return &Celeste_BadelineBoost_STATIC_FIELDS__.P_Ambience;
}

Monocle_ParticleType** Celeste_BadelineBoost_P_Move_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BadelineBoost_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BadelineBoost__TryIntialize__();
    }
    return &Celeste_BadelineBoost_STATIC_FIELDS__.P_Move;
}

float* Celeste_BadelineBoost_MoveSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BadelineBoost_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BadelineBoost__TryIntialize__();
    }
    return &Celeste_BadelineBoost_MoveSpeed;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BadelineBoost

///////////////////////////////////////
// [3] Celeste.BadelineBoost..ctor(System.Array<Microsoft.Xna.Framework.Vector2>,System.Boolean,System.Boolean,System.Boolean,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Monocle_Image* local1__;
    Celeste_VertexLight* local2__;
    Celeste_BloomPoint* local3__;
    Monocle_Wiggler* local4__;
    Celeste_SoundSource* local5__;
    Celeste_BadelineBoost* stack0_0__;
    Monocle_Image* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_0__;
    Monocle_Circle* stack1_5__;
    Celeste_BadelineBoost* stack1_6__;
    System_Action_Player_* stack1_7__;
    Celeste_PlayerCollider* stack1_8__;
    Monocle_Sprite* stack1_9__;
    Monocle_Image* stack1_10__;
    Celeste_VertexLight* stack1_11__;
    Celeste_BloomPoint* stack1_12__;
    Monocle_Wiggler* stack1_13__;
    Celeste_CameraLocker* stack1_14__;
    Celeste_SoundSource* stack1_15__;
    Monocle_SpriteBank* stack2_4__;
    Monocle_Sprite* stack2_5__;
    Monocle_Atlas* stack2_6__;
    Monocle_MTexture* stack2_7__;
    Monocle_Image* stack2_8__;
    Celeste_VertexLight* stack2_10__;
    Celeste_BloomPoint* stack2_11__;
    Monocle_Wiggler* stack2_12__;
    Celeste_SoundSource* stack2_13__;
    System_String* stack3_2__;
    Monocle_Sprite* stack3_3__;
    Monocle_Image* stack3_4__;
    Celeste_VertexLight* stack3_5__;
    Celeste_BloomPoint* stack3_6__;
    Monocle_Wiggler* stack3_7__;
    Celeste_SoundSource* stack3_8__;
    Celeste_BadelineBoost* stack4_1__;
    System_Action_Single_* stack4_2__;
} Celeste_BadelineBoost__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineBoost__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Boolean_System_Boolean_System_Boolean(Celeste_BadelineBoost* this__, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes, bool lockCamera, bool canSkip, bool finalCh9Boost, bool finalCh9GoldenBoost, bool finalCh9Dialog)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    bool stack1_3__;
    float stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    intptr_t stack2_2__;
    untyped_ptr stack2_3__;
    Microsoft_Xna_Framework_Color stack2_9__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    intptr_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 38 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = nodes;
    stack2_0__ = 0;
    stack1_1__ = il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Vector2, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = nodes;
    frame__.stack0_0__->nodes = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = canSkip;
    frame__.stack0_0__->canSkip = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = finalCh9Boost;
    frame__.stack0_0__->finalCh9Boost = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = finalCh9GoldenBoost;
    frame__.stack0_0__->finalCh9GoldenBoost = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = finalCh9Dialog;
    frame__.stack0_0__->finalCh9Dialog = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 16.0f;
    stack2_1__ = 0.0f;
    stack3_0__ = 0.0f;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Circle);
    Monocle_Circle__ctor__System_Single_System_Single_System_Single(frame__.stack1_5__, stack1_4__, stack2_1__, stack3_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_2__ = (intptr_t)Celeste_BadelineBoost_OnPlayer__Celeste_Player;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_6__, stack2_2__);
    stack2_3__ = NULL;
    stack3_1__ = NULL;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_8__, frame__.stack1_7__, (Monocle_Collider*)stack2_3__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack2_4__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_2__ = Scan_string1161__;
    frame__.stack2_5__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_4__, frame__.stack3_2__);
    frame__.stack3_3__ = frame__.stack2_5__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_6__->sprite = frame__.stack2_5__;
    frame__.stack1_9__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack2_6__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_2__ = Scan_string1162__;
    frame__.stack2_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_6__, frame__.stack3_2__);
    frame__.stack2_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_8__, frame__.stack2_7__);
    frame__.stack3_4__ = frame__.stack2_8__;
    frame__.local1__ = frame__.stack3_4__;
    frame__.stack1_6__->stretch = frame__.stack2_8__;
    frame__.stack1_10__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->stretch;
    stack1_2__ = 0;
    frame__.stack0_1__->Visible = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->stretch;
    frame__.stack0_1__ = Monocle_Image_CenterOrigin(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_9__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 0.7f;
    stack4_0__ = 12;
    stack5_0__ = 20;
    frame__.stack2_10__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_10__, stack2_9__, stack3_0__, stack4_0__, stack5_0__);
    frame__.stack3_5__ = frame__.stack2_10__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_6__->light = frame__.stack2_10__;
    frame__.stack1_11__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_1__ = 0.5f;
    stack3_0__ = 12.0f;
    frame__.stack2_11__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack2_11__, stack2_1__, stack3_0__);
    frame__.stack3_6__ = frame__.stack2_11__;
    frame__.local3__ = frame__.stack3_6__;
    frame__.stack1_6__->bloom = frame__.stack2_11__;
    frame__.stack1_12__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_1__ = 0.4f;
    stack3_0__ = 3.0f;
    frame__.stack4_1__ = this__;
    stack5_1__ = (intptr_t)Celeste_BadelineBoost___ctor_b__18_0__System_Single;
    frame__.stack4_2__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_1__, stack5_1__);
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_12__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_1__, stack3_0__, frame__.stack4_2__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_7__ = frame__.stack2_12__;
    frame__.local4__ = frame__.stack3_7__;
    frame__.stack1_6__->wiggler = frame__.stack2_12__;
    frame__.stack1_13__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    stack0_2__ = lockCamera;
    if (stack0_2__ == false) goto IL_0151;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    stack2_1__ = 0.0f;
    stack3_0__ = 160.0f;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_CameraLocker);
    Celeste_CameraLocker__ctor__Celeste_Level_CameraLockModes_System_Single_System_Single(frame__.stack1_14__, (Celeste_Level_CameraLockModes)stack1_2__, stack2_1__, stack3_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
IL_0151:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack2_13__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_13__);
    frame__.stack3_8__ = frame__.stack2_13__;
    frame__.local5__ = frame__.stack3_8__;
    frame__.stack1_6__->relocateSfx = frame__.stack2_13__;
    frame__.stack1_15__ = frame__.local5__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_15__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineBoost..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost* stack0_0__;
    Celeste_EntityData* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_1__;
    Celeste_EntityData* stack2_1__;
    System_String* stack3_0__;
    Celeste_EntityData* stack3_1__;
    System_String* stack4_1__;
    Celeste_EntityData* stack4_2__;
    System_String* stack5_1__;
    Celeste_EntityData* stack5_2__;
    System_String* stack6_1__;
    Celeste_EntityData* stack6_2__;
    System_String* stack7_1__;
} Celeste_BadelineBoost__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineBoost__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_BadelineBoost* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack2_0__;
    bool stack2_2__;
    bool stack3_2__;
    int32_t stack4_0__;
    bool stack4_3__;
    int32_t stack5_0__;
    bool stack5_3__;
    int32_t stack6_0__;
    bool stack6_3__;
    int32_t stack7_0__;
    int32_t stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    frame__.stack1_1__ = Celeste_EntityData_NodesWithPosition__Microsoft_Xna_Framework_Vector2(frame__.stack1_0__, stack2_0__);
    frame__.stack2_1__ = data;
    frame__.stack3_0__ = Scan_string1163__;
    stack4_0__ = 1;
    stack2_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack2_1__, frame__.stack3_0__, (bool)stack4_0__);
    frame__.stack3_1__ = data;
    frame__.stack4_1__ = Scan_string1164__;
    stack5_0__ = 0;
    stack3_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack3_1__, frame__.stack4_1__, (bool)stack5_0__);
    frame__.stack4_2__ = data;
    frame__.stack5_1__ = Scan_string1165__;
    stack6_0__ = 0;
    stack4_3__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack4_2__, frame__.stack5_1__, (bool)stack6_0__);
    frame__.stack5_2__ = data;
    frame__.stack6_1__ = Scan_string1166__;
    stack7_0__ = 0;
    stack5_3__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack5_2__, frame__.stack6_1__, (bool)stack7_0__);
    frame__.stack6_2__ = data;
    frame__.stack7_1__ = Scan_string1167__;
    stack8_0__ = 0;
    stack6_3__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack6_2__, frame__.stack7_1__, (bool)stack8_0__);
    Celeste_BadelineBoost__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Boolean_System_Boolean_System_Boolean(frame__.stack0_0__, frame__.stack1_1__, stack2_2__, stack3_2__, stack4_3__, stack5_3__, stack6_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BadelineBoost.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_BadelineBoost_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineBoost_Awake__Monocle_Scene(Celeste_BadelineBoost* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_CollideCheck_FakeWall_((Monocle_Entity*)frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_001a;
    frame__.stack0_0__ = this__;
    stack1_1__ = -12500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
IL_001a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineBoost.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost* stack0_0__;
    Celeste_BadelineBoost* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Player* stack2_0__;
} Celeste_BadelineBoost_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineBoost_OnPlayer__Celeste_Player(Celeste_BadelineBoost* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = player;
    frame__.stack1_1__ = Celeste_BadelineBoost_BoostRoutine__Celeste_Player(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineBoost.BoostRoutine(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost_BoostRoutine__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost__BoostRoutine_d__22* stack0_1__;
    Celeste_BadelineBoost__BoostRoutine_d__22* stack1_0__;
    Celeste_BadelineBoost* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_BadelineBoost_BoostRoutine__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BadelineBoost_BoostRoutine__Celeste_Player(Celeste_BadelineBoost* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost_BoostRoutine__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BadelineBoost__BoostRoutine_d__22);
    Celeste_BadelineBoost__BoostRoutine_d__22__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BadelineBoost__BoostRoutine_d__22, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BadelineBoost.Skip()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost_Skip_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost___c__DisplayClass23_0* CS___8__locals0;
    Monocle_Tween* tween;
    Celeste_BadelineBoost___c__DisplayClass23_0* stack0_0__;
    Celeste_BadelineBoost* stack0_1__;
    Monocle_Image* stack0_4__;
    Monocle_Tween* stack0_6__;
    Celeste_SoundSource* stack0_7__;
    Celeste_Level* stack0_8__;
    Celeste_DisplacementRenderer* stack0_9__;
    Celeste_DisplacementRenderer_Burst* stack0_10__;
    Celeste_BadelineBoost* stack1_0__;
    Celeste_Level* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_4__;
    Celeste_BadelineBoost___c__DisplayClass23_0* stack1_5__;
    Monocle_Ease_Easer* stack1_7__;
    System_Action_Tween_* stack1_8__;
    Monocle_Tween* stack1_9__;
    System_String* stack1_10__;
    Celeste_BadelineBoost* stack2_1__;
    Celeste_BadelineBoost___c__DisplayClass23_0* stack2_2__;
} Celeste_BadelineBoost_Skip_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineBoost_Skip(Celeste_BadelineBoost* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float val = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    int32_t stack0_5__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_6__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack2_4__;
    intptr_t stack2_5__;
    untyped_ptr stack2_6__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost_Skip_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_BadelineBoost___c__DisplayClass23_0);
    Celeste_BadelineBoost___c__DisplayClass23_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 1;
    frame__.stack0_1__->travelling = (bool)stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->nodeIndex;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_1__->nodeIndex = stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 0;
    frame__.stack0_1__->Collidable = (bool)stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_0__->level = frame__.stack1_2__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    frame__.stack0_0__->from = stack1_3__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->nodes;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->nodeIndex;
    stack1_3__ = il2c_array_item(frame__.stack1_4__, Microsoft_Xna_Framework_Vector2, stack2_0__);
    frame__.stack0_0__->to = stack1_3__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack0_2__ = frame__.stack0_0__->from;
    frame__.stack1_5__ = frame__.CS___8__locals0;
    stack1_3__ = frame__.stack1_5__->to;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_Distance__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_3__);
    stack1_6__ = 320.0f;
    stack0_3__ = stack0_3__ / stack1_6__;
    val = stack0_3__;
    stack0_3__ = 3.0f;
    stack1_6__ = val;
    stack0_3__ = System_Math_Min__System_Single_System_Single(stack0_3__, stack1_6__);
    val = stack0_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->stretch;
    stack1_1__ = 1;
    frame__.stack0_4__->Visible = (bool)stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->stretch;
    frame__.stack1_5__ = frame__.CS___8__locals0;
    stack1_3__ = frame__.stack1_5__->to;
    frame__.stack2_2__ = frame__.CS___8__locals0;
    stack2_3__ = frame__.stack2_2__->from;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_3__);
    stack1_6__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_3__);
    frame__.stack0_4__->Rotation = stack1_6__;
    stack0_5__ = 1;
    frame__.stack1_7__ = *Monocle_Ease_SineInOut_REF__;
    stack2_4__ = val;
    stack3_0__ = 1;
    frame__.stack0_6__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_5__, frame__.stack1_7__, stack2_4__, (bool)stack3_0__);
    frame__.tween = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.tween;
    frame__.stack1_5__ = frame__.CS___8__locals0;
    stack2_5__ = (intptr_t)Celeste_BadelineBoost___c__DisplayClass23_0__Skip_b__0__Monocle_Tween;
    frame__.stack1_8__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_5__, stack2_5__);
    frame__.stack0_6__->OnUpdate = frame__.stack1_8__;
    frame__.stack0_6__ = frame__.tween;
    frame__.stack1_5__ = frame__.CS___8__locals0;
    stack2_5__ = (intptr_t)Celeste_BadelineBoost___c__DisplayClass23_0__Skip_b__1__Monocle_Tween;
    frame__.stack1_8__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_5__, stack2_5__);
    frame__.stack0_6__->OnComplete = frame__.stack1_8__;
    frame__.stack0_1__ = this__;
    frame__.stack1_9__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_1__ = this__;
    frame__.stack0_7__ = frame__.stack0_1__->relocateSfx;
    frame__.stack1_10__ = Scan_string1168__;
    stack2_6__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_7__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_7__, frame__.stack1_10__, (System_String*)stack2_6__, stack3_1__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_8__ = frame__.stack0_0__->level;
    frame__.stack0_9__ = frame__.stack0_8__->Displacement;
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack2_4__ = 0.4f;
    stack3_1__ = 8.0f;
    stack4_0__ = 32.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_10__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_9__, stack1_3__, stack2_4__, stack3_1__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineBoost.Wiggle()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost_Wiggle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_BadelineBoost_Wiggle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineBoost_Wiggle(Celeste_BadelineBoost* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost_Wiggle_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1169__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BadelineBoost.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_BadelineBoost* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_ParticleSystem* stack0_5__;
    Celeste_Player* stack0_6__;
    Monocle_Tracker* stack0_7__;
    Celeste_VertexLight* stack0_12__;
    Monocle_ParticleType* stack1_1__;
    Celeste_BadelineBoost* stack1_3__;
    Monocle_Sprite* stack1_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_6__;
    Celeste_BloomPoint* stack1_8__;
    Celeste_BadelineBoost* stack2_3__;
    Monocle_Sprite* stack2_4__;
    Monocle_Image* stack2_6__;
    Celeste_BadelineBoost* stack3_0__;
} Celeste_BadelineBoost_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineBoost_Update(Celeste_BadelineBoost* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    bool local4__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    float stack0_10__;
    int32_t stack0_11__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_5__;
    uintptr_t stack1_7__;
    bool stack1_9__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    bool stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_2__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_2__ = frame__.stack0_1__->Visible;
    if (stack0_2__ == false) goto IL_004a;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.05f;
    stack0_2__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_3__, stack1_0__);
    if (stack0_2__ == false) goto IL_004a;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = frame__.stack0_4__->ParticlesBG;
    frame__.stack1_1__ = *Celeste_BadelineBoost_P_Ambience_REF__;
    stack2_0__ = 1;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_0__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 3.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, frame__.stack1_1__, stack2_0__, stack3_1__, stack4_0__);
IL_004a:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->holding;
    if (frame__.stack0_6__ == NULL) goto IL_0062;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->holding;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_6__->Speed = stack1_2__;
IL_0062:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->travelling;
    if (stack0_2__ != false) goto IL_0134;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_7__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_0134;
    frame__.stack0_6__ = frame__.entity;
    stack0_8__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->Position;
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_2__);
    val = stack0_8__;
    stack0_9__ = &val;
    stack0_10__ = Microsoft_Xna_Framework_Vector2_Length(stack0_9__);
    stack1_0__ = 16.0f;
    stack2_1__ = 64.0f;
    stack3_2__ = 12.0f;
    stack4_1__ = 0.0f;
    stack0_10__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_10__, stack1_0__, stack2_1__, stack3_2__, stack4_1__);
    num = stack0_10__;
    frame__.stack0_6__ = frame__.entity;
    stack0_8__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->Position;
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_2__);
    stack0_8__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_8__);
    val2 = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->sprite;
    stack1_2__ = frame__.stack1_4__->Position;
    stack2_2__ = val2;
    stack3_2__ = num;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_2__);
    stack3_2__ = 32.0f;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_1__;
    stack1_2__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_2__, stack3_2__);
    frame__.stack0_1__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->canSkip;
    if (stack0_2__ == false) goto IL_0134;
    frame__.stack0_6__ = frame__.entity;
    stack0_9__ = &frame__.stack0_6__->Position;
    stack0_10__ = stack0_9__->X;
    frame__.stack1_3__ = this__;
    stack1_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_3__);
    stack0_10__ = stack0_10__ - stack1_0__;
    stack1_0__ = 100.0f;
    if (!(stack0_10__ >= stack1_0__)) goto IL_0134;
    frame__.stack0_0__ = this__;
    stack0_11__ = frame__.stack0_0__->nodeIndex;
    stack1_5__ = 1;
    stack0_11__ = stack0_11__ + stack1_5__;
    frame__.stack1_3__ = this__;
    frame__.stack1_6__ = frame__.stack1_3__->nodes;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_5__ = (int32_t)stack1_7__;
    if (stack0_11__ >= stack1_5__) goto IL_0134;
    frame__.stack0_0__ = this__;
    Celeste_BadelineBoost_Skip(frame__.stack0_0__);
IL_0134:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->light;
    frame__.stack1_3__ = this__;
    frame__.stack1_8__ = frame__.stack1_3__->bloom;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->sprite;
    stack2_5__ = frame__.stack2_4__->Visible;
    if (stack2_5__ != false) goto IL_015a;
    frame__.stack2_3__ = this__;
    frame__.stack2_6__ = frame__.stack2_3__->stretch;
    stack2_5__ = frame__.stack2_6__->Visible;
    { stack2_0__ = (int)stack2_5__; goto IL_015b; };
IL_015a:
    stack2_0__ = 1;
IL_015b:
    stack3_3__ = stack2_0__;
    local4__ = (bool)stack3_3__;
    frame__.stack1_8__->Visible = (bool)stack2_0__;
    stack1_9__ = local4__;
    frame__.stack0_12__->Visible = stack1_9__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineBoost.Finish()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost_Finish_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_DisplacementRenderer* stack0_2__;
    Celeste_DisplacementRenderer_Burst* stack0_3__;
    Monocle_ParticleSystem* stack0_4__;
    Celeste_BadelineBoost* stack1_0__;
    Monocle_ParticleType* stack1_2__;
    Celeste_BadelineBoost* stack3_1__;
} Celeste_BadelineBoost_Finish_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineBoost_Finish(Celeste_BadelineBoost* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_3__;
    float stack1_4__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost_Finish_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->Displacement;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 0.5f;
    stack3_0__ = 24.0f;
    stack4_0__ = 96.0f;
    stack5_0__ = 0.4f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_3__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_2__, stack1_1__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = frame__.stack0_1__->Particles;
    frame__.stack1_2__ = *Celeste_BadelineOldsite_P_Vanish_REF__;
    stack2_1__ = 12;
    frame__.stack3_1__ = this__;
    stack3_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_1__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 6.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, frame__.stack1_2__, stack2_1__, stack3_2__, stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    stack1_3__ = 0;
    frame__.stack0_1__->CameraLockMode = (Celeste_Level_CameraLockModes)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    stack1_4__ = 0.0f;
    stack2_0__ = -16.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_4__, stack2_0__);
    frame__.stack0_1__->CameraOffset = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineBoost.<.ctor>b__18_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost___ctor_b__18_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_BadelineBoost* stack3_0__;
    Monocle_Wiggler* stack3_1__;
} Celeste_BadelineBoost___ctor_b__18_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineBoost___ctor_b__18_0__System_Single(Celeste_BadelineBoost* this__, float _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack2_0__;
    float stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost___ctor_b__18_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 1.0f;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->wiggler;
    stack3_2__ = Monocle_Wiggler_get_Value(frame__.stack3_1__);
    stack4_0__ = 0.4f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_2__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    frame__.stack0_1__->Scale = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_BadelineBoost_VTABLE_DECL__ Celeste_BadelineBoost_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_BadelineBoost_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_BadelineBoost_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_BadelineBoost_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineBoost, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_BadelineBoost_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineBoost, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BadelineBoost, "Celeste.BadelineBoost", IL2C_TYPE_REFERENCE, sizeof(Celeste_BadelineBoost), Monocle_Entity, 9, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost, stretch)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost, nodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost, holding)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost, relocateSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost, Ch9FinalBoostSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineBoost, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineBoost, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BadelineBoost

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineBoost.<>c__DisplayClass22_0

extern /* public sealed */ void Celeste_BadelineBoost___c__DisplayClass22_0__ctor(Celeste_BadelineBoost___c__DisplayClass22_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BadelineBoost.<>c__DisplayClass22_0

///////////////////////////////////////
// [3] Celeste.BadelineBoost.<>c__DisplayClass22_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost___c__DisplayClass22_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost___c__DisplayClass22_0* stack0_0__;
} Celeste_BadelineBoost___c__DisplayClass22_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineBoost___c__DisplayClass22_0__ctor(Celeste_BadelineBoost___c__DisplayClass22_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost___c__DisplayClass22_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineBoost.<>c__DisplayClass22_0.<BoostRoutine>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost___c__DisplayClass22_0__BoostRoutine_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost___c__DisplayClass22_0* stack0_0__;
    Celeste_Player* stack0_1__;
    Celeste_BadelineBoost* stack0_3__;
    Monocle_Scene* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_DisplacementRenderer* stack0_6__;
    Celeste_DisplacementRenderer_Burst* stack0_7__;
    Celeste_BadelineBoost___c__DisplayClass22_0* stack1_0__;
    Celeste_Player* stack1_1__;
    Celeste_BadelineDummy* stack1_4__;
} Celeste_BadelineBoost___c__DisplayClass22_0__BoostRoutine_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineBoost___c__DisplayClass22_0__BoostRoutine_b__0(Celeste_BadelineBoost___c__DisplayClass22_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Celeste_PlayerInventory stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack2_0__;
    float stack2_1__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost___c__DisplayClass22_0__BoostRoutine_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    stack0_2__ = frame__.stack0_1__->Dashes;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->player;
    stack1_2__ = Celeste_Player_get_Inventory(frame__.stack1_1__);
    stack1_3__ = stack1_2__.Dashes;
    if (stack0_2__ >= stack1_3__) goto IL_0030;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack1_1__ = frame__.stack0_1__;
    stack1_3__ = frame__.stack1_1__->Dashes;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_1__->Dashes = stack1_3__;
IL_0030:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__4__this;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->badeline;
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__4__this;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_Level);
    frame__.stack0_6__ = frame__.stack0_5__->Displacement;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->badeline;
    stack1_5__ = frame__.stack1_4__->Position;
    stack2_1__ = 0.25f;
    stack3_0__ = 8.0f;
    stack4_0__ = 32.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_7__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_6__, stack1_5__, stack2_1__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineBoost.<>c__DisplayClass22_0.<BoostRoutine>b__2(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost___c__DisplayClass22_0__BoostRoutine_b__2__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost___c__DisplayClass22_0* stack0_0__;
    Celeste_BadelineBoost* stack0_1__;
    Monocle_Image* stack0_3__;
    Monocle_Sprite* stack0_4__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Celeste_BadelineBoost___c__DisplayClass22_0* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_BadelineBoost* stack1_6__;
} Celeste_BadelineBoost___c__DisplayClass22_0__BoostRoutine_b__2__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineBoost___c__DisplayClass22_0__BoostRoutine_b__2__Monocle_Tween(Celeste_BadelineBoost___c__DisplayClass22_0* this__, Monocle_Tween* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Rectangle stack1_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    int32_t stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost___c__DisplayClass22_0__BoostRoutine_b__2__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack0_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_2__;
    stack1_3__ = &bounds;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_3__);
    stack1_5__ = (float)stack1_4__;
    if (!(stack0_2__ >= stack1_5__)) goto IL_002d;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
IL_002d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_4__ = 0;
    frame__.stack0_1__->travelling = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_3__ = frame__.stack0_1__->stretch;
    stack1_4__ = 0;
    frame__.stack0_3__->Visible = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_4__ = frame__.stack0_1__->sprite;
    stack1_4__ = 1;
    frame__.stack0_4__->Visible = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_4__ = 1;
    frame__.stack0_1__->Collidable = (bool)stack1_4__;
    frame__.stack0_5__ = Scan_string1170__;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->__4__this;
    stack1_7__ = frame__.stack1_6__->Position;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_7__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BadelineBoost___c__DisplayClass22_0, "Celeste.BadelineBoost+<>c__DisplayClass22_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_BadelineBoost___c__DisplayClass22_0), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost___c__DisplayClass22_0, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost___c__DisplayClass22_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost___c__DisplayClass22_0, badeline)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost___c__DisplayClass22_0, level)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BadelineBoost

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineBoost.<>c__DisplayClass22_1

extern /* public sealed */ void Celeste_BadelineBoost___c__DisplayClass22_1__ctor(Celeste_BadelineBoost___c__DisplayClass22_1* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BadelineBoost.<>c__DisplayClass22_1

///////////////////////////////////////
// [3] Celeste.BadelineBoost.<>c__DisplayClass22_1..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost___c__DisplayClass22_1__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost___c__DisplayClass22_1* stack0_0__;
} Celeste_BadelineBoost___c__DisplayClass22_1__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineBoost___c__DisplayClass22_1__ctor(Celeste_BadelineBoost___c__DisplayClass22_1* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost___c__DisplayClass22_1__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineBoost.<>c__DisplayClass22_1.<BoostRoutine>b__1(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost___c__DisplayClass22_1__BoostRoutine_b__1__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost___c__DisplayClass22_1* stack0_0__;
    Celeste_BadelineBoost___c__DisplayClass22_0* stack0_1__;
    Celeste_BadelineBoost* stack0_2__;
    Monocle_Image* stack0_3__;
    Monocle_Tween* stack0_5__;
    Monocle_Scene* stack0_7__;
    Celeste_Level* stack0_9__;
    Monocle_ParticleSystem* stack0_10__;
    Celeste_BadelineBoost___c__DisplayClass22_1* stack1_0__;
    Monocle_ParticleType* stack1_4__;
    Celeste_BadelineBoost___c__DisplayClass22_1* stack2_0__;
    Monocle_Tween* stack2_2__;
    Monocle_Tween* stack3_0__;
    Celeste_BadelineBoost___c__DisplayClass22_1* stack3_3__;
    Celeste_BadelineBoost___c__DisplayClass22_0* stack3_4__;
    Celeste_BadelineBoost* stack3_5__;
} Celeste_BadelineBoost___c__DisplayClass22_1__BoostRoutine_b__1__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineBoost___c__DisplayClass22_1__BoostRoutine_b__1__Monocle_Tween(Celeste_BadelineBoost___c__DisplayClass22_1* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float stack0_6__;
    bool stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_3__;
    int32_t stack2_4__;
    float stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_6__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost___c__DisplayClass22_1__BoostRoutine_b__1__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals1;
    frame__.stack0_2__ = frame__.stack0_1__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->from;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->to;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__, stack3_1__);
    frame__.stack0_2__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals1;
    frame__.stack0_2__ = frame__.stack0_1__->__4__this;
    frame__.stack0_3__ = frame__.stack0_2__->stretch;
    stack0_4__ = &frame__.stack0_3__->Scale;
    stack1_2__ = 1.0f;
    frame__.stack2_2__ = t;
    stack2_3__ = Monocle_Tween_get_Eased(frame__.stack2_2__);
    stack2_3__ = Monocle_Calc_YoYo__System_Single(stack2_3__);
    stack3_1__ = 2.0f;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_3__;
    stack0_4__->X = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals1;
    frame__.stack0_2__ = frame__.stack0_1__->__4__this;
    frame__.stack0_3__ = frame__.stack0_2__->stretch;
    stack0_4__ = &frame__.stack0_3__->Scale;
    stack1_2__ = 1.0f;
    frame__.stack2_2__ = t;
    stack2_3__ = Monocle_Tween_get_Eased(frame__.stack2_2__);
    stack2_3__ = Monocle_Calc_YoYo__System_Single(stack2_3__);
    stack3_1__ = 0.75f;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_2__ = stack1_2__ - stack2_3__;
    stack0_4__->Y = stack1_2__;
    frame__.stack0_5__ = t;
    stack0_6__ = Monocle_Tween_get_Eased(frame__.stack0_5__);
    stack1_2__ = 0.9f;
    if (!(stack0_6__ < stack1_2__)) goto IL_0108;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals1;
    frame__.stack0_2__ = frame__.stack0_1__->__4__this;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_2__ = 0.03f;
    stack0_8__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_7__, stack1_2__);
    if (stack0_8__ == false) goto IL_0108;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals1;
    frame__.stack0_2__ = frame__.stack0_1__->__4__this;
    stack1_3__ = *Celeste_Player_TwoDashesHairColor_REF__;
    stack2_3__ = 0.5f;
    stack3_2__ = 0;
    stack4_0__ = 0;
    Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_System_Boolean((Monocle_Entity*)frame__.stack0_2__, stack1_3__, stack2_3__, (bool)stack3_2__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->CS___8__locals1;
    frame__.stack0_9__ = frame__.stack0_1__->level;
    frame__.stack0_10__ = frame__.stack0_9__->ParticlesFG;
    frame__.stack1_4__ = *Celeste_BadelineBoost_P_Move_REF__;
    stack2_4__ = 1;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->CS___8__locals1;
    frame__.stack3_5__ = frame__.stack3_4__->__4__this;
    stack3_6__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_5__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, frame__.stack1_4__, stack2_4__, stack3_6__, stack4_1__);
IL_0108:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BadelineBoost___c__DisplayClass22_1, "Celeste.BadelineBoost+<>c__DisplayClass22_1", IL2C_TYPE_REFERENCE, sizeof(Celeste_BadelineBoost___c__DisplayClass22_1), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BadelineBoost___c__DisplayClass22_1, Microsoft_Xna_Framework_Vector2, from)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BadelineBoost___c__DisplayClass22_1, Microsoft_Xna_Framework_Vector2, to)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost___c__DisplayClass22_1, CS___8__locals1)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BadelineBoost

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineBoost.<>c__DisplayClass23_0

extern /* public sealed */ void Celeste_BadelineBoost___c__DisplayClass23_0__ctor(Celeste_BadelineBoost___c__DisplayClass23_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BadelineBoost.<>c__DisplayClass23_0

///////////////////////////////////////
// [3] Celeste.BadelineBoost.<>c__DisplayClass23_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost___c__DisplayClass23_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost___c__DisplayClass23_0* stack0_0__;
} Celeste_BadelineBoost___c__DisplayClass23_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineBoost___c__DisplayClass23_0__ctor(Celeste_BadelineBoost___c__DisplayClass23_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost___c__DisplayClass23_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineBoost.<>c__DisplayClass23_0.<Skip>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost___c__DisplayClass23_0__Skip_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost___c__DisplayClass23_0* stack0_0__;
    Celeste_BadelineBoost* stack0_1__;
    Monocle_Image* stack0_2__;
    Monocle_Tween* stack0_4__;
    Monocle_Scene* stack0_6__;
    Celeste_Level* stack0_8__;
    Monocle_ParticleSystem* stack0_9__;
    Celeste_BadelineBoost___c__DisplayClass23_0* stack1_0__;
    Monocle_ParticleType* stack1_4__;
    Celeste_BadelineBoost___c__DisplayClass23_0* stack2_0__;
    Monocle_Tween* stack2_2__;
    Monocle_Tween* stack3_0__;
    Celeste_BadelineBoost___c__DisplayClass23_0* stack3_3__;
    Celeste_BadelineBoost* stack3_4__;
} Celeste_BadelineBoost___c__DisplayClass23_0__Skip_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineBoost___c__DisplayClass23_0__Skip_b__0__Monocle_Tween(Celeste_BadelineBoost___c__DisplayClass23_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack0_5__;
    bool stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_3__;
    int32_t stack2_4__;
    float stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost___c__DisplayClass23_0__Skip_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->from;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->to;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__, stack3_1__);
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->stretch;
    stack0_3__ = &frame__.stack0_2__->Scale;
    stack1_2__ = 1.0f;
    frame__.stack2_2__ = t;
    stack2_3__ = Monocle_Tween_get_Eased(frame__.stack2_2__);
    stack2_3__ = Monocle_Calc_YoYo__System_Single(stack2_3__);
    stack3_1__ = 2.0f;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_3__;
    stack0_3__->X = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->stretch;
    stack0_3__ = &frame__.stack0_2__->Scale;
    stack1_2__ = 1.0f;
    frame__.stack2_2__ = t;
    stack2_3__ = Monocle_Tween_get_Eased(frame__.stack2_2__);
    stack2_3__ = Monocle_Calc_YoYo__System_Single(stack2_3__);
    stack3_1__ = 0.75f;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_2__ = stack1_2__ - stack2_3__;
    stack0_3__->Y = stack1_2__;
    frame__.stack0_4__ = t;
    stack0_5__ = Monocle_Tween_get_Eased(frame__.stack0_4__);
    stack1_2__ = 0.9f;
    if (!(stack0_5__ < stack1_2__)) goto IL_00e5;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    stack1_2__ = 0.03f;
    stack0_7__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_6__, stack1_2__);
    if (stack0_7__ == false) goto IL_00e5;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_3__ = *Celeste_Player_TwoDashesHairColor_REF__;
    stack2_3__ = 0.5f;
    stack3_2__ = 0;
    stack4_0__ = 0;
    Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_System_Boolean((Monocle_Entity*)frame__.stack0_1__, stack1_3__, stack2_3__, (bool)stack3_2__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->level;
    frame__.stack0_9__ = frame__.stack0_8__->ParticlesFG;
    frame__.stack1_4__ = *Celeste_BadelineBoost_P_Move_REF__;
    stack2_4__ = 1;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->__4__this;
    stack3_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_4__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, frame__.stack1_4__, stack2_4__, stack3_5__, stack4_1__);
IL_00e5:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineBoost.<>c__DisplayClass23_0.<Skip>b__1(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost___c__DisplayClass23_0__Skip_b__1__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost___c__DisplayClass23_0* stack0_0__;
    Celeste_BadelineBoost* stack0_1__;
    Monocle_Image* stack0_3__;
    Monocle_Sprite* stack0_4__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Celeste_BadelineBoost___c__DisplayClass23_0* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_BadelineBoost* stack1_6__;
} Celeste_BadelineBoost___c__DisplayClass23_0__Skip_b__1__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineBoost___c__DisplayClass23_0__Skip_b__1__Monocle_Tween(Celeste_BadelineBoost___c__DisplayClass23_0* this__, Monocle_Tween* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Rectangle stack1_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    int32_t stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost___c__DisplayClass23_0__Skip_b__1__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack0_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_2__;
    stack1_3__ = &bounds;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_3__);
    stack1_5__ = (float)stack1_4__;
    if (!(stack0_2__ >= stack1_5__)) goto IL_002d;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
IL_002d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_4__ = 0;
    frame__.stack0_1__->travelling = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_3__ = frame__.stack0_1__->stretch;
    stack1_4__ = 0;
    frame__.stack0_3__->Visible = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_4__ = frame__.stack0_1__->sprite;
    stack1_4__ = 1;
    frame__.stack0_4__->Visible = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_4__ = 1;
    frame__.stack0_1__->Collidable = (bool)stack1_4__;
    frame__.stack0_5__ = Scan_string1170__;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->__4__this;
    stack1_7__ = frame__.stack1_6__->Position;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_7__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BadelineBoost___c__DisplayClass23_0, "Celeste.BadelineBoost+<>c__DisplayClass23_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_BadelineBoost___c__DisplayClass23_0), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost___c__DisplayClass23_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BadelineBoost___c__DisplayClass23_0, Microsoft_Xna_Framework_Vector2, from)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BadelineBoost___c__DisplayClass23_0, Microsoft_Xna_Framework_Vector2, to)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost___c__DisplayClass23_0, level)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BadelineBoost

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineBoost.<BoostRoutine>d__22

extern /* public sealed */ void Celeste_BadelineBoost__BoostRoutine_d__22__ctor__System_Int32(Celeste_BadelineBoost__BoostRoutine_d__22* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BadelineBoost__BoostRoutine_d__22_System_IDisposable_Dispose(Celeste_BadelineBoost__BoostRoutine_d__22* this__);
extern /* private sealed */ System_Object* Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineBoost__BoostRoutine_d__22* this__);
extern /* private sealed */ void Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_IEnumerator_Reset(Celeste_BadelineBoost__BoostRoutine_d__22* this__);
extern /* private sealed */ System_Object* Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_IEnumerator_get_Current(Celeste_BadelineBoost__BoostRoutine_d__22* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BadelineBoost.<BoostRoutine>d__22

///////////////////////////////////////
// [3] Celeste.BadelineBoost.<BoostRoutine>d__22..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost__BoostRoutine_d__22__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost__BoostRoutine_d__22* stack0_0__;
} Celeste_BadelineBoost__BoostRoutine_d__22__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineBoost__BoostRoutine_d__22__ctor__System_Int32(Celeste_BadelineBoost__BoostRoutine_d__22* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost__BoostRoutine_d__22__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BadelineBoost.<BoostRoutine>d__22.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BadelineBoost__BoostRoutine_d__22_System_IDisposable_Dispose(Celeste_BadelineBoost__BoostRoutine_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BadelineBoost.<BoostRoutine>d__22.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BadelineBoost__BoostRoutine_d__22_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost__BoostRoutine_d__22_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost* local1__;
    Celeste_Strawberry* local5__;
    Celeste_BadelineBoost___c__DisplayClass22_1* CS___8__locals0;
    Monocle_Tween* tween;
    Celeste_BadelineBoost__BoostRoutine_d__22* stack0_0__;
    Celeste_BadelineBoost* stack0_2__;
    Celeste_BadelineBoost___c__DisplayClass22_0* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Celeste_Player* stack0_9__;
    Celeste_Level* stack0_10__;
    Monocle_Scene* stack0_11__;
    Celeste_BadelineDummy* stack0_12__;
    Celeste_BadelineBoost___c__DisplayClass22_1* stack0_13__;
    Monocle_Image* stack0_15__;
    Monocle_Tween* stack0_16__;
    Celeste_SoundSource* stack0_17__;
    Celeste_DisplacementRenderer* stack0_18__;
    Celeste_DisplacementRenderer_Burst* stack0_19__;
    Celeste_Leader* stack0_20__;
    System_Collections_Generic_List_Follower_* stack0_21__;
    System_Diagnostics_Stopwatch* stack0_23__;
    System_String* stack0_24__;
    FMOD_Studio_EventInstance* stack0_25__;
    Celeste_PlayerSprite* stack0_26__;
    Celeste_Holdable* stack0_27__;
    Monocle_StateMachine* stack0_28__;
    Celeste_Follower* stack0_30__;
    Monocle_Entity* stack0_31__;
    Celeste_Strawberry* stack0_32__;
    Celeste_BadelineBoost___c__DisplayClass22_0* stack1_1__;
    Celeste_BadelineBoost__BoostRoutine_d__22* stack1_2__;
    Celeste_Player* stack1_3__;
    Celeste_BadelineBoost* stack1_4__;
    Monocle_Scene* stack1_6__;
    Celeste_Level* stack1_7__;
    System_Collections_IEnumerator* stack1_9__;
    Monocle_Coroutine* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Celeste_CS10_FinalLaunch* stack1_12__;
    Monocle_Alarm* stack1_14__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_15__;
    Celeste_BadelineBoost___c__DisplayClass22_1* stack1_16__;
    Monocle_Ease_Easer* stack1_17__;
    System_Action_Tween_* stack1_18__;
    Monocle_Tween* stack1_19__;
    System_String* stack1_20__;
    System_Diagnostics_Stopwatch* stack1_22__;
    il2c_boxedtype(System_Single)* stack1_23__;
    FMOD_Studio_EventInstance* stack1_24__;
    Celeste_BadelineDummy* stack1_28__;
    Celeste_BadelineBoost* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_2__;
    Celeste_BadelineBoost__BoostRoutine_d__22* stack2_5__;
    Celeste_BadelineBoost___c__DisplayClass22_0* stack2_6__;
    Celeste_Level* stack2_7__;
    Monocle_Camera* stack2_8__;
    Celeste_Player* stack2_9__;
    System_Action* stack2_12__;
    Celeste_BadelineBoost___c__DisplayClass22_1* stack2_13__;
    Celeste_BadelineBoost__BoostRoutine_d__22* stack3_1__;
    Celeste_BadelineBoost___c__DisplayClass22_0* stack3_2__;
    Celeste_Level* stack3_3__;
    Monocle_Camera* stack3_4__;
    Celeste_BadelineBoost* stack3_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_Follower__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_22___type__;
    const System_Collections_Generic_List_Follower__Enumerator* stack0_22___value_ptr__;
} Celeste_BadelineBoost__BoostRoutine_d__22_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BadelineBoost__BoostRoutine_d__22_MoveNext(Celeste_BadelineBoost__BoostRoutine_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile int32_t num = 0;
    volatile bool flag = false;
    volatile System_Collections_Generic_List_Follower__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile Microsoft_Xna_Framework_Vector2 screenSpaceFocusPoint;
    memset((void*)&screenSpaceFocusPoint, 0x00, sizeof screenSpaceFocusPoint);
    volatile float val2 = 0.0f;
    volatile int64_t local11__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Follower__Enumerator* stack0_3__;
    bool stack0_6__;
    float stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack0_14__;
    System_Collections_Generic_List_Follower__Enumerator stack0_22__;
    memset(&stack0_22__, 0, sizeof stack0_22__);
    Celeste_PlayerInventory stack0_29__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack1_8__;
    untyped_ptr stack1_13__;
    Microsoft_Xna_Framework_Color stack1_21__;
    int64_t stack1_25__;
    int64_t* stack1_26__;
    bool stack1_27__;
    int32_t stack2_0__;
    uintptr_t stack2_3__;
    float stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_10__;
    untyped_ptr stack2_11__;
    intptr_t stack2_14__;
    float stack3_0__;
    untyped_ptr stack3_5__;
    bool stack3_7__;
    intptr_t stack3_8__;
    int32_t stack3_9__;
    float stack4_0__;
    int32_t stack4_1__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost__BoostRoutine_d__22_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 64, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Follower__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Follower__Enumerator), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_22___value_ptr__ = &stack0_22__;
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0424;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0551;
    if ((uint32_t)stack0_1__ == 3u) goto IL_059b;
    if ((uint32_t)stack0_1__ == 4u) goto IL_063c;
    if ((uint32_t)stack0_1__ == 5u) goto IL_086d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_BadelineBoost___c__DisplayClass22_0);
    Celeste_BadelineBoost___c__DisplayClass22_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->player;
    frame__.stack0_4__->player = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->__4__this;
    frame__.stack0_4__->__4__this = frame__.stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_3__ = frame__.stack1_1__->player;
    frame__.stack0_2__->holding = frame__.stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->travelling = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_0__ = frame__.stack1_4__->nodeIndex;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_2__->nodeIndex = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->sprite;
    stack1_0__ = 0;
    frame__.stack0_5__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->sprite;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_5__->Position = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_0__ = frame__.stack1_4__->nodeIndex;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->nodes;
    stack2_3__ = (uintptr_t)frame__.stack2_2__->Length;
    stack2_0__ = (int32_t)stack2_3__;
    stack1_0__ = (int32_t)stack1_0__ < (int32_t)stack2_0__;
    stack2_0__ = 0;
    stack1_0__ = (int32_t)stack1_0__ == (int32_t)stack2_0__;
    frame__.stack0_0__->_finalBoost_5__2 = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_4__);
    frame__.stack1_7__ = il2c_isinst(frame__.stack1_6__, Celeste_Level);
    frame__.stack0_4__->level = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_finalBoost_5__2;
    if (stack0_6__ == false) goto IL_00f6;
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = frame__.stack0_2__->finalCh9GoldenBoost;
    if (stack0_6__ == false) goto IL_00f6;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_endLevel_5__3 = (bool)stack1_0__;
    goto IL_0170;
IL_00f6:
    stack0_1__ = 0;
    flag = (bool)stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    frame__.stack0_20__ = frame__.stack0_9__->Leader;
    frame__.stack0_21__ = frame__.stack0_20__->Followers;
    stack0_22__ = System_Collections_Generic_List_Follower__GetEnumerator(frame__.stack0_21__);
    local4__ = stack0_22__;
    il2c_try(nest0, Celeste_BadelineBoost__BoostRoutine_d__22_MoveNext_ExceptionFilter0__)
    {
        goto IL_013a;
    IL_0116:
        stack0_3__ = &local4__;
        frame__.stack0_30__ = System_Collections_Generic_List_Follower__Enumerator_get_Current(stack0_3__);
        frame__.stack0_31__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_30__);
        frame__.stack0_32__ = il2c_isinst(frame__.stack0_31__, Celeste_Strawberry);
        frame__.local5__ = frame__.stack0_32__;
        frame__.stack0_32__ = frame__.local5__;
        if (frame__.stack0_32__ == NULL) goto IL_013a;
        frame__.stack0_32__ = frame__.local5__;
        stack0_6__ = Celeste_Strawberry_get_Golden(frame__.stack0_32__);
        if (stack0_6__ == false) goto IL_013a;
        stack0_1__ = 1;
        flag = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_013a:
        stack0_3__ = &local4__;
        stack0_6__ = System_Collections_Generic_List_Follower__Enumerator_MoveNext(stack0_3__);
        if (stack0_6__ != false) goto IL_0116;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local4__;
        System_Collections_Generic_List_Follower__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0153);
    }
    il2c_end_try(nest0);
IL_0153:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_27__ = frame__.stack1_2__->_finalBoost_5__2;
    if (stack1_27__ == false) goto IL_016a;
    frame__.stack1_4__ = frame__.local1__;
    stack1_27__ = frame__.stack1_4__->finalCh9Boost;
    if (stack1_27__ == false) goto IL_016a;
    stack1_27__ = flag;
    stack2_0__ = 0;
    stack1_0__ = (int32_t)stack1_27__ == (int32_t)stack2_0__;
    goto IL_016b;
IL_016a:
    stack1_0__ = 0;
IL_016b:
    frame__.stack0_0__->_endLevel_5__3 = (bool)stack1_0__;
IL_0170:
    frame__.stack0_0__ = this__;
    frame__.stack1_22__ = il2c_get_uninitialized_object(System_Diagnostics_Stopwatch);
    System_Diagnostics_Stopwatch__ctor(frame__.stack1_22__);
    frame__.stack0_0__->_sw_5__4 = frame__.stack1_22__;
    frame__.stack0_0__ = this__;
    frame__.stack0_23__ = frame__.stack0_0__->_sw_5__4;
    System_Diagnostics_Stopwatch_Start(frame__.stack0_23__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = frame__.stack0_2__->finalCh9Boost;
    if (stack0_6__ == false) goto IL_01a1;
    frame__.stack0_24__ = Scan_string1171__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_5__ = frame__.stack1_4__->Position;
    frame__.stack0_25__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_24__, stack1_5__);
    goto IL_01cd;
IL_01a1:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_finalBoost_5__2;
    if (stack0_6__ != false) goto IL_01bc;
    frame__.stack0_24__ = Scan_string1176__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_5__ = frame__.stack1_4__->Position;
    frame__.stack0_25__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_24__, stack1_5__);
    goto IL_01cd;
IL_01bc:
    frame__.stack0_24__ = Scan_string1177__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_5__ = frame__.stack1_4__->Position;
    frame__.stack0_25__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_24__, stack1_5__);
IL_01cd:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    frame__.stack0_27__ = Celeste_Player_get_Holding(frame__.stack0_9__);
    if (frame__.stack0_27__ == NULL) goto IL_01ef;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    Celeste_Player_Drop(frame__.stack0_9__);
IL_01ef:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    frame__.stack0_28__ = frame__.stack0_9__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_28__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    stack1_0__ = 0;
    frame__.stack0_9__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    stack1_0__ = 0;
    frame__.stack0_9__->DummyGravity = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    stack0_29__ = Celeste_Player_get_Inventory(frame__.stack0_9__);
    stack0_1__ = stack0_29__.Dashes;
    stack1_0__ = 1;
    if (stack0_1__ <= stack1_0__) goto IL_0253;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    stack1_0__ = 1;
    frame__.stack0_9__->Dashes = stack1_0__;
    goto IL_0264;
IL_0253:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    stack0_6__ = Celeste_Player_RefillDash(frame__.stack0_9__);
IL_0264:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    Celeste_Player_RefillStamina(frame__.stack0_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_9__->Speed = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    stack0_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_9__);
    frame__.stack1_4__ = frame__.local1__;
    stack1_8__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_4__);
    stack0_7__ = stack0_7__ - stack1_8__;
    stack0_1__ = System_Math_Sign__System_Single(stack0_7__);
    num = stack0_1__;
    stack0_1__ = num;
    if (stack0_1__ != 0) goto IL_02ab;
    stack0_1__ = -1;
    num = stack0_1__;
IL_02ab:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack1_4__ = frame__.local1__;
    stack1_5__ = frame__.stack1_4__->Position;
    frame__.stack1_28__ = il2c_get_uninitialized_object(Celeste_BadelineDummy);
    Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_28__, stack1_5__);
    frame__.stack0_4__->badeline = frame__.stack1_28__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_28__ = frame__.stack1_1__->badeline;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_11__, (Monocle_Entity*)frame__.stack1_28__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    stack1_0__ = num;
    stack1_0__ = -stack1_0__;
    frame__.stack0_9__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_12__ = frame__.stack0_4__->badeline;
    frame__.stack0_26__ = frame__.stack0_12__->Sprite;
    stack0_8__ = &frame__.stack0_26__->Scale;
    stack1_0__ = num;
    stack1_8__ = (float)stack1_0__;
    stack0_8__->X = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_3__ = frame__.stack1_1__->player;
    stack1_5__ = frame__.stack1_3__->Position;
    frame__.stack0_0__->_playerFrom_5__5 = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_5__ = frame__.stack1_4__->Position;
    stack2_0__ = num;
    stack3_9__ = 4;
    stack2_0__ = stack2_0__ * stack3_9__;
    stack2_4__ = (float)stack2_0__;
    stack3_0__ = -3.0f;
    memset(&stack2_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_10__, stack2_4__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_10__);
    frame__.stack0_0__->_playerTo_5__6 = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_28__ = frame__.stack1_1__->badeline;
    stack1_5__ = frame__.stack1_28__->Position;
    frame__.stack0_0__->_badelineFrom_5__7 = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_5__ = frame__.stack1_4__->Position;
    stack2_0__ = num;
    stack2_0__ = -stack2_0__;
    stack3_9__ = 4;
    stack2_0__ = stack2_0__ * stack3_9__;
    stack2_4__ = (float)stack2_0__;
    stack3_0__ = 3.0f;
    memset(&stack2_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_10__, stack2_4__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_10__);
    frame__.stack0_0__->_badelineTo_5__8 = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.0f;
    frame__.stack0_0__->_p_5__9 = stack1_8__;
    goto IL_0443;
IL_0380:
    frame__.stack0_0__ = this__;
    stack0_14__ = frame__.stack0_0__->_playerFrom_5__5;
    frame__.stack1_2__ = this__;
    stack1_5__ = frame__.stack1_2__->_playerTo_5__6;
    frame__.stack2_5__ = this__;
    stack2_4__ = frame__.stack2_5__->_p_5__9;
    stack0_14__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_14__, stack1_5__, stack2_4__);
    val = stack0_14__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    frame__.stack0_11__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_9__);
    if (frame__.stack0_11__ == NULL) goto IL_03c3;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    stack1_5__ = val;
    stack1_8__ = stack1_5__.X;
    stack2_11__ = NULL;
    Celeste_Actor_MoveToX__System_Single_Celeste_Collision((Celeste_Actor*)frame__.stack0_9__, stack1_8__, (Celeste_Collision*)stack2_11__);
IL_03c3:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    frame__.stack0_11__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_9__);
    if (frame__.stack0_11__ == NULL) goto IL_03ed;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    stack1_5__ = val;
    stack1_8__ = stack1_5__.Y;
    stack2_11__ = NULL;
    Celeste_Actor_MoveToY__System_Single_Celeste_Collision((Celeste_Actor*)frame__.stack0_9__, stack1_8__, (Celeste_Collision*)stack2_11__);
IL_03ed:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_12__ = frame__.stack0_4__->badeline;
    frame__.stack1_2__ = this__;
    stack1_5__ = frame__.stack1_2__->_badelineFrom_5__7;
    frame__.stack2_5__ = this__;
    stack2_10__ = frame__.stack2_5__->_badelineTo_5__8;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_p_5__9;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_10__, stack3_0__);
    frame__.stack0_12__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_13__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0424:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_8__ = frame__.stack1_2__->_p_5__9;
    stack2_4__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.2f;
    stack2_4__ = stack2_4__ / stack3_0__;
    stack1_8__ = stack1_8__ + stack2_4__;
    frame__.stack0_0__->_p_5__9 = stack1_8__;
IL_0443:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_p_5__9;
    stack1_8__ = 1.0f;
    if (stack0_7__ < stack1_8__) goto IL_0380;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_finalBoost_5__2;
    if (stack0_6__ == false) goto IL_050b;
    stack0_8__ = &screenSpaceFocusPoint;
    memset(stack0_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_8__ = &screenSpaceFocusPoint;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_3__ = frame__.stack1_1__->player;
    stack1_8__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_5__ = this__;
    frame__.stack2_6__ = frame__.stack2_5__->__8__1;
    frame__.stack2_7__ = frame__.stack2_6__->level;
    frame__.stack2_8__ = frame__.stack2_7__->Camera;
    stack2_4__ = Monocle_Camera_get_X(frame__.stack2_8__);
    stack1_8__ = stack1_8__ - stack2_4__;
    stack2_4__ = 120.0f;
    stack3_0__ = 200.0f;
    stack1_8__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_8__, stack2_4__, stack3_0__);
    frame__.stack2_5__ = this__;
    frame__.stack2_6__ = frame__.stack2_5__->__8__1;
    frame__.stack2_9__ = frame__.stack2_6__->player;
    stack2_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_9__);
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->__8__1;
    frame__.stack3_3__ = frame__.stack3_2__->level;
    frame__.stack3_4__ = frame__.stack3_3__->Camera;
    stack3_0__ = Monocle_Camera_get_Y(frame__.stack3_4__);
    stack2_4__ = stack2_4__ - stack3_0__;
    stack3_0__ = 60.0f;
    stack4_0__ = 120.0f;
    stack2_4__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack2_4__, stack3_0__, stack4_0__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_8__, stack1_8__, stack2_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_7__ = frame__.stack1_1__->level;
    stack2_10__ = screenSpaceFocusPoint;
    stack3_0__ = 1.5f;
    stack4_0__ = 0.18f;
    frame__.stack1_9__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_7__, stack2_10__, stack3_0__, stack4_0__);
    stack2_0__ = 1;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_10__, frame__.stack1_9__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_10__);
    stack0_7__ = 0.5f;
    *Monocle_Engine_TimeRate_REF__ = stack0_7__;
    goto IL_051c;
IL_050b:
    frame__.stack0_24__ = Scan_string1172__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_5__ = frame__.stack1_4__->Position;
    frame__.stack0_25__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_24__, stack1_5__);
IL_051c:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_12__ = frame__.stack0_4__->badeline;
    frame__.stack0_26__ = frame__.stack0_12__->Sprite;
    frame__.stack1_20__ = Scan_string1173__;
    stack2_0__ = 0;
    stack3_9__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_26__, frame__.stack1_20__, (bool)stack2_0__, (bool)stack3_9__);
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.1f;
    frame__.stack1_23__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_23__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0551:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    stack0_6__ = Celeste_Player_get_Dead(frame__.stack0_9__);
    if (stack0_6__ != false) goto IL_0582;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    stack1_8__ = 5.0f;
    stack2_11__ = NULL;
    stack3_5__ = NULL;
    stack0_6__ = Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_9__, stack1_8__, (Celeste_Collision*)stack2_11__, (Celeste_Solid*)stack3_5__);
IL_0582:
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.1f;
    frame__.stack1_11__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_059b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_endLevel_5__3;
    if (stack0_6__ == false) goto IL_05cb;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_10__ = frame__.stack0_4__->level;
    stack1_0__ = 1;
    frame__.stack0_10__->TimerStopped = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_10__ = frame__.stack0_4__->level;
    Celeste_Level_RegisterAreaComplete(frame__.stack0_10__);
IL_05cb:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_finalBoost_5__2;
    if (stack0_6__ == false) goto IL_0665;
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = frame__.stack0_2__->finalCh9Boost;
    if (stack0_6__ == false) goto IL_0665;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_3__ = frame__.stack1_1__->player;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack3_6__ = frame__.local1__;
    stack3_7__ = frame__.stack3_6__->finalCh9Dialog;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_CS10_FinalLaunch);
    Celeste_CS10_FinalLaunch__ctor__Celeste_Player_Celeste_BadelineBoost_System_Boolean(frame__.stack1_12__, frame__.stack1_3__, frame__.stack2_1__, stack3_7__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_11__, (Monocle_Entity*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    stack1_0__ = 0;
    frame__.stack0_9__->Active = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_12__ = frame__.stack0_4__->badeline;
    stack1_0__ = 0;
    frame__.stack0_12__->Active = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Active = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_13__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_063c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    stack1_0__ = 1;
    frame__.stack0_9__->Active = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_12__ = frame__.stack0_4__->badeline;
    stack1_0__ = 1;
    frame__.stack0_12__->Active = (bool)stack1_0__;
IL_0665:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack2_5__ = this__;
    frame__.stack2_6__ = frame__.stack2_5__->__8__1;
    stack3_8__ = (intptr_t)Celeste_BadelineBoost___c__DisplayClass22_0__BoostRoutine_b__0;
    frame__.stack2_12__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_6__, stack3_8__);
    stack3_0__ = 0.15f;
    stack4_1__ = 1;
    frame__.stack1_14__ = Monocle_Alarm_Create__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean((Monocle_Alarm_AlarmMode)stack1_0__, frame__.stack2_12__, stack3_0__, (bool)stack4_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_10__ = il2c_isinst(frame__.stack0_11__, Celeste_Level);
    stack1_8__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_10__, stack1_8__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_13__ = NULL;
    frame__.stack0_2__->holding = (Celeste_Player*)stack1_13__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_finalBoost_5__2;
    if (stack0_6__ != false) goto IL_0812;
    frame__.stack0_13__ = il2c_get_uninitialized_object(Celeste_BadelineBoost___c__DisplayClass22_1);
    Celeste_BadelineBoost___c__DisplayClass22_1__ctor(frame__.stack0_13__);
    frame__.CS___8__locals0 = frame__.stack0_13__;
    frame__.stack0_13__ = frame__.CS___8__locals0;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack0_13__->CS___8__locals1 = frame__.stack1_1__;
    frame__.stack0_13__ = frame__.CS___8__locals0;
    frame__.stack0_4__ = frame__.stack0_13__->CS___8__locals1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    frame__.stack1_4__ = frame__.local1__;
    stack1_8__ = Monocle_Entity_get_CenterX((Monocle_Entity*)frame__.stack1_4__);
    Celeste_Player_BadelineBoostLaunch__System_Single(frame__.stack0_9__, stack1_8__);
    frame__.stack0_13__ = frame__.CS___8__locals0;
    frame__.stack1_4__ = frame__.local1__;
    stack1_5__ = frame__.stack1_4__->Position;
    frame__.stack0_13__->from = stack1_5__;
    frame__.stack0_13__ = frame__.CS___8__locals0;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_15__ = frame__.stack1_4__->nodes;
    frame__.stack2_1__ = frame__.local1__;
    stack2_0__ = frame__.stack2_1__->nodeIndex;
    stack1_5__ = il2c_array_item(frame__.stack1_15__, Microsoft_Xna_Framework_Vector2, stack2_0__);
    frame__.stack0_13__->to = stack1_5__;
    frame__.stack0_13__ = frame__.CS___8__locals0;
    stack0_14__ = frame__.stack0_13__->from;
    frame__.stack1_16__ = frame__.CS___8__locals0;
    stack1_5__ = frame__.stack1_16__->to;
    stack0_7__ = Microsoft_Xna_Framework_Vector2_Distance__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_14__, stack1_5__);
    stack1_8__ = 320.0f;
    stack0_7__ = stack0_7__ / stack1_8__;
    val2 = stack0_7__;
    stack0_7__ = 3.0f;
    stack1_8__ = val2;
    stack0_7__ = System_Math_Min__System_Single_System_Single(stack0_7__, stack1_8__);
    val2 = stack0_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = frame__.stack0_2__->stretch;
    stack1_0__ = 1;
    frame__.stack0_15__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = frame__.stack0_2__->stretch;
    frame__.stack1_16__ = frame__.CS___8__locals0;
    stack1_5__ = frame__.stack1_16__->to;
    frame__.stack2_13__ = frame__.CS___8__locals0;
    stack2_10__ = frame__.stack2_13__->from;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_10__);
    stack1_8__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_5__);
    frame__.stack0_15__->Rotation = stack1_8__;
    stack0_1__ = 1;
    frame__.stack1_17__ = *Monocle_Ease_SineInOut_REF__;
    stack2_4__ = val2;
    stack3_9__ = 1;
    frame__.stack0_16__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, frame__.stack1_17__, stack2_4__, (bool)stack3_9__);
    frame__.tween = frame__.stack0_16__;
    frame__.stack0_16__ = frame__.tween;
    frame__.stack1_16__ = frame__.CS___8__locals0;
    stack2_14__ = (intptr_t)Celeste_BadelineBoost___c__DisplayClass22_1__BoostRoutine_b__1__Monocle_Tween;
    frame__.stack1_18__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_16__, stack2_14__);
    frame__.stack0_16__->OnUpdate = frame__.stack1_18__;
    frame__.stack0_16__ = frame__.tween;
    frame__.stack1_16__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = frame__.stack1_16__->CS___8__locals1;
    stack2_14__ = (intptr_t)Celeste_BadelineBoost___c__DisplayClass22_0__BoostRoutine_b__2__Monocle_Tween;
    frame__.stack1_18__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_14__);
    frame__.stack0_16__->OnComplete = frame__.stack1_18__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_19__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_19__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = frame__.stack0_2__->relocateSfx;
    frame__.stack1_20__ = Scan_string1168__;
    stack2_11__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_17__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_17__, frame__.stack1_20__, (System_String*)stack2_11__, stack3_0__);
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_13__ = frame__.CS___8__locals0;
    frame__.stack0_4__ = frame__.stack0_13__->CS___8__locals1;
    frame__.stack0_10__ = frame__.stack0_4__->level;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_5__);
    stack2_4__ = 0.3f;
    Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_10__, stack1_5__, stack2_4__);
    frame__.stack0_13__ = frame__.CS___8__locals0;
    frame__.stack0_4__ = frame__.stack0_13__->CS___8__locals1;
    frame__.stack0_10__ = frame__.stack0_4__->level;
    frame__.stack0_18__ = frame__.stack0_10__->Displacement;
    frame__.stack1_4__ = frame__.local1__;
    stack1_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_4__);
    stack2_4__ = 0.4f;
    stack3_0__ = 8.0f;
    stack4_0__ = 32.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_19__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_18__, stack1_5__, stack2_4__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    goto IL_093b;
IL_0812:
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = frame__.stack0_2__->finalCh9Boost;
    if (stack0_6__ == false) goto IL_0830;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_20__ = Scan_string1174__;
    frame__.stack2_1__ = frame__.local1__;
    stack2_10__ = frame__.stack2_1__->Position;
    frame__.stack1_24__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack1_20__, stack2_10__);
    frame__.stack0_2__->Ch9FinalBoostSfx = frame__.stack1_24__;
IL_0830:
    frame__.stack0_24__ = Scan_string1175__;
    frame__.stack1_2__ = this__;
    frame__.stack1_22__ = frame__.stack1_2__->_sw_5__4;
    stack1_25__ = System_Diagnostics_Stopwatch_get_ElapsedMilliseconds(frame__.stack1_22__);
    local11__ = stack1_25__;
    stack1_26__ = &local11__;
    frame__.stack1_20__ = System_Int64_ToString(stack1_26__);
    frame__.stack0_24__ = System_String_Concat__System_String_System_String(frame__.stack0_24__, frame__.stack1_20__);
    System_Console_WriteLine__System_String(frame__.stack0_24__);
    stack0_7__ = 0.1f;
    *Monocle_Engine_FreezeTimer_REF__ = stack0_7__;
    frame__.stack0_0__ = this__;
    stack1_13__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_086d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_endLevel_5__3;
    if (stack0_6__ == false) goto IL_088d;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_10__ = frame__.stack0_4__->level;
    stack1_0__ = 1;
    frame__.stack0_10__->TimerHidden = (bool)stack1_0__;
IL_088d:
    stack0_1__ = 2;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_10__ = frame__.stack0_4__->level;
    stack1_21__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_4__ = 0.5f;
    stack1_21__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_21__, stack2_4__);
    stack2_0__ = 1;
    Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean(frame__.stack0_10__, stack1_21__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_10__ = frame__.stack0_4__->level;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_5__);
    stack2_4__ = 0.6f;
    Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_10__, stack1_5__, stack2_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_10__ = frame__.stack0_4__->level;
    frame__.stack0_18__ = frame__.stack0_10__->Displacement;
    frame__.stack1_4__ = frame__.local1__;
    stack1_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_4__);
    stack2_4__ = 0.6f;
    stack3_0__ = 8.0f;
    stack4_0__ = 64.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_19__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_18__, stack1_5__, stack2_4__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_10__ = frame__.stack0_4__->level;
    Celeste_Level_ResetZoom(frame__.stack0_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_9__ = frame__.stack0_4__->player;
    frame__.stack1_4__ = frame__.local1__;
    stack1_8__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_4__);
    Celeste_Player_SummitLaunch__System_Single(frame__.stack0_9__, stack1_8__);
    stack0_7__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_7__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_BadelineBoost_Finish(frame__.stack0_2__);
IL_093b:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BadelineBoost.<BoostRoutine>d__22.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost__BoostRoutine_d__22* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineBoost__BoostRoutine_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BadelineBoost.<BoostRoutine>d__22.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_IEnumerator_Reset(Celeste_BadelineBoost__BoostRoutine_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BadelineBoost.<BoostRoutine>d__22.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineBoost__BoostRoutine_d__22* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_IEnumerator_get_Current(Celeste_BadelineBoost__BoostRoutine_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_BadelineBoost__BoostRoutine_d__22_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineBoost__BoostRoutine_d__22, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BadelineBoost__BoostRoutine_d__22_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineBoost__BoostRoutine_d__22, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BadelineBoost__BoostRoutine_d__22_MoveNext,
    .Reset = (void (*)(void*))Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineBoost__BoostRoutine_d__22, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BadelineBoost__BoostRoutine_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BadelineBoost__BoostRoutine_d__22, "Celeste.BadelineBoost+<BoostRoutine>d__22", IL2C_TYPE_REFERENCE, sizeof(Celeste_BadelineBoost__BoostRoutine_d__22), System_Object, 9, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost__BoostRoutine_d__22, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost__BoostRoutine_d__22, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost__BoostRoutine_d__22, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost__BoostRoutine_d__22, __8__1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineBoost__BoostRoutine_d__22, _sw_5__4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BadelineBoost__BoostRoutine_d__22, Microsoft_Xna_Framework_Vector2, _playerFrom_5__5)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BadelineBoost__BoostRoutine_d__22, Microsoft_Xna_Framework_Vector2, _playerTo_5__6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BadelineBoost__BoostRoutine_d__22, Microsoft_Xna_Framework_Vector2, _badelineFrom_5__7)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BadelineBoost__BoostRoutine_d__22, Microsoft_Xna_Framework_Vector2, _badelineTo_5__8)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineBoost__BoostRoutine_d__22, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineBoost__BoostRoutine_d__22, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineBoost__BoostRoutine_d__22, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
