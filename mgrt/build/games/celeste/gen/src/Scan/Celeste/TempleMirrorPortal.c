// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleMirrorPortal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleMirrorPortal

extern /* private */ System_Collections_IEnumerator* Celeste_TempleMirrorPortal_OnSwitchRoutine__System_Int32(Celeste_TempleMirrorPortal* this__, int32_t side);
extern /* private */ System_Collections_IEnumerator* Celeste_TempleMirrorPortal_ActivateRoutine(Celeste_TempleMirrorPortal* this__);
extern /* private */ void Celeste_TempleMirrorPortal_BeforeRender(Celeste_TempleMirrorPortal* this__);
extern /* private */ void Celeste_TempleMirrorPortal_RenderDisplacement(Celeste_TempleMirrorPortal* this__);
extern /* private */ void Celeste_TempleMirrorPortal_OnPlayer__Celeste_Player(Celeste_TempleMirrorPortal* this__, Celeste_Player* player);
extern /* private */ void Celeste_TempleMirrorPortal_Dispose(Celeste_TempleMirrorPortal* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_TempleMirrorPortal_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_TempleMirrorPortal_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_CurtainDrop;
} Celeste_TempleMirrorPortal_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_TempleMirrorPortal__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_TempleMirrorPortal_TYPE_INITIALIZER_INFORMATION__, &Celeste_TempleMirrorPortal_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_TempleMirrorPortal_P_CurtainDrop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TempleMirrorPortal_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TempleMirrorPortal__TryIntialize__();
    }
    return &Celeste_TempleMirrorPortal_STATIC_FIELDS__.P_CurtainDrop;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleMirrorPortal

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal* stack0_0__;
    il2c_arraytype(Celeste_TempleMirrorPortal_Debris)* stack1_2__;
    System_String* stack1_3__;
    Monocle_Atlas* stack1_5__;
    Monocle_MTexture* stack1_6__;
    Monocle_Hitbox* stack1_8__;
    Celeste_TempleMirrorPortal* stack1_9__;
    System_Action_Player_* stack1_10__;
    Celeste_PlayerCollider* stack1_11__;
    System_String* stack2_0__;
} Celeste_TempleMirrorPortal__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal__ctor__Microsoft_Xna_Framework_Vector2(Celeste_TempleMirrorPortal* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Color stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    float stack2_1__;
    intptr_t stack2_2__;
    untyped_ptr stack2_3__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->DistortionFade = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 50;
    frame__.stack1_2__ = il2c_new_array(Celeste_TempleMirrorPortal_Debris, stack1_1__);
    frame__.stack0_0__->debris = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string5528__;
    stack1_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_3__);
    frame__.stack0_0__->debrisColorFrom = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string1256__;
    stack1_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_3__);
    frame__.stack0_0__->debrisColorTo = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string4027__;
    frame__.stack1_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_5__, frame__.stack2_0__);
    frame__.stack0_0__->debrisTexture = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_7__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 2000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 120.0f;
    stack2_1__ = 64.0f;
    stack3_0__ = -60.0f;
    stack4_0__ = -32.0f;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_8__, stack1_0__, stack2_1__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack2_2__ = (intptr_t)Celeste_TempleMirrorPortal_OnPlayer__Celeste_Player;
    frame__.stack1_10__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_9__, stack2_2__);
    stack2_3__ = NULL;
    stack3_1__ = NULL;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_11__, frame__.stack1_10__, (Monocle_Collider*)stack2_3__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal* stack0_0__;
    Celeste_EntityData* stack1_0__;
} Celeste_TempleMirrorPortal__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_TempleMirrorPortal* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_TempleMirrorPortal__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleMirrorPortal.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal_Curtain* local0__;
    Celeste_TemplePortalTorch* local1__;
    Celeste_TempleMirrorPortal* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Scene* stack1_0__;
    Celeste_TempleMirrorPortal* stack1_1__;
    Celeste_TempleMirrorPortal_Curtain* stack1_2__;
    Celeste_TempleMirrorPortal_Bg* stack1_4__;
    Celeste_TemplePortalTorch* stack1_5__;
    Celeste_TempleMirrorPortal* stack2_0__;
    Celeste_TempleMirrorPortal_Curtain* stack2_2__;
    Celeste_TemplePortalTorch* stack2_3__;
    Celeste_TempleMirrorPortal_Curtain* stack3_0__;
    Celeste_TemplePortalTorch* stack3_3__;
} Celeste_TempleMirrorPortal_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal_Added__Monocle_Scene(Celeste_TempleMirrorPortal* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_TempleMirrorPortal_Curtain);
    Celeste_TempleMirrorPortal_Curtain__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_2__, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_1__->curtain = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_2__);
    frame__.stack0_1__ = scene;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->Position;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_TempleMirrorPortal_Bg);
    Celeste_TempleMirrorPortal_Bg__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_4__, stack1_3__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_1__ = scene;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_1__ = -90.0f;
    stack4_0__ = 0.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_2__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_TemplePortalTorch);
    Celeste_TemplePortalTorch__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_3__, stack2_1__);
    frame__.stack3_3__ = frame__.stack2_3__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_1__->leftTorch = frame__.stack2_3__;
    frame__.stack1_5__ = frame__.local1__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_5__);
    frame__.stack0_1__ = scene;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_1__ = 90.0f;
    stack4_0__ = 0.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_2__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_TemplePortalTorch);
    Celeste_TemplePortalTorch__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_3__, stack2_1__);
    frame__.stack3_3__ = frame__.stack2_3__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_1__->rightTorch = frame__.stack2_3__;
    frame__.stack1_5__ = frame__.local1__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.OnSwitchHit(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal_OnSwitchHit__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal* stack0_0__;
    Celeste_TempleMirrorPortal* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
} Celeste_TempleMirrorPortal_OnSwitchHit__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal_OnSwitchHit__System_Int32(Celeste_TempleMirrorPortal* this__, int32_t side)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal_OnSwitchHit__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = side;
    frame__.stack1_1__ = Celeste_TempleMirrorPortal_OnSwitchRoutine__System_Int32(frame__.stack1_0__, stack2_0__);
    stack2_0__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.OnSwitchRoutine(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal_OnSwitchRoutine__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* stack0_1__;
    Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* stack1_0__;
    Celeste_TempleMirrorPortal* stack2_0__;
} Celeste_TempleMirrorPortal_OnSwitchRoutine__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_TempleMirrorPortal_OnSwitchRoutine__System_Int32(Celeste_TempleMirrorPortal* this__, int32_t side)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal_OnSwitchRoutine__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21);
    Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = side;
    frame__.stack1_0__->side = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.Activate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal_Activate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal* stack0_0__;
    Celeste_TempleMirrorPortal* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
} Celeste_TempleMirrorPortal_Activate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal_Activate(Celeste_TempleMirrorPortal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal_Activate_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_TempleMirrorPortal_ActivateRoutine(frame__.stack1_0__);
    stack2_0__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.ActivateRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal_ActivateRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal__ActivateRoutine_d__23* stack0_1__;
    Celeste_TempleMirrorPortal__ActivateRoutine_d__23* stack1_0__;
    Celeste_TempleMirrorPortal* stack2_0__;
} Celeste_TempleMirrorPortal_ActivateRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_TempleMirrorPortal_ActivateRoutine(Celeste_TempleMirrorPortal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal_ActivateRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_TempleMirrorPortal__ActivateRoutine_d__23);
    Celeste_TempleMirrorPortal__ActivateRoutine_d__23__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_TempleMirrorPortal__ActivateRoutine_d__23, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.BeforeRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal_BeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Celeste_TempleMirrorPortal* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
    Monocle_Atlas* stack0_5__;
    Monocle_MTexture* stack0_6__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_7__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_8__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_9__;
    System_String* stack1_0__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Celeste_TempleMirrorPortal* stack1_2__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_5__;
} Celeste_TempleMirrorPortal_BeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal_BeforeRender(Celeste_TempleMirrorPortal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    System_Nullable_Matrix_ local2__;
    memset(&local2__, 0x00, sizeof local2__);
    int32_t i = 0;
    float num = 0.0f;
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    float scale = 0.0f;
    float rotation = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    double stack0_10__;
    Microsoft_Xna_Framework_Color stack0_11__;
    int32_t stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Color stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    int32_t stack2_0__;
    untyped_ptr stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;
    int32_t stack3_0__;
    untyped_ptr stack3_1__;
    float stack3_2__;
    int32_t stack4_0__;
    untyped_ptr stack4_1__;
    float stack4_2__;
    int32_t stack5_0__;
    untyped_ptr stack5_1__;
    int32_t stack6_0__;
    untyped_ptr stack6_1__;
    System_Nullable_Matrix_* stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal_BeforeRender_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    if (frame__.stack0_1__ != NULL) goto IL_001f;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string5529__;
    stack2_0__ = 120;
    stack3_0__ = 64;
    stack4_0__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_1__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_0__, stack2_0__, stack3_0__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_0__->buffer = frame__.stack1_1__;
IL_001f:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    stack0_2__ = frame__.stack0_1__->Width;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->buffer;
    stack1_3__ = frame__.stack1_1__->Height;
    stack1_4__ = (float)stack1_3__;
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_4__, stack0_3__, stack1_4__);
    stack1_4__ = 2.0f;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_4__);
    position = stack0_4__;
    frame__.stack0_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = Scan_string1259__;
    frame__.stack0_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_5__, frame__.stack1_0__);
    frame__.mTexture = frame__.stack0_6__;
    frame__.stack0_7__ = Monocle_Engine_get_Graphics();
    frame__.stack0_8__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_7__);
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->buffer;
    frame__.stack1_5__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_8__, frame__.stack1_5__);
    frame__.stack0_7__ = Monocle_Engine_get_Graphics();
    frame__.stack0_8__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_7__);
    stack1_6__ = Microsoft_Xna_Framework_Color_get_Black();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_6__);
    frame__.stack0_9__ = Monocle_Draw_get_SpriteBatch();
    stack1_3__ = 0;
    stack2_1__ = NULL;
    stack3_1__ = NULL;
    stack4_1__ = NULL;
    stack5_1__ = NULL;
    stack6_1__ = NULL;
    stack7_0__ = &local2__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_9__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_3__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_1__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_1__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_1__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_1__, stack7_1__);
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_00f1;
IL_00a2:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->bufferTimer;
    stack1_4__ = 1.0f;
    stack0_10__ = il2c_fmod(stack0_3__, stack1_4__);
    stack1_4__ = 0.1f;
    stack0_10__ = (double)stack0_10__ * (double)stack1_4__;
    stack1_3__ = i;
    stack1_4__ = (float)stack1_3__;
    stack2_2__ = 10.0f;
    stack1_4__ = stack1_4__ / stack2_2__;
    stack0_10__ = (double)stack0_10__ + (double)stack1_4__;
    num = (float)stack0_10__;
    stack0_11__ = Microsoft_Xna_Framework_Color_get_Black();
    stack1_6__ = Microsoft_Xna_Framework_Color_get_Purple();
    stack2_2__ = num;
    stack0_11__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_11__, stack1_6__, stack2_2__);
    color = stack0_11__;
    stack0_3__ = num;
    scale = stack0_3__;
    stack0_3__ = 6.2831855f;
    stack1_4__ = num;
    stack0_3__ = stack0_3__ * stack1_4__;
    rotation = stack0_3__;
    frame__.stack0_6__ = frame__.mTexture;
    stack1_7__ = position;
    stack2_3__ = color;
    stack3_2__ = scale;
    stack4_2__ = rotation;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_6__, stack1_7__, stack2_3__, stack3_2__, stack4_2__);
    stack0_2__ = i;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    i = stack0_2__;
