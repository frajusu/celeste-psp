// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TheoCrystal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TheoCrystal

extern /* private */ void Celeste_TheoCrystal_OnCollideH__Celeste_CollisionData(Celeste_TheoCrystal* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_TheoCrystal_OnCollideV__Celeste_CollisionData(Celeste_TheoCrystal* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_TheoCrystal_ImpactParticles__Microsoft_Xna_Framework_Vector2(Celeste_TheoCrystal* this__, Microsoft_Xna_Framework_Vector2 dir);
extern /* private */ void Celeste_TheoCrystal_OnPickup(Celeste_TheoCrystal* this__);
extern /* private */ void Celeste_TheoCrystal_OnRelease__Microsoft_Xna_Framework_Vector2(Celeste_TheoCrystal* this__, Microsoft_Xna_Framework_Vector2 force);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_TheoCrystal___ctor_b__18_0(Celeste_TheoCrystal* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_TheoCrystal_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_TheoCrystal_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Impact;
} Celeste_TheoCrystal_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_TheoCrystal__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_TheoCrystal_TYPE_INITIALIZER_INFORMATION__, &Celeste_TheoCrystal_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_TheoCrystal_P_Impact_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TheoCrystal_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TheoCrystal__TryIntialize__();
    }
    return &Celeste_TheoCrystal_STATIC_FIELDS__.P_Impact;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TheoCrystal

///////////////////////////////////////
// [3] Celeste.TheoCrystal..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_Holdable* local1__;
    Celeste_TheoCrystal* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_Holdable* stack0_3__;
    Monocle_Hitbox* stack1_3__;
    Celeste_TheoCrystal* stack1_4__;
    Monocle_Sprite* stack1_5__;
    Celeste_Holdable* stack1_6__;
    System_Action* stack1_7__;
    System_Action_Vector2_* stack1_8__;
    System_Func_HoldableCollider_Boolean_* stack1_9__;
    System_Action_Seeker_* stack1_10__;
    System_Action_HoldableCollider_Int32_* stack1_11__;
    System_Func_Spring_Boolean_* stack1_12__;
    System_Action_Entity_* stack1_13__;
    System_Func_Vector2_* stack1_14__;
    Celeste_Collision* stack1_15__;
    Monocle_Collider* stack1_16__;
    Celeste_VertexLight* stack1_17__;
    Monocle_BitTag* stack1_18__;
    Celeste_MirrorReflection* stack1_19__;
    Monocle_SpriteBank* stack2_1__;
    Monocle_Sprite* stack2_2__;
    Celeste_Holdable* stack2_3__;
    System_String* stack3_1__;
    Monocle_Sprite* stack3_2__;
    Celeste_Holdable* stack3_3__;
} Celeste_TheoCrystal__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystal__ctor__Microsoft_Xna_Framework_Vector2(Celeste_TheoCrystal* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    float stack2_0__;
    intptr_t stack2_4__;
    Microsoft_Xna_Framework_Color stack2_5__;
    float stack3_0__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 28 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Celeste_Actor__ctor__Microsoft_Xna_Framework_Vector2((Celeste_Actor*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack0_0__->previousPosition = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 100;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 8.0f;
    stack2_0__ = 10.0f;
    stack3_0__ = -4.0f;
    stack4_0__ = -10.0f;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_3__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_1__ = Scan_string5557__;
    frame__.stack2_2__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_1__, frame__.stack3_1__);
    frame__.stack3_2__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_4__->sprite = frame__.stack2_2__;
    frame__.stack1_5__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    stack1_2__ = -1.0f;
    stack0_2__->X = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_0__ = 0.1f;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_Holdable);
    Celeste_Holdable__ctor__System_Single(frame__.stack2_3__, stack2_0__);
    frame__.stack3_3__ = frame__.stack2_3__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_4__->Hold = frame__.stack2_3__;
    frame__.stack1_6__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hold;
    stack1_2__ = 16.0f;
    stack2_0__ = 22.0f;
    stack3_0__ = -8.0f;
    stack4_0__ = -16.0f;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_3__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_3__->PickupCollider = (Monocle_Collider*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hold;
    stack1_1__ = 0;
    frame__.stack0_3__->SlowFall = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hold;
    stack1_1__ = 1;
    frame__.stack0_3__->SlowRun = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hold;
    frame__.stack1_4__ = this__;
    stack2_4__ = (intptr_t)Celeste_TheoCrystal_OnPickup;
    frame__.stack1_7__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_4__, stack2_4__);
    frame__.stack0_3__->OnPickup = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hold;
    frame__.stack1_4__ = this__;
    stack2_4__ = (intptr_t)Celeste_TheoCrystal_OnRelease__Microsoft_Xna_Framework_Vector2;
    frame__.stack1_8__ = il2c_new_delegate(System_Action_Vector2_, (System_Object*)frame__.stack1_4__, stack2_4__);
    frame__.stack0_3__->OnRelease = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hold;
    frame__.stack1_4__ = this__;
    stack2_4__ = (intptr_t)Celeste_TheoCrystal_Dangerous__Celeste_HoldableCollider;
    frame__.stack1_9__ = il2c_new_delegate(System_Func_HoldableCollider_Boolean_, (System_Object*)frame__.stack1_4__, stack2_4__);
    frame__.stack0_3__->DangerousCheck = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hold;
    frame__.stack1_4__ = this__;
    stack2_4__ = (intptr_t)Celeste_TheoCrystal_HitSeeker__Celeste_Seeker;
    frame__.stack1_10__ = il2c_new_delegate(System_Action_Seeker_, (System_Object*)frame__.stack1_4__, stack2_4__);
    frame__.stack0_3__->OnHitSeeker = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hold;
    frame__.stack1_4__ = this__;
    stack2_4__ = (intptr_t)Celeste_TheoCrystal_Swat__Celeste_HoldableCollider_System_Int32;
    frame__.stack1_11__ = il2c_new_delegate(System_Action_HoldableCollider_Int32_, (System_Object*)frame__.stack1_4__, stack2_4__);
    frame__.stack0_3__->OnSwat = frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hold;
    frame__.stack1_4__ = this__;
    stack2_4__ = (intptr_t)Celeste_TheoCrystal_HitSpring__Celeste_Spring;
    frame__.stack1_12__ = il2c_new_delegate(System_Func_Spring_Boolean_, (System_Object*)frame__.stack1_4__, stack2_4__);
    frame__.stack0_3__->OnHitSpring = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hold;
    frame__.stack1_4__ = this__;
    stack2_4__ = (intptr_t)Celeste_TheoCrystal_HitSpinner__Monocle_Entity;
    frame__.stack1_13__ = il2c_new_delegate(System_Action_Entity_, (System_Object*)frame__.stack1_4__, stack2_4__);
    frame__.stack0_3__->OnHitSpinner = frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hold;
    frame__.stack1_4__ = this__;
    stack2_4__ = (intptr_t)Celeste_TheoCrystal___ctor_b__18_0;
    frame__.stack1_14__ = il2c_new_delegate(System_Func_Vector2_, (System_Object*)frame__.stack1_4__, stack2_4__);
    frame__.stack0_3__->SpeedGetter = frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_4__ = (intptr_t)Celeste_TheoCrystal_OnCollideH__Celeste_CollisionData;
    frame__.stack1_15__ = il2c_new_delegate(Celeste_Collision, (System_Object*)frame__.stack1_4__, stack2_4__);
    frame__.stack0_0__->onCollideH = frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_4__ = (intptr_t)Celeste_TheoCrystal_OnCollideV__Celeste_CollisionData;
    frame__.stack1_15__ = il2c_new_delegate(Celeste_Collision, (System_Object*)frame__.stack1_4__, stack2_4__);
    frame__.stack0_0__->onCollideV = frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.1f;
    frame__.stack0_0__->LiftSpeedGraceTime = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_16__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack1_4__);
    stack1_0__ = Monocle_Collider_get_Center(frame__.stack1_16__);
    stack2_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 1.0f;
    stack4_1__ = 32;
    stack5_0__ = 64;
    frame__.stack1_17__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack1_17__, stack1_0__, stack2_5__, stack3_0__, stack4_1__, stack5_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_17__);
    frame__.stack0_0__ = this__;
    frame__.stack1_18__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_18__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_19__ = il2c_get_uninitialized_object(Celeste_MirrorReflection);
    Celeste_MirrorReflection__ctor(frame__.stack1_19__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_19__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TheoCrystal..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* stack0_0__;
    Celeste_EntityData* stack1_0__;
} Celeste_TheoCrystal__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystal__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_TheoCrystal* this__, Celeste_EntityData* e, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = e;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_TheoCrystal__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TheoCrystal.Added(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_TheoCrystal_Added__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* entity;
    Celeste_TheoCrystal* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack0_7__;
    Celeste_Holdable* stack0_8__;
    Celeste_Session* stack0_9__;
    System_String* stack0_10__;
    Celeste_BirdTutorialGui* stack0_11__;
    Monocle_Scene* stack0_12__;
    Monocle_Scene* stack1_0__;
    Celeste_TheoCrystal* stack1_1__;
    Celeste_Level* stack1_2__;
    System_String* stack1_3__;
    Celeste_BirdTutorialGui* stack1_4__;
    System_String* stack3_1__;
    il2c_arraytype(System_Object)* stack4_2__;
    il2c_arraytype(System_Object)* stack5_0__;
    System_String* stack7_0__;
    il2c_boxedtype(System_Int32)* stack7_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Celeste_TheoCrystal_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystal_Added__Monocle_Scene(Celeste_TheoCrystal* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    int32_t stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    untyped_ptr stack4_0__;
    int32_t stack4_1__;
    int32_t stack6_0__;
    int32_t stack7_1__;
    untyped_ptr stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 21, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__->Level = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntities_TheoCrystal_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_TheoCrystal_Added__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_004f;
    IL_002b:
        stack0_5__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.stack0_0__ = il2c_castclass(frame__.stack0_7__, Celeste_TheoCrystal);
        frame__.entity = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.entity;
        frame__.stack1_1__ = this__;
        if (frame__.stack0_0__ == frame__.stack1_1__) goto IL_004f;
        frame__.stack0_0__ = frame__.entity;
        frame__.stack0_8__ = frame__.stack0_0__->Hold;
        stack0_6__ = Celeste_Holdable_get_IsHeld(frame__.stack0_8__);
        if (stack0_6__ == false) goto IL_004f;
        frame__.stack0_0__ = this__;
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    IL_004f:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_002b;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0068);
    }
    il2c_end_try(nest0);
