// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Cassette

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Cassette

extern /* private */ void Celeste_Cassette_OnPlayer__Celeste_Player(Celeste_Cassette* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_Cassette_CollectRoutine__Celeste_Player(Celeste_Cassette* this__, Celeste_Player* player);
extern /* private */ void Celeste_Cassette__Added_b__15_0__System_Single(Celeste_Cassette* this__, float f);
extern /* private */ void Celeste_Cassette__Added_b__15_1__System_Single(Celeste_Cassette* this__, float f);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Cassette_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Cassette_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Shine;
    Monocle_ParticleType* P_Collect;
} Celeste_Cassette_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Cassette__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Cassette_TYPE_INITIALIZER_INFORMATION__, &Celeste_Cassette_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_Cassette_P_Shine_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Cassette_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Cassette__TryIntialize__();
    }
    return &Celeste_Cassette_STATIC_FIELDS__.P_Shine;
}

Monocle_ParticleType** Celeste_Cassette_P_Collect_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Cassette_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Cassette__TryIntialize__();
    }
    return &Celeste_Cassette_STATIC_FIELDS__.P_Collect;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Cassette

///////////////////////////////////////
// [3] Celeste.Cassette..ctor(Microsoft.Xna.Framework.Vector2,System.Array<Microsoft.Xna.Framework.Vector2>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette* stack0_0__;
    Monocle_Hitbox* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_3__;
    Celeste_Cassette* stack1_4__;
    System_Action_Player_* stack1_5__;
    Celeste_PlayerCollider* stack1_6__;
} Celeste_Cassette__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cassette__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2(Celeste_Cassette* this__, Microsoft_Xna_Framework_Vector2 position, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    float stack2_0__;
    intptr_t stack2_1__;
    untyped_ptr stack2_2__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 16.0f;
    stack2_0__ = 16.0f;
    stack3_0__ = -8.0f;
    stack4_0__ = -8.0f;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_2__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = nodes;
    frame__.stack0_0__->nodes = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_1__ = (intptr_t)Celeste_Cassette_OnPlayer__Celeste_Player;
    frame__.stack1_5__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_4__, stack2_1__);
    stack2_2__ = NULL;
    stack3_1__ = NULL;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_6__, frame__.stack1_5__, (Monocle_Collider*)stack2_2__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Cassette..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_2__;
} Celeste_Cassette__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cassette__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Cassette* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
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
    stack3_0__ = offset;
    frame__.stack2_2__ = Celeste_EntityData_NodesOffset__Microsoft_Xna_Framework_Vector2(frame__.stack2_1__, stack3_0__);
    Celeste_Cassette__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__, frame__.stack2_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Cassette.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Monocle_Wiggler* local1__;
    Celeste_BloomPoint* local2__;
    Celeste_VertexLight* local3__;
    Monocle_SineWave* local4__;
    Celeste_Cassette* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_SineWave* stack0_2__;
    Monocle_Scene* stack1_0__;
    Celeste_SaveData* stack1_1__;
    System_Collections_Generic_List_AreaStats_* stack1_2__;
    Celeste_AreaStats* stack1_3__;
    Celeste_Cassette* stack1_5__;
    Monocle_Sprite* stack1_6__;
    System_String* stack1_7__;
    Monocle_Wiggler* stack1_8__;
    Celeste_BloomPoint* stack1_9__;
    Celeste_VertexLight* stack1_10__;
    Monocle_SineWave* stack1_11__;
    System_Action_Single_* stack1_12__;
    Celeste_Cassette* stack2_0__;
    Celeste_Level* stack2_1__;
    Celeste_Session* stack2_2__;
    Monocle_SpriteBank* stack2_5__;
    Monocle_Sprite* stack2_6__;
    Monocle_Wiggler* stack2_8__;
    Celeste_BloomPoint* stack2_9__;
    Celeste_VertexLight* stack2_11__;
    Monocle_SineWave* stack2_12__;
    Celeste_Cassette* stack3_0__;
    System_String* stack3_2__;
    Monocle_Sprite* stack3_3__;
    Monocle_Wiggler* stack3_6__;
    Celeste_BloomPoint* stack3_7__;
    Celeste_VertexLight* stack3_8__;
    Monocle_SineWave* stack3_9__;
    Celeste_Cassette* stack4_0__;
    System_Action_Single_* stack4_1__;
} Celeste_Cassette_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cassette_Added__Monocle_Scene(Celeste_Cassette* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    bool stack1_4__;
    Microsoft_Xna_Framework_Color stack1_13__;
    Celeste_AreaKey* stack2_3__;
    int32_t stack2_4__;
    float stack2_7__;
    Microsoft_Xna_Framework_Color stack2_10__;
    intptr_t stack2_13__;
    bool stack3_1__;
    int32_t stack3_4__;
    float stack3_5__;
    int32_t stack4_2__;
    intptr_t stack5_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 38 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_2__ = frame__.stack1_1__->Areas;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack2_2__ = frame__.stack2_1__->Session;
    stack2_3__ = &frame__.stack2_2__->Area;
    stack2_4__ = stack2_3__->ID;
    frame__.stack1_3__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack1_2__, stack2_4__);
    stack1_4__ = frame__.stack1_3__->Cassette;
    frame__.stack0_0__->IsGhost = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_5__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->IsGhost;
    if (stack3_1__ != false) goto IL_004c;
    frame__.stack3_2__ = Scan_string1752__;
    goto IL_0051;
IL_004c:
    frame__.stack3_2__ = Scan_string1753__;