IL_00f1:
    stack0_2__ = i;
    stack0_3__ = (float)stack0_2__;
    stack1_4__ = 10.0f;
    if (stack0_3__ < stack1_4__) goto IL_00a2;
    frame__.stack0_9__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.RenderDisplacement()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal_RenderDisplacement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal* stack0_0__;
    Celeste_TempleMirrorPortal* stack1_1__;
    Celeste_TempleMirrorPortal* stack7_0__;
} Celeste_TempleMirrorPortal_RenderDisplacement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal_RenderDisplacement(Celeste_TempleMirrorPortal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;
    float stack6_0__;
    float stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal_RenderDisplacement_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 60.0f;
    stack0_1__ = stack0_1__ - stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 32.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 120.0f;
    stack3_0__ = 64.0f;
    stack4_0__ = 0.5f;
    stack5_0__ = 0.5f;
    stack6_0__ = 0.25f;
    frame__.stack7_0__ = this__;
    stack7_1__ = frame__.stack7_0__->DistortionFade;
    stack6_0__ = stack6_0__ * stack7_1__;
    frame__.stack7_0__ = this__;
    stack7_1__ = frame__.stack7_0__->bufferAlpha;
    stack6_0__ = stack6_0__ * stack7_1__;
    stack7_1__ = 1.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__, stack6_0__, stack7_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_0__, stack2_0__, stack3_0__, stack4_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleMirrorPortal.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_TempleMirrorPortal* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_2__;
    Monocle_Atlas* stack0_3__;
    Monocle_MTexture* stack0_4__;
    Monocle_Scene* stack0_5__;
    Celeste_Level* stack0_6__;
    il2c_arraytype(Celeste_TempleMirrorPortal_Debris)* stack0_8__;
    Monocle_Ease_Easer* stack0_11__;
    Celeste_TempleMirrorPortal* stack1_0__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_3__;
    System_String* stack1_4__;
    il2c_arraytype(Celeste_TempleMirrorPortal_Debris)* stack1_6__;
    Celeste_TempleMirrorPortal* stack2_0__;
    Celeste_Level* stack3_3__;
    Celeste_TempleMirrorPortal* stack4_0__;
    Monocle_Collider* stack4_1__;
    Celeste_TempleMirrorPortal* stack5_0__;
    Monocle_Collider* stack5_1__;
} Celeste_TempleMirrorPortal_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal_Render(Celeste_TempleMirrorPortal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    Celeste_TempleMirrorPortal_Debris debris;
    memset(&debris, 0x00, sizeof debris);
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    float scale = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_7__;
    Celeste_TempleMirrorPortal_Debris stack0_9__;
    bool stack0_10__;
    float stack0_12__;
    Microsoft_Xna_Framework_Vector2 stack0_13__;
    Microsoft_Xna_Framework_Color stack0_14__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    uintptr_t stack1_7__;
    int32_t stack1_8__;
    Celeste_TempleMirrorPortal_Debris stack1_9__;
    float stack1_10__;
    Microsoft_Xna_Framework_Color stack1_11__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    float stack4_2__;
    int32_t stack4_3__;
    float stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    if (frame__.stack0_1__ == NULL) goto IL_0076;
    frame__.stack0_2__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->buffer;
    frame__.stack1_2__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_3__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_2__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = 0.0f;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack4_0__);
    stack4_2__ = frame__.stack4_1__->vptr0__->get_Width(frame__.stack4_1__);
    stack3_0__ = stack3_0__ - stack4_2__;
    stack4_2__ = 2.0f;
    stack3_0__ = stack3_0__ / stack4_2__;
    stack4_2__ = 0.0f;
    frame__.stack5_0__ = this__;
    frame__.stack5_1__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack5_0__);
    stack5_2__ = frame__.stack5_1__->vptr0__->get_Height(frame__.stack5_1__);
    stack4_2__ = stack4_2__ - stack5_2__;
    stack5_2__ = 2.0f;
    stack4_2__ = stack4_2__ / stack5_2__;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_2__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    stack3_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack4_0__ = this__;
    stack4_2__ = frame__.stack4_0__->bufferAlpha;
    stack3_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_2__, stack4_2__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_2__, frame__.stack1_3__, stack2_1__, stack3_2__);
