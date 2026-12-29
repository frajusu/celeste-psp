// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.RespawnTargetTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.RespawnTargetTrigger

///////////////////////////////////////
// [3] Celeste.RespawnTargetTrigger..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RespawnTargetTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RespawnTargetTrigger* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Monocle_Hitbox* stack1_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_5__;
    Celeste_RespawnTargetTrigger* stack1_6__;
    Celeste_EntityData* stack2_1__;
} Celeste_RespawnTargetTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RespawnTargetTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_RespawnTargetTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    bool stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RespawnTargetTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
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
    frame__.stack2_1__ = data;
    stack2_2__ = frame__.stack2_1__->Height;
    stack2_3__ = (float)stack2_2__;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_4__, stack1_3__, stack2_3__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack1_5__ = frame__.stack1_0__->Nodes;
    stack2_2__ = 0;
    stack1_1__ = il2c_array_item(frame__.stack1_5__, Microsoft_Xna_Framework_Vector2, stack2_2__);
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack0_0__->Target = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_2__ = 0;
    stack3_1__ = stack2_2__;
    local0__ = (bool)stack3_1__;
    frame__.stack1_6__->Active = (bool)stack2_2__;
    stack1_7__ = local0__;
    frame__.stack0_0__->Visible = stack1_7__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Entity)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_RespawnTargetTrigger_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_RespawnTargetTrigger, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_RespawnTargetTrigger_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_RespawnTargetTrigger, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_RespawnTargetTrigger, "Celeste.RespawnTargetTrigger", IL2C_TYPE_REFERENCE, sizeof(Celeste_RespawnTargetTrigger), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_RespawnTargetTrigger, Microsoft_Xna_Framework_Vector2, Target)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_RespawnTargetTrigger, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_RespawnTargetTrigger, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
