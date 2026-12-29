// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>
extern int32_t mgrt_bg_disabled(void);
extern int32_t mgrt_anim_disabled(void);

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ResortLantern

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ResortLantern

extern /* private */ void Celeste_ResortLantern_OnPlayer__Celeste_Player(Celeste_ResortLantern* this__, Celeste_Player* player);
extern /* private */ void Celeste_ResortLantern___ctor_b__9_0__System_Single(Celeste_ResortLantern* this__, float v);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ResortLantern

///////////////////////////////////////
// [3] Celeste.ResortLantern..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortLantern__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_VertexLight* local0__;
    Celeste_BloomPoint* local1__;
    Celeste_SoundSource* local2__;
    Celeste_ResortLantern* stack0_0__;
    Monocle_Image* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Monocle_Wiggler* stack0_3__;
    Monocle_Hitbox* stack1_2__;
    Celeste_ResortLantern* stack1_4__;
    System_Action_Player_* stack1_5__;
    Celeste_PlayerCollider* stack1_6__;
    Monocle_Atlas* stack1_7__;
    Monocle_MTexture* stack1_8__;
    Monocle_Image* stack1_9__;
    Monocle_Sprite* stack1_10__;
    System_String* stack1_11__;
    Monocle_Wiggler* stack1_12__;
    Celeste_VertexLight* stack1_13__;
    Celeste_BloomPoint* stack1_14__;
    Celeste_SoundSource* stack1_15__;
    System_String* stack2_3__;
    Celeste_VertexLight* stack2_6__;
    Celeste_BloomPoint* stack2_7__;
    Celeste_SoundSource* stack2_8__;
    Celeste_ResortLantern* stack3_3__;
    System_Action_Single_* stack3_4__;
    Celeste_VertexLight* stack3_5__;
    Celeste_BloomPoint* stack3_6__;
    Celeste_SoundSource* stack3_7__;
    il2c_arraytype(System_Int32)* stack4_2__;
    il2c_arraytype(System_Int32)* stack5_0__;
} Celeste_ResortLantern__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortLantern__ctor__Microsoft_Xna_Framework_Vector2(Celeste_ResortLantern* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    int32_t stack1_3__;
    float stack2_0__;
    intptr_t stack2_1__;
    untyped_ptr stack2_2__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Color stack2_5__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    int32_t stack3_2__;
    float stack4_0__;
    int32_t stack4_1__;
    intptr_t stack4_3__;
    int32_t stack5_1__;
    System_RuntimeFieldHandle stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortLantern__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 31 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 8.0f;
    stack2_0__ = 8.0f;
    stack3_0__ = -4.0f;
    stack4_0__ = -4.0f;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_2__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 2000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_1__ = (intptr_t)Celeste_ResortLantern_OnPlayer__Celeste_Player;
    frame__.stack1_5__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_4__, stack2_1__);
    stack2_2__ = NULL;
    stack3_1__ = NULL;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_6__, frame__.stack1_5__, (Monocle_Collider*)stack2_2__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_3__ = Scan_string4347__;
    frame__.stack1_8__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_7__, frame__.stack2_3__);
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_9__, frame__.stack1_8__);
    frame__.stack0_0__->holder = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->holder;
    frame__.stack0_1__ = Monocle_Image_CenterOrigin(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_9__ = frame__.stack1_4__->holder;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_3__ = Scan_string4348__;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack1_10__, frame__.stack1_7__, frame__.stack2_3__);
    frame__.stack0_0__->lantern = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->lantern;
    frame__.stack1_11__ = Scan_string3170__;
    frame__.stack2_3__ = Scan_string4349__;
    stack3_0__ = 0.3f;
    stack4_1__ = 5;
    frame__.stack4_2__ = il2c_new_array(System_Int32, stack4_1__);
    frame__.stack5_0__ = frame__.stack4_2__;
    stack6_0__.size__ = sizeof(Scan_declaredValue11__);
    stack6_0__.field__ = Scan_declaredValue11__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack5_0__, stack6_0__);
    Monocle_Sprite_AddLoop__System_String_System_String_System_Single_System_Array__System_Int32(frame__.stack0_2__, frame__.stack1_11__, frame__.stack2_3__, stack3_0__, frame__.stack4_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->lantern;
    frame__.stack1_11__ = Scan_string3170__;
    stack2_4__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_11__, (bool)stack2_4__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->lantern;
    stack1_1__ = 7.0f;
    stack2_0__ = 7.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_1__, stack2_0__);
    frame__.stack0_2__->Origin = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->lantern;
    stack1_1__ = -1.0f;
    stack2_0__ = -5.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_1__, stack2_0__);
    frame__.stack0_2__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_10__ = frame__.stack1_4__->lantern;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.5f;
    stack2_0__ = 1.2f;
    frame__.stack3_3__ = this__;
    stack4_3__ = (intptr_t)Celeste_ResortLantern___ctor_b__9_0__System_Single;
    frame__.stack3_4__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack3_3__, stack4_3__);
    stack4_1__ = 0;
    stack5_1__ = 0;
    frame__.stack1_12__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack1_1__, stack2_0__, frame__.stack3_4__, (bool)stack4_1__, (bool)stack5_1__);
    frame__.stack0_0__->wiggler = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->wiggler;
    stack1_3__ = 1;
    frame__.stack0_3__->StartZero = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_12__ = frame__.stack1_4__->wiggler;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 0.95f;
    stack4_1__ = 32;
    stack5_1__ = 64;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_6__, stack2_5__, stack3_0__, stack4_1__, stack5_1__);
    frame__.stack3_5__ = frame__.stack2_6__;
    frame__.local0__ = frame__.stack3_5__;
    frame__.stack1_4__->light = frame__.stack2_6__;
    frame__.stack1_13__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_0__ = 0.8f;
    stack3_0__ = 8.0f;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack2_7__, stack2_0__, stack3_0__);
    frame__.stack3_6__ = frame__.stack2_7__;
    frame__.local1__ = frame__.stack3_6__;
    frame__.stack1_4__->bloom = frame__.stack2_7__;
    frame__.stack1_14__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_8__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_8__);
    frame__.stack3_7__ = frame__.stack2_8__;
    frame__.local2__ = frame__.stack3_7__;
    frame__.stack1_4__->sfx = frame__.stack2_8__;
    frame__.stack1_15__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_15__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ResortLantern..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortLantern__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortLantern* stack0_0__;
    Celeste_EntityData* stack1_0__;
} Celeste_ResortLantern__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortLantern__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ResortLantern* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortLantern__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_ResortLantern__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ResortLantern.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortLantern_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortLantern* stack0_0__;
    Monocle_Image* stack0_2__;
    Monocle_Sprite* stack0_4__;
    Monocle_Scene* stack1_0__;
    Celeste_ResortLantern* stack1_1__;
    Monocle_Sprite* stack1_4__;
} Celeste_ResortLantern_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortLantern_Awake__Monocle_Scene(Celeste_ResortLantern* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortLantern_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_0__ = 8.0f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    stack0_1__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    if (stack0_1__ == false) goto IL_006a;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->holder;
    stack0_3__ = &frame__.stack0_2__->Scale;
    stack1_3__ = -1.0f;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->lantern;
    stack0_3__ = &frame__.stack0_4__->Scale;
    stack1_3__ = -1.0f;
    stack0_3__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->lantern;
    frame__.stack1_4__ = frame__.stack0_4__;
    stack1_3__ = Monocle_GraphicsComponent_get_X((Monocle_GraphicsComponent*)frame__.stack1_4__);
    stack2_1__ = 2.0f;
    stack1_3__ = stack1_3__ + stack2_1__;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_4__, stack1_3__);