IL_0068:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_9__ = frame__.stack0_1__->Session;
    frame__.stack0_10__ = frame__.stack0_9__->Level;
    frame__.stack1_3__ = Scan_string917__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_10__, frame__.stack1_3__);
    if (stack0_6__ == false) goto IL_00e4;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_0__ = 0.0f;
    stack3_0__ = -24.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    frame__.stack3_1__ = Scan_string2890__;
    stack4_0__ = NULL;
    frame__.stack3_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack3_1__, (Celeste_Language*)stack4_0__);
    stack4_1__ = 2;
    frame__.stack4_2__ = il2c_new_array(System_Object, stack4_1__);
    frame__.stack5_0__ = frame__.stack4_2__;
    stack6_0__ = 0;
    frame__.stack7_0__ = Scan_string1227__;
    stack8_0__ = NULL;
    frame__.stack7_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack7_0__, (Celeste_Language*)stack8_0__);
    il2c_array_item(frame__.stack5_0__, System_Object*, stack6_0__) = (System_Object*)frame__.stack7_0__;
    frame__.stack5_0__ = frame__.stack4_2__;
    stack6_0__ = 1;
    stack7_1__ = 2;
    frame__.stack7_2__ = il2c_box(&stack7_1__, Celeste_BirdTutorialGui_ButtonPrompt);
    il2c_array_item(frame__.stack5_0__, System_Object*, stack6_0__) = (System_Object*)frame__.stack7_2__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_BirdTutorialGui);
    Celeste_BirdTutorialGui__ctor__Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Object_System_Array__System_Object(frame__.stack1_4__, (Monocle_Entity*)frame__.stack1_1__, stack2_1__, (System_Object*)frame__.stack3_1__, frame__.stack4_2__);
    frame__.stack0_0__->tutorialGui = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->tutorialGui;
    stack1_5__ = 0;
    frame__.stack0_11__->Open = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->tutorialGui;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_12__, (Monocle_Entity*)frame__.stack1_4__);
