// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WindTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WindTrigger

///////////////////////////////////////
// [3] Celeste.WindTrigger..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindTrigger* stack0_0__;
    Celeste_EntityData* stack1_0__;
    System_String* stack2_1__;
} Celeste_WindTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_WindTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_WindController_Patterns stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    Celeste_Trigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string5655__;
    stack3_0__ = 0;
    stack1_1__ = Celeste_EntityData_Enum_WindController_Patterns___System_String_Celeste_WindController_Patterns(frame__.stack1_0__, frame__.stack2_1__, (Celeste_WindController_Patterns)stack3_0__);
    frame__.stack0_0__->Pattern = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WindTrigger.OnEnter(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WindTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WindController* windController;
    Celeste_WindTrigger* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_EntityList* stack0_2__;
    Celeste_WindController* stack0_3__;
    Celeste_Player* stack1_0__;
    Celeste_WindController* stack1_1__;
    Celeste_WindTrigger* stack1_2__;
} Celeste_WindTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WindTrigger_OnEnter__Celeste_Player(Celeste_WindTrigger* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_WindController_Patterns stack0_4__;
    Celeste_WindController_Patterns stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WindTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = player;
    Celeste_Trigger_OnEnter__Celeste_Player((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Entities(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_EntityList_FindFirst_WindController_(frame__.stack0_2__);
    frame__.windController = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.windController;
    if (frame__.stack0_3__ != NULL) goto IL_0034;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Pattern;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_WindController);
    Celeste_WindController__ctor__Celeste_WindController_Patterns(frame__.stack0_3__, stack0_4__);
    frame__.windController = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = frame__.windController;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_1__);
    il2c_return_unlink(&frame__);
IL_0034:
    frame__.stack0_3__ = frame__.windController;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Pattern;
    Celeste_WindController_SetPattern__Celeste_WindController_Patterns(frame__.stack0_3__, stack1_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_WindTrigger_VTABLE_DECL__ Celeste_WindTrigger_VTABLE__ = {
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
    (void (*)(void*, Celeste_Player*))Celeste_WindTrigger_OnEnter__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnLeave__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnStay__Celeste_Player,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_WindTrigger_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindTrigger, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_WindTrigger_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WindTrigger, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WindTrigger, "Celeste.WindTrigger", IL2C_TYPE_REFERENCE, sizeof(Celeste_WindTrigger), Celeste_Trigger, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_WindTrigger, Celeste_WindController_Patterns, Pattern)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindTrigger, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WindTrigger, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