IL_0076:
    frame__.stack0_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_4__ = Scan_string5530__;
    frame__.stack0_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_4__);
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->Position;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Level);
    frame__.level = frame__.stack0_6__;
    stack0_7__ = 0;
    i = stack0_7__;
    goto IL_0145;
IL_00a3:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->debris;
    stack1_8__ = i;
    stack0_9__ = il2c_array_item(frame__.stack0_8__, Celeste_TempleMirrorPortal_Debris, stack1_8__);
    debris = stack0_9__;
    stack0_9__ = debris;
    stack0_10__ = stack0_9__.Enabled;
    if (stack0_10__ == false) goto IL_0141;
    frame__.stack0_11__ = *Monocle_Ease_SineOut_REF__;
    stack1_9__ = debris;
    stack1_10__ = stack1_9__.Percent;
    stack0_12__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_11__, stack1_10__);
    num = stack0_12__;
    frame__.stack0_0__ = this__;
    stack0_13__ = frame__.stack0_0__->Position;
    stack1_9__ = debris;
    stack1_5__ = stack1_9__.Direction;
    stack2_2__ = 1.0f;
    stack3_0__ = num;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_2__);
    stack2_2__ = 190.0f;
    frame__.stack3_3__ = frame__.level;
    stack3_0__ = frame__.stack3_3__->Zoom;
    stack4_2__ = 30.0f;
    stack3_0__ = stack3_0__ * stack4_2__;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_2__);
    stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_13__, stack1_5__);
    position = stack0_13__;
    frame__.stack0_0__ = this__;
    stack0_14__ = frame__.stack0_0__->debrisColorFrom;
    frame__.stack1_0__ = this__;
    stack1_11__ = frame__.stack1_0__->debrisColorTo;
    stack2_2__ = num;
    stack0_14__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_14__, stack1_11__, stack2_2__);
    color = stack0_14__;
    stack0_12__ = 1.0f;
    stack1_10__ = 0.2f;
    stack2_2__ = num;
    stack0_12__ = Monocle_Calc_LerpClamp__System_Single_System_Single_System_Single(stack0_12__, stack1_10__, stack2_2__);
    scale = stack0_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->debrisTexture;
    stack1_5__ = position;
    stack2_3__ = color;
    stack3_0__ = scale;
    stack4_3__ = i;
    stack4_2__ = (float)stack4_3__;
    stack5_2__ = 0.05f;
    stack4_2__ = stack4_2__ * stack5_2__;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_4__, stack1_5__, stack2_3__, stack3_0__, stack4_2__);
IL_0141:
    stack0_7__ = i;
    stack1_8__ = 1;
    stack0_7__ = stack0_7__ + stack1_8__;
    i = stack0_7__;
IL_0145:
    stack0_7__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->debris;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_8__ = (int32_t)stack1_7__;
    if (stack0_7__ < stack1_8__) goto IL_00a3;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Player* stack1_1__;
    Celeste_CS04_MirrorPortal* stack1_2__;
    Celeste_TempleMirrorPortal* stack2_0__;
} Celeste_TempleMirrorPortal_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal_OnPlayer__Celeste_Player(Celeste_TempleMirrorPortal* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->canTrigger;
    if (stack0_1__ == false) goto IL_0021;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->canTrigger = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = player;
    frame__.stack2_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_CS04_MirrorPortal);
    Celeste_CS04_MirrorPortal__ctor__Celeste_Player_Celeste_TempleMirrorPortal(frame__.stack1_2__, frame__.stack1_1__, frame__.stack2_0__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_2__);