IL_00e4:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TheoCrystal.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_TempleGate* templeGate;
    Celeste_TheoCrystal* stack0_0__;
    Celeste_Holdable* stack0_3__;
    Celeste_HoldableCollider* stack0_4__;
    Celeste_BirdTutorialGui* stack0_5__;
    Celeste_Level* stack0_6__;
    Celeste_Session* stack0_7__;
    Monocle_Scene* stack0_12__;
    Monocle_Tracker* stack0_13__;
    Celeste_Player* stack0_14__;
    Celeste_TempleGate* stack0_15__;
    Celeste_SaveData* stack0_16__;
    System_String* stack0_18__;
    FMOD_Studio_EventInstance* stack0_19__;
    Celeste_TheoCrystal* stack1_1__;
    Celeste_Holdable* stack1_4__;
    System_String* stack1_6__;
    Celeste_Level* stack1_8__;
    Celeste_Player* stack1_12__;
    Celeste_TheoCrystal* stack2_3__;
    Celeste_Collision* stack2_4__;
} Celeste_TheoCrystal_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystal_Update(Celeste_TheoCrystal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float target = 0.0f;
    Microsoft_Xna_Framework_Vector2 liftSpeed;
    memset(&liftSpeed, 0x00, sizeof liftSpeed);
    float num = 0.0f;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    Microsoft_Xna_Framework_Rectangle stack0_10__;
    float* stack0_11__;
    Celeste_Assists* stack0_17__;
    float stack1_0__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    untyped_ptr stack1_5__;
    Microsoft_Xna_Framework_Vector2* stack1_7__;
    Microsoft_Xna_Framework_Rectangle stack1_9__;
    Microsoft_Xna_Framework_Rectangle* stack1_10__;
    float* stack1_11__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    untyped_ptr stack2_5__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Actor_Update((Celeste_Actor*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->shattering;
    if (stack0_1__ != false) goto IL_0016;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->dead;
    if (stack0_1__ == false) goto IL_0017;
IL_0016:
    il2c_return_unlink(&frame__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->swatTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0036;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->swatTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->swatTimer = stack1_0__;
IL_0036:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->hardVerticalHitSoundCooldown;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->hardVerticalHitSoundCooldown = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->OnPedestal;
    if (stack0_1__ == false) goto IL_005c;
    frame__.stack0_0__ = this__;
    stack1_2__ = 8999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_005c:
    frame__.stack0_0__ = this__;
    stack1_2__ = 100;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hold;
    stack0_1__ = Celeste_Holdable_get_IsHeld(frame__.stack0_3__);
    if (stack0_1__ == false) goto IL_0081;
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->prevLiftSpeed = stack1_3__;
    goto IL_053e;
IL_0081:
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    stack0_1__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_0__, stack1_2__);
    if (stack0_1__ == false) goto IL_0215;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->Position;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_0__ = 3.0f;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    stack2_2__ = 1;
    stack0_1__ = Celeste_Actor_OnGround__Microsoft_Xna_Framework_Vector2_System_Int32((Celeste_Actor*)frame__.stack0_0__, stack1_3__, stack2_2__);
    if (stack0_1__ == false) goto IL_00e1;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->Position;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_0__ = 3.0f;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    stack2_2__ = 1;
    stack0_1__ = Celeste_Actor_OnGround__Microsoft_Xna_Framework_Vector2_System_Int32((Celeste_Actor*)frame__.stack0_0__, stack1_3__, stack2_2__);
    if (stack0_1__ != false) goto IL_00da;
    stack0_2__ = -20.0f;
    goto IL_00e6;
IL_00da:
    stack0_2__ = 0.0f;
    goto IL_00e6;
IL_00e1:
    stack0_2__ = 20.0f;
IL_00e6:
    target = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->Speed;
    frame__.stack1_1__ = this__;
    stack1_7__ = &frame__.stack1_1__->Speed;
    stack1_0__ = stack1_7__->X;
    stack2_0__ = target;
    stack3_0__ = 800.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    stack0_8__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_9__ = Celeste_Actor_get_LiftSpeed((Celeste_Actor*)frame__.stack0_0__);
    liftSpeed = stack0_9__;
    stack0_9__ = liftSpeed;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_3__);
    if (stack0_1__ == false) goto IL_01d2;
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->prevLiftSpeed;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_3__);
    if (stack0_1__ == false) goto IL_01d2;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->prevLiftSpeed;
    frame__.stack0_0__->Speed = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->prevLiftSpeed = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->Speed;
    frame__.stack1_1__ = this__;
    stack1_7__ = &frame__.stack1_1__->Speed;
    stack1_0__ = stack1_7__->Y;
    stack2_0__ = 0.6f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 0.0f;
    stack1_0__ = System_Math_Min__System_Single_System_Single(stack1_0__, stack2_0__);
    stack0_8__->Y = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->Speed;
    stack0_2__ = stack0_8__->X;
    stack1_0__ = 0.0f;
    if (stack0_2__ == stack1_0__) goto IL_01ad;
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->Speed;
    stack0_2__ = stack0_8__->Y;
    stack1_0__ = 0.0f;
    if (stack0_2__ != stack1_0__) goto IL_01ad;
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->Speed;
    stack1_0__ = -60.0f;
    stack0_8__->Y = stack1_0__;
IL_01ad:
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->Speed;
    stack0_2__ = stack0_8__->Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_02e1;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.15f;
    frame__.stack0_0__->noGravityTimer = stack1_0__;
    goto IL_02e1;
IL_01d2:
    frame__.stack0_0__ = this__;
    stack1_3__ = liftSpeed;
    frame__.stack0_0__->prevLiftSpeed = stack1_3__;
    stack0_9__ = liftSpeed;
    stack0_2__ = stack0_9__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_02e1;
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->Speed;
    stack0_2__ = stack0_8__->Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_02e1;
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->Speed;
    stack1_0__ = 0.0f;
    stack0_8__->Y = stack1_0__;
    goto IL_02e1;
IL_0215:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hold;
    stack0_1__ = Celeste_Holdable_get_ShouldHaveGravity(frame__.stack0_3__);
    if (stack0_1__ == false) goto IL_02e1;
    stack0_2__ = 800.0f;
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->Speed;
    stack0_2__ = stack0_8__->Y;
    stack0_2__ = System_Math_Abs__System_Single(stack0_2__);
    stack1_0__ = 30.0f;
    if (!(stack0_2__ <= stack1_0__)) goto IL_024d;
    stack0_2__ = num;
    stack1_0__ = 0.5f;
    stack0_2__ = stack0_2__ * stack1_0__;
    num = stack0_2__;
IL_024d:
    stack0_2__ = 350.0f;
    num2 = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->Speed;
    stack0_2__ = stack0_8__->Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_0270;
    stack0_2__ = num2;
    stack1_0__ = 0.5f;
    stack0_2__ = stack0_2__ * stack1_0__;
    num2 = stack0_2__;
IL_0270:
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->Speed;
    frame__.stack1_1__ = this__;
    stack1_7__ = &frame__.stack1_1__->Speed;
    stack1_0__ = stack1_7__->X;
    stack2_0__ = 0.0f;
    stack3_0__ = num2;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    stack0_8__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->noGravityTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_02b9;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->noGravityTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->noGravityTimer = stack1_0__;
    goto IL_02e1;
IL_02b9:
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->Speed;
    frame__.stack1_1__ = this__;
    stack1_7__ = &frame__.stack1_1__->Speed;
    stack1_0__ = stack1_7__->Y;
    stack2_0__ = 200.0f;
    stack3_0__ = num;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    stack0_8__->Y = stack1_0__;
IL_02e1:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = Celeste_Actor_get_ExactPosition((Celeste_Actor*)frame__.stack1_1__);
    frame__.stack0_0__->previousPosition = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_7__ = &frame__.stack1_1__->Speed;
    stack1_0__ = stack1_7__->X;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->onCollideH;
    stack3_1__ = NULL;
    stack0_1__ = Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_0__, frame__.stack2_4__, (Celeste_Solid*)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_7__ = &frame__.stack1_1__->Speed;
    stack1_0__ = stack1_7__->Y;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->onCollideV;
    stack3_1__ = NULL;
    stack0_1__ = Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_0__, frame__.stack2_4__, (Celeste_Solid*)stack3_1__);
    frame__.stack0_0__ = this__;
    stack0_9__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = stack0_9__.X;
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->Level;
    stack1_9__ = Celeste_Level_get_Bounds(frame__.stack1_8__);
    bounds = stack1_9__;
    stack1_10__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_10__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_2__ > stack1_0__)) goto IL_0390;
    frame__.stack0_0__ = this__;
    stack1_0__ = 32.0f;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_5__ = NULL;
    stack3_1__ = NULL;
    stack0_1__ = Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_0__, (Celeste_Collision*)stack2_5__, (Celeste_Solid*)stack3_1__);
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 8.0f;
    stack0_2__ = stack0_2__ - stack1_0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->Level;
    stack1_9__ = Celeste_Level_get_Bounds(frame__.stack1_8__);
    bounds = stack1_9__;
    stack1_10__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_10__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_2__ > stack1_0__)) goto IL_04ba;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    goto IL_04ba;
IL_0390:
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->Level;
    stack1_9__ = Celeste_Level_get_Bounds(frame__.stack1_8__);
    bounds = stack1_9__;
    stack1_10__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_10__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_2__ < stack1_0__)) goto IL_03df;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Level;
    stack0_10__ = Celeste_Level_get_Bounds(frame__.stack0_6__);
    bounds = stack0_10__;
    frame__.stack0_0__ = this__;
    stack1_10__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_10__);
    stack1_0__ = (float)stack1_2__;
    Monocle_Entity_set_Left__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->Speed;
    stack0_11__ = &stack0_8__->X;
    stack1_11__ = stack0_11__;
    stack1_0__ = *stack1_11__;
    stack2_0__ = -0.4f;
    stack1_0__ = stack1_0__ * stack2_0__;
    *stack0_11__ = stack1_0__;
    goto IL_04ba;
IL_03df:
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->Level;
    stack1_9__ = Celeste_Level_get_Bounds(frame__.stack1_8__);
    bounds = stack1_9__;
    stack1_10__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_10__);
    stack2_2__ = 4;
    stack1_2__ = stack1_2__ - stack2_2__;
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_2__ < stack1_0__)) goto IL_042e;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Level;
    stack0_10__ = Celeste_Level_get_Bounds(frame__.stack0_6__);
    bounds = stack0_10__;
    frame__.stack0_0__ = this__;
    stack1_10__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_10__);
    stack2_2__ = 4;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack1_0__ = (float)stack1_2__;
    Monocle_Entity_set_Top__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->Speed;
    stack1_0__ = 0.0f;
    stack0_8__->Y = stack1_0__;
    goto IL_04ba;
