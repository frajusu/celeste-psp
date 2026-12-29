// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SummitGem

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SummitGem

extern /* private */ void Celeste_SummitGem_OnPlayer__Celeste_Player(Celeste_SummitGem* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_SummitGem_SmashRoutine__Celeste_Player_Celeste_Level(Celeste_SummitGem* this__, Celeste_Player* player, Celeste_Level* level);
static void Celeste_SummitGem__cctor(void);
extern /* private */ void Celeste_SummitGem___ctor_b__10_0__System_Single(Celeste_SummitGem* this__, float f);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_SummitGem_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_SummitGem_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Shatter;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* GemColors;
} Celeste_SummitGem_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_SummitGem__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_SummitGem_TYPE_INITIALIZER_INFORMATION__, &Celeste_SummitGem_STATIC_FIELDS__, Celeste_SummitGem__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_SummitGem_P_Shatter_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SummitGem_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SummitGem__TryIntialize__();
    }
    return &Celeste_SummitGem_STATIC_FIELDS__.P_Shatter;
}

il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_SummitGem_GemColors_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SummitGem_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SummitGem__TryIntialize__();
    }
    return &Celeste_SummitGem_STATIC_FIELDS__.GemColors;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SummitGem

///////////////////////////////////////
// [3] Celeste.SummitGem..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2,Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGem__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Monocle_Wiggler* local1__;
    Celeste_SummitGem* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Image* stack0_2__;
    Celeste_SaveData* stack0_3__;
    il2c_arraytype(System_Boolean)* stack0_4__;
    Monocle_Wiggler* stack0_6__;
    Celeste_EntityData* stack1_0__;
    Monocle_Hitbox* stack1_5__;
    Celeste_SummitGem* stack1_6__;
    Monocle_Sprite* stack1_7__;
    System_String* stack1_8__;
    Monocle_Wiggler* stack1_10__;
    System_Action_Player_* stack1_11__;
    Celeste_PlayerCollider* stack1_12__;
    System_String* stack2_1__;
    Monocle_Atlas* stack2_3__;
    Monocle_Sprite* stack2_4__;
    Monocle_Wiggler* stack2_6__;
    System_String* stack3_2__;
    Monocle_Sprite* stack3_3__;
    Monocle_Wiggler* stack3_4__;
    Celeste_SummitGem* stack4_1__;
    System_String* stack4_3__;
    System_Action_Single_* stack4_4__;
    System_String* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_2___type__;
    const Celeste_EntityID* stack1_2___value_ptr__;
} Celeste_SummitGem__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitGem__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_SummitGem* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 position, Celeste_EntityID gid)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint8_t stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Celeste_EntityID stack1_2__;
    memset(&stack1_2__, 0, sizeof stack1_2__);
    int32_t stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Color stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_2__;
    int32_t stack2_5__;
    intptr_t stack2_7__;
    untyped_ptr stack2_8__;
    int32_t stack3_0__;
    float stack3_1__;
    untyped_ptr stack3_5__;
    float stack4_0__;
    int32_t* stack4_2__;
    int32_t stack4_5__;
    intptr_t stack5_1__;
    int32_t stack5_2__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGem__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 27, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_2___value_ptr__ = &stack1_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = position;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = gid;
    frame__.stack0_0__->GID = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string5468__;
    stack3_0__ = 0;
    stack1_3__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack1_0__, frame__.stack2_1__, stack3_0__);
    frame__.stack0_0__->GemID = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 12.0f;
    stack2_2__ = 12.0f;
    stack3_1__ = -6.0f;
    stack4_0__ = -6.0f;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_5__, stack1_4__, stack2_2__, stack3_1__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack2_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_2__ = Scan_string5469__;
    frame__.stack4_1__ = this__;
    stack4_2__ = &frame__.stack4_1__->GemID;
    frame__.stack4_3__ = System_Int32_ToString(stack4_2__);
    frame__.stack5_0__ = Scan_string5470__;
    frame__.stack3_2__ = System_String_Concat__System_String_System_String_System_String(frame__.stack3_2__, frame__.stack4_3__, frame__.stack5_0__);
    frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack2_4__, frame__.stack2_3__, frame__.stack3_2__);
    frame__.stack3_3__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_6__->sprite = frame__.stack2_4__;
    frame__.stack1_7__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_8__ = Scan_string776__;
    frame__.stack2_1__ = Scan_string18__;
    stack3_1__ = 0.08f;
    Monocle_Sprite_AddLoop__System_String_System_String_System_Single(frame__.stack0_1__, frame__.stack1_8__, frame__.stack2_1__, stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_8__ = Scan_string776__;
    stack2_5__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_8__, (bool)stack2_5__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_2__ = Monocle_Image_CenterOrigin((Monocle_Image*)frame__.stack0_1__);
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->SummitGems;
    if (frame__.stack0_4__ == NULL) goto IL_00ee;
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->SummitGems;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->GemID;
    stack0_5__ = (uint8_t)(int)il2c_array_item(frame__.stack0_4__, bool, stack1_3__);
    if (stack0_5__ == 0) goto IL_00ee;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_9__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_2__ = 0.5f;
    stack1_9__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_9__, stack2_2__);
    frame__.stack0_1__->Color = stack1_9__;
