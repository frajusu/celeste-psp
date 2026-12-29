// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WindAttackTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WindAttackTrigger

///////////////////////////////////////
// [3] Celeste.WindAttackTrigger..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindAttackTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindAttackTrigger* stack0_0__;
    Celeste_EntityData* stack1_0__;
} Celeste_WindAttackTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindAttackTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_WindAttackTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindAttackTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    Celeste_Trigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WindAttackTrigger.OnEnter(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindAttackTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindAttackTrigger* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_EntityList* stack0_2__;
    Celeste_Snowball* stack0_3__;
    Celeste_Player* stack1_0__;
    Celeste_Snowball* stack1_1__;
} Celeste_WindAttackTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindAttackTrigger_OnEnter__Celeste_Player(Celeste_WindAttackTrigger* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindAttackTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = player;
    Celeste_Trigger_OnEnter__Celeste_Player((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Entities(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_EntityList_FindFirst_Snowball_(frame__.stack0_2__);
    if (frame__.stack0_3__ != NULL) goto IL_0029;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_Snowball);
    Celeste_Snowball__ctor(frame__.stack1_1__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_1__);
IL_0029:
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_WindAttackTrigger_VTABLE_DECL__ Celeste_WindAttackTrigger_VTABLE__ = {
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
    (void (*)(void*))Monocle_Entity_Update,
    (void (*)(void*, Celeste_Player*))Celeste_WindAttackTrigger_OnEnter__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnLeave__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnStay__Celeste_Player,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_WindAttackTrigger_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindAttackTrigger, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_WindAttackTrigger_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindAttackTrigger, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WindAttackTrigger, "Celeste.WindAttackTrigger", IL2C_TYPE_REFERENCE, sizeof(Celeste_WindAttackTrigger), Celeste_Trigger, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindAttackTrigger, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindAttackTrigger, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