IL_042e:
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->Level;
    stack1_9__ = Celeste_Level_get_Bounds(frame__.stack1_8__);
    bounds = stack1_9__;
    stack1_10__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_10__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_2__ > stack1_0__)) goto IL_0498;
    frame__.stack0_16__ = *Celeste_SaveData_Instance_REF__;
    stack0_17__ = &frame__.stack0_16__->Assists;
    stack0_1__ = stack0_17__->Invincible;
    if (stack0_1__ == false) goto IL_0498;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Level;
    stack0_10__ = Celeste_Level_get_Bounds(frame__.stack0_6__);
    bounds = stack0_10__;
    frame__.stack0_0__ = this__;
    stack1_10__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_10__);
    stack1_0__ = (float)stack1_2__;
    Monocle_Entity_set_Bottom__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->Speed;
    stack1_0__ = -300.0f;
    stack0_8__->Y = stack1_0__;
    frame__.stack0_18__ = Scan_string3016__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->Position;
    frame__.stack0_19__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_18__, stack1_3__);
    goto IL_04ba;
IL_0498:
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->Level;
    stack1_9__ = Celeste_Level_get_Bounds(frame__.stack1_8__);
    bounds = stack1_9__;
    stack1_10__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_10__);
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_2__ > stack1_0__)) goto IL_04ba;
    frame__.stack0_0__ = this__;
    Celeste_TheoCrystal_Die(frame__.stack0_0__);
IL_04ba:
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->Level;
    stack1_9__ = Celeste_Level_get_Bounds(frame__.stack1_8__);
    bounds = stack1_9__;
    stack1_10__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_10__);
    stack2_2__ = 10;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack1_0__ = (float)stack1_2__;
    if (!(stack0_2__ < stack1_0__)) goto IL_04ed;
    frame__.stack0_0__ = this__;
    stack1_0__ = 32.0f;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_5__ = NULL;
    stack3_1__ = NULL;
    stack0_1__ = Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_0__, (Celeste_Collision*)stack2_5__, (Celeste_Solid*)stack3_1__);
IL_04ed:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_13__ = Monocle_Scene_get_Tracker(frame__.stack0_12__);
    frame__.stack0_14__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_13__);
    frame__.entity = frame__.stack0_14__;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = Monocle_Entity_CollideFirst_TempleGate_((Monocle_Entity*)frame__.stack0_0__);
    frame__.templeGate = frame__.stack0_15__;
    frame__.stack0_15__ = frame__.templeGate;
    if (frame__.stack0_15__ == NULL) goto IL_053e;
    frame__.stack0_14__ = frame__.entity;
    if (frame__.stack0_14__ == NULL) goto IL_053e;
    frame__.stack0_15__ = frame__.templeGate;
    stack1_2__ = 0;
    frame__.stack0_15__->Collidable = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = frame__.entity;
    stack1_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_12__);
    frame__.stack2_3__ = this__;
    stack2_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_3__);
    stack1_0__ = stack1_0__ - stack2_0__;
    stack1_2__ = System_Math_Sign__System_Single(stack1_0__);
    stack2_2__ = 32;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack1_0__ = (float)stack1_2__;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_5__ = NULL;
    stack3_1__ = NULL;
    stack0_1__ = Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_0__, (Celeste_Collision*)stack2_5__, (Celeste_Solid*)stack3_1__);
    frame__.stack0_15__ = frame__.templeGate;
    stack1_2__ = 1;
    frame__.stack0_15__->Collidable = (bool)stack1_2__;
IL_053e:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->dead;
    if (stack0_1__ != false) goto IL_0551;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hold;
    Celeste_Holdable_CheckAgainstColliders(frame__.stack0_3__);
IL_0551:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->hitSeeker;
    if (frame__.stack0_4__ == NULL) goto IL_0580;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->swatTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ <= stack1_0__)) goto IL_0580;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->hitSeeker;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->Hold;
    stack0_1__ = Celeste_HoldableCollider_Check__Celeste_Holdable(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_1__ != false) goto IL_0580;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->hitSeeker = (Celeste_HoldableCollider*)stack1_5__;
IL_0580:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->tutorialGui;
    if (frame__.stack0_5__ == NULL) goto IL_05f4;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->OnPedestal;
    if (stack0_1__ != false) goto IL_05d1;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hold;
    stack0_1__ = Celeste_Holdable_get_IsHeld(frame__.stack0_3__);
    if (stack0_1__ != false) goto IL_05d1;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    stack0_1__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_0__, stack1_2__);
    if (stack0_1__ == false) goto IL_05d1;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Level;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    frame__.stack1_6__ = Scan_string1531__;
    stack0_1__ = Celeste_Session_GetFlag__System_String(frame__.stack0_7__, frame__.stack1_6__);
    if (stack0_1__ == false) goto IL_05d1;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->tutorialTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->tutorialTimer = stack1_0__;
    goto IL_05dc;
IL_05d1:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->tutorialTimer = stack1_0__;
IL_05dc:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->tutorialGui;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->tutorialTimer;
    stack2_0__ = 0.25f;
    stack1_2__ = ((float)stack1_0__ > (float)stack2_0__);
    frame__.stack0_5__->Open = (bool)stack1_2__;
IL_05f4:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TheoCrystal.Shatter()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal_Shatter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal__Shatter_d__22* stack0_1__;
    Celeste_TheoCrystal__Shatter_d__22* stack1_0__;
    Celeste_TheoCrystal* stack2_0__;
} Celeste_TheoCrystal_Shatter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_TheoCrystal_Shatter(Celeste_TheoCrystal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal_Shatter_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_TheoCrystal__Shatter_d__22);
    Celeste_TheoCrystal__Shatter_d__22__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_TheoCrystal__Shatter_d__22, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.TheoCrystal.ExplodeLaunch(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal_ExplodeLaunch__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* stack0_0__;
    Celeste_Holdable* stack0_1__;
    Celeste_SlashFx* stack0_4__;
    Celeste_TheoCrystal* stack1_0__;
} Celeste_TheoCrystal_ExplodeLaunch__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystal_ExplodeLaunch__Microsoft_Xna_Framework_Vector2(Celeste_TheoCrystal* this__, Microsoft_Xna_Framework_Vector2 from)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal_ExplodeLaunch__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Hold;
    stack0_2__ = Celeste_Holdable_get_IsHeld(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0040;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = from;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = 120.0f;
    stack1_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__);
    frame__.stack0_0__->Speed = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Speed;
    stack1_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_1__);
    frame__.stack0_4__ = Celeste_SlashFx_Burst__Microsoft_Xna_Framework_Vector2_System_Single(stack0_3__, stack1_2__);
IL_0040:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TheoCrystal.Swat(Celeste.HoldableCollider,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal_Swat__Celeste_HoldableCollider_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* stack0_0__;
    Celeste_Holdable* stack0_1__;
    Celeste_HoldableCollider* stack0_3__;
    Celeste_Player* stack0_4__;
    Celeste_HoldableCollider* stack1_1__;
} Celeste_TheoCrystal_Swat__Celeste_HoldableCollider_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystal_Swat__Celeste_HoldableCollider_System_Int32(Celeste_TheoCrystal* this__, Celeste_HoldableCollider* hc, int32_t dir)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack1_0__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal_Swat__Celeste_HoldableCollider_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Hold;
    stack0_2__ = Celeste_Holdable_get_IsHeld(frame__.stack0_1__);
    if (stack0_2__ == false) goto IL_0038;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->hitSeeker;
    if (frame__.stack0_3__ != NULL) goto IL_0038;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.1f;
    frame__.stack0_0__->swatTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = hc;
    frame__.stack0_0__->hitSeeker = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Hold;
    frame__.stack0_4__ = Celeste_Holdable_get_Holder(frame__.stack0_1__);
    stack1_2__ = dir;
    Celeste_Player_Swat__System_Int32(frame__.stack0_4__, stack1_2__);
