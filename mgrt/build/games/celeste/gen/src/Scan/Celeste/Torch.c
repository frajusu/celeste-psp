// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Torch

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Torch

extern /* private */ System_String* Celeste_Torch_get_FlagName(Celeste_Torch* this__);
extern /* private */ void Celeste_Torch_OnPlayer__Celeste_Player(Celeste_Torch* this__, Celeste_Player* player);
static void Celeste_Torch__cctor(void);
extern /* private */ void Celeste_Torch__OnPlayer_b__17_0__Monocle_Tween(Celeste_Torch* this__, Monocle_Tween* t);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Torch_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Torch_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_OnLight;
} Celeste_Torch_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_Torch_BloomAlpha = 0.0f;
static int32_t Celeste_Torch_StartRadius = 0;
static int32_t Celeste_Torch_EndRadius = 0;
static Microsoft_Xna_Framework_Color Celeste_Torch_Color = { };
static Microsoft_Xna_Framework_Color Celeste_Torch_StartLitColor = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Torch__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Torch_TYPE_INITIALIZER_INFORMATION__, &Celeste_Torch_STATIC_FIELDS__, Celeste_Torch__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_Torch_P_OnLight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Torch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Torch__TryIntialize__();
    }
    return &Celeste_Torch_STATIC_FIELDS__.P_OnLight;
}

float* Celeste_Torch_BloomAlpha_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Torch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Torch__TryIntialize__();
    }
    return &Celeste_Torch_BloomAlpha;
}

int32_t* Celeste_Torch_StartRadius_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Torch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Torch__TryIntialize__();
    }
    return &Celeste_Torch_StartRadius;
}

int32_t* Celeste_Torch_EndRadius_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Torch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Torch__TryIntialize__();
    }
    return &Celeste_Torch_EndRadius;
}

Microsoft_Xna_Framework_Color* Celeste_Torch_Color_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Torch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Torch__TryIntialize__();
    }
    return &Celeste_Torch_Color;
}

Microsoft_Xna_Framework_Color* Celeste_Torch_StartLitColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Torch_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Torch__TryIntialize__();
    }
    return &Celeste_Torch_StartLitColor;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Torch

///////////////////////////////////////
// [3] Celeste.Torch.get_FlagName()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Torch_get_FlagName_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_Torch* stack1_0__;
    System_String* stack1_2__;
} Celeste_Torch_get_FlagName_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_Torch_get_FlagName(Celeste_Torch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_EntityID* stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Torch_get_FlagName_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5562__;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->id;
    frame__.stack1_2__ = Celeste_EntityID_get_Key(stack1_1__);
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Torch..ctor(Celeste.EntityID,Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Torch__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* local0__;
    Celeste_BloomPoint* local1__;
    Monocle_Sprite* local2__;
    Celeste_Torch* stack0_0__;
    Celeste_BloomPoint* stack0_1__;
    Celeste_VertexLight* stack0_2__;
    Monocle_Hitbox* stack1_4__;
    Celeste_Torch* stack1_5__;
    System_Action_Player_* stack1_6__;
    Celeste_PlayerCollider* stack1_7__;
    Celeste_VertexLight* stack1_8__;
    Celeste_BloomPoint* stack1_9__;
    Monocle_Sprite* stack1_12__;
    Celeste_VertexLight* stack2_4__;
    Celeste_BloomPoint* stack2_5__;
    Monocle_SpriteBank* stack2_6__;
    Monocle_Sprite* stack2_7__;
    Celeste_VertexLight* stack3_2__;
    Celeste_BloomPoint* stack3_3__;
    System_String* stack3_4__;
    Monocle_Sprite* stack3_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Celeste_EntityID* stack1_1___value_ptr__;
} Celeste_Torch__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Torch__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_Torch* this__, Celeste_EntityID id, Microsoft_Xna_Framework_Vector2 position, bool startLit)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Celeste_EntityID stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);
    bool stack1_2__;
    float stack1_3__;
    int32_t stack1_10__;
    Microsoft_Xna_Framework_Color stack1_11__;
    float stack2_0__;
    intptr_t stack2_1__;
    untyped_ptr stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Torch__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 21, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = id;
    frame__.stack0_0__->id = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = startLit;
    frame__.stack0_0__->startLit = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 32.0f;
    stack2_0__ = 32.0f;
    stack3_0__ = -16.0f;
    stack4_0__ = -16.0f;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_4__, stack1_3__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_1__ = (intptr_t)Celeste_Torch_OnPlayer__Celeste_Player;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_5__, stack2_1__);
    stack2_2__ = NULL;
    stack3_1__ = NULL;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_7__, frame__.stack1_6__, (Monocle_Collider*)stack2_2__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_3__ = *Celeste_Torch_Color_REF__;
    stack3_0__ = 1.0f;
    stack4_1__ = 48;
    stack5_0__ = 64;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_4__, stack2_3__, stack3_0__, stack4_1__, stack5_0__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_5__->light = frame__.stack2_4__;
    frame__.stack1_8__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_0__ = 0.5f;
    stack3_0__ = 8.0f;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack2_5__, stack2_0__, stack3_0__);
    frame__.stack3_3__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_5__->bloom = frame__.stack2_5__;
    frame__.stack1_9__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bloom;
    stack1_10__ = 0;
    frame__.stack0_1__->Visible = (bool)stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->light;
    stack1_10__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_10__ = 2000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_10__);
    stack0_3__ = startLit;
    if (stack0_3__ == false) goto IL_00e2;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->light;
    stack1_11__ = *Celeste_Torch_StartLitColor_REF__;
    frame__.stack0_2__->Color = stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_6__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_4__ = Scan_string5563__;
    frame__.stack2_7__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_6__, frame__.stack3_4__);
    frame__.stack3_5__ = frame__.stack2_7__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_5__->sprite = frame__.stack2_7__;
    frame__.stack1_12__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    il2c_return_unlink(&frame__);
