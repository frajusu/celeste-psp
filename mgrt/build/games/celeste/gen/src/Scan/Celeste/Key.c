// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Key

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Key

extern /* private */ void Celeste_Key_set_Turning__System_Boolean(Celeste_Key* this__, bool value);
extern /* private */ void Celeste_Key_OnPlayer__Celeste_Player(Celeste_Key* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_Key_NodeRoutine__Celeste_Player(Celeste_Key* this__, Celeste_Player* player);
extern /* private */ void Celeste_Key___ctor_b__20_1__System_Single(Celeste_Key* this__, float _p0_);
extern /* private */ void Celeste_Key___ctor_b__20_0__System_Single(Celeste_Key* this__, float v);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Key_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Key_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Shimmer;
    Monocle_ParticleType* P_Insert;
    Monocle_ParticleType* P_Collect;
} Celeste_Key_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Key__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Key_TYPE_INITIALIZER_INFORMATION__, &Celeste_Key_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_Key_P_Shimmer_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Key_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Key__TryIntialize__();
    }
    return &Celeste_Key_STATIC_FIELDS__.P_Shimmer;
}

Monocle_ParticleType** Celeste_Key_P_Insert_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Key_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Key__TryIntialize__();
    }
    return &Celeste_Key_STATIC_FIELDS__.P_Insert;
}

Monocle_ParticleType** Celeste_Key_P_Collect_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Key_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Key__TryIntialize__();
    }
    return &Celeste_Key_STATIC_FIELDS__.P_Collect;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Key