IL_0038:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TheoCrystal.Dangerous(Celeste.HoldableCollider)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal_Dangerous__Celeste_HoldableCollider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* stack0_0__;
    Celeste_Holdable* stack0_1__;
    Celeste_HoldableCollider* stack0_4__;
    Celeste_HoldableCollider* stack1_1__;
} Celeste_TheoCrystal_Dangerous__Celeste_HoldableCollider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TheoCrystal_Dangerous__Celeste_HoldableCollider(Celeste_TheoCrystal* this__, Celeste_HoldableCollider* holdableCollider)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal_Dangerous__Celeste_HoldableCollider_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Hold;
    stack0_2__ = Celeste_Holdable_get_IsHeld(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_002c;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Speed;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_0__);
    if (stack0_2__ == false) goto IL_002c;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->hitSeeker;
    frame__.stack1_1__ = holdableCollider;
    stack0_5__ = (intptr_t)frame__.stack0_4__ == (intptr_t)frame__.stack1_1__;
    stack1_2__ = 0;
    stack0_5__ = (int32_t)stack0_5__ == (int32_t)stack1_2__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_002c:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.TheoCrystal.HitSeeker(Celeste.Seeker)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal_HitSeeker__Celeste_Seeker_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* stack0_0__;
    Celeste_Holdable* stack0_1__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_TheoCrystal* stack1_0__;
    Celeste_Seeker* stack2_0__;
} Celeste_TheoCrystal_HitSeeker__Celeste_Seeker_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystal_HitSeeker__Celeste_Seeker(Celeste_TheoCrystal* this__, Celeste_Seeker* seeker)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal_HitSeeker__Celeste_Seeker_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Hold;
    stack0_2__ = Celeste_Holdable_get_IsHeld(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_002e;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_0__ = seeker;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack2_2__ = 120.0f;
    stack1_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_2__);
    frame__.stack0_0__->Speed = stack1_1__;
IL_002e:
    frame__.stack0_3__ = Scan_string4950__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TheoCrystal.HitSpinner(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal_HitSpinner__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* stack0_0__;
    Celeste_Holdable* stack0_1__;
    Celeste_TheoCrystal* stack1_1__;
    Monocle_Entity* stack1_4__;
} Celeste_TheoCrystal_HitSpinner__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystal_HitSpinner__Monocle_Entity(Celeste_TheoCrystal* this__, Monocle_Entity* spinner)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    int32_t stack0_6__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal_HitSpinner__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Hold;
    stack0_2__ = Celeste_Holdable_get_IsHeld(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_001f;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->Speed;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_Length(stack0_3__);
    stack1_0__ = 0.01f;
    if (stack0_4__ < stack1_0__) goto IL_0020;
IL_001f:
    il2c_return_unlink(&frame__);
IL_0020:
    frame__.stack0_0__ = this__;
    stack0_5__ = Celeste_Actor_get_LiftSpeed((Celeste_Actor*)frame__.stack0_0__);
    val = stack0_5__;
    stack0_3__ = &val;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_Length(stack0_3__);
    stack1_0__ = 0.01f;
    if (stack0_4__ < stack1_0__) goto IL_0036;
    il2c_return_unlink(&frame__);
IL_0036:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->previousPosition;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_Actor_get_ExactPosition((Celeste_Actor*)frame__.stack1_1__);
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_2__);
    val = stack0_5__;
    stack0_3__ = &val;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_Length(stack0_3__);
    stack1_0__ = 0.01f;
    if (!(stack0_4__ < stack1_0__)) goto IL_009a;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    stack0_2__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_0__, stack1_3__);
    if (stack0_2__ == false) goto IL_009a;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_4__ = spinner;
    stack1_0__ = Monocle_Entity_get_X(frame__.stack1_4__);
    stack0_4__ = stack0_4__ - stack1_0__;
    stack0_6__ = System_Math_Sign__System_Single(stack0_4__);
    num = stack0_6__;
    stack0_6__ = num;
    if (stack0_6__ != 0) goto IL_0077;
    stack0_6__ = 1;
    num = stack0_6__;
IL_0077:
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->Speed;
    stack1_3__ = num;
    stack1_0__ = (float)stack1_3__;
    stack2_0__ = 120.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_3__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->Speed;
    stack1_0__ = -30.0f;
    stack0_3__->Y = stack1_0__;
IL_009a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TheoCrystal.HitSpring(Celeste.Spring)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal_HitSpring__Celeste_Spring_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* stack0_0__;
    Celeste_Holdable* stack0_1__;
    Celeste_Spring* stack0_3__;
    Celeste_Spring* stack1_3__;
} Celeste_TheoCrystal_HitSpring__Celeste_Spring_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TheoCrystal_HitSpring__Celeste_Spring(Celeste_TheoCrystal* this__, Celeste_Spring* spring)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Celeste_Spring_Orientations stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float stack0_6__;
    float* stack0_7__;
    int32_t stack0_8__;
    float stack1_0__;
    float* stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    untyped_ptr stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal_HitSpring__Celeste_Spring_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Hold;
    stack0_2__ = Celeste_Holdable_get_IsHeld(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_011b;
    frame__.stack0_3__ = spring;
    stack0_4__ = frame__.stack0_3__->Orientation;
    if (stack0_4__ != 0) goto IL_005b;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack0_6__ = stack0_5__->Y;
    stack1_0__ = 0.0f;
    if (!(stack0_6__ >= stack1_0__)) goto IL_005b;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack0_7__ = &stack0_5__->X;
    stack1_1__ = stack0_7__;
    stack1_0__ = *stack1_1__;
    stack2_0__ = 0.5f;
    stack1_0__ = stack1_0__ * stack2_0__;
    *stack0_7__ = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack1_0__ = -160.0f;
    stack0_5__->Y = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.15f;
    frame__.stack0_0__->noGravityTimer = stack1_0__;
    stack0_8__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_8__);
IL_005b:
    frame__.stack0_3__ = spring;
    stack0_4__ = frame__.stack0_3__->Orientation;
    stack1_2__ = 1;
    if (stack0_4__ != stack1_2__) goto IL_00bb;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack0_6__ = stack0_5__->X;
    stack1_0__ = 0.0f;
    if (!(stack0_6__ <= stack1_0__)) goto IL_00bb;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = spring;
    stack1_0__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack1_3__);
    stack2_0__ = 5.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 4.0f;
    stack3_0__ = NULL;
    Celeste_Actor_MoveTowardsY__System_Single_System_Single_Celeste_Collision((Celeste_Actor*)frame__.stack0_0__, stack1_0__, stack2_0__, (Celeste_Collision*)stack3_0__);
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack1_0__ = 220.0f;
    stack0_5__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack1_0__ = -80.0f;
    stack0_5__->Y = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.1f;
    frame__.stack0_0__->noGravityTimer = stack1_0__;
    stack0_8__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_8__);
IL_00bb:
    frame__.stack0_3__ = spring;
    stack0_4__ = frame__.stack0_3__->Orientation;
    stack1_2__ = 2;
    if (stack0_4__ != stack1_2__) goto IL_011b;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack0_6__ = stack0_5__->X;
    stack1_0__ = 0.0f;
    if (!(stack0_6__ >= stack1_0__)) goto IL_011b;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = spring;
    stack1_0__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack1_3__);
    stack2_0__ = 5.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 4.0f;
    stack3_0__ = NULL;
    Celeste_Actor_MoveTowardsY__System_Single_System_Single_Celeste_Collision((Celeste_Actor*)frame__.stack0_0__, stack1_0__, stack2_0__, (Celeste_Collision*)stack3_0__);
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack1_0__ = -220.0f;
    stack0_5__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Speed;
    stack1_0__ = -80.0f;
    stack0_5__->Y = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.1f;
    frame__.stack0_0__->noGravityTimer = stack1_0__;
    stack0_8__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_8__);
IL_011b:
    stack0_8__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_8__);
}