IL_006a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ResortLantern.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortLantern_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortLantern* stack0_0__;
    Celeste_BloomPoint* stack0_2__;
    Celeste_ResortLantern* stack1_1__;
    Celeste_VertexLight* stack1_2__;
    Celeste_ResortLantern* stack3_0__;
} Celeste_ResortLantern_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortLantern_Update(Celeste_ResortLantern* this__)
{
    if (mgrt_bg_disabled() || mgrt_anim_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    float stack2_0__;
    float stack3_1__;
    double stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortLantern_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->collideTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->collideTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->collideTimer = stack1_0__;
IL_0025:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->alphaTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->alphaTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->bloom;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->light;
    stack2_0__ = 0.95f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->alphaTimer;
    stack4_0__ = 1.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack3_2__ = (double)stack3_1__;
    stack3_2__ = System_Math_Sin__System_Double(stack3_2__);
    stack3_1__ = (float)stack3_2__;
    stack4_0__ = 0.05f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack3_1__ = stack2_0__;
    local0__ = stack3_1__;
    frame__.stack1_2__->Alpha = stack2_0__;
    stack1_0__ = local0__;
    frame__.stack0_2__->Alpha = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ResortLantern.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortLantern_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortLantern* stack0_0__;
    Celeste_Player* stack0_2__;
    Celeste_SoundSource* stack0_5__;
    Monocle_Wiggler* stack0_6__;
    System_String* stack1_2__;
    System_Random* stack1_3__;
} Celeste_ResortLantern_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortLantern_OnPlayer__Celeste_Player(Celeste_ResortLantern* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    bool stack0_4__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_4__;
    untyped_ptr stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortLantern_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->collideTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_005f;
    frame__.stack0_2__ = player;
    stack0_3__ = frame__.stack0_2__->Speed;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    if (stack0_4__ == false) goto IL_006a;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sfx;
    frame__.stack1_2__ = Scan_string4350__;
    stack2_0__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_5__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_5__, frame__.stack1_2__, (System_String*)stack2_0__, stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.5f;
    frame__.stack0_0__->collideTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 1;
    stack3_1__ = -1;
    stack1_4__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack1_3__, stack2_1__, stack3_1__);
    frame__.stack0_0__->mult = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_6__);
    il2c_return_unlink(&frame__);
IL_005f:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.5f;
    frame__.stack0_0__->collideTimer = stack1_0__;
IL_006a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ResortLantern.<.ctor>b__9_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ResortLantern___ctor_b__9_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ResortLantern* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_ResortLantern* stack2_0__;
} Celeste_ResortLantern___ctor_b__9_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ResortLantern___ctor_b__9_0__System_Single(Celeste_ResortLantern* this__, float v)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ResortLantern___ctor_b__9_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->lantern;
    stack1_0__ = v;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->mult;
    stack2_2__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ * stack2_2__;
    stack2_2__ = 0.017453292f;
    stack1_0__ = stack1_0__ * stack2_2__;
    stack2_2__ = 30.0f;
    stack1_0__ = stack1_0__ * stack2_2__;
    frame__.stack0_1__->Rotation = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_ResortLantern_VTABLE_DECL__ Celeste_ResortLantern_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_ResortLantern_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_ResortLantern_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ResortLantern_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ResortLantern, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ResortLantern_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ResortLantern, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ResortLantern, "Celeste.ResortLantern", IL2C_TYPE_REFERENCE, sizeof(Celeste_ResortLantern), Monocle_Entity, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortLantern, holder)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortLantern, lantern)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortLantern, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortLantern, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortLantern, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ResortLantern, sfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ResortLantern, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ResortLantern, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