IL_0051:
    frame__.stack2_6__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_5__, frame__.stack3_2__);
    frame__.stack3_3__ = frame__.stack2_6__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_5__->sprite = frame__.stack2_6__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_7__ = Scan_string776__;
    stack2_4__ = 0;
    stack3_4__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_7__, (bool)stack2_4__, (bool)stack3_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_7__ = 0.25f;
    stack3_5__ = 4.0f;
    frame__.stack4_0__ = this__;
    stack5_0__ = (intptr_t)Celeste_Cassette__Added_b__15_0__System_Single;
    frame__.stack4_1__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_0__, stack5_0__);
    stack5_1__ = 0;
    stack6_0__ = 0;
    frame__.stack2_8__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_7__, stack3_5__, frame__.stack4_1__, (bool)stack5_1__, (bool)stack6_0__);
    frame__.stack3_6__ = frame__.stack2_8__;
    frame__.local1__ = frame__.stack3_6__;
    frame__.stack1_5__->scaleWiggler = frame__.stack2_8__;
    frame__.stack1_8__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_7__ = 0.25f;
    stack3_5__ = 16.0f;
    frame__.stack2_9__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack2_9__, stack2_7__, stack3_5__);
    frame__.stack3_7__ = frame__.stack2_9__;
    frame__.local2__ = frame__.stack3_7__;
    frame__.stack1_5__->bloom = frame__.stack2_9__;
    frame__.stack1_9__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_10__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_5__ = 0.4f;
    stack4_2__ = 32;
    stack5_1__ = 64;
    frame__.stack2_11__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_11__, stack2_10__, stack3_5__, stack4_2__, stack5_1__);
    frame__.stack3_8__ = frame__.stack2_11__;
    frame__.local3__ = frame__.stack3_8__;
    frame__.stack1_5__->light = frame__.stack2_11__;
    frame__.stack1_10__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_7__ = 0.5f;
    stack3_5__ = 0.0f;
    frame__.stack2_12__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack2_12__, stack2_7__, stack3_5__);
    frame__.stack3_9__ = frame__.stack2_12__;
    frame__.local4__ = frame__.stack3_9__;
    frame__.stack1_5__->hover = frame__.stack2_12__;
    frame__.stack1_11__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->hover;
    frame__.stack1_5__ = this__;
    stack2_13__ = (intptr_t)Celeste_Cassette__Added_b__15_1__System_Single;
    frame__.stack1_12__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack1_5__, stack2_13__);
    frame__.stack0_2__->OnUpdate = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->IsGhost;
    if (stack0_3__ == false) goto IL_013a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_13__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_7__ = 0.8f;
    stack1_13__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_13__, stack2_7__);
    frame__.stack0_1__->Color = stack1_13__;
IL_013a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Cassette.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Monocle_Scene* stack1_0__;
} Celeste_Cassette_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cassette_SceneEnd__Monocle_Scene(Celeste_Cassette* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->remixSfx;
    stack1_1__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_1__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Cassette.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Monocle_Scene* stack1_0__;
} Celeste_Cassette_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cassette_Removed__Monocle_Scene(Celeste_Cassette* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->remixSfx;
    stack1_1__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_1__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Cassette.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_ParticleSystem* stack0_4__;
    Monocle_ParticleType* stack1_1__;
    Celeste_Cassette* stack3_0__;
} Celeste_Cassette_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cassette_Update(Celeste_Cassette* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->collecting;
    if (stack0_1__ != false) goto IL_004b;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.1f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_2__, stack1_0__);
    if (stack0_1__ == false) goto IL_004b;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = frame__.stack0_3__->Particles;
    frame__.stack1_1__ = *Celeste_Cassette_P_Shine_REF__;
    stack2_0__ = 1;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_0__);
    stack4_0__ = 12.0f;
    stack5_0__ = 10.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, frame__.stack1_1__, stack2_0__, stack3_1__, stack4_1__);