///////////////////////////////////////
// [3] Celeste.Key.get_Turning()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key_get_Turning_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key* stack0_0__;
} Celeste_Key_get_Turning_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Key_get_Turning(Celeste_Key* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key_get_Turning_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Turning_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Key.set_Turning(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key_set_Turning__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key* stack0_0__;
} Celeste_Key_set_Turning__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Key_set_Turning__System_Boolean(Celeste_Key* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key_set_Turning__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Turning_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Key..ctor(Microsoft.Xna.Framework.Vector2,Celeste.EntityID,System.Array<Microsoft.Xna.Framework.Vector2>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key__ctor__Microsoft_Xna_Framework_Vector2_Celeste_EntityID_System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Follower* local0__;
    Monocle_Sprite* local1__;
    Monocle_Wiggler* local2__;
    Celeste_VertexLight* local3__;
    Celeste_Key* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Image* stack0_2__;
    Monocle_Hitbox* stack1_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_4__;
    Celeste_Key* stack1_5__;
    Celeste_Follower* stack1_6__;
    System_Action_Player_* stack1_7__;
    Celeste_PlayerCollider* stack1_8__;
    Celeste_MirrorReflection* stack1_9__;
    Monocle_Sprite* stack1_10__;
    System_String* stack1_11__;
    Celeste_TransitionListener* stack1_12__;
    Monocle_Wiggler* stack1_13__;
    Celeste_VertexLight* stack1_14__;
    Celeste_Follower* stack2_2__;
    Monocle_SpriteBank* stack2_5__;
    Monocle_Sprite* stack2_6__;
    Celeste_TransitionListener* stack2_8__;
    Monocle_Wiggler* stack2_9__;
    Celeste_VertexLight* stack2_11__;
    Celeste_Follower* stack3_2__;
    System_String* stack3_3__;
    Monocle_Sprite* stack3_4__;
    Celeste_Key* stack3_6__;
    System_Action_Single_* stack3_7__;
    Monocle_Wiggler* stack3_8__;
    Celeste_VertexLight* stack3_9__;
    Celeste_Key* stack4_3__;
    System_Action_Single_* stack4_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Celeste_EntityID* stack1_1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_1___type__;
    const Celeste_EntityID* stack2_1___value_ptr__;
} Celeste_Key__ctor__Microsoft_Xna_Framework_Vector2_Celeste_EntityID_System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Key__ctor__Microsoft_Xna_Framework_Vector2_Celeste_EntityID_System_Array__Microsoft_Xna_Framework_Vector2(Celeste_Key* this__, Microsoft_Xna_Framework_Vector2 position, Celeste_EntityID id, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Celeste_EntityID stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);
    float stack1_2__;
    float stack2_0__;
    Celeste_EntityID stack2_1__;
    memset(&stack2_1__, 0, sizeof stack2_1__);
    intptr_t stack2_3__;
    untyped_ptr stack2_4__;
    int32_t stack2_7__;
    Microsoft_Xna_Framework_Color stack2_10__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    int32_t stack3_5__;
    float stack4_0__;
    untyped_ptr stack4_1__;
    intptr_t stack4_2__;
    int32_t stack4_5__;
    intptr_t stack5_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key__ctor__Microsoft_Xna_Framework_Vector2_Celeste_EntityID_System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 34, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    frame__.stack2_1___value_ptr__ = &stack2_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = id;
    frame__.stack0_0__->ID = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 12.0f;
    stack2_0__ = 12.0f;
    stack3_0__ = -6.0f;
    stack4_0__ = -6.0f;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_3__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = nodes;
    frame__.stack0_0__->nodes = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_1__ = id;
    stack3_1__ = NULL;
    stack4_1__ = NULL;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_Follower);
    Celeste_Follower__ctor__Celeste_EntityID_System_Action_System_Action(frame__.stack2_2__, stack2_1__, (System_Action*)stack3_1__, (System_Action*)stack4_1__);
    frame__.stack3_2__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_5__->follower = frame__.stack2_2__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_3__ = (intptr_t)Celeste_Key_OnPlayer__Celeste_Player;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_5__, stack2_3__);
    stack2_4__ = NULL;
    stack3_1__ = NULL;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_8__, frame__.stack1_7__, (Monocle_Collider*)stack2_4__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_MirrorReflection);
    Celeste_MirrorReflection__ctor(frame__.stack1_9__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_5__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_3__ = Scan_string1958__;
    frame__.stack2_6__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_5__, frame__.stack3_3__);
    frame__.stack3_4__ = frame__.stack2_6__;
    frame__.local1__ = frame__.stack3_4__;
    frame__.stack1_5__->sprite = frame__.stack2_6__;
    frame__.stack1_10__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_2__ = Monocle_Image_CenterOrigin((Monocle_Image*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_11__ = Scan_string776__;
    stack2_7__ = 0;
    stack3_5__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_11__, (bool)stack2_7__, (bool)stack3_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_TransitionListener);
    Celeste_TransitionListener__ctor(frame__.stack1_12__);
    frame__.stack2_8__ = frame__.stack1_12__;
    frame__.stack3_6__ = this__;
    stack4_2__ = (intptr_t)Celeste_Key___ctor_b__20_1__System_Single;
    frame__.stack3_7__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack3_6__, stack4_2__);
    frame__.stack2_8__->OnOut = frame__.stack3_7__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_0__ = 0.4f;
    stack3_0__ = 4.0f;
    frame__.stack4_3__ = this__;
    stack5_0__ = (intptr_t)Celeste_Key___ctor_b__20_0__System_Single;
    frame__.stack4_4__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_3__, stack5_0__);
    stack5_1__ = 0;
    stack6_0__ = 0;
    frame__.stack2_9__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_0__, stack3_0__, frame__.stack4_4__, (bool)stack5_1__, (bool)stack6_0__);
    frame__.stack3_8__ = frame__.stack2_9__;
    frame__.local2__ = frame__.stack3_8__;
    frame__.stack1_5__->wiggler = frame__.stack2_9__;
    frame__.stack1_13__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_10__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 1.0f;
    stack4_5__ = 32;
    stack5_1__ = 48;
    frame__.stack2_11__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_11__, stack2_10__, stack3_0__, stack4_5__, stack5_1__);
    frame__.stack3_9__ = frame__.stack2_11__;
    frame__.local3__ = frame__.stack3_9__;
    frame__.stack1_5__->light = frame__.stack2_11__;
    frame__.stack1_14__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Key..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2,Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack3_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_1___type__;
    const Celeste_EntityID* stack2_1___value_ptr__;
} Celeste_Key__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Key__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_Key* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Celeste_EntityID stack2_1__;
    memset(&stack2_1__, 0, sizeof stack2_1__);
    Microsoft_Xna_Framework_Vector2 stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 1, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack2_1___value_ptr__ = &stack2_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = id;
    frame__.stack3_0__ = data;
    stack4_0__ = offset;
    frame__.stack3_1__ = Celeste_EntityData_NodesOffset__Microsoft_Xna_Framework_Vector2(frame__.stack3_0__, stack4_0__);
    Celeste_Key__ctor__Microsoft_Xna_Framework_Vector2_Celeste_EntityID_System_Array__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__, stack2_1__, frame__.stack3_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Key..ctor(Celeste.Player,Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key__ctor__Celeste_Player_Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key* stack0_0__;
    Celeste_Player* stack0_1__;
    Celeste_Leader* stack0_2__;
    Celeste_Player* stack1_0__;
    Celeste_Key* stack1_2__;
    Celeste_Follower* stack1_3__;
    Celeste_Player* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_3___type__;
    const Celeste_EntityID* stack2_3___value_ptr__;
} Celeste_Key__ctor__Celeste_Player_Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Key__ctor__Celeste_Player_Celeste_EntityID(Celeste_Key* this__, Celeste_Player* player, Celeste_EntityID id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Celeste_EntityID stack2_3__;
    memset(&stack2_3__, 0, sizeof stack2_3__);
    Celeste_Facings stack3_1__;
    float stack3_2__;
    untyped_ptr stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key__ctor__Celeste_Player_Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack2_3___value_ptr__ = &stack2_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = player;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = -12;
    frame__.stack3_0__ = player;
    stack3_1__ = frame__.stack3_0__->Facing;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack2_1__ = (float)stack2_0__;
    stack3_2__ = -8.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_2__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_2__);
    stack2_3__ = id;
    stack3_3__ = NULL;
    Celeste_Key__ctor__Microsoft_Xna_Framework_Vector2_Celeste_EntityID_System_Array__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__, stack2_3__, (il2c_arraytype(Microsoft_Xna_Framework_Vector2)*)stack3_3__);
    frame__.stack0_1__ = player;
    frame__.stack0_2__ = frame__.stack0_1__->Leader;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->follower;
    Celeste_Leader_GainFollower__Celeste_Follower(frame__.stack0_2__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Key.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleSystem* particlesFG;
    Monocle_ParticleEmitter* local1__;
    Celeste_Key* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_ParticleSystem* stack0_3__;
    Monocle_ParticleEmitter* stack0_4__;
    Monocle_Scene* stack1_0__;
    Celeste_Key* stack1_1__;
    Monocle_ParticleEmitter* stack1_2__;
    Monocle_ParticleSystem* stack2_0__;
    Monocle_ParticleEmitter* stack2_1__;
    Monocle_ParticleType* stack3_0__;
    Monocle_ParticleEmitter* stack3_1__;
} Celeste_Key_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Key_Added__Monocle_Scene(Celeste_Key* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    float stack6_0__;
    int32_t stack6_1__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->ParticlesFG;
    frame__.particlesFG = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = frame__.particlesFG;
    frame__.stack3_0__ = *Celeste_Key_P_Shimmer_REF__;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack5_0__ = 6.0f;
    stack6_0__ = 6.0f;
    memset(&stack5_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack5_1__, stack5_0__, stack6_0__);
    stack6_1__ = 1;
    stack7_0__ = 0.1f;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Monocle_ParticleEmitter);
    Monocle_ParticleEmitter__ctor__Monocle_ParticleSystem_Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Single(frame__.stack2_1__, frame__.stack2_0__, frame__.stack3_0__, stack4_0__, stack5_1__, stack6_1__, stack7_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local1__ = frame__.stack3_1__;
    frame__.stack1_1__->shimmerParticles = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->shimmerParticles;
    Monocle_ParticleEmitter_SimulateCycle(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Key.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key* stack0_0__;
    Monocle_Sprite* stack0_2__;
    Celeste_Key* stack1_0__;
} Celeste_Key_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Key_Update(Celeste_Key* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_1__;
    double stack1_2__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->wobbleActive;
    if (stack0_1__ == false) goto IL_0038;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->wobble;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->wobble = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->wobble;
    stack1_2__ = (double)stack1_1__;
    stack1_2__ = System_Math_Sin__System_Double(stack1_2__);
    stack1_1__ = (float)stack1_2__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_2__, stack1_1__);
IL_0038:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Key.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_ParticleSystem* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Player* stack0_6__;
    Celeste_Leader* stack0_7__;
    Celeste_Session* stack0_8__;
    Monocle_Wiggler* stack0_9__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_10__;
    Monocle_ParticleType* stack1_0__;
    Celeste_Key* stack1_1__;
    Celeste_Follower* stack1_4__;
    Celeste_Session* stack1_5__;
    System_Collections_Generic_HashSet_EntityID_* stack1_6__;
    System_Collections_IEnumerator* stack1_8__;
    Monocle_Coroutine* stack1_9__;
    Celeste_Key* stack2_1__;
    Celeste_Player* stack2_3__;
    Celeste_Key* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_2___type__;
    const Celeste_EntityID* stack2_2___value_ptr__;
} Celeste_Key_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Key_OnPlayer__Celeste_Player(Celeste_Key* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_5__;
    uintptr_t stack0_11__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    bool stack1_7__;
    int32_t stack2_0__;
    Celeste_EntityID stack2_2__;
    memset(&stack2_2__, 0, sizeof stack2_2__);
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 20, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack2_2___value_ptr__ = &stack2_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->Particles;
    frame__.stack1_0__ = *Celeste_Key_P_Collect_REF__;
    stack2_0__ = 10;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 3.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, frame__.stack1_0__, stack2_0__, stack3_1__, stack4_0__);
    frame__.stack0_3__ = Scan_string3012__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
    stack0_5__ = 1;
    stack1_3__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_5__, (Celeste_RumbleLength)stack1_3__);
    frame__.stack0_6__ = player;
    frame__.stack0_7__ = frame__.stack0_6__->Leader;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->follower;
    Celeste_Leader_GainFollower__Celeste_Follower(frame__.stack0_7__, frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = frame__.stack0_1__->Session;
    frame__.stack1_5__ = frame__.stack0_8__;
    frame__.stack1_6__ = frame__.stack1_5__->DoNotLoad;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->ID;
    stack1_7__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack1_6__, stack2_2__);
    frame__.stack1_5__ = frame__.stack0_8__;
    frame__.stack1_6__ = frame__.stack1_5__->Keys;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->ID;
    stack1_7__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack1_6__, stack2_2__);
    Celeste_Session_UpdateLevelStartDashes(frame__.stack0_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_9__);
    frame__.stack0_0__ = this__;
    stack1_3__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->nodes;
    if (frame__.stack0_10__ == NULL) goto IL_00cc;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->nodes;
    stack0_11__ = (uintptr_t)frame__.stack0_10__->Length;
    stack0_5__ = (int32_t)stack0_11__;
    stack1_3__ = 2;
    if (stack0_5__ < stack1_3__) goto IL_00cc;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_3__ = player;
    frame__.stack1_8__ = Celeste_Key_NodeRoutine__Celeste_Player(frame__.stack1_1__, frame__.stack2_3__);
    stack2_0__ = 1;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_9__, frame__.stack1_8__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