IL_00e2:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_6__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_4__ = Scan_string3181__;
    frame__.stack2_7__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_6__, frame__.stack3_4__);
    frame__.stack3_5__ = frame__.stack2_7__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_5__->sprite = frame__.stack2_7__;
    frame__.stack1_12__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Torch..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2,Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Torch__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Torch* stack0_0__;
    Celeste_EntityData* stack2_0__;
    Celeste_EntityData* stack3_1__;
    System_String* stack4_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const Celeste_EntityID* stack1_0___value_ptr__;
} Celeste_Torch__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Torch__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_Torch* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_EntityID stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    bool stack3_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Torch__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 4, 1, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = id;
    frame__.stack2_0__ = data;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = offset;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    frame__.stack3_1__ = data;
    frame__.stack4_0__ = Scan_string5564__;
    stack5_0__ = 0;
    stack3_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack3_1__, frame__.stack4_0__, (bool)stack5_0__);
    Celeste_Torch__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack0_0__, stack1_0__, stack2_1__, stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Torch.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Torch_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Torch* stack0_0__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Celeste_BloomPoint* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Monocle_Scene* stack1_0__;
    Celeste_Torch* stack1_1__;
    System_String* stack1_2__;
    Celeste_VertexLight* stack1_3__;
} Celeste_Torch_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Torch_Added__Monocle_Scene(Celeste_Torch* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    bool stack1_4__;
    int32_t stack1_5__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Torch_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->startLit;
    if (stack0_1__ != false) goto IL_0027;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Celeste_Torch_get_FlagName(frame__.stack1_1__);
    stack0_1__ = Celeste_Session_GetFlag__System_String(frame__.stack0_3__, frame__.stack1_2__);
    if (stack0_1__ == false) goto IL_0061;
IL_0027:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->bloom;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->light;
    stack2_0__ = 1;
    stack3_0__ = stack2_0__;
    local0__ = (bool)stack3_0__;
    frame__.stack1_3__->Visible = (bool)stack2_0__;
    stack1_4__ = local0__;
    frame__.stack0_4__->Visible = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1;
    frame__.stack0_0__->lit = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = Scan_string1335__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
IL_0061:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Torch.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Torch_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* tween;
    Celeste_Torch* stack0_0__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_BloomPoint* stack0_4__;
    Celeste_VertexLight* stack0_5__;
    Monocle_Sprite* stack0_6__;
    Monocle_Tween* stack0_8__;
    Celeste_Level* stack0_9__;
    Celeste_Session* stack0_10__;
    Monocle_ParticleSystem* stack0_11__;
    Celeste_Torch* stack1_0__;
    System_String* stack1_3__;
    Monocle_Ease_Easer* stack1_4__;
    System_Action_Tween_* stack1_5__;
    Monocle_Tween* stack1_6__;
    Monocle_ParticleType* stack1_7__;
    Celeste_Torch* stack3_1__;
} Celeste_Torch_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Torch_OnPlayer__Celeste_Player(Celeste_Torch* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_0__;
    float stack2_1__;
    intptr_t stack2_2__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Torch_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->lit;
    if (stack0_1__ != false) goto IL_00c2;
    frame__.stack0_2__ = Scan_string4897__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->lit = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->bloom;
    stack1_2__ = 1;
    frame__.stack0_4__->Visible = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->light;
    stack1_2__ = 1;
    frame__.stack0_5__->Visible = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = Scan_string1985__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    stack0_7__ = 1;
    frame__.stack1_4__ = *Monocle_Ease_BackOut_REF__;
    stack2_1__ = 1.0f;
    stack3_0__ = 1;
    frame__.stack0_8__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_7__, frame__.stack1_4__, stack2_1__, (bool)stack3_0__);
    frame__.tween = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.tween;
    frame__.stack1_0__ = this__;
    stack2_2__ = (intptr_t)Celeste_Torch__OnPlayer_b__17_0__Monocle_Tween;
    frame__.stack1_5__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_0__, stack2_2__);
    frame__.stack0_8__->OnUpdate = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_10__ = frame__.stack0_9__->Session;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = Celeste_Torch_get_FlagName(frame__.stack1_0__);
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_10__, frame__.stack1_3__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_11__ = frame__.stack0_9__->ParticlesFG;
    frame__.stack1_7__ = *Celeste_Torch_P_OnLight_REF__;
    stack2_0__ = 12;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Position;
    stack4_0__ = 3.0f;
    stack5_0__ = 3.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_11__, frame__.stack1_7__, stack2_0__, stack3_2__, stack4_1__);