IL_0021:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleMirrorPortal.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_TempleMirrorPortal_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal_Removed__Monocle_Scene(Celeste_TempleMirrorPortal* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_TempleMirrorPortal_Dispose(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleMirrorPortal.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_TempleMirrorPortal_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal_SceneEnd__Monocle_Scene(Celeste_TempleMirrorPortal* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_TempleMirrorPortal_Dispose(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
} Celeste_TempleMirrorPortal_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal_Dispose(Celeste_TempleMirrorPortal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    if (frame__.stack0_1__ == NULL) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buffer;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->buffer = (Monocle_VirtualRenderTarget*)stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TempleMirrorPortal_VTABLE_DECL__ Celeste_TempleMirrorPortal_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_TempleMirrorPortal_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_TempleMirrorPortal_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_TempleMirrorPortal_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_TempleMirrorPortal_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TempleMirrorPortal_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleMirrorPortal, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TempleMirrorPortal_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleMirrorPortal, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleMirrorPortal, "Celeste.TempleMirrorPortal", IL2C_TYPE_REFERENCE, sizeof(Celeste_TempleMirrorPortal), Monocle_Entity, 8, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleMirrorPortal, buffer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleMirrorPortal, debris)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TempleMirrorPortal, Microsoft_Xna_Framework_Color, debrisColorFrom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TempleMirrorPortal, Microsoft_Xna_Framework_Color, debrisColorTo)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleMirrorPortal, debrisTexture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleMirrorPortal, curtain)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleMirrorPortal, leftTorch)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleMirrorPortal, rightTorch)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleMirrorPortal, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleMirrorPortal, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleMirrorPortal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleMirrorPortal.Debris

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleMirrorPortal_Debris, "Celeste.TempleMirrorPortal+Debris", IL2C_TYPE_VALUE, sizeof(Celeste_TempleMirrorPortal_Debris), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TempleMirrorPortal_Debris, Microsoft_Xna_Framework_Vector2, Direction)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleMirrorPortal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleMirrorPortal.Bg

extern /* public */ void Celeste_TempleMirrorPortal_Bg__ctor__Microsoft_Xna_Framework_Vector2(Celeste_TempleMirrorPortal_Bg* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public override */ void Celeste_TempleMirrorPortal_Bg_Render(Celeste_TempleMirrorPortal_Bg* this__);
extern /* private */ void Celeste_TempleMirrorPortal_Bg___ctor_b__3_0(Celeste_TempleMirrorPortal_Bg* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleMirrorPortal.Bg

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.Bg..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal_Bg__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MirrorSurface* local2__;
    Celeste_TempleMirrorPortal_Bg* stack0_0__;
    Celeste_MirrorSurface* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_4__;
    Monocle_Atlas* stack1_2__;
    System_Collections_Generic_List_MTexture_* stack1_3__;
    Celeste_TempleMirrorPortal_Bg* stack1_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_6__;
    Celeste_MirrorSurface* stack1_8__;
    System_Action* stack1_9__;
    System_String* stack2_0__;
    Celeste_MirrorSurface* stack2_3__;
    Celeste_MirrorSurface* stack3_0__;
    System_Random* stack3_1__;
    System_Random* stack4_1__;
} Celeste_TempleMirrorPortal_Bg__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal_Bg__ctor__Microsoft_Xna_Framework_Vector2(Celeste_TempleMirrorPortal_Bg* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack1_4__;
    uintptr_t stack1_7__;
    float stack2_1__;
    untyped_ptr stack2_2__;
    intptr_t stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack3_2__;
    float stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    int32_t stack4_0__;
    float stack4_2__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal_Bg__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 9500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string5531__;
    frame__.stack1_3__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_2__, frame__.stack2_0__);
    frame__.stack0_0__->textures = frame__.stack1_3__;
    stack0_1__ = &val;
    memset(stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_1__ = &val;
    stack1_4__ = 10.0f;
    stack2_1__ = 4.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_1__, stack1_4__, stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_3__ = frame__.stack1_5__->textures;
    stack1_1__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack1_3__);
    frame__.stack1_6__ = il2c_new_array(Microsoft_Xna_Framework_Vector2, stack1_1__);
    frame__.stack1_6__ = (il2c_arraytype(Microsoft_Xna_Framework_Vector2)*)frame__.stack1_6__;
    frame__.stack0_0__->offsets = frame__.stack1_6__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0096;
IL_005f:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->offsets;
    stack1_1__ = i;
    stack2_5__ = val;
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = -4;
    stack5_0__ = 4;
    stack3_2__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack3_1__, stack4_0__, stack5_0__);
    stack3_3__ = (float)stack3_2__;
    frame__.stack4_1__ = *Monocle_Calc_Random_REF__;
    stack5_0__ = -4;
    stack6_0__ = 4;
    stack4_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack4_1__, stack5_0__, stack6_0__);
    stack4_2__ = (float)stack4_0__;
    memset(&stack3_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_4__, stack3_3__, stack4_2__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_4__);
    il2c_array_item(frame__.stack0_4__, Microsoft_Xna_Framework_Vector2, stack1_1__) = stack2_5__;
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_0096:
    stack0_2__ = i;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->offsets;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_1__ = (int32_t)stack1_7__;
    if (stack0_2__ < stack1_1__) goto IL_005f;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_2__ = NULL;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_MirrorSurface);
    Celeste_MirrorSurface__ctor__System_Action(frame__.stack2_3__, (System_Action*)stack2_2__);
    frame__.stack3_0__ = frame__.stack2_3__;
    frame__.local2__ = frame__.stack3_0__;
    frame__.stack1_5__->surface = frame__.stack2_3__;
    frame__.stack1_8__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->surface;
    frame__.stack1_5__ = this__;
    stack2_4__ = (intptr_t)Celeste_TempleMirrorPortal_Bg___ctor_b__3_0;
    frame__.stack1_9__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_5__, stack2_4__);
    frame__.stack0_3__->OnRender = frame__.stack1_9__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleMirrorPortal.Bg.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal_Bg_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Atlas* stack0_0__;
    Monocle_MTexture* stack0_1__;
    System_String* stack1_0__;
    Celeste_TempleMirrorPortal_Bg* stack1_1__;
} Celeste_TempleMirrorPortal_Bg_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal_Bg_Render(Celeste_TempleMirrorPortal_Bg* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal_Bg_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = Scan_string5532__;
    frame__.stack0_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.Bg.<.ctor>b__3_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal_Bg___ctor_b__3_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal_Bg* stack0_1__;
    Celeste_MirrorSurface* stack0_2__;
    System_Collections_Generic_List_MTexture_* stack0_3__;
    Monocle_MTexture* stack0_4__;
    Celeste_TempleMirrorPortal_Bg* stack1_0__;
    System_Collections_Generic_List_MTexture_* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_3__;
    Celeste_TempleMirrorPortal_Bg* stack2_1__;
    Celeste_MirrorSurface* stack2_2__;
} Celeste_TempleMirrorPortal_Bg___ctor_b__3_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal_Bg___ctor_b__3_0(Celeste_TempleMirrorPortal_Bg* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal_Bg___ctor_b__3_0_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    j = stack0_0__;
    goto IL_0041;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->surface;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->offsets;
    stack2_0__ = j;
    stack1_4__ = il2c_array_item(frame__.stack1_3__, Microsoft_Xna_Framework_Vector2, stack2_0__);
    Celeste_MirrorSurface_set_ReflectionOffset__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_4__);
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->textures;
    stack1_2__ = j;
    frame__.stack0_4__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_3__, stack1_2__);
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->Position;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->surface;
    stack2_3__ = Celeste_MirrorSurface_get_ReflectionColor(frame__.stack2_2__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_4__, stack2_3__);
    stack0_0__ = j;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    j = stack0_0__;
