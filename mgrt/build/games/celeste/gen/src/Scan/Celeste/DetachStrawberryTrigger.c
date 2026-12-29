// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DetachStrawberryTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DetachStrawberryTrigger

extern /* private */ System_Collections_IEnumerator* Celeste_DetachStrawberryTrigger_DetatchFollower__Celeste_Follower(Celeste_DetachStrawberryTrigger* this__, Celeste_Follower* follower);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DetachStrawberryTrigger

///////////////////////////////////////
// [3] Celeste.DetachStrawberryTrigger..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DetachStrawberryTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* array;
    Celeste_DetachStrawberryTrigger* stack0_0__;
    Celeste_EntityData* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_2__;
    Celeste_EntityData* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_2__;
    System_String* stack2_2__;
} Celeste_DetachStrawberryTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DetachStrawberryTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_DetachStrawberryTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    bool stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DetachStrawberryTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    Celeste_Trigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    frame__.stack0_1__ = data;
    stack1_1__ = offset;
    frame__.stack0_2__ = Celeste_EntityData_NodesOffset__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_1__);
    frame__.array = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.array;
    stack0_3__ = (uintptr_t)frame__.stack0_2__->Length;
    if (stack0_3__ == 0) goto IL_0021;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.array;
    stack2_1__ = 0;
    stack1_1__ = il2c_array_item(frame__.stack1_2__, Microsoft_Xna_Framework_Vector2, stack2_1__);
    frame__.stack0_0__->Target = stack1_1__;
IL_0021:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_2__ = Scan_string2489__;
    stack3_0__ = 1;
    stack1_3__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_0__, frame__.stack2_2__, (bool)stack3_0__);
    frame__.stack0_0__->Global = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DetachStrawberryTrigger.OnEnter(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DetachStrawberryTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DetachStrawberryTrigger* stack0_0__;
    Celeste_Player* stack0_1__;
    Celeste_Leader* stack0_2__;
    System_Collections_Generic_List_Follower_* stack0_3__;
    Celeste_Follower* stack0_5__;
    Monocle_Entity* stack0_6__;
    Celeste_Strawberry* stack0_7__;
    Celeste_Player* stack1_0__;
    Celeste_DetachStrawberryTrigger* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    Celeste_Player* stack2_0__;
    Celeste_Leader* stack2_1__;
    System_Collections_Generic_List_Follower_* stack2_2__;
    Celeste_Follower* stack2_3__;
} Celeste_DetachStrawberryTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DetachStrawberryTrigger_OnEnter__Celeste_Player(Celeste_DetachStrawberryTrigger* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    int32_t stack1_1__;
    int32_t stack2_4__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DetachStrawberryTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = player;
    Celeste_Trigger_OnEnter__Celeste_Player((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = player;
    frame__.stack0_2__ = frame__.stack0_1__->Leader;
    frame__.stack0_3__ = frame__.stack0_2__->Followers;
    stack0_4__ = System_Collections_Generic_List_Follower__get_Count(frame__.stack0_3__);
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ - stack1_1__;
    num = stack0_4__;
    goto IL_0060;
IL_001c:
    frame__.stack0_1__ = player;
    frame__.stack0_2__ = frame__.stack0_1__->Leader;
    frame__.stack0_3__ = frame__.stack0_2__->Followers;
    stack1_1__ = num;
    frame__.stack0_5__ = System_Collections_Generic_List_Follower__get_Item__System_Int32(frame__.stack0_3__, stack1_1__);
    frame__.stack0_6__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_5__);
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_Strawberry);
    if (frame__.stack0_7__ == NULL) goto IL_005c;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = player;
    frame__.stack2_1__ = frame__.stack2_0__->Leader;
    frame__.stack2_2__ = frame__.stack2_1__->Followers;
    stack3_0__ = num;
    frame__.stack2_3__ = System_Collections_Generic_List_Follower__get_Item__System_Int32(frame__.stack2_2__, stack3_0__);
    frame__.stack1_3__ = Celeste_DetachStrawberryTrigger_DetatchFollower__Celeste_Follower(frame__.stack1_2__, frame__.stack2_3__);
    stack2_4__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
IL_005c:
    stack0_4__ = num;
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ - stack1_1__;
    num = stack0_4__;
IL_0060:
    stack0_4__ = num;
    stack1_1__ = 0;
    if (stack0_4__ >= stack1_1__) goto IL_001c;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DetachStrawberryTrigger.DetatchFollower(Celeste.Follower)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DetachStrawberryTrigger_DetatchFollower__Celeste_Follower_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* stack0_1__;
    Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* stack1_0__;
    Celeste_DetachStrawberryTrigger* stack2_0__;
    Celeste_Follower* stack2_1__;
} Celeste_DetachStrawberryTrigger_DetatchFollower__Celeste_Follower_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_DetachStrawberryTrigger_DetatchFollower__Celeste_Follower(Celeste_DetachStrawberryTrigger* this__, Celeste_Follower* follower)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DetachStrawberryTrigger_DetatchFollower__Celeste_Follower_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4);
    Celeste_DetachStrawberryTrigger__DetatchFollower_d__4__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = follower;
    frame__.stack1_0__->follower = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_DetachStrawberryTrigger__DetatchFollower_d__4, frame__.stack0_1__));
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_DetachStrawberryTrigger_VTABLE_DECL__ Celeste_DetachStrawberryTrigger_VTABLE__ = {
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
    (void (*)(void*, Celeste_Player*))Celeste_DetachStrawberryTrigger_OnEnter__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnLeave__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnStay__Celeste_Player,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_DetachStrawberryTrigger_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DetachStrawberryTrigger, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_DetachStrawberryTrigger_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DetachStrawberryTrigger, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DetachStrawberryTrigger, "Celeste.DetachStrawberryTrigger", IL2C_TYPE_REFERENCE, sizeof(Celeste_DetachStrawberryTrigger), Celeste_Trigger, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DetachStrawberryTrigger, Microsoft_Xna_Framework_Vector2, Target)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DetachStrawberryTrigger, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DetachStrawberryTrigger, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DetachStrawberryTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DetachStrawberryTrigger.<>c__DisplayClass4_0

