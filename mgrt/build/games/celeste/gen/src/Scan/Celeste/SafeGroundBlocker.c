// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SafeGroundBlocker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SafeGroundBlocker

///////////////////////////////////////
// [3] Celeste.SafeGroundBlocker..ctor(Monocle.Collider)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SafeGroundBlocker__ctor__Monocle_Collider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SafeGroundBlocker* stack0_0__;
    Monocle_Collider* stack1_1__;
} Celeste_SafeGroundBlocker__ctor__Monocle_Collider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SafeGroundBlocker__ctor__Monocle_Collider(Celeste_SafeGroundBlocker* this__, Monocle_Collider* checkWith)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SafeGroundBlocker__ctor__Monocle_Collider_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Blocking = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = checkWith;
    frame__.stack0_0__->CheckWith = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SafeGroundBlocker.Check(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SafeGroundBlocker_Check__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* collider;
    Celeste_SafeGroundBlocker* stack0_0__;
    Monocle_Entity* stack0_3__;
    Monocle_Collider* stack0_4__;
    Celeste_Player* stack0_5__;
    Celeste_SafeGroundBlocker* stack1_0__;
    Monocle_Collider* stack1_1__;
    Monocle_Entity* stack1_2__;
    Monocle_Collider* stack2_0__;
} Celeste_SafeGroundBlocker_Check__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SafeGroundBlocker_Check__Celeste_Player(Celeste_SafeGroundBlocker* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SafeGroundBlocker_Check__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Blocking;
    if (stack0_1__ != false) goto IL_000a;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Entity_get_Collider(frame__.stack0_3__);
    frame__.collider = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->CheckWith;
    if (frame__.stack0_4__ == NULL) goto IL_002f;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->CheckWith;
    Monocle_Entity_set_Collider__Monocle_Collider(frame__.stack0_3__, frame__.stack1_1__);
IL_002f:
    frame__.stack0_5__ = player;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    stack0_1__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_5__, frame__.stack1_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    frame__.stack2_0__ = frame__.collider;
    Monocle_Entity_set_Collider__Monocle_Collider(frame__.stack1_2__, frame__.stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SafeGroundBlocker.DebugRender(Monocle.Camera)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SafeGroundBlocker_DebugRender__Monocle_Camera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Collider* collider;
    Celeste_SafeGroundBlocker* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Collider* stack0_2__;
    Celeste_SafeGroundBlocker* stack1_0__;
    Monocle_Collider* stack1_1__;
    Monocle_Camera* stack1_2__;
} Celeste_SafeGroundBlocker_DebugRender__Monocle_Camera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SafeGroundBlocker_DebugRender__Monocle_Camera(Celeste_SafeGroundBlocker* this__, Monocle_Camera* camera)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SafeGroundBlocker_DebugRender__Monocle_Camera_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Entity_get_Collider(frame__.stack0_1__);
    frame__.collider = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->CheckWith;
    if (frame__.stack0_2__ == NULL) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->CheckWith;
    Monocle_Entity_set_Collider__Monocle_Collider(frame__.stack0_1__, frame__.stack1_1__);
IL_0025:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Entity_get_Collider(frame__.stack0_1__);
    frame__.stack1_2__ = camera;
    stack2_0__ = Microsoft_Xna_Framework_Color_get_Aqua();
    frame__.stack0_2__->vptr0__->Render__Monocle_Camera_Microsoft_Xna_Framework_Color(frame__.stack0_2__, frame__.stack1_2__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_1__ = frame__.collider;
    Monocle_Entity_set_Collider__Monocle_Collider(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SafeGroundBlocker_VTABLE_DECL__ Celeste_SafeGroundBlocker_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Celeste_SafeGroundBlocker_DebugRender__Monocle_Camera,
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
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SafeGroundBlocker, "Celeste.SafeGroundBlocker", IL2C_TYPE_REFERENCE, sizeof(Celeste_SafeGroundBlocker), Monocle_Component, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SafeGroundBlocker, CheckWith)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