IL_004b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Cassette.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette* stack0_0__;
    Celeste_Player* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Cassette* stack1_0__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    Celeste_Player* stack2_0__;
} Celeste_Cassette_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cassette_OnPlayer__Celeste_Player(Celeste_Cassette* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->collected;
    if (stack0_1__ != false) goto IL_0046;
    frame__.stack0_2__ = player;
    if (frame__.stack0_2__ == NULL) goto IL_0011;
    frame__.stack0_2__ = player;
    Celeste_Player_RefillStamina(frame__.stack0_2__);
IL_0011:
    frame__.stack0_3__ = Scan_string1754__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->collected = (bool)stack1_2__;
    stack0_5__ = 0.1f;
    Celeste_Celeste_Freeze__System_Single(stack0_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = player;
    frame__.stack1_3__ = Celeste_Cassette_CollectRoutine__Celeste_Player(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
IL_0046:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Cassette.CollectRoutine(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_CollectRoutine__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette__CollectRoutine_d__20* stack0_1__;
    Celeste_Cassette__CollectRoutine_d__20* stack1_0__;
    Celeste_Cassette* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_Cassette_CollectRoutine__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Cassette_CollectRoutine__Celeste_Player(Celeste_Cassette* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_CollectRoutine__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Cassette__CollectRoutine_d__20);
    Celeste_Cassette__CollectRoutine_d__20__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Cassette__CollectRoutine_d__20, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Cassette.<Added>b__15_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette__Added_b__15_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_Cassette__Added_b__15_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cassette__Added_b__15_0__System_Single(Celeste_Cassette* this__, float f)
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

    Celeste_Cassette__Added_b__15_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 1.0f;
    stack3_0__ = f;
    stack4_0__ = 0.25f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    frame__.stack0_1__->Scale = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Cassette.<Added>b__15_1(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette__Added_b__15_1__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_Cassette* stack1_0__;
    Celeste_VertexLight* stack1_1__;
    Celeste_Cassette* stack2_0__;
    Celeste_BloomPoint* stack2_1__;
} Celeste_Cassette__Added_b__15_1__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cassette__Added_b__15_1__System_Single(Celeste_Cassette* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num2 = 0.0f;
    float y = 0.0f;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    float stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette__Added_b__15_1__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->light;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->bloom;
    stack3_0__ = f;
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack4_0__ = stack3_0__;
    local2__ = stack4_0__;
    Celeste_BloomPoint_set_Y__System_Single(frame__.stack2_1__, stack3_0__);
    stack2_2__ = local2__;
    num2 = stack2_2__;
    stack2_2__ = num2;
    stack3_0__ = stack2_2__;
    local2__ = stack3_0__;
    Celeste_VertexLight_set_Y__System_Single(frame__.stack1_1__, stack2_2__);
    stack1_2__ = local2__;
    y = stack1_2__;
    stack1_2__ = y;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Cassette_VTABLE_DECL__ Celeste_Cassette_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Cassette_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_Cassette_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Cassette_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Cassette_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Cassette_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Cassette, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Cassette_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Cassette, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Cassette, "Celeste.Cassette", IL2C_TYPE_REFERENCE, sizeof(Celeste_Cassette), Monocle_Entity, 7, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cassette, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cassette, hover)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cassette, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cassette, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cassette, scaleWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cassette, nodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cassette, remixSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Cassette, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Cassette, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Cassette.UnlockedBSide

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Cassette.UnlockedBSide.<EaseIn>d__5

extern /* public sealed */ void Celeste_Cassette_UnlockedBSide__EaseIn_d__5__ctor__System_Int32(Celeste_Cassette_UnlockedBSide__EaseIn_d__5* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_IDisposable_Dispose(Celeste_Cassette_UnlockedBSide__EaseIn_d__5* this__);
extern /* private sealed */ System_Object* Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Cassette_UnlockedBSide__EaseIn_d__5* this__);
extern /* private sealed */ void Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_IEnumerator_Reset(Celeste_Cassette_UnlockedBSide__EaseIn_d__5* this__);
extern /* private sealed */ System_Object* Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_IEnumerator_get_Current(Celeste_Cassette_UnlockedBSide__EaseIn_d__5* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Cassette.UnlockedBSide.<EaseIn>d__5

///////////////////////////////////////
// [3] Celeste.Cassette.UnlockedBSide.<EaseIn>d__5..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_UnlockedBSide__EaseIn_d__5__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette_UnlockedBSide__EaseIn_d__5* stack0_0__;
} Celeste_Cassette_UnlockedBSide__EaseIn_d__5__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cassette_UnlockedBSide__EaseIn_d__5__ctor__System_Int32(Celeste_Cassette_UnlockedBSide__EaseIn_d__5* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_UnlockedBSide__EaseIn_d__5__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Cassette.UnlockedBSide.<EaseIn>d__5.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_IDisposable_Dispose(Celeste_Cassette_UnlockedBSide__EaseIn_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Cassette.UnlockedBSide.<EaseIn>d__5.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_UnlockedBSide__EaseIn_d__5_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette_UnlockedBSide* local1__;
    Celeste_Cassette_UnlockedBSide__EaseIn_d__5* stack0_0__;
    Celeste_Cassette_UnlockedBSide* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_Cassette_UnlockedBSide* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
} Celeste_Cassette_UnlockedBSide__EaseIn_d__5_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Cassette_UnlockedBSide__EaseIn_d__5_MoveNext(Celeste_Cassette_UnlockedBSide__EaseIn_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_2__;
    untyped_ptr stack1_4__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_UnlockedBSide__EaseIn_d__5_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0042;
    if ((uint32_t)stack0_1__ == 2u) goto IL_008f;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    goto IL_0049;
IL_0032:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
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
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->alpha;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack2_0__ = stack1_2__;
    local2__ = stack2_0__;
    frame__.stack0_2__->alpha = stack1_2__;
    stack0_4__ = local2__;
    stack1_2__ = 1.0f;
    if (stack0_4__ < stack1_2__) goto IL_0032;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 1.0f;
    frame__.stack0_2__->alpha = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.5f;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->waitForKeyPress = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Cassette.UnlockedBSide.<EaseIn>d__5.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette_UnlockedBSide__EaseIn_d__5* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Cassette_UnlockedBSide__EaseIn_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Cassette.UnlockedBSide.<EaseIn>d__5.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_IEnumerator_Reset(Celeste_Cassette_UnlockedBSide__EaseIn_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Cassette.UnlockedBSide.<EaseIn>d__5.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette_UnlockedBSide__EaseIn_d__5* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_IEnumerator_get_Current(Celeste_Cassette_UnlockedBSide__EaseIn_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Cassette_UnlockedBSide__EaseIn_d__5, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Cassette_UnlockedBSide__EaseIn_d__5, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Cassette_UnlockedBSide__EaseIn_d__5_MoveNext,
    .Reset = (void (*)(void*))Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Cassette_UnlockedBSide__EaseIn_d__5, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Cassette_UnlockedBSide__EaseIn_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Cassette_UnlockedBSide__EaseIn_d__5, "Celeste.Cassette+UnlockedBSide+<EaseIn>d__5", IL2C_TYPE_REFERENCE, sizeof(Celeste_Cassette_UnlockedBSide__EaseIn_d__5), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cassette_UnlockedBSide__EaseIn_d__5, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cassette_UnlockedBSide__EaseIn_d__5, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Cassette_UnlockedBSide__EaseIn_d__5, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Cassette_UnlockedBSide__EaseIn_d__5, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Cassette_UnlockedBSide__EaseIn_d__5, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Cassette.UnlockedBSide

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Cassette.UnlockedBSide.<EaseOut>d__6

extern /* public sealed */ void Celeste_Cassette_UnlockedBSide__EaseOut_d__6__ctor__System_Int32(Celeste_Cassette_UnlockedBSide__EaseOut_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_IDisposable_Dispose(Celeste_Cassette_UnlockedBSide__EaseOut_d__6* this__);
extern /* private sealed */ System_Object* Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Cassette_UnlockedBSide__EaseOut_d__6* this__);
extern /* private sealed */ void Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_IEnumerator_Reset(Celeste_Cassette_UnlockedBSide__EaseOut_d__6* this__);
extern /* private sealed */ System_Object* Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_IEnumerator_get_Current(Celeste_Cassette_UnlockedBSide__EaseOut_d__6* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Cassette.UnlockedBSide.<EaseOut>d__6

///////////////////////////////////////
// [3] Celeste.Cassette.UnlockedBSide.<EaseOut>d__6..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_UnlockedBSide__EaseOut_d__6__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette_UnlockedBSide__EaseOut_d__6* stack0_0__;
} Celeste_Cassette_UnlockedBSide__EaseOut_d__6__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cassette_UnlockedBSide__EaseOut_d__6__ctor__System_Int32(Celeste_Cassette_UnlockedBSide__EaseOut_d__6* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_UnlockedBSide__EaseOut_d__6__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Cassette.UnlockedBSide.<EaseOut>d__6.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_IDisposable_Dispose(Celeste_Cassette_UnlockedBSide__EaseOut_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Cassette.UnlockedBSide.<EaseOut>d__6.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_UnlockedBSide__EaseOut_d__6_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette_UnlockedBSide* local1__;
    Celeste_Cassette_UnlockedBSide__EaseOut_d__6* stack0_0__;
    Celeste_Cassette_UnlockedBSide* stack0_2__;
    Celeste_Cassette_UnlockedBSide* stack1_1__;
} Celeste_Cassette_UnlockedBSide__EaseOut_d__6_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Cassette_UnlockedBSide__EaseOut_d__6_MoveNext(Celeste_Cassette_UnlockedBSide__EaseOut_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_2__;
    untyped_ptr stack1_3__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_UnlockedBSide__EaseOut_d__6_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_0037;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->waitForKeyPress = (bool)stack1_0__;
    goto IL_003e;
IL_0027:
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0037:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_003e:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->alpha;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = stack1_2__;
    local2__ = stack2_0__;
    frame__.stack0_2__->alpha = stack1_2__;
    stack0_3__ = local2__;
    stack1_2__ = 0.0f;
    if (stack0_3__ > stack1_2__) goto IL_0027;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 0.0f;
    frame__.stack0_2__->alpha = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Cassette.UnlockedBSide.<EaseOut>d__6.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette_UnlockedBSide__EaseOut_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Cassette_UnlockedBSide__EaseOut_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Cassette.UnlockedBSide.<EaseOut>d__6.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_IEnumerator_Reset(Celeste_Cassette_UnlockedBSide__EaseOut_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Cassette.UnlockedBSide.<EaseOut>d__6.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette_UnlockedBSide__EaseOut_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_IEnumerator_get_Current(Celeste_Cassette_UnlockedBSide__EaseOut_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Cassette_UnlockedBSide__EaseOut_d__6, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Cassette_UnlockedBSide__EaseOut_d__6, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Cassette_UnlockedBSide__EaseOut_d__6_MoveNext,
    .Reset = (void (*)(void*))Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Cassette_UnlockedBSide__EaseOut_d__6, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Cassette_UnlockedBSide__EaseOut_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Cassette_UnlockedBSide__EaseOut_d__6, "Celeste.Cassette+UnlockedBSide+<EaseOut>d__6", IL2C_TYPE_REFERENCE, sizeof(Celeste_Cassette_UnlockedBSide__EaseOut_d__6), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cassette_UnlockedBSide__EaseOut_d__6, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cassette_UnlockedBSide__EaseOut_d__6, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Cassette_UnlockedBSide__EaseOut_d__6, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Cassette_UnlockedBSide__EaseOut_d__6, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Cassette_UnlockedBSide__EaseOut_d__6, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Cassette

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Cassette.UnlockedBSide

extern /* public override */ void Celeste_Cassette_UnlockedBSide_Added__Monocle_Scene(Celeste_Cassette_UnlockedBSide* this__, Monocle_Scene* scene);
extern /* public */ System_Collections_IEnumerator* Celeste_Cassette_UnlockedBSide_EaseIn(Celeste_Cassette_UnlockedBSide* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_Cassette_UnlockedBSide_EaseOut(Celeste_Cassette_UnlockedBSide* this__);
extern /* public override */ void Celeste_Cassette_UnlockedBSide_Update(Celeste_Cassette_UnlockedBSide* this__);
extern /* public override */ void Celeste_Cassette_UnlockedBSide_Render(Celeste_Cassette_UnlockedBSide* this__);
extern /* public */ void Celeste_Cassette_UnlockedBSide__ctor(Celeste_Cassette_UnlockedBSide* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Cassette.UnlockedBSide

///////////////////////////////////////
// [3] Virtual: Celeste.Cassette.UnlockedBSide.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_UnlockedBSide_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette_UnlockedBSide* stack0_0__;
    Monocle_Scene* stack1_0__;
    Monocle_BitTag* stack1_1__;
    Monocle_PixelFontSize* stack1_3__;
    System_String* stack1_4__;
    Monocle_BitTag* stack2_0__;
    System_String* stack2_2__;
} Celeste_Cassette_UnlockedBSide_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cassette_UnlockedBSide_Added__Monocle_Scene(Celeste_Cassette_UnlockedBSide* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    int32_t stack2_1__;
    untyped_ptr stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_UnlockedBSide_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_HUD_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    frame__.stack2_0__ = *Celeste_Tags_PauseUpdate_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_2__ = stack1_2__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Celeste_ActiveFont_get_FontSize();
    frame__.stack2_2__ = Scan_string1755__;
    stack3_0__ = NULL;
    frame__.stack2_2__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack2_2__, (Celeste_Language*)stack3_0__);
    stack3_1__ = 900;
    frame__.stack1_4__ = Monocle_PixelFontSize_AutoNewline__System_String_System_Int32(frame__.stack1_3__, frame__.stack2_2__, stack3_1__);
    frame__.stack0_0__->text = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_2__ = -10000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Cassette.UnlockedBSide.EaseIn()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_UnlockedBSide_EaseIn_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette_UnlockedBSide__EaseIn_d__5* stack0_1__;
    Celeste_Cassette_UnlockedBSide__EaseIn_d__5* stack1_0__;
    Celeste_Cassette_UnlockedBSide* stack2_0__;
} Celeste_Cassette_UnlockedBSide_EaseIn_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Cassette_UnlockedBSide_EaseIn(Celeste_Cassette_UnlockedBSide* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_UnlockedBSide_EaseIn_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Cassette_UnlockedBSide__EaseIn_d__5);
    Celeste_Cassette_UnlockedBSide__EaseIn_d__5__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Cassette_UnlockedBSide__EaseIn_d__5, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Cassette.UnlockedBSide.EaseOut()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_UnlockedBSide_EaseOut_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette_UnlockedBSide__EaseOut_d__6* stack0_1__;
    Celeste_Cassette_UnlockedBSide__EaseOut_d__6* stack1_0__;
    Celeste_Cassette_UnlockedBSide* stack2_0__;
} Celeste_Cassette_UnlockedBSide_EaseOut_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Cassette_UnlockedBSide_EaseOut(Celeste_Cassette_UnlockedBSide* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_UnlockedBSide_EaseOut_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Cassette_UnlockedBSide__EaseOut_d__6);
    Celeste_Cassette_UnlockedBSide__EaseOut_d__6__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Cassette_UnlockedBSide__EaseOut_d__6, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.Cassette.UnlockedBSide.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_UnlockedBSide_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette_UnlockedBSide* stack0_0__;
    Celeste_Cassette_UnlockedBSide* stack1_0__;
} Celeste_Cassette_UnlockedBSide_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cassette_UnlockedBSide_Update(Celeste_Cassette_UnlockedBSide* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_UnlockedBSide_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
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
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Cassette.UnlockedBSide.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_UnlockedBSide_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Ease_Easer* stack0_0__;
    Monocle_Atlas* stack0_3__;
    Monocle_MTexture* stack0_4__;
    Celeste_Cassette_UnlockedBSide* stack0_5__;
    System_String* stack0_6__;
    Celeste_Cassette_UnlockedBSide* stack1_0__;
    System_String* stack1_3__;
    Celeste_Cassette_UnlockedBSide* stack3_3__;
} Celeste_Cassette_UnlockedBSide_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cassette_UnlockedBSide_Render(Celeste_Cassette_UnlockedBSide* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    bool stack0_7__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    double stack3_4__;
    int32_t stack3_5__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_UnlockedBSide_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->alpha;
    stack0_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_0__, stack1_1__);
    num = stack0_1__;
    stack0_2__ = Celeste_Celeste_get_TargetCenter();
    stack1_1__ = 0.0f;
    stack2_0__ = 64.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    val = stack0_2__;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_1__ = 64.0f;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_1__);
    stack1_1__ = 1.0f;
    stack2_0__ = num;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_1__);
    val2 = stack0_2__;
    stack0_1__ = -10.0f;
    stack1_1__ = -10.0f;
    stack2_0__ = 1940.0f;
    stack3_0__ = 1100.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = num;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    stack5_0__ = 0.8f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_3__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_3__ = Scan_string1756__;
    frame__.stack0_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_3__);
    stack1_2__ = val;
    stack2_1__ = val2;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_0__ = 0.0f;
    stack3_0__ = 32.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_0__ = 0.5f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_1__ = num;
    stack3_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_1__, stack4_1__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_2__, stack2_1__, stack3_1__);
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->text;
    stack1_2__ = val;
    stack2_1__ = val2;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_0__ = 0.5f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = num;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_6__, stack1_2__, stack2_1__, stack3_2__, stack4_0__);
    frame__.stack0_5__ = this__;
    stack0_7__ = frame__.stack0_5__->waitForKeyPress;
    if (stack0_7__ == false) goto IL_0133;
    frame__.stack0_3__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_3__ = Scan_string1319__;
    frame__.stack0_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_3__);
    stack1_1__ = 1824.0f;
    stack2_2__ = 984;
    frame__.stack3_3__ = this__;
    stack3_0__ = frame__.stack3_3__->timer;
    stack4_1__ = 1.0f;
    stack3_4__ = il2c_fmod(stack3_0__, stack4_1__);
    stack4_1__ = 0.25f;
    if (stack3_4__ < stack4_1__) goto IL_0126;
    stack3_5__ = 0;
    goto IL_0127;
IL_0126:
    stack3_5__ = 6;
IL_0127:
    stack2_2__ = stack2_2__ + stack3_5__;
    stack2_0__ = (float)stack2_2__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
IL_0133:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Cassette.UnlockedBSide..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette_UnlockedBSide__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette_UnlockedBSide* stack0_0__;
} Celeste_Cassette_UnlockedBSide__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cassette_UnlockedBSide__ctor(Celeste_Cassette_UnlockedBSide* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette_UnlockedBSide__ctor_EXECUTION_FRAME__ frame__ =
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
Celeste_Cassette_UnlockedBSide_VTABLE_DECL__ Celeste_Cassette_UnlockedBSide_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Cassette_UnlockedBSide_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_Cassette_UnlockedBSide_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Cassette_UnlockedBSide_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Cassette_UnlockedBSide_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Cassette_UnlockedBSide, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Cassette_UnlockedBSide_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Cassette_UnlockedBSide, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Cassette_UnlockedBSide, "Celeste.Cassette+UnlockedBSide", IL2C_TYPE_REFERENCE, sizeof(Celeste_Cassette_UnlockedBSide), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cassette_UnlockedBSide, text)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Cassette_UnlockedBSide, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Cassette_UnlockedBSide, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Cassette

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Cassette.<CollectRoutine>d__20

extern /* public sealed */ void Celeste_Cassette__CollectRoutine_d__20__ctor__System_Int32(Celeste_Cassette__CollectRoutine_d__20* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Cassette__CollectRoutine_d__20_System_IDisposable_Dispose(Celeste_Cassette__CollectRoutine_d__20* this__);
extern /* private sealed */ System_Object* Celeste_Cassette__CollectRoutine_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Cassette__CollectRoutine_d__20* this__);
extern /* private sealed */ void Celeste_Cassette__CollectRoutine_d__20_System_Collections_IEnumerator_Reset(Celeste_Cassette__CollectRoutine_d__20* this__);
extern /* private sealed */ System_Object* Celeste_Cassette__CollectRoutine_d__20_System_Collections_IEnumerator_get_Current(Celeste_Cassette__CollectRoutine_d__20* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Cassette.<CollectRoutine>d__20

///////////////////////////////////////
// [3] Celeste.Cassette.<CollectRoutine>d__20..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette__CollectRoutine_d__20__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette__CollectRoutine_d__20* stack0_0__;
} Celeste_Cassette__CollectRoutine_d__20__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cassette__CollectRoutine_d__20__ctor__System_Int32(Celeste_Cassette__CollectRoutine_d__20* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette__CollectRoutine_d__20__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Cassette.<CollectRoutine>d__20.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Cassette__CollectRoutine_d__20_System_IDisposable_Dispose(Celeste_Cassette__CollectRoutine_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Cassette.<CollectRoutine>d__20.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Cassette__CollectRoutine_d__20_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette__CollectRoutine_d__20_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette* local1__;
    Celeste_Cassette__CollectRoutine_d__20* stack0_0__;
    Celeste_Cassette* stack0_2__;
    Celeste_Level* stack0_4__;
    Celeste_Session* stack0_5__;
    Celeste_SaveData* stack0_6__;
    Celeste_CassetteBlockManager* stack0_7__;
    Monocle_Sprite* stack0_9__;
    Monocle_Wiggler* stack0_10__;
    Monocle_Scene* stack0_11__;
    Monocle_VirtualButton* stack0_12__;
    FMOD_Studio_EventInstance* stack0_14__;
    Celeste_Player* stack0_15__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_16__;
    System_String* stack0_18__;
    Monocle_EntityList* stack0_19__;
    System_Collections_Generic_List_SandwichLava_* stack0_20__;
    Celeste_DisplacementRenderer* stack0_22__;
    Monocle_Camera* stack0_26__;
    Celeste_SandwichLava* stack0_28__;
    Celeste_Cassette* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_Level* stack1_3__;
    Monocle_Tracker* stack1_4__;
    Celeste_CassetteBlockManager* stack1_5__;
    Monocle_BitTag* stack1_6__;
    Celeste_Cassette__CollectRoutine_d__20* stack1_7__;
    Celeste_Session* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_13__;
    System_String* stack1_14__;
    FMOD_Studio_EventInstance* stack1_15__;
    Celeste_Cassette_UnlockedBSide* stack1_16__;
    System_Collections_IEnumerator* stack1_17__;
    Monocle_Coroutine* stack1_18__;
    Monocle_Camera* stack1_19__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_20__;
    Monocle_Sprite* stack1_22__;
    il2c_boxedtype(System_Single)* stack1_24__;
    Celeste_Cassette* stack2_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_1__;
    Celeste_Cassette__CollectRoutine_d__20* stack2_4__;
    Celeste_Level* stack2_5__;
    Monocle_Camera* stack2_6__;
    System_String* stack2_7__;
    Celeste_Cassette__CollectRoutine_d__20* stack3_2__;
    Celeste_Level* stack3_3__;
    Celeste_Session* stack3_4__;
    Monocle_Ease_Easer* stack3_6__;
    Celeste_Cassette__CollectRoutine_d__20* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local7___type__;
    const System_Collections_Generic_List_SandwichLava__Enumerator* local7___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_21___type__;
    const System_Collections_Generic_List_SandwichLava__Enumerator* stack0_21___value_ptr__;
} Celeste_Cassette__CollectRoutine_d__20_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Cassette__CollectRoutine_d__20_MoveNext(Celeste_Cassette__CollectRoutine_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile float minX = 0.0f;
    volatile float minY = 0.0f;
    volatile float maxX = 0.0f;
    volatile System_Collections_Generic_List_SandwichLava__Enumerator local7__;
    memset((void*)&local7__, 0x00, sizeof local7__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_SandwichLava__Enumerator* stack0_3__;
    float stack0_8__;
    bool stack0_13__;
    uintptr_t stack0_17__;
    System_Collections_Generic_List_SandwichLava__Enumerator stack0_21__;
    memset(&stack0_21__, 0, sizeof stack0_21__);
    Microsoft_Xna_Framework_Vector2 stack0_23__;
    Microsoft_Xna_Framework_Rectangle stack0_24__;
    Microsoft_Xna_Framework_Rectangle* stack0_25__;
    Microsoft_Xna_Framework_Vector2* stack0_27__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    System_Nullable_Vector2_ stack1_9__;
    Celeste_AreaKey stack1_11__;
    float stack1_12__;
    Microsoft_Xna_Framework_Color stack1_21__;
    untyped_ptr stack1_23__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack2_3__;
    int32_t stack2_8__;
    int32_t stack3_0__;
    float stack3_1__;
    Celeste_AreaKey* stack3_5__;
    float stack4_0__;
    Microsoft_Xna_Framework_Rectangle* stack5_0__;
    int32_t stack5_1__;
    float stack5_2__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette__CollectRoutine_d__20_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 49, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_SandwichLava__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_SandwichLava__Enumerator), NULL };
    frame__.local7___value_ptr__ = &local7__;
    frame__.stack0_21___value_ptr__ = &stack0_21__;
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_02b2;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0318;
    if ((uint32_t)stack0_1__ == 3u) goto IL_03ee;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0486;
    if ((uint32_t)stack0_1__ == 5u) goto IL_049f;
    if ((uint32_t)stack0_1__ == 6u) goto IL_04e1;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0564;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0666;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->collecting = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_2__, Celeste_Level);
    frame__.stack0_0__->_level_5__2 = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_4__ = Monocle_Scene_get_Tracker(frame__.stack1_2__);
    frame__.stack1_5__ = Monocle_Tracker_GetEntity_CassetteBlockManager_(frame__.stack1_4__);
    frame__.stack0_0__->_cbm_5__3 = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    stack1_0__ = 1;
    frame__.stack0_4__->PauseLock = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    stack1_0__ = 1;
    frame__.stack0_4__->Frozen = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = *Celeste_Tags_FrozenUpdate_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_6__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_5__ = frame__.stack0_4__->Session;
    stack1_0__ = 1;
    frame__.stack0_5__->Cassette = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_5__ = frame__.stack0_4__->Session;
    frame__.stack1_7__ = this__;
    frame__.stack1_3__ = frame__.stack1_7__->_level_5__2;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->nodes;
    stack3_0__ = 1;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Vector2, stack3_0__);
    stack1_8__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack1_3__, stack2_2__);
    memset(&stack1_9__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_9__, stack1_8__);
    frame__.stack0_5__->RespawnPoint = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_5__ = frame__.stack0_4__->Session;
    Celeste_Session_UpdateLevelStartDashes(frame__.stack0_5__);
    frame__.stack0_6__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_7__ = this__;
    frame__.stack1_3__ = frame__.stack1_7__->_level_5__2;
    frame__.stack1_10__ = frame__.stack1_3__->Session;
    stack1_11__ = frame__.stack1_10__->Area;
    Celeste_SaveData_RegisterCassette__Celeste_AreaKey(frame__.stack0_6__, stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->_cbm_5__3;
    frame__.stack1_5__ = frame__.stack0_7__;
    if (frame__.stack1_5__ != NULL) goto IL_010a;
    goto IL_010f;
IL_010a:
    Celeste_CassetteBlockManager_StopBlocks(frame__.stack0_7__);
IL_010f:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    stack1_12__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_4__, stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    stack1_21__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_8__ = 0;
    Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean(frame__.stack0_4__, stack1_21__, (bool)stack2_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_22__ = frame__.stack0_4__->Displacement;
    Celeste_DisplacementRenderer_Clear(frame__.stack0_22__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack1_3__ = frame__.stack1_7__->_level_5__2;
    frame__.stack1_19__ = frame__.stack1_3__->Camera;
    stack1_8__ = Monocle_Camera_get_Position(frame__.stack1_19__);
    frame__.stack0_0__->_camWas_5__4 = stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_23__ = frame__.stack0_2__->Position;
    stack1_12__ = 160.0f;
    stack2_3__ = 90.0f;
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_8__, stack1_12__, stack2_3__);
    stack0_23__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_23__, stack1_8__);
    val = stack0_23__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    stack0_24__ = Celeste_Level_get_Bounds(frame__.stack0_4__);
    bounds = stack0_24__;
    stack0_25__ = &bounds;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_25__);
    stack1_0__ = 64;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack0_8__ = (float)stack0_1__;
    minX = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    stack0_24__ = Celeste_Level_get_Bounds(frame__.stack0_4__);
    bounds = stack0_24__;
    stack0_25__ = &bounds;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_25__);
    stack1_0__ = 32;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack0_8__ = (float)stack0_1__;
    minY = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    stack0_24__ = Celeste_Level_get_Bounds(frame__.stack0_4__);
    bounds = stack0_24__;
    stack0_25__ = &bounds;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_25__);
    stack1_0__ = 64;
    stack0_1__ = stack0_1__ + stack1_0__;
    stack1_0__ = 320;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack0_8__ = (float)stack0_1__;
    maxX = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    stack0_24__ = Celeste_Level_get_Bounds(frame__.stack0_4__);
    bounds = stack0_24__;
    frame__.stack0_0__ = this__;
    stack1_8__ = val;
    stack2_3__ = minX;
    stack3_1__ = minY;
    stack4_0__ = maxX;
    stack5_0__ = &bounds;
    stack5_1__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack5_0__);
    stack6_0__ = 32;
    stack5_1__ = stack5_1__ + stack6_0__;
    stack6_0__ = 180;
    stack5_1__ = stack5_1__ - stack6_0__;
    stack5_2__ = (float)stack5_1__;
    stack1_8__ = Monocle_Calc_Clamp__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single(stack1_8__, stack2_3__, stack3_1__, stack4_0__, stack5_2__);
    frame__.stack0_0__->_camTo_5__5 = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_26__ = frame__.stack0_4__->Camera;
    frame__.stack1_7__ = this__;
    stack1_8__ = frame__.stack1_7__->_camTo_5__5;
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_26__, stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    frame__.stack1_1__ = frame__.local1__;
    stack1_8__ = frame__.stack1_1__->Position;
    frame__.stack2_4__ = this__;
    frame__.stack2_5__ = frame__.stack2_4__->_level_5__2;
    frame__.stack2_6__ = frame__.stack2_5__->Camera;
    stack2_2__ = Monocle_Camera_get_Position(frame__.stack2_6__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_2__);
    stack2_3__ = 60.0f;
    stack3_1__ = 60.0f;
    stack4_0__ = 260.0f;
    stack5_2__ = 120.0f;
    stack1_8__ = Monocle_Calc_Clamp__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single(stack1_8__, stack2_3__, stack3_1__, stack4_0__, stack5_2__);
    stack2_3__ = 2.0f;
    Celeste_Level_ZoomSnap__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_4__, stack1_8__, stack2_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->sprite;
    frame__.stack1_14__ = Scan_string1154__;
    stack2_8__ = 1;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_9__, frame__.stack1_14__, (bool)stack2_8__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->sprite;
    stack1_12__ = 2.0f;
    frame__.stack0_9__->Rate = stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_12__ = 0.0f;
    frame__.stack0_0__->_p3_5__10 = stack1_12__;
    goto IL_02cb;