IL_0041:
    stack0_0__ = j;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->textures;
    stack1_2__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TempleMirrorPortal_Bg_VTABLE_DECL__ Celeste_TempleMirrorPortal_Bg_VTABLE__ = {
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
    (void (*)(void*))Celeste_TempleMirrorPortal_Bg_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TempleMirrorPortal_Bg_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleMirrorPortal_Bg, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TempleMirrorPortal_Bg_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleMirrorPortal_Bg, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleMirrorPortal_Bg, "Celeste.TempleMirrorPortal+Bg", IL2C_TYPE_REFERENCE, sizeof(Celeste_TempleMirrorPortal_Bg), Monocle_Entity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleMirrorPortal_Bg, surface)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleMirrorPortal_Bg, offsets)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleMirrorPortal_Bg, textures)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleMirrorPortal_Bg, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleMirrorPortal_Bg, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleMirrorPortal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleMirrorPortal.Curtain

extern /* public */ void Celeste_TempleMirrorPortal_Curtain__ctor__Microsoft_Xna_Framework_Vector2(Celeste_TempleMirrorPortal_Curtain* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public override */ void Celeste_TempleMirrorPortal_Curtain_Update(Celeste_TempleMirrorPortal_Curtain* this__);
extern /* public */ void Celeste_TempleMirrorPortal_Curtain_Drop(Celeste_TempleMirrorPortal_Curtain* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleMirrorPortal.Curtain

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.Curtain..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal_Curtain__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_TempleMirrorPortal_Curtain* stack0_0__;
    Monocle_Collider* stack0_1__;
    Celeste_TempleMirrorPortal_Curtain* stack1_1__;
    Monocle_Sprite* stack1_2__;
    Monocle_SpriteBank* stack2_1__;
    Monocle_Sprite* stack2_2__;
    System_String* stack3_1__;
    Monocle_Sprite* stack3_2__;
} Celeste_TempleMirrorPortal_Curtain__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal_Curtain__ctor__Microsoft_Xna_Framework_Vector2(Celeste_TempleMirrorPortal_Curtain* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_3__;
    float stack1_4__;
    float stack2_0__;
    float stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal_Curtain__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = 140.0f;
    stack3_0__ = 12.0f;
    stack4_0__ = 1;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_1__ = Scan_string5533__;
    frame__.stack2_2__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_1__, frame__.stack3_1__);
    frame__.stack3_2__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_1__->Sprite = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 1999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = &frame__.stack0_1__->Position;
    stack1_4__ = -70.0f;
    stack0_2__->X = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = &frame__.stack0_1__->Position;
    stack1_4__ = 33.0f;
    stack0_2__->Y = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 17;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleMirrorPortal.Curtain.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal_Curtain_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* player;
    Celeste_TempleMirrorPortal_Curtain* stack0_0__;
    Celeste_Player* stack0_2__;
    Monocle_VirtualJoystick* stack0_3__;
    Celeste_TempleMirrorPortal_Curtain* stack1_0__;
    Celeste_Player* stack1_2__;
    Celeste_Player* stack2_2__;
} Celeste_TempleMirrorPortal_Curtain_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal_Curtain_Update(Celeste_TempleMirrorPortal_Curtain* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_3__;
    float stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    untyped_ptr stack2_3__;
    float stack3_0__;
    untyped_ptr stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal_Curtain_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ == false) goto IL_00e0;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = -1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_2__ = Monocle_Entity_CollideFirst_Player___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack1_2__ = frame__.stack0_2__;
    frame__.player = frame__.stack1_2__;
    if (frame__.stack0_2__ == NULL) goto IL_0079;
    frame__.stack0_2__ = frame__.player;
    stack1_3__ = 1;
    stack0_1__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_2__, stack1_3__);
    if (stack0_1__ == false) goto IL_0079;
    frame__.stack0_3__ = *Celeste_Input_Aim_REF__;
    stack0_4__ = Monocle_VirtualJoystick_get_Value(frame__.stack0_3__);
    stack0_5__ = stack0_4__.X;
    stack1_4__ = 0.0f;
    if (!(stack0_5__ > stack1_4__)) goto IL_0079;
    frame__.stack0_2__ = frame__.player;
    frame__.stack1_0__ = this__;
    stack1_4__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_2__ = frame__.player;
    stack2_0__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack2_2__);
    stack1_4__ = stack1_4__ - stack2_0__;
    stack2_3__ = NULL;
    stack3_1__ = NULL;
    stack0_1__ = Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_2__, stack1_4__, (Celeste_Collision*)stack2_3__, (Celeste_Solid*)stack3_1__);
    frame__.stack0_2__ = frame__.player;
    stack1_4__ = 1.0f;
    stack2_3__ = NULL;
    stack3_1__ = NULL;
    stack0_1__ = Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_2__, stack1_4__, (Celeste_Collision*)stack2_3__, (Celeste_Solid*)stack3_1__);
    il2c_return_unlink(&frame__);