IL_00cc:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Key.NodeRoutine(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key_NodeRoutine__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key__NodeRoutine_d__26* stack0_1__;
    Celeste_Key__NodeRoutine_d__26* stack1_0__;
    Celeste_Key* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_Key_NodeRoutine__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Key_NodeRoutine__Celeste_Player(Celeste_Key* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key_NodeRoutine__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Key__NodeRoutine_d__26);
    Celeste_Key__NodeRoutine_d__26__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Key__NodeRoutine_d__26, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Key.RegisterUsed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key_RegisterUsed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key* stack0_0__;
    Celeste_Follower* stack0_1__;
    Celeste_Leader* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    System_Collections_Generic_HashSet_EntityID_* stack0_5__;
    Celeste_Key* stack1_1__;
    Celeste_Follower* stack1_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_3___type__;
    const Celeste_EntityID* stack1_3___value_ptr__;
} Celeste_Key_RegisterUsed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Key_RegisterUsed(Celeste_Key* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_6__;
    int32_t stack1_0__;
    Celeste_EntityID stack1_3__;
    memset(&stack1_3__, 0, sizeof stack1_3__);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key_RegisterUsed_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_3___value_ptr__ = &stack1_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->IsUsed = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->follower;
    frame__.stack0_2__ = frame__.stack0_1__->Leader;
    if (frame__.stack0_2__ == NULL) goto IL_002a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->follower;
    frame__.stack0_2__ = frame__.stack0_1__->Leader;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->follower;
    Celeste_Leader_LoseFollower__Celeste_Follower(frame__.stack0_2__, frame__.stack1_2__);
IL_002a:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack0_5__ = frame__.stack0_4__->Keys;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->ID;
    stack0_6__ = System_Collections_Generic_HashSet_EntityID__Remove__Celeste_EntityID(frame__.stack0_5__, stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Key.UseRoutine(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key_UseRoutine__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key__UseRoutine_d__28* stack0_1__;
    Celeste_Key__UseRoutine_d__28* stack1_0__;
    Celeste_Key* stack2_0__;
} Celeste_Key_UseRoutine__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Key_UseRoutine__Microsoft_Xna_Framework_Vector2(Celeste_Key* this__, Microsoft_Xna_Framework_Vector2 target)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key_UseRoutine__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Key__UseRoutine_d__28);
    Celeste_Key__UseRoutine_d__28__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = target;
    frame__.stack1_0__->target = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Key__UseRoutine_d__28, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Key.<.ctor>b__20_1(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key___ctor_b__20_1__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key* stack0_0__;
    Monocle_Tween* stack0_2__;
    Monocle_Alarm* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Monocle_Wiggler* stack0_5__;
    Celeste_Follower* stack0_6__;
    System_String* stack1_4__;
} Celeste_Key___ctor_b__20_1__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Key___ctor_b__20_1__System_Single(Celeste_Key* this__, float _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key___ctor_b__20_1__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->StartedUsing = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->IsUsed;
    if (stack0_1__ != false) goto IL_00b9;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->tween;
    if (frame__.stack0_2__ == NULL) goto IL_002c;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->tween;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->tween = (Monocle_Tween*)stack1_1__;
IL_002c:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->alarm;
    if (frame__.stack0_3__ == NULL) goto IL_0046;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->alarm;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->alarm = (Monocle_Alarm*)stack1_1__;
IL_0046:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Celeste_Key_set_Turning__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    stack1_0__ = 1;
    frame__.stack0_4__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    stack1_2__ = 1.0f;
    frame__.stack0_4__->Rate = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_4__->Scale = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_4__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    stack1_2__ = 0.0f;
    frame__.stack0_4__->Rotation = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Stop(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->follower;
    stack1_0__ = 1;
    frame__.stack0_6__->MoveTowardsLeader = (bool)stack1_0__;
IL_00b9:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Key.<.ctor>b__20_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key___ctor_b__20_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_Key___ctor_b__20_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Key___ctor_b__20_0__System_Single(Celeste_Key* this__, float v)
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

    Celeste_Key___ctor_b__20_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 1.0f;
    stack3_0__ = v;
    stack4_0__ = 0.35f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    frame__.stack0_1__->Scale = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Key_VTABLE_DECL__ Celeste_Key_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Key_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Key_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Key_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Key, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Key_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Key, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Key, "Celeste.Key", IL2C_TYPE_REFERENCE, sizeof(Celeste_Key), Monocle_Entity, 9, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Key, Celeste_EntityID, ID)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Key, follower)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Key, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Key, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Key, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Key, shimmerParticles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Key, tween)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Key, alarm)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Key, nodes)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Key, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Key, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Key

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Key.<>c__DisplayClass28_0

