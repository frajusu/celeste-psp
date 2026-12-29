// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Killbox

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Killbox

extern /* private */ void Celeste_Killbox_OnPlayer__Celeste_Player(Celeste_Killbox* this__, Celeste_Player* player);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Killbox

///////////////////////////////////////
// [3] Celeste.Killbox..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Killbox__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Killbox* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Monocle_Hitbox* stack1_4__;
    Celeste_Killbox* stack1_5__;
    System_Action_Player_* stack1_6__;
    Celeste_PlayerCollider* stack1_7__;
} Celeste_Killbox__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Killbox__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Killbox* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    intptr_t stack2_2__;
    untyped_ptr stack2_3__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Killbox__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_2__ = frame__.stack1_0__->Width;
    stack1_3__ = (float)stack1_2__;
    stack2_1__ = 32.0f;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_4__, stack1_3__, stack2_1__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_2__ = (intptr_t)Celeste_Killbox_OnPlayer__Celeste_Player;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_5__, stack2_2__);
    stack2_3__ = NULL;
    stack3_1__ = NULL;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_7__, frame__.stack1_6__, (Monocle_Collider*)stack2_3__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Killbox.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Killbox_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    Celeste_Player* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_PlayerDeadBody* stack0_5__;
    System_String* stack1_0__;
    Celeste_Killbox* stack1_1__;
} Celeste_Killbox_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Killbox_OnPlayer__Celeste_Player(Celeste_Killbox* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack0_2__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    untyped_ptr stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Killbox_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack0_2__ = stack0_1__->Invincible;
    if (stack0_2__ == false) goto IL_0030;
    frame__.stack0_3__ = player;
    frame__.stack1_0__ = Scan_string3016__;
    stack2_0__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_4__ = Celeste_Player_Play__System_String_System_String_System_Single(frame__.stack0_3__, frame__.stack1_0__, (System_String*)stack2_0__, stack3_0__);
    frame__.stack0_3__ = player;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_1__);
    Celeste_Player_Bounce__System_Single(frame__.stack0_3__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_0030:
    frame__.stack0_3__ = player;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack2_1__ = 0;
    stack3_1__ = 1;
    frame__.stack0_5__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_3__, stack1_3__, (bool)stack2_1__, (bool)stack3_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Killbox.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Killbox_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Player* entity2;
    Celeste_Killbox* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Tracker* stack0_3__;
    Celeste_Player* stack0_4__;
    Celeste_Killbox* stack1_0__;
} Celeste_Killbox_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Killbox_Update(Celeste_Killbox* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_5__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Killbox_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ != false) goto IL_0039;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity;
    if (frame__.stack0_4__ == NULL) goto IL_0068;
    frame__.stack0_4__ = frame__.entity;
    stack0_5__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 32.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_5__ < stack1_1__)) goto IL_0068;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->Collidable = (bool)stack1_2__;
    goto IL_0068;
IL_0039:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity2 = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity2;
    if (frame__.stack0_4__ == NULL) goto IL_0068;
    frame__.stack0_4__ = frame__.entity2;
    stack0_5__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 32.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (!(stack0_5__ > stack1_1__)) goto IL_0068;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_2__;
IL_0068:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Killbox_VTABLE_DECL__ Celeste_Killbox_VTABLE__ = {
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
    (void (*)(void*))Celeste_Killbox_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Killbox_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Killbox, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Killbox_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Killbox, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Killbox, "Celeste.Killbox", IL2C_TYPE_REFERENCE, sizeof(Celeste_Killbox), Monocle_Entity, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Killbox, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Killbox, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
