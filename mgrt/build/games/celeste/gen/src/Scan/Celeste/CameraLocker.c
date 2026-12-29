// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CameraLocker

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CameraLocker_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_CameraLocker_UpwardMaxYOffset = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CameraLocker__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CameraLocker_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_CameraLocker_UpwardMaxYOffset_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CameraLocker_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CameraLocker__TryIntialize__();
    }
    return &Celeste_CameraLocker_UpwardMaxYOffset;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CameraLocker

///////////////////////////////////////
// [3] Celeste.CameraLocker..ctor(Celeste.Level.CameraLockModes,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CameraLocker__ctor__Celeste_Level_CameraLockModes_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CameraLocker* stack0_0__;
} Celeste_CameraLocker__ctor__Celeste_Level_CameraLockModes_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CameraLocker__ctor__Celeste_Level_CameraLockModes_System_Single_System_Single(Celeste_CameraLocker* this__, Celeste_Level_CameraLockModes lockMode, float maxXOffset, float maxYOffset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Level_CameraLockModes stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CameraLocker__ctor__Celeste_Level_CameraLockModes_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = lockMode;
    stack2_0__ = 1;
    stack1_1__ = (int32_t)stack1_0__ == (int32_t)stack2_0__;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = lockMode;
    frame__.stack0_0__->LockMode = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = maxXOffset;
    frame__.stack0_0__->MaxXOffset = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = maxYOffset;
    frame__.stack0_0__->MaxYOffset = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CameraLocker.EntityAdded(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CameraLocker_EntityAdded__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CameraLocker* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Scene* stack1_0__;
    Celeste_CameraLocker* stack1_1__;
} Celeste_CameraLocker_EntityAdded__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CameraLocker_EntityAdded__Monocle_Scene(Celeste_CameraLocker* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Level_CameraLockModes stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CameraLocker_EntityAdded__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Component_EntityAdded__Monocle_Scene((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_SceneAs_Level_((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->LockMode;
    frame__.stack0_1__->CameraLockMode = stack1_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CameraLocker_VTABLE_DECL__ Celeste_CameraLocker_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Celeste_CameraLocker_EntityAdded__Monocle_Scene,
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
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CameraLocker, "Celeste.CameraLocker", IL2C_TYPE_REFERENCE, sizeof(Celeste_CameraLocker), Monocle_Component, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CameraLocker, Celeste_Level_CameraLockModes, LockMode)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