IL_0079:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = 1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_2__ = Monocle_Entity_CollideFirst_Player___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack1_2__ = frame__.stack0_2__;
    frame__.player = frame__.stack1_2__;
    if (frame__.stack0_2__ == NULL) goto IL_00e0;
    frame__.stack0_2__ = frame__.player;
    stack1_3__ = 1;
    stack0_1__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_2__, stack1_3__);
    if (stack0_1__ == false) goto IL_00e0;
    frame__.stack0_3__ = *Celeste_Input_Aim_REF__;
    stack0_4__ = Monocle_VirtualJoystick_get_Value(frame__.stack0_3__);
    stack0_5__ = stack0_4__.X;
    stack1_4__ = 0.0f;
    if (!(stack0_5__ < stack1_4__)) goto IL_00e0;
    frame__.stack0_2__ = frame__.player;
    frame__.stack1_0__ = this__;
    stack1_4__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_2__ = frame__.player;
    stack2_0__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack2_2__);
    stack1_4__ = stack1_4__ - stack2_0__;
    stack2_3__ = NULL;
    stack3_1__ = NULL;
    stack0_1__ = Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_2__, stack1_4__, (Celeste_Collision*)stack2_3__, (Celeste_Solid*)stack3_1__);
    frame__.stack0_2__ = frame__.player;
    stack1_4__ = -1.0f;
    stack2_3__ = NULL;
    stack3_1__ = NULL;
    stack0_1__ = Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_2__, stack1_4__, (Celeste_Collision*)stack2_3__, (Celeste_Solid*)stack3_1__);
IL_00e0:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.Curtain.Drop()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal_Curtain_Drop_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* player;
    Celeste_TempleMirrorPortal_Curtain* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_Player* stack0_3__;
    System_String* stack1_0__;
    Celeste_TempleMirrorPortal_Curtain* stack1_2__;
    Celeste_Player* stack1_4__;
} Celeste_TempleMirrorPortal_Curtain_Drop_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal_Curtain_Drop(Celeste_TempleMirrorPortal_Curtain* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_5__;
    int32_t stack2_0__;
    untyped_ptr stack2_1__;
    int32_t stack3_0__;
    untyped_ptr stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal_Curtain_Drop_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_0__ = Scan_string1372__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = -8999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->Collidable = (bool)stack1_1__;
    stack0_2__ = 0;
    flag = (bool)stack0_2__;
    goto IL_0044;
IL_0028:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_1__;
    frame__.stack0_3__ = frame__.player;
    stack1_5__ = -1.0f;
    stack2_1__ = NULL;
    stack3_1__ = NULL;
    stack0_4__ = Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_3__, stack1_5__, (Celeste_Collision*)stack2_1__, (Celeste_Solid*)stack3_1__);
    flag = stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->Collidable = (bool)stack1_1__;
IL_0044:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_3__ = Monocle_Entity_CollideFirst_Player___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack1_4__ = frame__.stack0_3__;
    frame__.player = frame__.stack1_4__;
    if (frame__.stack0_3__ == NULL) goto IL_0057;
    stack0_4__ = flag;
    if (stack0_4__ == false) goto IL_0028;
IL_0057:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TempleMirrorPortal_Curtain_VTABLE_DECL__ Celeste_TempleMirrorPortal_Curtain_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Solid_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_TempleMirrorPortal_Curtain_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TempleMirrorPortal_Curtain_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleMirrorPortal_Curtain, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TempleMirrorPortal_Curtain_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleMirrorPortal_Curtain, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleMirrorPortal_Curtain, "Celeste.TempleMirrorPortal+Curtain", IL2C_TYPE_REFERENCE, sizeof(Celeste_TempleMirrorPortal_Curtain), Celeste_Solid, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleMirrorPortal_Curtain, Sprite)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleMirrorPortal_Curtain, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleMirrorPortal_Curtain, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleMirrorPortal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleMirrorPortal.<ActivateRoutine>d__23

extern /* public sealed */ void Celeste_TempleMirrorPortal__ActivateRoutine_d__23__ctor__System_Int32(Celeste_TempleMirrorPortal__ActivateRoutine_d__23* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_IDisposable_Dispose(Celeste_TempleMirrorPortal__ActivateRoutine_d__23* this__);
extern /* private sealed */ System_Object* Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TempleMirrorPortal__ActivateRoutine_d__23* this__);
extern /* private sealed */ void Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_IEnumerator_Reset(Celeste_TempleMirrorPortal__ActivateRoutine_d__23* this__);
extern /* private sealed */ System_Object* Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_IEnumerator_get_Current(Celeste_TempleMirrorPortal__ActivateRoutine_d__23* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleMirrorPortal.<ActivateRoutine>d__23

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.<ActivateRoutine>d__23..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal__ActivateRoutine_d__23__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal__ActivateRoutine_d__23* stack0_0__;
} Celeste_TempleMirrorPortal__ActivateRoutine_d__23__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal__ActivateRoutine_d__23__ctor__System_Int32(Celeste_TempleMirrorPortal__ActivateRoutine_d__23* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal__ActivateRoutine_d__23__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.TempleMirrorPortal.<ActivateRoutine>d__23.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_IDisposable_Dispose(Celeste_TempleMirrorPortal__ActivateRoutine_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.<ActivateRoutine>d__23.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal__ActivateRoutine_d__23_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal* local1__;
    Celeste_Level* level;
    Celeste_TempleMirrorPortal__ActivateRoutine_d__23* stack0_0__;
    Celeste_TempleMirrorPortal* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    Celeste_LightingRenderer* stack0_5__;
    il2c_arraytype(Celeste_TempleMirrorPortal_Debris)* stack0_7__;
    Celeste_Level* stack1_1__;
    Celeste_LightingRenderer* stack1_2__;
    Celeste_TempleMirrorPortal* stack1_4__;
    System_Action* stack1_5__;
    Celeste_BeforeRenderHook* stack1_6__;
    Celeste_DisplacementRenderHook* stack1_7__;
    Celeste_TempleMirrorPortal__ActivateRoutine_d__23* stack1_8__;
    il2c_arraytype(Celeste_TempleMirrorPortal_Debris)* stack1_9__;
    System_Random* stack1_11__;
    System_Random* stack2_2__;
    Celeste_TempleMirrorPortal* stack3_1__;
    il2c_arraytype(Celeste_TempleMirrorPortal_Debris)* stack3_2__;
} Celeste_TempleMirrorPortal__ActivateRoutine_d__23_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TempleMirrorPortal__ActivateRoutine_d__23_MoveNext(Celeste_TempleMirrorPortal__ActivateRoutine_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t num = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_6__;
    Celeste_TempleMirrorPortal_Debris* stack0_8__;
    bool stack0_9__;
    float* stack0_10__;
    int32_t stack1_0__;
    float stack1_3__;
    uintptr_t stack1_10__;
    Microsoft_Xna_Framework_Vector2 stack1_12__;
    untyped_ptr stack1_13__;
    float* stack1_14__;
    double stack1_15__;
    intptr_t stack2_0__;
    float stack2_1__;
    float stack3_0__;
    Celeste_TempleMirrorPortal_Debris* stack3_3__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal__ActivateRoutine_d__23_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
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
    if (stack0_1__ == stack1_0__) goto IL_01e7;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_Level);
    frame__.level = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.level;
    frame__.stack1_2__ = frame__.stack1_1__->Lighting;
    frame__.stack0_0__->_light_5__2 = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_debrisStart_5__3 = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    stack2_0__ = (intptr_t)Celeste_TempleMirrorPortal_BeforeRender;
    frame__.stack1_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_4__, stack2_0__);
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_BeforeRenderHook);
    Celeste_BeforeRenderHook__ctor__System_Action(frame__.stack1_6__, frame__.stack1_5__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    stack2_0__ = (intptr_t)Celeste_TempleMirrorPortal_RenderDisplacement;
    frame__.stack1_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_4__, stack2_0__);
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_DisplacementRenderHook);
    Celeste_DisplacementRenderHook__ctor__System_Action(frame__.stack1_7__, frame__.stack1_5__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_7__);