extern /* public sealed */ void Celeste_DetachStrawberryTrigger___c__DisplayClass4_0__ctor(Celeste_DetachStrawberryTrigger___c__DisplayClass4_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DetachStrawberryTrigger.<>c__DisplayClass4_0

///////////////////////////////////////
// [3] Celeste.DetachStrawberryTrigger.<>c__DisplayClass4_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DetachStrawberryTrigger___c__DisplayClass4_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DetachStrawberryTrigger___c__DisplayClass4_0* stack0_0__;
} Celeste_DetachStrawberryTrigger___c__DisplayClass4_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DetachStrawberryTrigger___c__DisplayClass4_0__ctor(Celeste_DetachStrawberryTrigger___c__DisplayClass4_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DetachStrawberryTrigger___c__DisplayClass4_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DetachStrawberryTrigger.<>c__DisplayClass4_0.<DetatchFollower>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DetachStrawberryTrigger___c__DisplayClass4_0__DetatchFollower_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DetachStrawberryTrigger___c__DisplayClass4_0* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_BitTag* stack1_0__;
} Celeste_DetachStrawberryTrigger___c__DisplayClass4_0__DetatchFollower_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DetachStrawberryTrigger___c__DisplayClass4_0__DetatchFollower_b__0(Celeste_DetachStrawberryTrigger___c__DisplayClass4_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DetachStrawberryTrigger___c__DisplayClass4_0__DetatchFollower_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->entity;
    frame__.stack1_0__ = *Celeste_Tags_Global_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_RemoveTag__System_Int32(frame__.stack0_1__, stack1_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DetachStrawberryTrigger___c__DisplayClass4_0, "Celeste.DetachStrawberryTrigger+<>c__DisplayClass4_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_DetachStrawberryTrigger___c__DisplayClass4_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DetachStrawberryTrigger___c__DisplayClass4_0, entity)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DetachStrawberryTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DetachStrawberryTrigger.<DetatchFollower>d__4

extern /* public sealed */ void Celeste_DetachStrawberryTrigger__DetatchFollower_d__4__ctor__System_Int32(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_IDisposable_Dispose(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* this__);
extern /* private sealed */ System_Object* Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* this__);
extern /* private sealed */ void Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_IEnumerator_Reset(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* this__);
extern /* private sealed */ System_Object* Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_IEnumerator_get_Current(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DetachStrawberryTrigger.<DetatchFollower>d__4

///////////////////////////////////////
// [3] Celeste.DetachStrawberryTrigger.<DetatchFollower>d__4..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DetachStrawberryTrigger__DetatchFollower_d__4__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* stack0_0__;
} Celeste_DetachStrawberryTrigger__DetatchFollower_d__4__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DetachStrawberryTrigger__DetatchFollower_d__4__ctor__System_Int32(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DetachStrawberryTrigger__DetatchFollower_d__4__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DetachStrawberryTrigger.<DetatchFollower>d__4.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_IDisposable_Dispose(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.DetachStrawberryTrigger.<DetatchFollower>d__4.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DetachStrawberryTrigger* local1__;
    Celeste_Strawberry* strawberry;
    Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* stack0_0__;
    Celeste_DetachStrawberryTrigger* stack0_2__;
    Celeste_Follower* stack0_3__;
    Celeste_Leader* stack0_4__;
    Celeste_DetachStrawberryTrigger___c__DisplayClass4_0* stack0_5__;
    Monocle_Entity* stack0_6__;
    System_String* stack0_9__;
    FMOD_Studio_EventInstance* stack0_10__;
    Celeste_DetachStrawberryTrigger___c__DisplayClass4_0* stack1_1__;
    Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* stack1_2__;
    Monocle_Entity* stack1_3__;
    Celeste_Strawberry* stack1_7__;
    Celeste_Follower* stack1_8__;
    Monocle_BitTag* stack1_9__;
    System_Action* stack1_10__;
    System_Delegate* stack1_11__;
    Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* stack2_0__;
    Celeste_Follower* stack2_1__;
    Monocle_Entity* stack2_2__;
    Celeste_DetachStrawberryTrigger* stack2_3__;
    Celeste_DetachStrawberryTrigger___c__DisplayClass4_0* stack2_7__;
    System_Action* stack2_8__;
    Monocle_Ease_Easer* stack2_9__;
    Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* stack3_2__;
    Celeste_DetachStrawberryTrigger* stack4_0__;
} Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_MoveNext(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_7__;
    float stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack0_11__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Vector2* stack1_5__;
    float stack1_6__;
    Monocle_SimpleCurve stack1_12__;
    Monocle_SimpleCurve* stack1_13__;
    untyped_ptr stack1_14__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack2_5__;
    int32_t stack2_6__;
    float stack3_0__;
    intptr_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack4_2__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 27 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_01f2;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_DetachStrawberryTrigger___c__DisplayClass4_0);
    Celeste_DetachStrawberryTrigger___c__DisplayClass4_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->follower;
    frame__.stack0_4__ = frame__.stack0_3__->Leader;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->follower;
    frame__.stack2_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack2_1__);
    frame__.stack1_1__->entity = frame__.stack2_2__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_3__ = frame__.stack1_1__->entity;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack2_3__ = frame__.local1__;
    stack2_4__ = frame__.stack2_3__->Target;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_4__);
    val = stack1_4__;
    stack1_5__ = &val;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_Length(stack1_5__);
    num = stack1_6__;
    frame__.stack1_2__ = this__;
    stack2_5__ = num;
    stack3_0__ = 200.0f;
    stack2_5__ = stack2_5__ / stack3_0__;
    frame__.stack1_2__->_time_5__2 = stack2_5__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_3__ = frame__.stack1_1__->entity;
    frame__.stack1_7__ = il2c_isinst(frame__.stack1_3__, Celeste_Strawberry);
    frame__.strawberry = frame__.stack1_7__;
    frame__.stack1_7__ = frame__.strawberry;
    if (frame__.stack1_7__ == NULL) goto IL_009c;
    frame__.stack1_7__ = frame__.strawberry;
    stack2_6__ = 0;
    frame__.stack1_7__->ReturnHomeWhenLost = (bool)stack2_6__;
IL_009c:
    frame__.stack1_2__ = this__;
    frame__.stack1_8__ = frame__.stack1_2__->follower;
    Celeste_Leader_LoseFollower__Celeste_Follower(frame__.stack0_4__, frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack0_6__ = frame__.stack0_5__->entity;
    stack1_0__ = 0;
    frame__.stack0_6__->Active = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack0_6__ = frame__.stack0_5__->entity;
    stack1_0__ = 0;
    frame__.stack0_6__->Collidable = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->Global;
    if (stack0_7__ == false) goto IL_011e;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack0_6__ = frame__.stack0_5__->entity;
    frame__.stack1_9__ = *Celeste_Tags_Global_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_9__);
    Monocle_Entity_AddTag__System_Int32(frame__.stack0_6__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->follower;
    frame__.stack1_2__ = this__;
    frame__.stack1_8__ = frame__.stack1_2__->follower;
    frame__.stack1_10__ = frame__.stack1_8__->OnGainLeader;
    frame__.stack2_0__ = this__;
    frame__.stack2_7__ = frame__.stack2_0__->__8__1;
    stack3_1__ = (intptr_t)Celeste_DetachStrawberryTrigger___c__DisplayClass4_0__DetatchFollower_b__0;
    frame__.stack2_8__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_7__, stack3_1__);
    frame__.stack1_11__ = System_Delegate_Combine__System_Delegate_System_Delegate((System_Delegate*)frame__.stack1_10__, (System_Delegate*)frame__.stack2_8__);
    frame__.stack1_10__ = il2c_castclass(frame__.stack1_11__, System_Action);
    frame__.stack0_3__->OnGainLeader = frame__.stack1_10__;
    goto IL_0138;
IL_011e:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack0_6__ = frame__.stack0_5__->entity;
    frame__.stack1_9__ = *Celeste_Tags_Persistent_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_9__);
    Monocle_Entity_AddTag__System_Int32(frame__.stack0_6__, stack1_0__);
