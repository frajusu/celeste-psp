// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CameraOffsetTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CameraOffsetTrigger

///////////////////////////////////////
// [3] Celeste.CameraOffsetTrigger..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CameraOffsetTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CameraOffsetTrigger* stack0_0__;
    Celeste_EntityData* stack1_0__;
    System_String* stack2_1__;
    Celeste_EntityData* stack2_2__;
    System_String* stack3_1__;
} Celeste_CameraOffsetTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CameraOffsetTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_CameraOffsetTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float* stack0_2__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float* stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_3__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CameraOffsetTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    Celeste_Trigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string1748__;
    stack3_0__ = 0.0f;
    stack1_1__ = Celeste_EntityData_Float__System_String_System_Single(frame__.stack1_0__, frame__.stack2_1__, stack3_0__);
    frame__.stack2_2__ = data;
    frame__.stack3_1__ = Scan_string1749__;
    stack4_0__ = 0.0f;
    stack2_3__ = Celeste_EntityData_Float__System_String_System_Single(frame__.stack2_2__, frame__.stack3_1__, stack4_0__);
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_3__);
    frame__.stack0_0__->CameraOffset = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CameraOffset;
    stack0_2__ = &stack0_1__->X;
    stack1_3__ = stack0_2__;
    stack1_1__ = *stack1_3__;
    stack2_3__ = 48.0f;
    stack1_1__ = stack1_1__ * stack2_3__;
    *stack0_2__ = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CameraOffset;
    stack0_2__ = &stack0_1__->Y;
    stack1_3__ = stack0_2__;
    stack1_1__ = *stack1_3__;
    stack2_3__ = 32.0f;
    stack1_1__ = stack1_1__ * stack2_3__;
    *stack0_2__ = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CameraOffsetTrigger.OnEnter(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CameraOffsetTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CameraOffsetTrigger* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_CameraOffsetTrigger* stack1_0__;
} Celeste_CameraOffsetTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CameraOffsetTrigger_OnEnter__Celeste_Player(Celeste_CameraOffsetTrigger* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CameraOffsetTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->CameraOffset;
    frame__.stack0_1__->CameraOffset = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CameraOffsetTrigger_VTABLE_DECL__ Celeste_CameraOffsetTrigger_VTABLE__ = {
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
    (void (*)(void*, Celeste_Player*))Celeste_CameraOffsetTrigger_OnEnter__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnLeave__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnStay__Celeste_Player,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CameraOffsetTrigger_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CameraOffsetTrigger, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CameraOffsetTrigger_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CameraOffsetTrigger, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CameraOffsetTrigger, "Celeste.CameraOffsetTrigger", IL2C_TYPE_REFERENCE, sizeof(Celeste_CameraOffsetTrigger), Celeste_Trigger, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CameraOffsetTrigger, Microsoft_Xna_Framework_Vector2, CameraOffset)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CameraOffsetTrigger, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CameraOffsetTrigger, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