IL_0072:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_3__ = frame__.stack1_4__->bufferAlpha;
    stack2_1__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_1__, stack3_0__);
    frame__.stack0_2__->bufferAlpha = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_3__ = frame__.stack1_4__->bufferTimer;
    stack2_1__ = 4.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_3__ = stack1_3__ + stack2_1__;
    frame__.stack0_2__->bufferTimer = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_light_5__2;
    frame__.stack1_8__ = this__;
    frame__.stack1_2__ = frame__.stack1_8__->_light_5__2;
    stack1_3__ = frame__.stack1_2__->Alpha;
    stack2_1__ = 0.2f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 0.25f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_1__, stack3_0__);
    frame__.stack0_5__->Alpha = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_debrisStart_5__3;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_4__->debris;
    stack1_10__ = (uintptr_t)frame__.stack1_9__->Length;
    stack1_0__ = (int32_t)stack1_10__;
    stack1_3__ = (float)stack1_0__;
    if (!(stack0_6__ < stack1_3__)) goto IL_014b;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_debrisStart_5__3;
    stack0_1__ = (int32_t)stack0_6__;
    num = stack0_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->debris;
    stack1_0__ = num;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_TempleMirrorPortal_Debris, stack1_0__);
    frame__.stack1_11__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 6.2831855f;
    stack1_3__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_11__, stack2_1__);
    stack2_1__ = 1.0f;
    stack1_12__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_3__, stack2_1__);
    stack0_8__->Direction = stack1_12__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->debris;
    stack1_0__ = num;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_TempleMirrorPortal_Debris, stack1_0__);
    stack1_0__ = 1;
    stack0_8__->Enabled = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->debris;
    stack1_0__ = num;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_TempleMirrorPortal_Debris, stack1_0__);
    stack1_3__ = 0.5f;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 0.7f;
    stack2_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_2__, stack3_0__);
    stack1_3__ = stack1_3__ + stack2_1__;
    stack0_8__->Duration = stack1_3__;
IL_014b:
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack1_3__ = frame__.stack1_8__->_debrisStart_5__3;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 10.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_3__ = stack1_3__ + stack2_1__;
    frame__.stack0_0__->_debrisStart_5__3 = stack1_3__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_01cb;
IL_0168:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->debris;
    stack1_0__ = i;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_TempleMirrorPortal_Debris, stack1_0__);
    stack0_9__ = stack0_8__->Enabled;
    if (stack0_9__ == false) goto IL_01c5;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->debris;
    stack1_0__ = i;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_TempleMirrorPortal_Debris, stack1_0__);
    stack0_10__ = &stack0_8__->Percent;
    stack1_14__ = stack0_10__;
    stack1_3__ = *stack1_14__;
    stack2_1__ = 1.0f;
    stack1_15__ = il2c_fmod(stack1_3__, stack2_1__);
    *stack0_10__ = (float)stack1_15__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->debris;
    stack1_0__ = i;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_TempleMirrorPortal_Debris, stack1_0__);
    stack0_10__ = &stack0_8__->Percent;
    stack1_14__ = stack0_10__;
    stack1_3__ = *stack1_14__;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_1__ = frame__.local1__;
    frame__.stack3_2__ = frame__.stack3_1__->debris;
    stack4_1__ = i;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, Celeste_TempleMirrorPortal_Debris, stack4_1__);
    stack3_0__ = stack3_3__->Duration;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack1_3__ = stack1_3__ + stack2_1__;
    *stack0_10__ = stack1_3__;
