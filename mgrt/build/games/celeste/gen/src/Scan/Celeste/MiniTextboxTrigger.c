// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MiniTextboxTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MiniTextboxTrigger.Modes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MiniTextboxTrigger_Modes, "Celeste.MiniTextboxTrigger+Modes", IL2C_TYPE_INTEGER, sizeof(Celeste_MiniTextboxTrigger_Modes), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"OnPlayerEnter",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"OnLevelStart",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"OnTheoEnter",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MiniTextboxTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MiniTextboxTrigger

extern /* private */ void Celeste_MiniTextboxTrigger_Trigger(Celeste_MiniTextboxTrigger* this__);
extern /* private */ void Celeste_MiniTextboxTrigger___ctor_b__7_0__Celeste_Holdable(Celeste_MiniTextboxTrigger* this__, Celeste_Holdable* _p0_);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MiniTextboxTrigger

///////////////////////////////////////
// [3] Celeste.MiniTextboxTrigger..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2,Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextboxTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MiniTextboxTrigger* stack0_0__;
    Celeste_EntityData* stack1_0__;
    System_String* stack1_3__;
    il2c_arraytype(System_String)* stack1_4__;
    Celeste_MiniTextboxTrigger* stack1_7__;
    System_Action_Holdable_* stack1_8__;
    Celeste_HoldableCollider* stack1_9__;
    System_String* stack2_1__;
    System_String* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Celeste_EntityID* stack1_1___value_ptr__;
} Celeste_MiniTextboxTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MiniTextboxTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_MiniTextboxTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_MiniTextboxTrigger_Modes stack0_1__;
    Celeste_EntityID stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);
    Celeste_MiniTextboxTrigger_Modes stack1_2__;
    bool stack1_5__;
    int32_t stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    intptr_t stack2_3__;
    untyped_ptr stack2_4__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextboxTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    Celeste_Trigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = id;
    frame__.stack0_0__->id = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string1212__;
    stack3_0__ = 0;
    stack1_2__ = Celeste_EntityData_Enum_MiniTextboxTrigger_Modes___System_String_Celeste_MiniTextboxTrigger_Modes(frame__.stack1_0__, frame__.stack2_1__, (Celeste_MiniTextboxTrigger_Modes)stack3_0__);
    frame__.stack0_0__->mode = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string3573__;
    frame__.stack3_1__ = Scan_string18__;
    frame__.stack1_3__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack1_0__, frame__.stack2_1__, frame__.stack3_1__);
    stack2_2__ = 44;
    stack3_0__ = 0;
    frame__.stack1_4__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack1_3__, (wchar_t)stack2_2__, (System_StringSplitOptions)stack3_0__);
    frame__.stack0_0__->dialogOptions = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string1242__;
    stack3_0__ = 0;
    stack1_5__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_0__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__->onlyOnce = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string3574__;
    stack3_0__ = -1;
    stack1_6__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack1_0__, frame__.stack2_1__, stack3_0__);
    frame__.stack0_0__->deathCount = stack1_6__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->mode;
    stack1_6__ = 2;
    if (stack0_1__ != stack1_6__) goto IL_0084;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack2_3__ = (intptr_t)Celeste_MiniTextboxTrigger___ctor_b__7_0__Celeste_Holdable;
    frame__.stack1_8__ = il2c_new_delegate(System_Action_Holdable_, (System_Object*)frame__.stack1_7__, stack2_3__);
    stack2_4__ = NULL;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_HoldableCollider);
    Celeste_HoldableCollider__ctor__System_Action_Holdable__Monocle_Collider(frame__.stack1_9__, frame__.stack1_8__, (Monocle_Collider*)stack2_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
IL_0084:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MiniTextboxTrigger.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextboxTrigger_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MiniTextboxTrigger* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_MiniTextboxTrigger_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MiniTextboxTrigger_Awake__Monocle_Scene(Celeste_MiniTextboxTrigger* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_MiniTextboxTrigger_Modes stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextboxTrigger_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->mode;
    stack1_1__ = 1;
    if (stack0_1__ != stack1_1__) goto IL_0016;
    frame__.stack0_0__ = this__;
    Celeste_MiniTextboxTrigger_Trigger(frame__.stack0_0__);
IL_0016:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MiniTextboxTrigger.OnEnter(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextboxTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MiniTextboxTrigger* stack0_0__;
} Celeste_MiniTextboxTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MiniTextboxTrigger_OnEnter__Celeste_Player(Celeste_MiniTextboxTrigger* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_MiniTextboxTrigger_Modes stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextboxTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->mode;
    if (stack0_1__ != 0) goto IL_000e;
    frame__.stack0_0__ = this__;
    Celeste_MiniTextboxTrigger_Trigger(frame__.stack0_0__);
IL_000e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MiniTextboxTrigger.Trigger()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextboxTrigger_Trigger_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MiniTextboxTrigger* stack0_0__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    Celeste_Session* stack0_5__;
    System_Collections_Generic_HashSet_EntityID_* stack0_6__;
    Celeste_MiniTextboxTrigger* stack1_1__;
    System_Random* stack1_2__;
    System_String* stack1_3__;
    Celeste_MiniTextbox* stack1_4__;
    Celeste_MiniTextboxTrigger* stack2_0__;
    il2c_arraytype(System_String)* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_5___type__;
    const Celeste_EntityID* stack1_5___value_ptr__;
} Celeste_MiniTextboxTrigger_Trigger_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MiniTextboxTrigger_Trigger(Celeste_MiniTextboxTrigger* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    Celeste_EntityID stack1_5__;
    memset(&stack1_5__, 0, sizeof stack1_5__);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextboxTrigger_Trigger_EXECUTION_FRAME__ frame__ =
        { NULL, 11, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_5___value_ptr__ = &stack1_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->triggered;
    if (stack0_1__ != false) goto IL_007e;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->deathCount;
    stack1_0__ = 0;
    if (stack0_2__ < stack1_0__) goto IL_002e;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_Level);
    frame__.stack0_5__ = frame__.stack0_4__->Session;
    stack0_2__ = frame__.stack0_5__->DeathsInCurrentLevel;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->deathCount;
    if (stack0_2__ != stack1_0__) goto IL_007e;
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->triggered = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->dialogOptions;
    frame__.stack1_3__ = Monocle_Calc_Choose_String___System_Random_System_Array__System_String(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_MiniTextbox);
    Celeste_MiniTextbox__ctor__System_String(frame__.stack1_4__, frame__.stack1_3__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->onlyOnce;
    if (stack0_1__ == false) goto IL_007e;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_Level);
    frame__.stack0_5__ = frame__.stack0_4__->Session;
    frame__.stack0_6__ = frame__.stack0_5__->DoNotLoad;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->id;
    stack0_1__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack0_6__, stack1_5__);
IL_007e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MiniTextboxTrigger.<.ctor>b__7_0(Celeste.Holdable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MiniTextboxTrigger___ctor_b__7_0__Celeste_Holdable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MiniTextboxTrigger* stack0_0__;
} Celeste_MiniTextboxTrigger___ctor_b__7_0__Celeste_Holdable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MiniTextboxTrigger___ctor_b__7_0__Celeste_Holdable(Celeste_MiniTextboxTrigger* this__, Celeste_Holdable* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MiniTextboxTrigger___ctor_b__7_0__Celeste_Holdable_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_MiniTextboxTrigger_Trigger(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_MiniTextboxTrigger_VTABLE_DECL__ Celeste_MiniTextboxTrigger_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_MiniTextboxTrigger_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
    (void (*)(void*, Celeste_Player*))Celeste_MiniTextboxTrigger_OnEnter__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnLeave__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnStay__Celeste_Player,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_MiniTextboxTrigger_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MiniTextboxTrigger, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_MiniTextboxTrigger_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MiniTextboxTrigger, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MiniTextboxTrigger, "Celeste.MiniTextboxTrigger", IL2C_TYPE_REFERENCE, sizeof(Celeste_MiniTextboxTrigger), Celeste_Trigger, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MiniTextboxTrigger, Celeste_EntityID, id)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MiniTextboxTrigger, dialogOptions)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MiniTextboxTrigger, Celeste_MiniTextboxTrigger_Modes, mode)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MiniTextboxTrigger, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MiniTextboxTrigger, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