IL_00ee:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_2__ = 0.5f;
    stack3_1__ = 4.0f;
    frame__.stack4_1__ = this__;
    stack5_1__ = (intptr_t)Celeste_SummitGem___ctor_b__10_0__System_Single;
    frame__.stack4_4__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_1__, stack5_1__);
    stack5_2__ = 0;
    stack6_0__ = 0;
    frame__.stack2_6__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_2__, stack3_1__, frame__.stack4_4__, (bool)stack5_2__, (bool)stack6_0__);
    frame__.stack3_4__ = frame__.stack2_6__;
    frame__.local1__ = frame__.stack3_4__;
    frame__.stack1_6__->scaleWiggler = frame__.stack2_6__;
    frame__.stack1_10__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.8f;
    stack2_2__ = 2.0f;
    stack3_5__ = NULL;
    stack4_5__ = 0;
    stack5_2__ = 0;
    frame__.stack1_10__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack1_4__, stack2_2__, (System_Action_Single_*)stack3_5__, (bool)stack4_5__, (bool)stack5_2__);
    frame__.stack0_0__->moveWiggler = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->moveWiggler;
    stack1_3__ = 1;
    frame__.stack0_6__->StartZero = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_10__ = frame__.stack1_6__->moveWiggler;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_7__ = (intptr_t)Celeste_SummitGem_OnPlayer__Celeste_Player;
    frame__.stack1_11__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_6__, stack2_7__);
    stack2_8__ = NULL;
    stack3_5__ = NULL;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_12__, frame__.stack1_11__, (Monocle_Collider*)stack2_8__, (Monocle_Collider*)stack3_5__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SummitGem.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGem_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_SummitGem* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_Wiggler* stack0_5__;
    System_String* stack0_8__;
    FMOD_Studio_EventInstance* stack0_9__;
    Celeste_SummitGem* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Player* stack2_0__;
    Celeste_Level* stack3_0__;
} Celeste_SummitGem_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitGem_OnPlayer__Celeste_Player(Celeste_SummitGem* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack0_6__;
    float stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_4__;
    float stack1_5__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGem_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_3__ = player;
    stack0_4__ = Celeste_Player_get_DashAttacking(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_0029;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = player;
    frame__.stack3_0__ = frame__.level;
    frame__.stack1_1__ = Celeste_SummitGem_SmashRoutine__Celeste_Player_Celeste_Level(frame__.stack1_0__, frame__.stack2_0__, frame__.stack3_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
IL_0029:
    frame__.stack0_3__ = player;
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    Celeste_Player_PointBounce__Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->moveWiggler;
    Monocle_Wiggler_Start(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->scaleWiggler;
    Monocle_Wiggler_Start(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_0__ = player;
    stack2_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_3__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    frame__.stack0_0__->moveWiggleDir = stack1_3__;
    stack0_6__ = 1;
    stack1_4__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_6__, (Celeste_RumbleLength)stack1_4__);
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->bounceSfxDelay;
    stack1_5__ = 0.0f;
    if (!(stack0_7__ <= stack1_5__)) goto IL_009c;
    frame__.stack0_8__ = Scan_string2627__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.1f;
    frame__.stack0_0__->bounceSfxDelay = stack1_5__;
IL_009c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SummitGem.SmashRoutine(Celeste.Player,Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGem_SmashRoutine__Celeste_Player_Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGem__SmashRoutine_d__12* stack0_1__;
    Celeste_SummitGem__SmashRoutine_d__12* stack1_0__;
    Celeste_SummitGem* stack2_0__;
    Celeste_Player* stack2_1__;
    Celeste_Level* stack2_2__;
} Celeste_SummitGem_SmashRoutine__Celeste_Player_Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_SummitGem_SmashRoutine__Celeste_Player_Celeste_Level(Celeste_SummitGem* this__, Celeste_Player* player, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGem_SmashRoutine__Celeste_Player_Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_SummitGem__SmashRoutine_d__12);
    Celeste_SummitGem__SmashRoutine_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_2__ = level;
    frame__.stack1_0__->level = frame__.stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_SummitGem__SmashRoutine_d__12, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.SummitGem.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGem_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGem* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_SummitGem* stack1_0__;
    Celeste_SummitGem* stack2_1__;
    Monocle_Wiggler* stack2_2__;
} Celeste_SummitGem_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitGem_Update(Celeste_SummitGem* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGem_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->bounceSfxDelay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->bounceSfxDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->moveWiggleDir;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->moveWiggler;
    stack2_0__ = Monocle_Wiggler_get_Value(frame__.stack2_2__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    stack2_0__ = -8.0f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    frame__.stack0_1__->Position = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SummitGem..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGem__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_0__;
    System_String* stack3_0__;
} Celeste_SummitGem__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitGem__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGem__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 6;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string5471__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_0__ = Scan_string5472__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string5473__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    frame__.stack3_0__ = Scan_string5474__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string5475__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 5;
    frame__.stack3_0__ = Scan_string5476__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_1__;
    Celeste_SummitGem_STATIC_FIELDS__.GemColors = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SummitGem.<.ctor>b__10_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGem___ctor_b__10_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGem* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_SummitGem___ctor_b__10_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitGem___ctor_b__10_0__System_Single(Celeste_SummitGem* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGem___ctor_b__10_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 1.0f;
    stack3_0__ = f;
    stack4_0__ = 0.3f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    frame__.stack0_1__->Scale = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SummitGem_VTABLE_DECL__ Celeste_SummitGem_VTABLE__ = {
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
    (void (*)(void*))Celeste_SummitGem_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SummitGem_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitGem, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SummitGem_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitGem, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SummitGem, "Celeste.SummitGem", IL2C_TYPE_REFERENCE, sizeof(Celeste_SummitGem), Monocle_Entity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SummitGem, Celeste_EntityID, GID)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitGem, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitGem, scaleWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SummitGem, Microsoft_Xna_Framework_Vector2, moveWiggleDir)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitGem, moveWiggler)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitGem, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitGem, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SummitGem

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SummitGem.BgFlash

extern /* public */ void Celeste_SummitGem_BgFlash__ctor(Celeste_SummitGem_BgFlash* this__);
extern /* public override */ void Celeste_SummitGem_BgFlash_Update(Celeste_SummitGem_BgFlash* this__);
extern /* public override */ void Celeste_SummitGem_BgFlash_Render(Celeste_SummitGem_BgFlash* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SummitGem.BgFlash

///////////////////////////////////////
// [3] Celeste.SummitGem.BgFlash..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGem_BgFlash__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGem_BgFlash* stack0_0__;
    Monocle_BitTag* stack1_2__;
} Celeste_SummitGem_BgFlash__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitGem_BgFlash__ctor(Celeste_SummitGem_BgFlash* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGem_BgFlash__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 10100;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_Persistent_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SummitGem.BgFlash.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGem_BgFlash_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGem_BgFlash* stack0_0__;
    Celeste_SummitGem_BgFlash* stack1_0__;
} Celeste_SummitGem_BgFlash_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitGem_BgFlash_Update(Celeste_SummitGem_BgFlash* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGem_BgFlash_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->alpha;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->alpha;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ <= stack1_1__)) goto IL_003a;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_003a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SummitGem.BgFlash.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGem_BgFlash_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGem_BgFlash* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    Celeste_SummitGem_BgFlash* stack5_0__;
} Celeste_SummitGem_BgFlash_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitGem_BgFlash_Render(Celeste_SummitGem_BgFlash* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGem_BgFlash_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    stack0_4__ = Monocle_Camera_get_Position(frame__.stack0_3__);
    position = stack0_4__;
    stack0_4__ = position;
    stack0_5__ = stack0_4__.X;
    stack1_0__ = 10.0f;
    stack0_5__ = stack0_5__ - stack1_0__;
    stack1_1__ = position;
    stack1_0__ = stack1_1__.Y;
    stack2_0__ = 10.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 340.0f;
    stack3_0__ = 200.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->alpha;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_5__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SummitGem_BgFlash_VTABLE_DECL__ Celeste_SummitGem_BgFlash_VTABLE__ = {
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
    (void (*)(void*))Celeste_SummitGem_BgFlash_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_SummitGem_BgFlash_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SummitGem_BgFlash_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitGem_BgFlash, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SummitGem_BgFlash_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitGem_BgFlash, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SummitGem_BgFlash, "Celeste.SummitGem+BgFlash", IL2C_TYPE_REFERENCE, sizeof(Celeste_SummitGem_BgFlash), Monocle_Entity, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitGem_BgFlash, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitGem_BgFlash, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SummitGem

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SummitGem.<SmashRoutine>d__12

extern /* public sealed */ void Celeste_SummitGem__SmashRoutine_d__12__ctor__System_Int32(Celeste_SummitGem__SmashRoutine_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_SummitGem__SmashRoutine_d__12_System_IDisposable_Dispose(Celeste_SummitGem__SmashRoutine_d__12* this__);
extern /* private sealed */ System_Object* Celeste_SummitGem__SmashRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_SummitGem__SmashRoutine_d__12* this__);
extern /* private sealed */ void Celeste_SummitGem__SmashRoutine_d__12_System_Collections_IEnumerator_Reset(Celeste_SummitGem__SmashRoutine_d__12* this__);
extern /* private sealed */ System_Object* Celeste_SummitGem__SmashRoutine_d__12_System_Collections_IEnumerator_get_Current(Celeste_SummitGem__SmashRoutine_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SummitGem.<SmashRoutine>d__12

///////////////////////////////////////
// [3] Celeste.SummitGem.<SmashRoutine>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGem__SmashRoutine_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGem__SmashRoutine_d__12* stack0_0__;
} Celeste_SummitGem__SmashRoutine_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitGem__SmashRoutine_d__12__ctor__System_Int32(Celeste_SummitGem__SmashRoutine_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGem__SmashRoutine_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.SummitGem.<SmashRoutine>d__12.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_SummitGem__SmashRoutine_d__12_System_IDisposable_Dispose(Celeste_SummitGem__SmashRoutine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.SummitGem.<SmashRoutine>d__12.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGem__SmashRoutine_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGem* local1__;
    Celeste_SummitGem__SmashRoutine_d__12* stack0_0__;
    Celeste_SummitGem* stack0_2__;
    Celeste_Player* stack0_3__;
    System_String* stack0_4__;
    Celeste_SoundEmitter* stack0_5__;
    Monocle_Scene* stack0_6__;
    Celeste_Level* stack0_7__;
    Celeste_Session* stack0_8__;
    il2c_arraytype(System_Boolean)* stack0_9__;
    Celeste_SaveData* stack0_10__;
    Monocle_ParticleType* stack0_12__;
    Monocle_ParticleSystem* stack0_14__;
    Celeste_SlashFx* stack0_15__;
    Celeste_SummitGem* stack1_2__;
    Celeste_Session* stack1_3__;
    System_Collections_Generic_HashSet_EntityID_* stack1_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_6__;
    Monocle_ParticleType* stack1_8__;
    Celeste_SummitGem_BgFlash* stack1_9__;
    Celeste_AbsorbOrb* stack1_12__;
    Celeste_SummitGem* stack2_2__;
    Celeste_SummitGem__SmashRoutine_d__12* stack2_6__;
    Celeste_Player* stack2_7__;
    Celeste_SummitGem* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_3___type__;
    const Celeste_EntityID* stack2_3___value_ptr__;
} Celeste_SummitGem__SmashRoutine_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SummitGem__SmashRoutine_d__12_MoveNext(Celeste_SummitGem__SmashRoutine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float num = 0.0f;
    System_Nullable_Vector2_ local3__;
    memset(&local3__, 0x00, sizeof local3__);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_11__;
    Microsoft_Xna_Framework_Vector2 stack0_13__;
    int32_t stack1_0__;
    float stack1_1__;
    bool stack1_5__;
    Microsoft_Xna_Framework_Color stack1_7__;
    untyped_ptr stack1_10__;
    Microsoft_Xna_Framework_Vector2 stack1_11__;
    System_Nullable_Vector2_* stack2_0__;
    System_Nullable_Vector2_ stack2_1__;
    Celeste_EntityID stack2_3__;
    memset(&stack2_3__, 0, sizeof stack2_3__);
    int32_t stack2_4__;
    float stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    System_Nullable_Vector2_* stack3_2__;
    System_Nullable_Vector2_ stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGem__SmashRoutine_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 25, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack2_3___value_ptr__ = &stack2_3__;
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_01d2;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    stack1_1__ = 110.0f;
    frame__.stack0_3__->Stamina = stack1_1__;
    frame__.stack0_4__ = Scan_string5015__;
    frame__.stack1_2__ = frame__.local1__;
    stack2_0__ = &local3__;
    memset(stack2_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack2_1__ = local3__;
    frame__.stack0_5__ = Celeste_SoundEmitter_Play__System_String_Monocle_Entity_System_Nullable_Vector2_(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_2__, stack2_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_Level);
    frame__.stack0_8__ = frame__.stack0_7__->Session;
    frame__.stack1_3__ = frame__.stack0_8__;
    frame__.stack1_4__ = frame__.stack1_3__->DoNotLoad;
    frame__.stack2_2__ = frame__.local1__;
    stack2_3__ = frame__.stack2_2__->GID;
    stack1_5__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack1_4__, stack2_3__);
    frame__.stack0_9__ = frame__.stack0_8__->SummitGems;
    frame__.stack1_2__ = frame__.local1__;
    stack1_0__ = frame__.stack1_2__->GemID;
    stack2_4__ = 1;
    il2c_array_item(frame__.stack0_9__, System_Boolean, stack1_0__) = (bool)stack2_4__;
    frame__.stack0_10__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_0__ = frame__.stack1_2__->GemID;
    Celeste_SaveData_RegisterSummitGem__System_Int32(frame__.stack0_10__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->level;
    stack1_1__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_7__, stack1_1__);
    stack0_11__ = 0.1f;
    Celeste_Celeste_Freeze__System_Single(stack0_11__);
    frame__.stack0_12__ = *Celeste_SummitGem_P_Shatter_REF__;
    frame__.stack1_6__ = *Celeste_SummitGem_GemColors_REF__;
    frame__.stack2_2__ = frame__.local1__;
    stack2_4__ = frame__.stack2_2__->GemID;
    stack1_7__ = il2c_array_item(frame__.stack1_6__, Microsoft_Xna_Framework_Color, stack2_4__);
    frame__.stack0_12__->Color = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    stack0_13__ = frame__.stack0_3__->Speed;
    stack0_11__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_13__);
    num = stack0_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->level;
    frame__.stack0_14__ = frame__.stack0_7__->ParticlesFG;
    frame__.stack1_8__ = *Celeste_SummitGem_P_Shatter_REF__;
    stack2_4__ = 5;
    frame__.stack3_0__ = frame__.local1__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack5_0__ = num;
    stack6_0__ = 1.5707964f;
    stack5_0__ = stack5_0__ - stack6_0__;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_14__, frame__.stack1_8__, stack2_4__, stack3_1__, stack4_0__, stack5_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->level;
    frame__.stack0_14__ = frame__.stack0_7__->ParticlesFG;
    frame__.stack1_8__ = *Celeste_SummitGem_P_Shatter_REF__;
    stack2_4__ = 5;
    frame__.stack3_0__ = frame__.local1__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack5_0__ = num;
    stack6_0__ = 1.5707964f;
    stack5_0__ = stack5_0__ + stack6_0__;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_14__, frame__.stack1_8__, stack2_4__, stack3_1__, stack4_0__, stack5_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_13__ = frame__.stack0_2__->Position;
    stack1_1__ = num;
    frame__.stack0_15__ = Celeste_SlashFx_Burst__Microsoft_Xna_Framework_Vector2_System_Single(stack0_13__, stack1_1__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0179;
IL_014e:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_2__ = frame__.local1__;
    stack1_11__ = frame__.stack1_2__->Position;
    frame__.stack2_6__ = this__;
    frame__.stack2_7__ = frame__.stack2_6__->player;
    stack3_2__ = &local3__;
    memset(stack3_2__, 0x00, sizeof(System_Nullable_Vector2_));
    stack3_3__ = local3__;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_AbsorbOrb);
    Celeste_AbsorbOrb__ctor__Microsoft_Xna_Framework_Vector2_Monocle_Entity_System_Nullable_Vector2_(frame__.stack1_12__, stack1_11__, (Monocle_Entity*)frame__.stack2_7__, stack3_3__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_12__);
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0179:
    stack0_1__ = i;
    stack1_0__ = 10;
    if (stack0_1__ < stack1_0__) goto IL_014e;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->level;
    stack1_7__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_4__ = 1;
    Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean(frame__.stack0_7__, stack1_7__, (bool)stack2_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_SummitGem_BgFlash);
    Celeste_SummitGem_BgFlash__ctor(frame__.stack1_9__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_9__);
    stack0_11__ = 0.5f;
    *Monocle_Engine_TimeRate_REF__ = stack0_11__;
    goto IL_01d9;
IL_01ac:
    stack0_11__ = *Monocle_Engine_TimeRate_REF__;
    stack1_1__ = Monocle_Engine_get_RawDeltaTime();
    stack2_5__ = 0.5f;
    stack1_1__ = stack1_1__ * stack2_5__;
    stack0_11__ = stack0_11__ + stack1_1__;
    *Monocle_Engine_TimeRate_REF__ = stack0_11__;
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01d2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01d9:
    stack0_11__ = *Monocle_Engine_TimeRate_REF__;
    stack1_1__ = 1.0f;
    if (stack0_11__ < stack1_1__) goto IL_01ac;
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SummitGem.<SmashRoutine>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGem__SmashRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGem__SmashRoutine_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_SummitGem__SmashRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_SummitGem__SmashRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_SummitGem__SmashRoutine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGem__SmashRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.SummitGem.<SmashRoutine>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGem__SmashRoutine_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_SummitGem__SmashRoutine_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitGem__SmashRoutine_d__12_System_Collections_IEnumerator_Reset(Celeste_SummitGem__SmashRoutine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGem__SmashRoutine_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.SummitGem.<SmashRoutine>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitGem__SmashRoutine_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitGem__SmashRoutine_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_SummitGem__SmashRoutine_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_SummitGem__SmashRoutine_d__12_System_Collections_IEnumerator_get_Current(Celeste_SummitGem__SmashRoutine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitGem__SmashRoutine_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_SummitGem__SmashRoutine_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitGem__SmashRoutine_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_SummitGem__SmashRoutine_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_SummitGem__SmashRoutine_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitGem__SmashRoutine_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_SummitGem__SmashRoutine_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_SummitGem__SmashRoutine_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_SummitGem__SmashRoutine_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_SummitGem__SmashRoutine_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitGem__SmashRoutine_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_SummitGem__SmashRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SummitGem__SmashRoutine_d__12, "Celeste.SummitGem+<SmashRoutine>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_SummitGem__SmashRoutine_d__12), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitGem__SmashRoutine_d__12, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitGem__SmashRoutine_d__12, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitGem__SmashRoutine_d__12, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitGem__SmashRoutine_d__12, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitGem__SmashRoutine_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitGem__SmashRoutine_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitGem__SmashRoutine_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