IL_0285:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->sprite;
    frame__.stack1_22__ = frame__.stack0_9__;
    stack1_12__ = frame__.stack1_22__->Rate;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 4.0f;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_12__ = stack1_12__ + stack2_3__;
    frame__.stack0_9__->Rate = stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_23__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_23__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02b2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack1_12__ = frame__.stack1_7__->_p3_5__10;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack1_12__ = stack1_12__ + stack2_3__;
    frame__.stack0_0__->_p3_5__10 = stack1_12__;
IL_02cb:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_p3_5__10;
    stack1_12__ = 1.5f;
    if (stack0_8__ < stack1_12__) goto IL_0285;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->sprite;
    stack1_12__ = 0.0f;
    frame__.stack0_9__->Rate = stack1_12__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->sprite;
    stack1_0__ = 0;
    Monocle_Sprite_SetAnimationFrame__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->scaleWiggler;
    Monocle_Wiggler_Start(frame__.stack0_10__);
    frame__.stack0_0__ = this__;
    stack1_12__ = 0.25f;
    frame__.stack1_13__ = il2c_box(&stack1_12__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0318:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_8__ = frame__.stack1_1__->Position;
    frame__.stack0_0__->_from_5__6 = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_12__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_4__ = this__;
    frame__.stack2_5__ = frame__.stack2_4__->_level_5__2;
    frame__.stack2_6__ = frame__.stack2_5__->Camera;
    stack2_3__ = Monocle_Camera_get_Top(frame__.stack2_6__);
    stack3_1__ = 16.0f;
    stack2_3__ = stack2_3__ - stack3_1__;
    memset(&stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_8__, stack1_12__, stack2_3__);
    frame__.stack0_0__->_to_5__7 = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_12__ = 0.4f;
    frame__.stack0_0__->_duration2_5__8 = stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_12__ = 0.0f;
    frame__.stack0_0__->_p3_5__10 = stack1_12__;
    goto IL_040e;
IL_036d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->sprite;
    stack0_27__ = &frame__.stack0_9__->Scale;
    stack1_12__ = 1.0f;
    stack2_3__ = 0.1f;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->_p3_5__10;
    stack1_12__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_12__, stack2_3__, stack3_1__);
    stack0_27__->X = stack1_12__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->sprite;
    stack0_27__ = &frame__.stack0_9__->Scale;
    stack1_12__ = 1.0f;
    stack2_3__ = 3.0f;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->_p3_5__10;
    stack1_12__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_12__, stack2_3__, stack3_1__);
    stack0_27__->Y = stack1_12__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = this__;
    stack1_8__ = frame__.stack1_7__->_from_5__6;
    frame__.stack2_4__ = this__;
    stack2_2__ = frame__.stack2_4__->_to_5__7;
    frame__.stack3_6__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p3_5__10;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_6__, stack4_0__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_8__, stack2_2__, stack3_1__);
    frame__.stack0_2__->Position = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_23__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_23__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03ee:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack1_12__ = frame__.stack1_7__->_p3_5__10;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->_duration2_5__8;
    stack2_3__ = stack2_3__ / stack3_1__;
    stack1_12__ = stack1_12__ + stack2_3__;
    frame__.stack0_0__->_p3_5__10 = stack1_12__;