extern /* public sealed */ void Celeste_Key___c__DisplayClass28_0__ctor(Celeste_Key___c__DisplayClass28_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Key.<>c__DisplayClass28_0

///////////////////////////////////////
// [3] Celeste.Key.<>c__DisplayClass28_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key___c__DisplayClass28_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key___c__DisplayClass28_0* stack0_0__;
} Celeste_Key___c__DisplayClass28_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Key___c__DisplayClass28_0__ctor(Celeste_Key___c__DisplayClass28_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key___c__DisplayClass28_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Key.<>c__DisplayClass28_0.<UseRoutine>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key___c__DisplayClass28_0__UseRoutine_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key___c__DisplayClass28_0* stack0_0__;
    Celeste_Key* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Celeste_Key___c__DisplayClass28_0* stack1_0__;
    Monocle_Tween* stack2_0__;
} Celeste_Key___c__DisplayClass28_0__UseRoutine_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Key___c__DisplayClass28_0__UseRoutine_b__0__Monocle_Tween(Celeste_Key___c__DisplayClass28_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_SimpleCurve* stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    float stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key___c__DisplayClass28_0__UseRoutine_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->curve;
    frame__.stack2_0__ = t;
    stack2_1__ = Monocle_Tween_get_Eased(frame__.stack2_0__);
    stack1_2__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_1__, stack2_1__);
    frame__.stack0_1__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->sprite;
    stack1_3__ = 1.0f;
    frame__.stack2_0__ = t;
    stack2_1__ = Monocle_Tween_get_Eased(frame__.stack2_0__);
    stack3_0__ = 2.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_3__ = stack1_3__ + stack2_1__;
    frame__.stack0_2__->Rate = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Key.<>c__DisplayClass28_0.<UseRoutine>b__1(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key___c__DisplayClass28_0__UseRoutine_b__1__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key___c__DisplayClass28_0* stack0_0__;
    Celeste_Key* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Monocle_Tween* stack1_0__;
} Celeste_Key___c__DisplayClass28_0__UseRoutine_b__1__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Key___c__DisplayClass28_0__UseRoutine_b__1__Monocle_Tween(Celeste_Key___c__DisplayClass28_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key___c__DisplayClass28_0__UseRoutine_b__1__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->sprite;
    frame__.stack1_0__ = t;
    stack1_1__ = Monocle_Tween_get_Eased(frame__.stack1_0__);
    stack2_0__ = 1.5707964f;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack0_2__->Rotation = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Key.<>c__DisplayClass28_0.<UseRoutine>b__2()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key___c__DisplayClass28_0__UseRoutine_b__2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key___c__DisplayClass28_0* stack0_0__;
    Celeste_Key* stack0_1__;
    Monocle_Tween* stack0_2__;
    Monocle_Tween* stack1_2__;
    Celeste_Key___c__DisplayClass28_0* stack1_3__;
    System_Action_Tween_* stack1_4__;
    Celeste_Key* stack1_5__;
} Celeste_Key___c__DisplayClass28_0__UseRoutine_b__2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Key___c__DisplayClass28_0__UseRoutine_b__2(Celeste_Key___c__DisplayClass28_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;
    int32_t stack1_1__;
    untyped_ptr stack2_0__;
    intptr_t stack2_1__;
    float stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key___c__DisplayClass28_0__UseRoutine_b__2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_0__ = NULL;
    frame__.stack0_1__->alarm = (Monocle_Alarm*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_1__ = 1;
    stack2_0__ = NULL;
    stack3_0__ = 1.0f;
    stack4_0__ = 1;
    frame__.stack1_2__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack1_1__, (Monocle_Ease_Easer*)stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_1__->tween = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->tween;
    frame__.stack1_3__ = this__;
    stack2_1__ = (intptr_t)Celeste_Key___c__DisplayClass28_0__UseRoutine_b__3__Monocle_Tween;
    frame__.stack1_4__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_3__, stack2_1__);
    frame__.stack0_2__->OnUpdate = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->tween;
    frame__.stack1_3__ = this__;
    stack2_1__ = (intptr_t)Celeste_Key___c__DisplayClass28_0__UseRoutine_b__4__Monocle_Tween;
    frame__.stack1_4__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_3__, stack2_1__);
    frame__.stack0_2__->OnComplete = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_3__ = this__;
    frame__.stack1_5__ = frame__.stack1_3__->__4__this;
    frame__.stack1_2__ = frame__.stack1_5__->tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Key.<>c__DisplayClass28_0.<UseRoutine>b__3(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key___c__DisplayClass28_0__UseRoutine_b__3__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key___c__DisplayClass28_0* stack0_0__;
    Celeste_Key* stack0_1__;
    Celeste_VertexLight* stack0_2__;
    Monocle_Tween* stack2_0__;
} Celeste_Key___c__DisplayClass28_0__UseRoutine_b__3__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Key___c__DisplayClass28_0__UseRoutine_b__3__Monocle_Tween(Celeste_Key___c__DisplayClass28_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key___c__DisplayClass28_0__UseRoutine_b__3__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->light;
    stack1_0__ = 1.0f;
    frame__.stack2_0__ = t;
    stack2_1__ = Monocle_Tween_get_Eased(frame__.stack2_0__);
    stack1_0__ = stack1_0__ - stack2_1__;
    frame__.stack0_2__->Alpha = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Key.<>c__DisplayClass28_0.<UseRoutine>b__4(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key___c__DisplayClass28_0__UseRoutine_b__4__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key___c__DisplayClass28_0* stack0_0__;
    Celeste_Key* stack0_1__;
} Celeste_Key___c__DisplayClass28_0__UseRoutine_b__4__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Key___c__DisplayClass28_0__UseRoutine_b__4__Monocle_Tween(Celeste_Key___c__DisplayClass28_0* this__, Monocle_Tween* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key___c__DisplayClass28_0__UseRoutine_b__4__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Key___c__DisplayClass28_0, "Celeste.Key+<>c__DisplayClass28_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_Key___c__DisplayClass28_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Key___c__DisplayClass28_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Key___c__DisplayClass28_0, Monocle_SimpleCurve, curve)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Key

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Key.<NodeRoutine>d__26

extern /* public sealed */ void Celeste_Key__NodeRoutine_d__26__ctor__System_Int32(Celeste_Key__NodeRoutine_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Key__NodeRoutine_d__26_System_IDisposable_Dispose(Celeste_Key__NodeRoutine_d__26* this__);
extern /* private sealed */ System_Object* Celeste_Key__NodeRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Key__NodeRoutine_d__26* this__);
extern /* private sealed */ void Celeste_Key__NodeRoutine_d__26_System_Collections_IEnumerator_Reset(Celeste_Key__NodeRoutine_d__26* this__);
extern /* private sealed */ System_Object* Celeste_Key__NodeRoutine_d__26_System_Collections_IEnumerator_get_Current(Celeste_Key__NodeRoutine_d__26* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Key.<NodeRoutine>d__26

///////////////////////////////////////
// [3] Celeste.Key.<NodeRoutine>d__26..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key__NodeRoutine_d__26__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key__NodeRoutine_d__26* stack0_0__;
} Celeste_Key__NodeRoutine_d__26__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Key__NodeRoutine_d__26__ctor__System_Int32(Celeste_Key__NodeRoutine_d__26* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key__NodeRoutine_d__26__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Key.<NodeRoutine>d__26.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Key__NodeRoutine_d__26_System_IDisposable_Dispose(Celeste_Key__NodeRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Key.<NodeRoutine>d__26.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key__NodeRoutine_d__26_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key* local1__;
    Celeste_Key__NodeRoutine_d__26* stack0_0__;
    Celeste_Key* stack0_2__;
    Celeste_Player* stack0_3__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_Key* stack1_3__;
    Celeste_Level* stack1_4__;
    Monocle_Camera* stack1_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_7__;
    Celeste_Key* stack2_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_4__;
} Celeste_Key__NodeRoutine_d__26_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Key__NodeRoutine_d__26_MoveNext(Celeste_Key__NodeRoutine_d__26* this__)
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
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key__NodeRoutine_d__26_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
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
    if (stack0_1__ == stack1_0__) goto IL_0037;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.3f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0037:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    stack0_4__ = Celeste_Player_get_Dead(frame__.stack0_3__);
    if (stack0_4__ != false) goto IL_009d;
    frame__.stack0_5__ = Scan_string1759__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack1_5__ = frame__.stack1_4__->Camera;
    stack1_6__ = Monocle_Camera_get_Position(frame__.stack1_5__);
    stack2_0__ = 160.0f;
    stack3_0__ = 90.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_1__);
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_3__->nodes;
    stack2_2__ = 1;
    stack1_6__ = il2c_array_item(frame__.stack1_7__, Microsoft_Xna_Framework_Vector2, stack2_2__);
    frame__.stack2_3__ = frame__.local1__;
    frame__.stack2_4__ = frame__.stack2_3__->nodes;
    stack3_1__ = 0;
    stack2_1__ = il2c_array_item(frame__.stack2_4__, Microsoft_Xna_Framework_Vector2, stack3_1__);
    Celeste_Player_StartCassetteFly__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_6__, stack2_1__);
IL_009d:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Key.<NodeRoutine>d__26.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key__NodeRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key__NodeRoutine_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Key__NodeRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Key__NodeRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Key__NodeRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key__NodeRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Key.<NodeRoutine>d__26.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key__NodeRoutine_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Key__NodeRoutine_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Key__NodeRoutine_d__26_System_Collections_IEnumerator_Reset(Celeste_Key__NodeRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key__NodeRoutine_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Key.<NodeRoutine>d__26.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key__NodeRoutine_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key__NodeRoutine_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Key__NodeRoutine_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Key__NodeRoutine_d__26_System_Collections_IEnumerator_get_Current(Celeste_Key__NodeRoutine_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key__NodeRoutine_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Key__NodeRoutine_d__26_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Key__NodeRoutine_d__26, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Key__NodeRoutine_d__26_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Key__NodeRoutine_d__26_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Key__NodeRoutine_d__26, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Key__NodeRoutine_d__26_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Key__NodeRoutine_d__26_MoveNext,
    .Reset = (void (*)(void*))Celeste_Key__NodeRoutine_d__26_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Key__NodeRoutine_d__26_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Key__NodeRoutine_d__26, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Key__NodeRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Key__NodeRoutine_d__26, "Celeste.Key+<NodeRoutine>d__26", IL2C_TYPE_REFERENCE, sizeof(Celeste_Key__NodeRoutine_d__26), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Key__NodeRoutine_d__26, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Key__NodeRoutine_d__26, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Key__NodeRoutine_d__26, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Key__NodeRoutine_d__26, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Key__NodeRoutine_d__26, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Key__NodeRoutine_d__26, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Key

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Key.<UseRoutine>d__28

extern /* public sealed */ void Celeste_Key__UseRoutine_d__28__ctor__System_Int32(Celeste_Key__UseRoutine_d__28* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Key__UseRoutine_d__28_System_IDisposable_Dispose(Celeste_Key__UseRoutine_d__28* this__);
extern /* private sealed */ System_Object* Celeste_Key__UseRoutine_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Key__UseRoutine_d__28* this__);
extern /* private sealed */ void Celeste_Key__UseRoutine_d__28_System_Collections_IEnumerator_Reset(Celeste_Key__UseRoutine_d__28* this__);
extern /* private sealed */ System_Object* Celeste_Key__UseRoutine_d__28_System_Collections_IEnumerator_get_Current(Celeste_Key__UseRoutine_d__28* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Key.<UseRoutine>d__28

///////////////////////////////////////
// [3] Celeste.Key.<UseRoutine>d__28..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key__UseRoutine_d__28__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key__UseRoutine_d__28* stack0_0__;
} Celeste_Key__UseRoutine_d__28__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Key__UseRoutine_d__28__ctor__System_Int32(Celeste_Key__UseRoutine_d__28* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key__UseRoutine_d__28__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Key.<UseRoutine>d__28.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Key__UseRoutine_d__28_System_IDisposable_Dispose(Celeste_Key__UseRoutine_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Key.<UseRoutine>d__28.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key__UseRoutine_d__28_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key* local1__;
    Celeste_Key__UseRoutine_d__28* stack0_0__;
    Celeste_Key* stack0_2__;
    Celeste_Key___c__DisplayClass28_0* stack0_3__;
    Celeste_Follower* stack0_4__;
    Monocle_Wiggler* stack0_5__;
    Monocle_Sprite* stack0_6__;
    Monocle_Tween* stack0_8__;
    Monocle_ParticleEmitter* stack0_9__;
    Celeste_Level* stack0_10__;
    Monocle_ParticleSystem* stack0_11__;
    Celeste_Key___c__DisplayClass28_0* stack1_1__;
    Celeste_Key__UseRoutine_d__28* stack1_2__;
    Celeste_Key* stack1_3__;
    Monocle_Tween* stack1_7__;
    System_Action_Tween_* stack1_8__;
    System_Collections_IEnumerator* stack1_9__;
    Monocle_Alarm* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    System_String* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    Monocle_ParticleType* stack1_15__;
    Celeste_Key__UseRoutine_d__28* stack2_0__;
    Monocle_Ease_Easer* stack2_2__;
    Celeste_Key* stack2_6__;
    Celeste_Key__UseRoutine_d__28* stack3_0__;
    Celeste_Key___c__DisplayClass28_0* stack3_3__;
    System_Action* stack3_4__;
} Celeste_Key__UseRoutine_d__28_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Key__UseRoutine_d__28_MoveNext(Celeste_Key__UseRoutine_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    int32_t stack1_0__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Monocle_SimpleCurve stack1_6__;
    untyped_ptr stack1_10__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    intptr_t stack2_3__;
    float stack2_4__;
    int32_t stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_2__;
    int32_t stack3_5__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    int32_t stack4_2__;
    intptr_t stack4_3__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key__UseRoutine_d__28_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 28 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0127;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0147;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01ca;
    if ((uint32_t)stack0_1__ == 4u) goto IL_022a;
    if ((uint32_t)stack0_1__ == 5u) goto IL_027b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_Key___c__DisplayClass28_0);
    Celeste_Key___c__DisplayClass28_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->__4__this;
    frame__.stack0_3__->__4__this = frame__.stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    Celeste_Key_set_Turning__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->follower;
    stack1_0__ = 0;
    frame__.stack0_4__->MoveTowardsLeader = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_5__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->wobbleActive = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->sprite;
    stack1_4__ = 0.0f;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_6__, stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->Position;
    position = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    stack1_5__ = position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->target;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->target;
    stack4_0__ = position;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_1__, stack4_0__);
    stack4_1__ = 2.0f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack4_1__ = 0.0f;
    stack5_0__ = -48.0f;
    memset(&stack4_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_0__, stack4_1__, stack5_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_1__, stack4_0__);
    memset(&stack1_6__, 0x00, sizeof(Monocle_SimpleCurve));
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack1_6__, stack1_5__, stack2_1__, stack3_1__);
    frame__.stack0_3__->curve = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack2_2__ = *Monocle_Ease_CubeOut_REF__;
    stack3_2__ = 1.0f;
    stack4_2__ = 1;
    frame__.stack1_7__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack1_0__, frame__.stack2_2__, stack3_2__, (bool)stack4_2__);
    frame__.stack0_2__->tween = frame__.stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->tween;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack2_3__ = (intptr_t)Celeste_Key___c__DisplayClass28_0__UseRoutine_b__0__Monocle_Tween;
    frame__.stack1_8__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_3__);
    frame__.stack0_8__->OnUpdate = frame__.stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_3__->tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_3__->tween;
    frame__.stack1_9__ = Monocle_Tween_Wait(frame__.stack1_7__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0127:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_10__ = NULL;
    frame__.stack0_2__->tween = (Monocle_Tween*)stack1_10__;
    goto IL_014e;
IL_0137:
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0147:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_014e:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->sprite;
    stack0_1__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_6__);
    stack1_0__ = 4;
    if (stack0_1__ != stack1_0__) goto IL_0137;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->shimmerParticles;
    stack1_0__ = 0;
    frame__.stack0_9__->Active = (bool)stack1_0__;
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_019a;
IL_0173:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_11__ = frame__.stack0_10__->ParticlesFG;
    frame__.stack1_15__ = *Celeste_Key_P_Insert_REF__;
    frame__.stack2_6__ = frame__.local1__;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_6__);
    stack3_2__ = 0.3926991f;
    stack4_2__ = i;
    stack4_1__ = (float)stack4_2__;
    stack3_2__ = stack3_2__ * stack4_1__;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_11__, frame__.stack1_15__, stack2_1__, stack3_2__);
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_019a:
    stack0_1__ = i;
    stack1_0__ = 16;
    if (stack0_1__ < stack1_0__) goto IL_0173;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->sprite;
    frame__.stack1_13__ = Scan_string3013__;
    stack2_5__ = 0;
    stack3_5__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_13__, (bool)stack2_5__, (bool)stack3_5__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.3f;
    frame__.stack1_14__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01ca:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack2_2__ = *Monocle_Ease_CubeIn_REF__;
    stack3_2__ = 0.3f;
    stack4_2__ = 1;
    frame__.stack1_7__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack1_0__, frame__.stack2_2__, stack3_2__, (bool)stack4_2__);
    frame__.stack0_2__->tween = frame__.stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->tween;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack2_3__ = (intptr_t)Celeste_Key___c__DisplayClass28_0__UseRoutine_b__1__Monocle_Tween;
    frame__.stack1_8__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_3__);
    frame__.stack0_8__->OnUpdate = frame__.stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_3__->tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_3__->tween;
    frame__.stack1_9__ = Monocle_Tween_Wait(frame__.stack1_7__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_022a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_10__ = NULL;
    frame__.stack0_2__->tween = (Monocle_Tween*)stack1_10__;
    stack0_1__ = 0;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_4__ = 1.0f;
    frame__.stack3_0__ = this__;
    frame__.stack3_3__ = frame__.stack3_0__->__8__1;
    stack4_3__ = (intptr_t)Celeste_Key___c__DisplayClass28_0__UseRoutine_b__2;
    frame__.stack3_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_3__, stack4_3__);
    stack4_2__ = 1;
    frame__.stack1_11__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack1_3__, stack2_4__, frame__.stack3_4__, (Monocle_Alarm_AlarmMode)stack4_2__);
    frame__.stack0_2__->alarm = frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.2f;
    frame__.stack1_12__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_027b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_02b1;
