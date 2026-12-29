// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SpaceController

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SpaceController

///////////////////////////////////////
// [3] Virtual: Celeste.SpaceController.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpaceController_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SpaceController* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_SpaceController* stack1_1__;
    Celeste_Level* stack1_2__;
} Celeste_SpaceController_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpaceController_Added__Monocle_Scene(Celeste_SpaceController* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpaceController_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__->level = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SpaceController.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpaceController_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_SpaceController* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_SpaceController* stack1_0__;
    Celeste_Level* stack1_1__;
    Monocle_Camera* stack1_2__;
} Celeste_SpaceController_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpaceController_Update(Celeste_SpaceController* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    float stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpaceController_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_008f;
    frame__.stack0_3__ = frame__.entity;
    stack0_4__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    frame__.stack1_2__ = frame__.stack1_1__->Camera;
    stack1_3__ = Monocle_Camera_get_Bottom(frame__.stack1_2__);
    stack2_0__ = 12.0f;
    stack1_3__ = stack1_3__ + stack2_0__;
    if (!(stack0_4__ > stack1_3__)) goto IL_0055;
    frame__.stack0_3__ = frame__.entity;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    frame__.stack1_2__ = frame__.stack1_1__->Camera;
    stack1_3__ = Monocle_Camera_get_Top(frame__.stack1_2__);
    stack2_0__ = 4.0f;
    stack1_3__ = stack1_3__ - stack2_0__;
    Monocle_Entity_set_Bottom__System_Single((Monocle_Entity*)frame__.stack0_3__, stack1_3__);
    il2c_return_unlink(&frame__);
IL_0055:
    frame__.stack0_3__ = frame__.entity;
    stack0_4__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    frame__.stack1_2__ = frame__.stack1_1__->Camera;
    stack1_3__ = Monocle_Camera_get_Top(frame__.stack1_2__);
    stack2_0__ = 4.0f;
    stack1_3__ = stack1_3__ - stack2_0__;
    if (!(stack0_4__ < stack1_3__)) goto IL_008f;
    frame__.stack0_3__ = frame__.entity;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    frame__.stack1_2__ = frame__.stack1_1__->Camera;
    stack1_3__ = Monocle_Camera_get_Bottom(frame__.stack1_2__);
    stack2_0__ = 12.0f;
    stack1_3__ = stack1_3__ + stack2_0__;
    Monocle_Entity_set_Top__System_Single((Monocle_Entity*)frame__.stack0_3__, stack1_3__);
IL_008f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SpaceController..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpaceController__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SpaceController* stack0_0__;
} Celeste_SpaceController__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpaceController__ctor(Celeste_SpaceController* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpaceController__ctor_EXECUTION_FRAME__ frame__ =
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
Celeste_SpaceController_VTABLE_DECL__ Celeste_SpaceController_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_SpaceController_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_SpaceController_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SpaceController_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SpaceController, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SpaceController_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SpaceController, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SpaceController, "Celeste.SpaceController", IL2C_TYPE_REFERENCE, sizeof(Celeste_SpaceController), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SpaceController, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SpaceController, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SpaceController, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
