// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Trigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Trigger

extern /* private */ void Celeste_Trigger_set_PlayerIsInside__System_Boolean(Celeste_Trigger* this__, bool value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Trigger

///////////////////////////////////////
// [3] Celeste.Trigger.get_PlayerIsInside()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Trigger_get_PlayerIsInside_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Trigger* stack0_0__;
} Celeste_Trigger_get_PlayerIsInside_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Trigger_get_PlayerIsInside(Celeste_Trigger* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Trigger_get_PlayerIsInside_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_PlayerIsInside_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Trigger.set_PlayerIsInside(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Trigger_set_PlayerIsInside__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Trigger* stack0_0__;
} Celeste_Trigger_set_PlayerIsInside__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Trigger_set_PlayerIsInside__System_Boolean(Celeste_Trigger* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Trigger_set_PlayerIsInside__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_PlayerIsInside_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Trigger..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Trigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Trigger* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Monocle_Hitbox* stack1_4__;
    Celeste_EntityData* stack2_1__;
} Celeste_Trigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Trigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Trigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Trigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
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
    stack1_2__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Trigger.OnEnter(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Trigger_OnEnter__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Trigger* stack0_0__;
} Celeste_Trigger_OnEnter__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Trigger_OnEnter__Celeste_Player(Celeste_Trigger* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Trigger_OnEnter__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    Celeste_Trigger_set_PlayerIsInside__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Trigger.OnStay(Celeste.Player)

//-------------------
// [3-2] Function body:

void Celeste_Trigger_OnStay__Celeste_Player(Celeste_Trigger* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Celeste.Trigger.OnLeave(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Trigger_OnLeave__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Trigger* stack0_0__;
} Celeste_Trigger_OnLeave__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Trigger_OnLeave__Celeste_Player(Celeste_Trigger* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Trigger_OnLeave__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Celeste_Trigger_set_PlayerIsInside__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Trigger.GetPositionLerp(Celeste.Player,Celeste.Trigger.PositionModes)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Trigger_GetPositionLerp__Celeste_Player_Celeste_Trigger_PositionModes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_2__;
    Celeste_Trigger* stack1_1__;
    Celeste_Player* stack1_3__;
    Celeste_Trigger* stack2_0__;
    Celeste_Trigger* stack3_1__;
} Celeste_Trigger_GetPositionLerp__Celeste_Player_Celeste_Trigger_PositionModes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Trigger_GetPositionLerp__Celeste_Player_Celeste_Trigger_PositionModes(Celeste_Trigger* this__, Celeste_Player* player, Celeste_Trigger_PositionModes mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Trigger_PositionModes stack0_0__;
    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_2__;
    float stack2_1__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Trigger_GetPositionLerp__Celeste_Player_Celeste_Trigger_PositionModes_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = mode;
    stack1_0__ = 1;
    stack0_1__ = stack0_0__ - stack1_0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_00c1;
    if ((uint32_t)stack0_1__ == 1u) goto IL_010b;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0073;
    if ((uint32_t)stack0_1__ == 3u) goto IL_009a;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0025;
    if ((uint32_t)stack0_1__ == 5u) goto IL_004c;
    goto IL_0155;
IL_0025:
    frame__.stack0_2__ = player;
    stack0_3__ = Monocle_Entity_get_CenterX((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 0.0f;
    stack4_0__ = 1.0f;
    stack0_3__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_3__, stack1_2__, stack2_1__, stack3_0__, stack4_0__);
    local0__ = stack0_3__;
    goto IL_015b;
IL_004c:
    frame__.stack0_2__ = player;
    stack0_3__ = Monocle_Entity_get_CenterX((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 0.0f;
    stack4_0__ = 1.0f;
    stack0_3__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_3__, stack1_2__, stack2_1__, stack3_0__, stack4_0__);
    local0__ = stack0_3__;
    goto IL_015b;
IL_0073:
    frame__.stack0_2__ = player;
    stack0_3__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 0.0f;
    stack4_0__ = 1.0f;
    stack0_3__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_3__, stack1_2__, stack2_1__, stack3_0__, stack4_0__);
    local0__ = stack0_3__;
    goto IL_015b;
IL_009a:
    frame__.stack0_2__ = player;
    stack0_3__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 0.0f;
    stack4_0__ = 1.0f;
    stack0_3__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_3__, stack1_2__, stack2_1__, stack3_0__, stack4_0__);
    local0__ = stack0_3__;
    goto IL_015b;
IL_00c1:
    frame__.stack0_2__ = player;
    stack0_3__ = Monocle_Entity_get_CenterX((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_CenterX((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 0.0f;
    stack4_0__ = 1.0f;
    stack0_3__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_3__, stack1_2__, stack2_1__, stack3_0__, stack4_0__);
    frame__.stack1_3__ = player;
    stack1_2__ = Monocle_Entity_get_CenterX((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_1__ = this__;
    stack3_0__ = Monocle_Entity_get_CenterX((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = 0.0f;
    stack5_0__ = 1.0f;
    stack1_2__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_2__, stack2_1__, stack3_0__, stack4_0__, stack5_0__);
    stack0_3__ = System_Math_Min__System_Single_System_Single(stack0_3__, stack1_2__);
    local0__ = stack0_3__;
    goto IL_015b;
IL_010b:
    frame__.stack0_2__ = player;
    stack0_3__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 0.0f;
    stack4_0__ = 1.0f;
    stack0_3__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_3__, stack1_2__, stack2_1__, stack3_0__, stack4_0__);
    frame__.stack1_3__ = player;
    stack1_2__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_1__ = this__;
    stack3_0__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = 0.0f;
    stack5_0__ = 1.0f;
    stack1_2__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_2__, stack2_1__, stack3_0__, stack4_0__, stack5_0__);
    stack0_3__ = System_Math_Min__System_Single_System_Single(stack0_3__, stack1_2__);
    local0__ = stack0_3__;
    goto IL_015b;
IL_0155:
    stack0_3__ = 1.0f;
    local0__ = stack0_3__;
IL_015b:
    stack0_3__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Trigger_VTABLE_DECL__ Celeste_Trigger_VTABLE__ = {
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
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnEnter__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnLeave__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnStay__Celeste_Player,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Trigger_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Trigger, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Trigger_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Trigger, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Trigger, "Celeste.Trigger", IL2C_TYPE_REFERENCE, sizeof(Celeste_Trigger), Monocle_Entity, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Trigger, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Trigger, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Trigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Trigger.PositionModes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Trigger_PositionModes, "Celeste.Trigger+PositionModes", IL2C_TYPE_INTEGER, sizeof(Celeste_Trigger_PositionModes), System_Enum, 0, 0)
    (uintptr_t)7,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"NoEffect",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"HorizontalCenter",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"VerticalCenter",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"TopToBottom",
    (uintptr_t)(intptr_t)(4), (uintptr_t)"BottomToTop",
    (uintptr_t)(intptr_t)(5), (uintptr_t)"LeftToRight",
    (uintptr_t)(intptr_t)(6), (uintptr_t)"RightToLeft",
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