IL_040e:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_p3_5__10;
    stack1_12__ = 1.0f;
    if (stack0_8__ < stack1_12__) goto IL_036d;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_14__ = Scan_string1757__;
    frame__.stack2_7__ = Scan_string1758__;
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->_level_5__2;
    frame__.stack3_4__ = frame__.stack3_3__->Session;
    stack3_5__ = &frame__.stack3_4__->Area;
    stack3_0__ = stack3_5__->ID;
    stack3_1__ = (float)stack3_0__;
    frame__.stack1_15__ = Celeste_Audio_Play__System_String_System_String_System_Single(frame__.stack1_14__, frame__.stack2_7__, stack3_1__);
    frame__.stack0_2__->remixSfx = frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    frame__.stack1_16__ = il2c_get_uninitialized_object(Celeste_Cassette_UnlockedBSide);
    Celeste_Cassette_UnlockedBSide__ctor(frame__.stack1_16__);
    frame__.stack0_0__->_message_5__9 = frame__.stack1_16__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_7__ = this__;
    frame__.stack1_16__ = frame__.stack1_7__->_message_5__9;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_11__, (Monocle_Entity*)frame__.stack1_16__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack1_16__ = frame__.stack1_7__->_message_5__9;
    frame__.stack1_17__ = Celeste_Cassette_UnlockedBSide_EaseIn(frame__.stack1_16__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_17__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0486:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_04a6;
IL_048f:
    frame__.stack0_0__ = this__;
    stack1_23__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_23__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_049f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_04a6:
    frame__.stack0_12__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_13__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_12__);
    if (stack0_13__ == false) goto IL_048f;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = frame__.stack0_2__->remixSfx;
    frame__.stack1_14__ = Scan_string1136__;
    stack2_3__ = 1.0f;
    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(frame__.stack0_14__, frame__.stack1_14__, stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack1_16__ = frame__.stack1_7__->_message_5__9;
    frame__.stack1_17__ = Celeste_Cassette_UnlockedBSide_EaseOut(frame__.stack1_16__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_17__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04e1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_12__ = 0.25f;
    frame__.stack0_0__->_duration2_5__8 = stack1_12__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = this__;
    frame__.stack1_3__ = frame__.stack1_7__->_level_5__2;
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->_duration2_5__8;
    stack3_1__ = 0.05f;
    stack2_3__ = stack2_3__ - stack3_1__;
    frame__.stack1_17__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_3__, stack2_3__);
    stack2_8__ = 1;
    frame__.stack1_18__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_18__, frame__.stack1_17__, (bool)stack2_8__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_18__);
    frame__.stack0_0__ = this__;
    stack1_12__ = 0.0f;
    frame__.stack0_0__->_p3_5__10 = stack1_12__;
    goto IL_0584;