///////////////////////////////////////
// [3] Celeste.TheoCrystal.OnCollideH(Celeste.CollisionData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal_OnCollideH__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_1__;
    Celeste_DashSwitch* stack0_2__;
    Celeste_DashCollision* stack0_3__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Celeste_TheoCrystal* stack0_7__;
    Celeste_TheoCrystal* stack1_1__;
    Celeste_TheoCrystal* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Celeste_CollisionData* stack0_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Celeste_CollisionData* stack1_4___value_ptr__;
} Celeste_TheoCrystal_OnCollideH__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystal_OnCollideH__Celeste_CollisionData(Celeste_TheoCrystal* this__, Celeste_CollisionData data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CollisionData stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    Celeste_DashCollisionResults stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    float stack0_9__;
    float* stack0_10__;
    untyped_ptr stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    Celeste_CollisionData stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);
    float* stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2* stack3_1__;
    float stack3_2__;
    int32_t stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal_OnCollideH__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_CollisionData), NULL, il2c_typeof(Celeste_CollisionData), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = data;
    frame__.stack0_1__ = stack0_0__.Hit;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_DashSwitch);
    if (frame__.stack0_2__ == NULL) goto IL_003f;
    stack0_0__ = data;
    frame__.stack0_1__ = stack0_0__.Hit;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_DashSwitch);
    frame__.stack0_3__ = frame__.stack0_2__->OnDashCollide;
    stack1_0__ = NULL;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->Speed;
    stack3_2__ = stack3_1__->X;
    stack3_3__ = System_Math_Sign__System_Single(stack3_2__);
    stack3_2__ = (float)stack3_3__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_2__);
    stack0_4__ = Celeste_DashCollision_Invoke__Celeste_Player_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, (Celeste_Player*)stack1_0__, stack2_0__);
IL_003f:
    frame__.stack0_5__ = Scan_string4950__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_2__);
    frame__.stack0_7__ = this__;
    stack0_8__ = &frame__.stack0_7__->Speed;
    stack0_9__ = stack0_8__->X;
    stack0_9__ = System_Math_Abs__System_Single(stack0_9__);
    stack1_3__ = 100.0f;
    if (!(stack0_9__ > stack1_3__)) goto IL_0073;
    frame__.stack0_7__ = this__;
    stack1_4__ = data;
    stack1_2__ = stack1_4__.Direction;
    Celeste_TheoCrystal_ImpactParticles__Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_2__);
IL_0073:
    frame__.stack0_7__ = this__;
    stack0_8__ = &frame__.stack0_7__->Speed;
    stack0_10__ = &stack0_8__->X;
    stack1_5__ = stack0_10__;
    stack1_3__ = *stack1_5__;
    stack2_1__ = -0.4f;
    stack1_3__ = stack1_3__ * stack2_1__;
    *stack0_10__ = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TheoCrystal.OnCollideV(Celeste.CollisionData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal_OnCollideV__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Platform* stack0_1__;
    Celeste_DashSwitch* stack0_2__;
    Celeste_DashCollision* stack0_3__;
    Celeste_TheoCrystal* stack0_5__;
    System_String* stack0_8__;
    FMOD_Studio_EventInstance* stack0_9__;
    Celeste_SwapBlock* stack0_10__;
    Celeste_TheoCrystal* stack1_2__;
    System_String* stack2_1__;
    Celeste_TheoCrystal* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_0___type__;
    const Celeste_CollisionData* stack0_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Celeste_CollisionData* stack1_4___value_ptr__;
} Celeste_TheoCrystal_OnCollideV__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystal_OnCollideV__Celeste_CollisionData(Celeste_TheoCrystal* this__, Celeste_CollisionData data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CollisionData stack0_0__;
    memset(&stack0_0__, 0, sizeof stack0_0__);
    Celeste_DashCollisionResults stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    float stack0_7__;
    float* stack0_11__;
    untyped_ptr stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Celeste_CollisionData stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);
    float* stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack3_1__;
    float stack3_2__;
    int32_t stack3_3__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal_OnCollideV__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_CollisionData), NULL, il2c_typeof(Celeste_CollisionData), NULL };
    frame__.stack0_0___value_ptr__ = &stack0_0__;
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = data;
    frame__.stack0_1__ = stack0_0__.Hit;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_DashSwitch);
    if (frame__.stack0_2__ == NULL) goto IL_003f;
    stack0_0__ = data;
    frame__.stack0_1__ = stack0_0__.Hit;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_DashSwitch);
    frame__.stack0_3__ = frame__.stack0_2__->OnDashCollide;
    stack1_0__ = NULL;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->Speed;
    stack3_2__ = stack3_1__->Y;
    stack3_3__ = System_Math_Sign__System_Single(stack3_2__);
    stack3_2__ = (float)stack3_3__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_2__);
    stack0_4__ = Celeste_DashCollision_Invoke__Celeste_Player_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, (Celeste_Player*)stack1_0__, stack2_0__);
IL_003f:
    frame__.stack0_5__ = this__;
    stack0_6__ = &frame__.stack0_5__->Speed;
    stack0_7__ = stack0_6__->Y;
    stack1_1__ = 0.0f;
    if (!(stack0_7__ > stack1_1__)) goto IL_00c0;
    frame__.stack0_5__ = this__;
    stack0_7__ = frame__.stack0_5__->hardVerticalHitSoundCooldown;
    stack1_1__ = 0.0f;
    if (!(stack0_7__ <= stack1_1__)) goto IL_00a5;
    frame__.stack0_8__ = Scan_string4948__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack2_1__ = Scan_string5558__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->Speed;
    stack3_2__ = stack3_1__->Y;
    stack4_0__ = 0.0f;
    stack5_0__ = 200.0f;
    stack6_0__ = 0.0f;
    stack7_0__ = 1.0f;
    stack3_2__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack3_2__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    frame__.stack0_9__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single(frame__.stack0_8__, stack1_3__, frame__.stack2_1__, stack3_2__);
    frame__.stack0_5__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack0_5__->hardVerticalHitSoundCooldown = stack1_1__;
    goto IL_00c0;
IL_00a5:
    frame__.stack0_8__ = Scan_string4948__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack2_1__ = Scan_string5558__;
    stack3_2__ = 0.0f;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single(frame__.stack0_8__, stack1_3__, frame__.stack2_1__, stack3_2__);
IL_00c0:
    frame__.stack0_5__ = this__;
    stack0_6__ = &frame__.stack0_5__->Speed;
    stack0_7__ = stack0_6__->Y;
    stack1_1__ = 160.0f;
    if (!(stack0_7__ > stack1_1__)) goto IL_00de;
    frame__.stack0_5__ = this__;
    stack1_4__ = data;
    stack1_3__ = stack1_4__.Direction;
    Celeste_TheoCrystal_ImpactParticles__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_3__);
IL_00de:
    frame__.stack0_5__ = this__;
    stack0_6__ = &frame__.stack0_5__->Speed;
    stack0_7__ = stack0_6__->Y;
    stack1_1__ = 140.0f;
    if (!(stack0_7__ > stack1_1__)) goto IL_011f;
    stack0_0__ = data;
    frame__.stack0_1__ = stack0_0__.Hit;
    frame__.stack0_10__ = il2c_isinst(frame__.stack0_1__, Celeste_SwapBlock);
    if (frame__.stack0_10__ != NULL) goto IL_011f;
    stack0_0__ = data;
    frame__.stack0_1__ = stack0_0__.Hit;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_DashSwitch);
    if (frame__.stack0_2__ != NULL) goto IL_011f;
    frame__.stack0_5__ = this__;
    stack0_6__ = &frame__.stack0_5__->Speed;
    stack0_11__ = &stack0_6__->Y;
    stack1_5__ = stack0_11__;
    stack1_1__ = *stack1_5__;
    stack2_2__ = -0.6f;
    stack1_1__ = stack1_1__ * stack2_2__;
    *stack0_11__ = stack1_1__;
    il2c_return_unlink(&frame__);