IL_0138:
    frame__.stack0_9__ = Scan_string2490__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_3__ = frame__.stack1_1__->entity;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_10__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack0_6__ = frame__.stack0_5__->entity;
    stack0_11__ = frame__.stack0_6__->Position;
    position = stack0_11__;
    frame__.stack0_0__ = this__;
    stack1_4__ = position;
    frame__.stack2_3__ = frame__.local1__;
    stack2_4__ = frame__.stack2_3__->Target;
    stack3_3__ = position;
    frame__.stack4_0__ = frame__.local1__;
    stack4_1__ = frame__.stack4_0__->Target;
    stack5_0__ = position;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack4_1__, stack5_0__);
    stack5_1__ = 0.5f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_1__);
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_3__, stack4_1__);
    stack4_2__ = 0.0f;
    stack5_1__ = -64.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_2__, stack5_1__);
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_3__, stack4_1__);
    memset(&stack1_12__, 0x00, sizeof(Monocle_SimpleCurve));
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack1_12__, stack1_4__, stack2_4__, stack3_3__);
    frame__.stack0_0__->_curve_5__3 = stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.0f;
    frame__.stack0_0__->_p_5__4 = stack1_6__;
    goto IL_0212;
IL_01b7:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack0_6__ = frame__.stack0_5__->entity;
    frame__.stack1_2__ = this__;
    stack1_13__ = &frame__.stack1_2__->_curve_5__3;
    frame__.stack2_9__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->_p_5__4;
    stack2_5__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_9__, stack3_0__);
    stack1_4__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_13__, stack2_5__);
    frame__.stack0_6__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_14__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01f2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_6__ = frame__.stack1_2__->_p_5__4;
    stack2_5__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->_time_5__2;
    stack2_5__ = stack2_5__ / stack3_0__;
    stack1_6__ = stack1_6__ + stack2_5__;
    frame__.stack0_0__->_p_5__4 = stack1_6__;
IL_0212:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_p_5__4;
    stack1_6__ = 1.0f;
    if (stack0_8__ < stack1_6__) goto IL_01b7;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack0_6__ = frame__.stack0_5__->entity;
    stack1_0__ = 1;
    frame__.stack0_6__->Active = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->__8__1;
    frame__.stack0_6__ = frame__.stack0_5__->entity;
    stack1_0__ = 1;
    frame__.stack0_6__->Collidable = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.DetachStrawberryTrigger.<DetatchFollower>d__4.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* stack0_0__;
    System_Object* stack0_1__;
} Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.DetachStrawberryTrigger.<DetatchFollower>d__4.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_IEnumerator_Reset(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.DetachStrawberryTrigger.<DetatchFollower>d__4.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* stack0_0__;
    System_Object* stack0_1__;
} Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_IEnumerator_get_Current(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_MoveNext,
    .Reset = (void (*)(void*))Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_DetachStrawberryTrigger__DetatchFollower_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4, "Celeste.DetachStrawberryTrigger+<DetatchFollower>d__4", IL2C_TYPE_REFERENCE, sizeof(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4, follower)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4, __8__1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4, Monocle_SimpleCurve, _curve_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DetachStrawberryTrigger__DetatchFollower_d__4, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