IL_00c2:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Torch..cctor()

//-------------------
// [3-2] Function body:

void Celeste_Torch__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_0__;
    Microsoft_Xna_Framework_Color stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack1_0__ = Microsoft_Xna_Framework_Color_get_Cyan();
    stack2_0__ = 0.5f;
    stack0_0__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_0__, stack1_0__, stack2_0__);
    Celeste_Torch_Color = stack0_0__;
    stack0_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack1_0__ = Microsoft_Xna_Framework_Color_get_Orange();
    stack2_0__ = 0.5f;
    stack0_0__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_0__, stack1_0__, stack2_0__);
    Celeste_Torch_StartLitColor = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Torch.<OnPlayer>b__17_0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Torch__OnPlayer_b__17_0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Torch* stack0_0__;
    Celeste_VertexLight* stack0_1__;
    Celeste_BloomPoint* stack0_2__;
    Monocle_Tween* stack3_0__;
    Monocle_Tween* stack4_0__;
} Celeste_Torch__OnPlayer_b__17_0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Torch__OnPlayer_b__17_0__Monocle_Tween(Celeste_Torch* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack2_0__;
    float stack2_1__;
    float stack3_1__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Torch__OnPlayer_b__17_0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->light;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = *Celeste_Torch_Color_REF__;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_0__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_0__, stack2_0__, stack3_1__);
    frame__.stack0_1__->Color = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->light;
    stack1_1__ = 48.0f;
    stack2_1__ = 1.0f;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack2_1__ = stack2_1__ - stack3_1__;
    stack3_1__ = 32.0f;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    Celeste_VertexLight_set_StartRadius__System_Single(frame__.stack0_1__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->light;
    stack1_1__ = 64.0f;
    stack2_1__ = 1.0f;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack2_1__ = stack2_1__ - stack3_1__;
    stack3_1__ = 32.0f;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    Celeste_VertexLight_set_EndRadius__System_Single(frame__.stack0_1__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->bloom;
    stack1_1__ = 0.5f;
    stack2_1__ = 0.5f;
    stack3_1__ = 1.0f;
    frame__.stack4_0__ = t;
    stack4_1__ = Monocle_Tween_get_Eased(frame__.stack4_0__);
    stack3_1__ = stack3_1__ - stack4_1__;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_2__->Alpha = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Torch_VTABLE_DECL__ Celeste_Torch_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Torch_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Torch_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Torch, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Torch_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Torch, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Torch, "Celeste.Torch", IL2C_TYPE_REFERENCE, sizeof(Celeste_Torch), Monocle_Entity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Torch, Celeste_EntityID, id)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Torch, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Torch, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Torch, sprite)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Torch, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Torch, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