IL_0523:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_26__ = frame__.stack0_4__->Camera;
    frame__.stack1_7__ = this__;
    stack1_8__ = frame__.stack1_7__->_camTo_5__5;
    frame__.stack2_4__ = this__;
    stack2_2__ = frame__.stack2_4__->_camWas_5__4;
    frame__.stack3_6__ = *Monocle_Ease_SineInOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p3_5__10;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_6__, stack4_0__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_8__, stack2_2__, stack3_1__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_26__, stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_23__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_23__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0564:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack1_12__ = frame__.stack1_7__->_p3_5__10;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->_duration2_5__8;
    stack2_3__ = stack2_3__ / stack3_1__;
    stack1_12__ = stack1_12__ + stack2_3__;
    frame__.stack0_0__->_p3_5__10 = stack1_12__;
IL_0584:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_p3_5__10;
    stack1_12__ = 1.0f;
    if (stack0_8__ < stack1_12__) goto IL_0523;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->player;
    stack0_13__ = Celeste_Player_get_Dead(frame__.stack0_15__);
    if (stack0_13__ != false) goto IL_0603;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_16__ = frame__.stack0_2__->nodes;
    if (frame__.stack0_16__ == NULL) goto IL_0603;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_16__ = frame__.stack0_2__->nodes;
    stack0_17__ = (uintptr_t)frame__.stack0_16__->Length;
    stack0_1__ = (int32_t)stack0_17__;
    stack1_0__ = 2;
    if (stack0_1__ < stack1_0__) goto IL_0603;
    frame__.stack0_18__ = Scan_string1759__;
    frame__.stack1_7__ = this__;
    frame__.stack1_3__ = frame__.stack1_7__->_level_5__2;
    frame__.stack1_19__ = frame__.stack1_3__->Camera;
    stack1_8__ = Monocle_Camera_get_Position(frame__.stack1_19__);
    stack2_3__ = 160.0f;
    stack3_1__ = 90.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_3__, stack3_1__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_2__);
    frame__.stack0_14__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_18__, stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->player;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_20__ = frame__.stack1_1__->nodes;
    stack2_8__ = 1;
    stack1_8__ = il2c_array_item(frame__.stack1_20__, Microsoft_Xna_Framework_Vector2, stack2_8__);
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->nodes;
    stack3_0__ = 0;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, Microsoft_Xna_Framework_Vector2, stack3_0__);
    Celeste_Player_StartCassetteFly__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_15__, stack1_8__, stack2_2__);