IL_011f:
    frame__.stack0_5__ = this__;
    stack0_6__ = &frame__.stack0_5__->Speed;
    stack1_1__ = 0.0f;
    stack0_6__->Y = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TheoCrystal.ImpactParticles(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal_ImpactParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_ParticleSystem* stack0_5__;
    Celeste_TheoCrystal* stack1_1__;
    Monocle_ParticleType* stack1_2__;
    Celeste_TheoCrystal* stack2_0__;
} Celeste_TheoCrystal_ImpactParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystal_ImpactParticles__Microsoft_Xna_Framework_Vector2(Celeste_TheoCrystal* this__, Microsoft_Xna_Framework_Vector2 dir)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float direction = 0.0f;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 positionRange;
    memset(&positionRange, 0x00, sizeof positionRange);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    float stack1_0__;
    float stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal_ImpactParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &position;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0049;
    stack0_2__ = 3.1415927f;
    direction = stack0_2__;
    stack0_0__ = &position;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 4.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_0__, stack2_1__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_0__ = 6.0f;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_0__);
    positionRange = stack0_1__;
    goto IL_00e8;
IL_0049:
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_0087;
    stack0_2__ = 0.0f;
    direction = stack0_2__;
    stack0_0__ = &position;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 4.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_0__, stack2_1__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_0__ = 6.0f;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_0__);
    positionRange = stack0_1__;
    goto IL_00e8;
IL_0087:
    stack0_1__ = dir;
    stack0_2__ = stack0_1__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_00bf;
    stack0_2__ = -1.5707964f;
    direction = stack0_2__;
    stack0_0__ = &position;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack2_0__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_0__, stack2_1__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_0__ = 6.0f;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_0__);
    positionRange = stack0_1__;
    goto IL_00e8;
IL_00bf:
    stack0_2__ = 1.5707964f;
    direction = stack0_2__;
    stack0_0__ = &position;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_0__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_0__, stack2_1__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_0__ = 6.0f;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_0__);
    positionRange = stack0_1__;
IL_00e8:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->Level;
    frame__.stack0_5__ = frame__.stack0_4__->Particles;
    frame__.stack1_2__ = *Celeste_TheoCrystal_P_Impact_REF__;
    stack2_2__ = 12;
    stack3_1__ = position;
    stack4_0__ = positionRange;
    stack5_0__ = direction;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_5__, frame__.stack1_2__, stack2_2__, stack3_1__, stack4_0__, stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TheoCrystal.IsRiding(Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal_IsRiding__Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* stack0_0__;
    Celeste_Solid* stack1_1__;
} Celeste_TheoCrystal_IsRiding__Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TheoCrystal_IsRiding__Celeste_Solid(Celeste_TheoCrystal* this__, Celeste_Solid* solid)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    bool stack0_3__;
    int32_t stack0_4__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal_IsRiding__Celeste_Solid_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Speed;
    stack0_2__ = stack0_1__->Y;
    stack1_0__ = 0.0f;
    if (stack0_2__ != stack1_0__) goto IL_001a;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = solid;
    stack0_3__ = Celeste_Actor_IsRiding__Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_001a:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TheoCrystal.OnSquish(Celeste.CollisionData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal_OnSquish__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* stack0_0__;
    Celeste_SaveData* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const Celeste_CollisionData* stack1_0___value_ptr__;
} Celeste_TheoCrystal_OnSquish__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystal_OnSquish__Celeste_CollisionData(Celeste_TheoCrystal* this__, Celeste_CollisionData data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_Assists* stack0_3__;
    Celeste_CollisionData stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal_OnSquish__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Celeste_CollisionData), NULL };
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = data;
    stack2_0__ = 3;
    stack3_0__ = 3;
    stack0_1__ = Celeste_Actor_TrySquishWiggle__Celeste_CollisionData_System_Int32_System_Int32((Celeste_Actor*)frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__);
    if (stack0_1__ != false) goto IL_0022;
    frame__.stack0_2__ = *Celeste_SaveData_Instance_REF__;
    stack0_3__ = &frame__.stack0_2__->Assists;
    stack0_1__ = stack0_3__->Invincible;
    if (stack0_1__ != false) goto IL_0022;
    frame__.stack0_0__ = this__;
    Celeste_TheoCrystal_Die(frame__.stack0_0__);
IL_0022:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TheoCrystal.OnPickup()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal_OnPickup_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* stack0_0__;
    Monocle_BitTag* stack1_1__;
} Celeste_TheoCrystal_OnPickup_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystal_OnPickup(Celeste_TheoCrystal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal_OnPickup_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->Speed = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_Persistent_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    Monocle_Entity_AddTag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TheoCrystal.OnRelease(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal_OnRelease__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* stack0_0__;
    Monocle_BitTag* stack1_0__;
} Celeste_TheoCrystal_OnRelease__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystal_OnRelease__Microsoft_Xna_Framework_Vector2(Celeste_TheoCrystal* this__, Microsoft_Xna_Framework_Vector2 force)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    bool stack0_4__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal_OnRelease__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_Persistent_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_RemoveTag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    stack0_1__ = force;
    stack0_2__ = stack0_1__.X;
    stack1_2__ = 0.0f;
    if (stack0_2__ == stack1_2__) goto IL_0036;
    stack0_1__ = force;
    stack0_2__ = stack0_1__.Y;
    stack1_2__ = 0.0f;
    if (stack0_2__ != stack1_2__) goto IL_0036;
    stack0_3__ = &force;
    stack1_2__ = -0.4f;
    stack0_3__->Y = stack1_2__;
IL_0036:
    frame__.stack0_0__ = this__;
    stack1_3__ = force;
    stack2_0__ = 200.0f;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    frame__.stack0_0__->Speed = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Speed;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    if (stack0_4__ == false) goto IL_0064;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.1f;
    frame__.stack0_0__->noGravityTimer = stack1_2__;
IL_0064:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TheoCrystal.Die()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal_Die_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_TheoCrystal* stack0_0__;
    Celeste_Level* stack0_2__;
    Monocle_Tracker* stack0_3__;
    Celeste_Player* stack0_4__;
    Celeste_PlayerDeadBody* stack0_5__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Monocle_Sprite* stack0_8__;
    Celeste_TheoCrystal* stack1_2__;
    Celeste_DeathEffect* stack1_4__;
    Celeste_Player* stack2_0__;
    Celeste_TheoCrystal* stack2_4__;
    Celeste_TheoCrystal* stack3_1__;
} Celeste_TheoCrystal_Die_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystal_Die(Celeste_TheoCrystal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Color stack1_3__;
    Celeste_Facings stack2_1__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    System_Nullable_Vector2_ stack2_6__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal_Die_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->dead;
    if (stack0_1__ != false) goto IL_009a;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->dead = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Level;
    frame__.stack0_3__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity;
    if (frame__.stack0_4__ == NULL) goto IL_0045;
    frame__.stack0_4__ = frame__.entity;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_1__);
    frame__.stack2_0__ = frame__.entity;
    stack2_1__ = frame__.stack2_0__->Facing;
    stack2_2__ = (float)stack2_1__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_2__);
    stack2_3__ = 0;
    stack3_0__ = 1;
    frame__.stack0_5__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_4__, stack1_1__, (bool)stack2_3__, (bool)stack3_0__);
IL_0045:
    frame__.stack0_6__ = Scan_string4244__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_ForestGreen();
    frame__.stack2_4__ = this__;
    stack2_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_4__);
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Position;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_2__);
    memset(&stack2_6__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack2_6__, stack2_5__);
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_DeathEffect);
    Celeste_DeathEffect__ctor__Microsoft_Xna_Framework_Color_System_Nullable_Vector2_(frame__.stack1_4__, stack1_3__, stack2_6__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->sprite;
    stack1_0__ = 0;
    frame__.stack0_8__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->AllowPushing = (bool)stack1_0__;
IL_009a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TheoCrystal.<.ctor>b__18_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal___ctor_b__18_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* stack0_0__;
} Celeste_TheoCrystal___ctor_b__18_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_TheoCrystal___ctor_b__18_0(Celeste_TheoCrystal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal___ctor_b__18_0_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Speed;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TheoCrystal_VTABLE_DECL__ Celeste_TheoCrystal_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_TheoCrystal_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_TheoCrystal_Update,
    (bool (*)(void*, Celeste_JumpThru*))Celeste_Actor_IsRiding__Celeste_JumpThru,
    (bool (*)(void*, Celeste_Solid*))Celeste_TheoCrystal_IsRiding__Celeste_Solid,
    (void (*)(void*, Celeste_CollisionData))Celeste_TheoCrystal_OnSquish__Celeste_CollisionData,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TheoCrystal_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TheoCrystal, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TheoCrystal_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TheoCrystal, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TheoCrystal, "Celeste.TheoCrystal", IL2C_TYPE_REFERENCE, sizeof(Celeste_TheoCrystal), Celeste_Actor, 10, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TheoCrystal, Microsoft_Xna_Framework_Vector2, Speed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TheoCrystal, Hold)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TheoCrystal, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TheoCrystal, Level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TheoCrystal, onCollideH)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TheoCrystal, onCollideV)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TheoCrystal, Microsoft_Xna_Framework_Vector2, prevLiftSpeed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TheoCrystal, Microsoft_Xna_Framework_Vector2, previousPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TheoCrystal, hitSeeker)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TheoCrystal, tutorialGui)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TheoCrystal, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TheoCrystal, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TheoCrystal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TheoCrystal.<Shatter>d__22