IL_01c5:
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_01cb:
    stack0_1__ = i;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_4__->debris;
    stack1_10__ = (uintptr_t)frame__.stack1_9__->Length;
    stack1_0__ = (int32_t)stack1_10__;
    if (stack0_1__ < stack1_0__) goto IL_0168;
    frame__.stack0_0__ = this__;
    stack1_13__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01e7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0072;
}

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.<ActivateRoutine>d__23.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal__ActivateRoutine_d__23* stack0_0__;
    System_Object* stack0_1__;
} Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TempleMirrorPortal__ActivateRoutine_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.<ActivateRoutine>d__23.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_IEnumerator_Reset(Celeste_TempleMirrorPortal__ActivateRoutine_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.<ActivateRoutine>d__23.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal__ActivateRoutine_d__23* stack0_0__;
    System_Object* stack0_1__;
} Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_IEnumerator_get_Current(Celeste_TempleMirrorPortal__ActivateRoutine_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleMirrorPortal__ActivateRoutine_d__23, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleMirrorPortal__ActivateRoutine_d__23, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_TempleMirrorPortal__ActivateRoutine_d__23_MoveNext,
    .Reset = (void (*)(void*))Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleMirrorPortal__ActivateRoutine_d__23, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_TempleMirrorPortal__ActivateRoutine_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleMirrorPortal__ActivateRoutine_d__23, "Celeste.TempleMirrorPortal+<ActivateRoutine>d__23", IL2C_TYPE_REFERENCE, sizeof(Celeste_TempleMirrorPortal__ActivateRoutine_d__23), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleMirrorPortal__ActivateRoutine_d__23, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleMirrorPortal__ActivateRoutine_d__23, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleMirrorPortal__ActivateRoutine_d__23, _light_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleMirrorPortal__ActivateRoutine_d__23, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleMirrorPortal__ActivateRoutine_d__23, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleMirrorPortal__ActivateRoutine_d__23, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleMirrorPortal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleMirrorPortal.<OnSwitchRoutine>d__21

extern /* public sealed */ void Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21__ctor__System_Int32(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_IDisposable_Dispose(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* this__);
extern /* private sealed */ System_Object* Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* this__);
extern /* private sealed */ void Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_IEnumerator_Reset(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* this__);
extern /* private sealed */ System_Object* Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_IEnumerator_get_Current(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleMirrorPortal.<OnSwitchRoutine>d__21

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.<OnSwitchRoutine>d__21..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* stack0_0__;
} Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21__ctor__System_Int32(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.TempleMirrorPortal.<OnSwitchRoutine>d__21.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_IDisposable_Dispose(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.<OnSwitchRoutine>d__21.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal* local1__;
    Celeste_Level* level;
    Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* stack0_0__;
    Celeste_TempleMirrorPortal* stack0_2__;
    Celeste_TemplePortalTorch* stack0_3__;
    Celeste_LightingRenderer* stack0_4__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Celeste_TempleMirrorPortal_Curtain* stack0_8__;
    Celeste_Level* stack0_9__;
    Monocle_Scene* stack0_10__;
    Celeste_Session* stack0_11__;
    Monocle_ParticleSystem* stack0_14__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_TempleMirrorPortal* stack1_3__;
    Celeste_LightingRenderer* stack1_4__;
    Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_9__;
    Monocle_Scene* stack1_10__;
    Celeste_Level* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    Monocle_ParticleType* stack1_13__;
    Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* stack2_2__;
    Celeste_LightingRenderer* stack2_3__;
    Celeste_TempleMirrorPortal* stack3_1__;
    Celeste_TempleMirrorPortal_Curtain* stack3_2__;
} Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_MoveNext(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local3__ = 0.0f;
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    Celeste_AreaKey* stack0_12__;
    Celeste_AreaMode stack0_13__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    int32_t stack5_0__;
    float stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 27 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_004e;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00f5;
    if ((uint32_t)stack0_1__ == 3u) goto IL_013e;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0169;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01ac;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.4f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->side;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_0071;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->leftTorch;
    frame__.stack1_3__ = frame__.local1__;
    stack1_0__ = frame__.stack1_3__->switchCounter;
    Celeste_TemplePortalTorch_Light__System_Int32(frame__.stack0_3__, stack1_0__);
    goto IL_0082;
IL_0071:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->rightTorch;
    frame__.stack1_3__ = frame__.local1__;
    stack1_0__ = frame__.stack1_3__->switchCounter;
    Celeste_TemplePortalTorch_Light__System_Int32(frame__.stack0_3__, stack1_0__);
IL_0082:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_0__ = frame__.stack1_3__->switchCounter;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack0_2__->switchCounter = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_10__, Celeste_Level);
    frame__.stack0_11__ = frame__.stack0_9__->Session;
    stack0_12__ = &frame__.stack0_11__->Area;
    stack0_13__ = stack0_12__->Mode;
    if (stack0_13__ != 0) goto IL_0125;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack1_11__ = il2c_isinst(frame__.stack1_10__, Celeste_Level);
    frame__.stack1_4__ = frame__.stack1_11__->Lighting;
    frame__.stack0_0__->_lighting_5__2 = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->_lighting_5__2;
    stack2_0__ = frame__.stack2_3__->Alpha;
    stack3_0__ = 0.2f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_1__ = System_Math_Max__System_Single_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_0__->_lightTarget_5__3 = stack1_1__;
    goto IL_00fc;
IL_00e5:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00fc:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_lighting_5__2;
    frame__.stack1_4__ = frame__.stack0_4__;
    stack1_1__ = frame__.stack1_4__->Alpha;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = stack1_1__;
    local3__ = stack2_0__;
    frame__.stack0_4__->Alpha = stack1_1__;
    stack0_5__ = local3__;
    frame__.stack1_5__ = this__;
    stack1_1__ = frame__.stack1_5__->_lightTarget_5__3;
    if (stack0_5__ > stack1_1__) goto IL_00e5;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->_lighting_5__2 = (Celeste_LightingRenderer*)stack1_6__;
IL_0125:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.15f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_013e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->switchCounter;
    stack1_0__ = 2;
    if (stack0_1__ >= stack1_0__) goto IL_0150;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0150:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_12__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0169:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_6__ = Scan_string4927__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_8__ = frame__.stack1_3__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_8__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->curtain;
    Celeste_TempleMirrorPortal_Curtain_Drop(frame__.stack0_8__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->canTrigger = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_9__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01ac:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.level = frame__.stack0_9__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0218;
IL_01bf:
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_020b;
IL_01c4:
    frame__.stack0_9__ = frame__.level;
    frame__.stack0_14__ = frame__.stack0_9__->Particles;
    frame__.stack1_13__ = *Celeste_TempleMirrorPortal_P_CurtainDrop_REF__;
    stack2_1__ = 1;
    frame__.stack3_1__ = frame__.local1__;
    frame__.stack3_2__ = frame__.stack3_1__->curtain;
    stack3_3__ = frame__.stack3_2__->Position;
    stack4_0__ = -57;
    stack5_0__ = i;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack4_1__ = (float)stack4_0__;
    stack5_0__ = -27;
    stack6_0__ = j;
    stack5_0__ = stack5_0__ + stack6_0__;
    stack5_1__ = (float)stack5_0__;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_1__, stack5_1__);
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_3__, stack4_2__);
    stack4_1__ = 6.0f;
    stack5_1__ = 3.0f;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_1__, stack5_1__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_14__, frame__.stack1_13__, stack2_1__, stack3_3__, stack4_2__);
    stack0_1__ = j;
    stack1_0__ = 6;
    stack0_1__ = stack0_1__ + stack1_0__;
    j = stack0_1__;
IL_020b:
    stack0_1__ = j;
    stack1_0__ = 60;
    if (stack0_1__ < stack1_0__) goto IL_01c4;
    stack0_1__ = i;
    stack1_0__ = 12;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0218:
    stack0_1__ = i;
    stack1_0__ = 120;
    if (stack0_1__ < stack1_0__) goto IL_01bf;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.<OnSwitchRoutine>d__21.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* stack0_0__;
    System_Object* stack0_1__;
} Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.<OnSwitchRoutine>d__21.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_IEnumerator_Reset(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.TempleMirrorPortal.<OnSwitchRoutine>d__21.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* stack0_0__;
    System_Object* stack0_1__;
} Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_IEnumerator_get_Current(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_MoveNext,
    .Reset = (void (*)(void*))Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21, "Celeste.TempleMirrorPortal+<OnSwitchRoutine>d__21", IL2C_TYPE_REFERENCE, sizeof(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21, _lighting_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleMirrorPortal__OnSwitchRoutine_d__21, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