IL_0603:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_19__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_4__);
    frame__.stack0_20__ = Monocle_EntityList_FindAll_SandwichLava_(frame__.stack0_19__);
    stack0_21__ = System_Collections_Generic_List_SandwichLava__GetEnumerator(frame__.stack0_20__);
    local7__ = stack0_21__;
    il2c_try(nest0, Celeste_Cassette__CollectRoutine_d__20_MoveNext_ExceptionFilter0__)
    {
        goto IL_0628;
    IL_061c:
        stack0_3__ = &local7__;
        frame__.stack0_28__ = System_Collections_Generic_List_SandwichLava__Enumerator_get_Current(stack0_3__);
        Celeste_SandwichLava_Leave(frame__.stack0_28__);
    IL_0628:
        stack0_3__ = &local7__;
        stack0_13__ = System_Collections_Generic_List_SandwichLava__Enumerator_MoveNext(stack0_3__);
        if (stack0_13__ != false) goto IL_061c;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local7__;
        System_Collections_Generic_List_SandwichLava__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0641);
    }
    il2c_end_try(nest0);
IL_0641:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    stack1_0__ = 0;
    frame__.stack0_4__->Frozen = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_12__ = 0.25f;
    frame__.stack1_24__ = il2c_box(&stack1_12__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_24__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0666:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->_cbm_5__3;
    frame__.stack1_5__ = frame__.stack0_7__;
    if (frame__.stack1_5__ != NULL) goto IL_0679;
    goto IL_067e;
IL_0679:
    Celeste_CassetteBlockManager_Finish(frame__.stack0_7__);
IL_067e:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    stack1_0__ = 0;
    frame__.stack0_4__->PauseLock = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    Celeste_Level_ResetZoom(frame__.stack0_4__);
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Cassette.<CollectRoutine>d__20.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette__CollectRoutine_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette__CollectRoutine_d__20* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Cassette__CollectRoutine_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Cassette__CollectRoutine_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Cassette__CollectRoutine_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette__CollectRoutine_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Cassette.<CollectRoutine>d__20.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette__CollectRoutine_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Cassette__CollectRoutine_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cassette__CollectRoutine_d__20_System_Collections_IEnumerator_Reset(Celeste_Cassette__CollectRoutine_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette__CollectRoutine_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Cassette.<CollectRoutine>d__20.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cassette__CollectRoutine_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cassette__CollectRoutine_d__20* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Cassette__CollectRoutine_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Cassette__CollectRoutine_d__20_System_Collections_IEnumerator_get_Current(Celeste_Cassette__CollectRoutine_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cassette__CollectRoutine_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Cassette__CollectRoutine_d__20_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Cassette__CollectRoutine_d__20, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Cassette__CollectRoutine_d__20_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Cassette__CollectRoutine_d__20_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Cassette__CollectRoutine_d__20, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Cassette__CollectRoutine_d__20_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Cassette__CollectRoutine_d__20_MoveNext,
    .Reset = (void (*)(void*))Celeste_Cassette__CollectRoutine_d__20_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Cassette__CollectRoutine_d__20_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Cassette__CollectRoutine_d__20, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Cassette__CollectRoutine_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Cassette__CollectRoutine_d__20, "Celeste.Cassette+<CollectRoutine>d__20", IL2C_TYPE_REFERENCE, sizeof(Celeste_Cassette__CollectRoutine_d__20), System_Object, 10, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cassette__CollectRoutine_d__20, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cassette__CollectRoutine_d__20, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cassette__CollectRoutine_d__20, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cassette__CollectRoutine_d__20, _level_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cassette__CollectRoutine_d__20, _cbm_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Cassette__CollectRoutine_d__20, Microsoft_Xna_Framework_Vector2, _camWas_5__4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Cassette__CollectRoutine_d__20, Microsoft_Xna_Framework_Vector2, _camTo_5__5)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Cassette__CollectRoutine_d__20, Microsoft_Xna_Framework_Vector2, _from_5__6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Cassette__CollectRoutine_d__20, Microsoft_Xna_Framework_Vector2, _to_5__7)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cassette__CollectRoutine_d__20, _message_5__9)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Cassette__CollectRoutine_d__20, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Cassette__CollectRoutine_d__20, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Cassette__CollectRoutine_d__20, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