IL_0287:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_11__ = frame__.stack0_10__->ParticlesFG;
    frame__.stack1_15__ = *Celeste_Key_P_Insert_REF__;
    frame__.stack2_6__ = frame__.local1__;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_6__);
    stack3_2__ = 0.7853982f;
    stack4_2__ = j;
    stack4_1__ = (float)stack4_2__;
    stack3_2__ = stack3_2__ * stack4_1__;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_11__, frame__.stack1_15__, stack2_1__, stack3_2__);
    stack0_1__ = j;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    j = stack0_1__;
IL_02b1:
    stack0_1__ = j;
    stack1_0__ = 8;
    if (stack0_1__ < stack1_0__) goto IL_0287;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->sprite;
    stack1_0__ = 0;
    frame__.stack0_6__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    Celeste_Key_set_Turning__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Key.<UseRoutine>d__28.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key__UseRoutine_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key__UseRoutine_d__28* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Key__UseRoutine_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Key__UseRoutine_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Key__UseRoutine_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key__UseRoutine_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Key.<UseRoutine>d__28.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key__UseRoutine_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Key__UseRoutine_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Key__UseRoutine_d__28_System_Collections_IEnumerator_Reset(Celeste_Key__UseRoutine_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key__UseRoutine_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Key.<UseRoutine>d__28.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Key__UseRoutine_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Key__UseRoutine_d__28* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Key__UseRoutine_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Key__UseRoutine_d__28_System_Collections_IEnumerator_get_Current(Celeste_Key__UseRoutine_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Key__UseRoutine_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Key__UseRoutine_d__28_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Key__UseRoutine_d__28, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Key__UseRoutine_d__28_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Key__UseRoutine_d__28_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Key__UseRoutine_d__28, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Key__UseRoutine_d__28_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Key__UseRoutine_d__28_MoveNext,
    .Reset = (void (*)(void*))Celeste_Key__UseRoutine_d__28_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Key__UseRoutine_d__28_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Key__UseRoutine_d__28, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Key__UseRoutine_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Key__UseRoutine_d__28, "Celeste.Key+<UseRoutine>d__28", IL2C_TYPE_REFERENCE, sizeof(Celeste_Key__UseRoutine_d__28), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Key__UseRoutine_d__28, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Key__UseRoutine_d__28, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Key__UseRoutine_d__28, Microsoft_Xna_Framework_Vector2, target)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Key__UseRoutine_d__28, __8__1)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Key__UseRoutine_d__28, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Key__UseRoutine_d__28, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Key__UseRoutine_d__28, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
