// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Component

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Component

extern /* private */ void Monocle_Component_set_Entity__Monocle_Entity(Monocle_Component* this__, Monocle_Entity* value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Component

///////////////////////////////////////
// [3] Monocle.Component.get_Entity()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Component_get_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Component* stack0_0__;
    Monocle_Entity* stack0_1__;
} Monocle_Component_get_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Entity* Monocle_Component_get_Entity(Monocle_Component* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Component_get_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Entity_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Component.set_Entity(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Component_set_Entity__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Component* stack0_0__;
    Monocle_Entity* stack1_0__;
} Monocle_Component_set_Entity__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Component_set_Entity__Monocle_Entity(Monocle_Component* this__, Monocle_Entity* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Component_set_Entity__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Entity_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Component.get_Scene()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Component_get_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Component* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Scene* stack0_3__;
} Monocle_Component_get_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Scene* Monocle_Component_get_Scene(Monocle_Component* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Component_get_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_000a;
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Monocle_Scene*)stack0_2__);
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity(frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Entity_get_Scene(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Component..ctor(System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Component__ctor__System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Component* stack0_0__;
} Monocle_Component__ctor__System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Component__ctor__System_Boolean_System_Boolean(Monocle_Component* this__, bool active, bool visible)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Component__ctor__System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = active;
    frame__.stack0_0__->Active = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = visible;
    frame__.stack0_0__->Visible = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Component.Added(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Component_Added__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Component* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Monocle_Entity* stack1_0__;
    Monocle_Component* stack1_1__;
} Monocle_Component_Added__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Component_Added__Monocle_Entity(Monocle_Component* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Component_Added__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    Monocle_Component_set_Entity__Monocle_Entity(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Scene(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Scene(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack1_1__ = this__;
    Monocle_Tracker_ComponentAdded__Monocle_Component(frame__.stack0_2__, frame__.stack1_1__);
IL_0020:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Component.Removed(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Component_Removed__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Component* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Monocle_Component* stack1_0__;
} Monocle_Component_Removed__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Component_Removed__Monocle_Entity(Monocle_Component* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Component_Removed__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Scene(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0019;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Scene(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack1_0__ = this__;
    Monocle_Tracker_ComponentRemoved__Monocle_Component(frame__.stack0_2__, frame__.stack1_0__);
IL_0019:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    Monocle_Component_set_Entity__Monocle_Entity(frame__.stack0_0__, (Monocle_Entity*)stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Component.EntityAdded(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Component_EntityAdded__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    Monocle_Component* stack1_0__;
} Monocle_Component_EntityAdded__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Component_EntityAdded__Monocle_Scene(Monocle_Component* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Component_EntityAdded__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    Monocle_Tracker_ComponentAdded__Monocle_Component(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Component.EntityRemoved(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Component_EntityRemoved__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    Monocle_Component* stack1_0__;
} Monocle_Component_EntityRemoved__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Component_EntityRemoved__Monocle_Scene(Monocle_Component* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Component_EntityRemoved__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    Monocle_Tracker_ComponentRemoved__Monocle_Component(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Component.SceneEnd(Monocle.Scene)

//-------------------
// [3-2] Function body:

void Monocle_Component_SceneEnd__Monocle_Scene(Monocle_Component* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Monocle.Component.EntityAwake()

//-------------------
// [3-2] Function body:

void Monocle_Component_EntityAwake(Monocle_Component* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Monocle.Component.Update()

//-------------------
// [3-2] Function body:

void Monocle_Component_Update(Monocle_Component* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Monocle.Component.Render()

//-------------------
// [3-2] Function body:

void Monocle_Component_Render(Monocle_Component* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Monocle.Component.DebugRender(Monocle.Camera)

//-------------------
// [3-2] Function body:

void Monocle_Component_DebugRender__Monocle_Camera(Monocle_Component* this__, Monocle_Camera* camera)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Monocle.Component.HandleGraphicsReset()

//-------------------
// [3-2] Function body:

void Monocle_Component_HandleGraphicsReset(Monocle_Component* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Monocle.Component.HandleGraphicsCreate()

//-------------------
// [3-2] Function body:

void Monocle_Component_HandleGraphicsCreate(Monocle_Component* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.Component.RemoveSelf()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Component_RemoveSelf_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Component* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Component* stack1_0__;
} Monocle_Component_RemoveSelf_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Component_RemoveSelf(Monocle_Component* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Component_RemoveSelf_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity(frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0014;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    Monocle_Entity_Remove__Monocle_Component(frame__.stack0_1__, frame__.stack1_0__);
IL_0014:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Component.SceneAs(Level)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Component_SceneAs_Level__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Component* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
} Monocle_Component_SceneAs_Level__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Level* Monocle_Component_SceneAs_Level_(Monocle_Component* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Component_SceneAs_Level__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Scene(frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_2__ = (Celeste_Level*)frame__.stack0_2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Component.EntityAs(Player)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Component_EntityAs_Player__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Component* stack0_0__;
    Monocle_Entity* stack0_1__;
    Celeste_Player* stack0_2__;
} Monocle_Component_EntityAs_Player__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Player* Monocle_Component_EntityAs_Player_(Monocle_Component* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Component_EntityAs_Player__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity(frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Player);
    frame__.stack0_2__ = (Celeste_Player*)frame__.stack0_2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_Component_VTABLE_DECL__ Monocle_Component_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Component_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Component, "Monocle.Component", IL2C_TYPE_REFERENCE, sizeof(Monocle_Component), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Component, _Entity_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