extern /* public sealed */ void Celeste_TheoCrystal__Shatter_d__22__ctor__System_Int32(Celeste_TheoCrystal__Shatter_d__22* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_TheoCrystal__Shatter_d__22_System_IDisposable_Dispose(Celeste_TheoCrystal__Shatter_d__22* this__);
extern /* private sealed */ System_Object* Celeste_TheoCrystal__Shatter_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TheoCrystal__Shatter_d__22* this__);
extern /* private sealed */ void Celeste_TheoCrystal__Shatter_d__22_System_Collections_IEnumerator_Reset(Celeste_TheoCrystal__Shatter_d__22* this__);
extern /* private sealed */ System_Object* Celeste_TheoCrystal__Shatter_d__22_System_Collections_IEnumerator_get_Current(Celeste_TheoCrystal__Shatter_d__22* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TheoCrystal.<Shatter>d__22

///////////////////////////////////////
// [3] Celeste.TheoCrystal.<Shatter>d__22..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal__Shatter_d__22__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal__Shatter_d__22* stack0_0__;
} Celeste_TheoCrystal__Shatter_d__22__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystal__Shatter_d__22__ctor__System_Int32(Celeste_TheoCrystal__Shatter_d__22* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal__Shatter_d__22__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.TheoCrystal.<Shatter>d__22.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystal__Shatter_d__22_System_IDisposable_Dispose(Celeste_TheoCrystal__Shatter_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.TheoCrystal.<Shatter>d__22.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal__Shatter_d__22_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* local1__;
    Celeste_TheoCrystal__Shatter_d__22* stack0_0__;
    Celeste_TheoCrystal* stack0_2__;
    Celeste_Level* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Celeste_VertexLight* stack0_6__;
    Celeste_BloomPoint* stack0_7__;
    Celeste_BloomPoint* stack1_2__;
    Celeste_VertexLight* stack1_4__;
    Celeste_TheoCrystal__Shatter_d__22* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    System_String* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_TheoCrystal* stack1_9__;
    Celeste_TheoCrystal* stack2_2__;
    Celeste_Level* stack2_4__;
    Monocle_Camera* stack2_5__;
    Celeste_TheoCrystal__Shatter_d__22* stack4_1__;
} Celeste_TheoCrystal__Shatter_d__22_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TheoCrystal__Shatter_d__22_MoveNext(Celeste_TheoCrystal__Shatter_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    untyped_ptr stack1_11__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_0__;
    float stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal__Shatter_d__22_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0117;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0159;
    if ((uint32_t)stack0_1__ == 3u) goto IL_019b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->shattering = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    stack2_0__ = 32.0f;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack1_2__, stack1_1__, stack2_0__);
    frame__.stack0_0__->_bloom_5__2 = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_AliceBlue();
    stack2_0__ = 0.0f;
    stack3_0__ = 64;
    stack4_0__ = 200;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack1_4__, stack1_3__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_0__->_light_5__3 = frame__.stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = this__;
    frame__.stack1_2__ = frame__.stack1_5__->_bloom_5__2;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = this__;
    frame__.stack1_4__ = frame__.stack1_5__->_light_5__3;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p_5__4 = stack1_1__;
    goto IL_0130;
IL_008d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = frame__.local1__;
    stack1_10__ = frame__.stack1_9__->Position;
    frame__.stack2_2__ = frame__.local1__;
    stack2_3__ = frame__.stack2_2__->Speed;
    stack3_1__ = 1.0f;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->_p_5__4;
    stack3_1__ = stack3_1__ - stack4_2__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_1__);
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_1__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_3__);
    frame__.stack0_2__->Position = stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Level;
    frame__.stack1_9__ = frame__.local1__;
    stack1_10__ = Monocle_Entity_get_TopCenter((Monocle_Entity*)frame__.stack1_9__);
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_4__ = frame__.stack2_2__->Level;
    frame__.stack2_5__ = frame__.stack2_4__->Camera;
    stack2_3__ = Monocle_Camera_get_Position(frame__.stack2_5__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_3__);
    frame__.stack0_4__->ZoomFocusPoint = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_light_5__3;
    frame__.stack1_5__ = this__;
    stack1_1__ = frame__.stack1_5__->_p_5__4;
    frame__.stack0_6__->Alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->_bloom_5__2;
    frame__.stack1_5__ = this__;
    stack1_1__ = frame__.stack1_5__->_p_5__4;
    frame__.stack0_7__->Alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0117:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_1__ = frame__.stack1_5__->_p_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p_5__4 = stack1_1__;
IL_0130:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p_5__4;
    stack1_1__ = 1.0f;
    if (stack0_3__ < stack1_1__) goto IL_008d;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0159:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Level;
    stack1_1__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_4__, stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->sprite;
    frame__.stack1_7__ = Scan_string2721__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_7__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_019b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Level;
    stack1_1__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_4__, stack1_1__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TheoCrystal.<Shatter>d__22.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal__Shatter_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal__Shatter_d__22* stack0_0__;
    System_Object* stack0_1__;
} Celeste_TheoCrystal__Shatter_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_TheoCrystal__Shatter_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TheoCrystal__Shatter_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal__Shatter_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TheoCrystal.<Shatter>d__22.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal__Shatter_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_TheoCrystal__Shatter_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystal__Shatter_d__22_System_Collections_IEnumerator_Reset(Celeste_TheoCrystal__Shatter_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal__Shatter_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.TheoCrystal.<Shatter>d__22.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystal__Shatter_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal__Shatter_d__22* stack0_0__;
    System_Object* stack0_1__;
} Celeste_TheoCrystal__Shatter_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_TheoCrystal__Shatter_d__22_System_Collections_IEnumerator_get_Current(Celeste_TheoCrystal__Shatter_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystal__Shatter_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_TheoCrystal__Shatter_d__22_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TheoCrystal__Shatter_d__22, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_TheoCrystal__Shatter_d__22_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_TheoCrystal__Shatter_d__22_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TheoCrystal__Shatter_d__22, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_TheoCrystal__Shatter_d__22_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_TheoCrystal__Shatter_d__22_MoveNext,
    .Reset = (void (*)(void*))Celeste_TheoCrystal__Shatter_d__22_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_TheoCrystal__Shatter_d__22_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TheoCrystal__Shatter_d__22, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_TheoCrystal__Shatter_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TheoCrystal__Shatter_d__22, "Celeste.TheoCrystal+<Shatter>d__22", IL2C_TYPE_REFERENCE, sizeof(Celeste_TheoCrystal__Shatter_d__22), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TheoCrystal__Shatter_d__22, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TheoCrystal__Shatter_d__22, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TheoCrystal__Shatter_d__22, _bloom_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TheoCrystal__Shatter_d__22, _light_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TheoCrystal__Shatter_d__22, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TheoCrystal__Shatter_d__22, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TheoCrystal__Shatter_d__22, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
