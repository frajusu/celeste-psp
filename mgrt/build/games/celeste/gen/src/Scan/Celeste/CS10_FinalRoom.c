// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_FinalRoom

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_FinalRoom

extern /* private */ System_Collections_IEnumerator* Celeste_CS10_FinalRoom_Cutscene__Celeste_Level(Celeste_CS10_FinalRoom* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_FinalRoom_BadelineAppears(Celeste_CS10_FinalRoom* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_FinalRoom_BadelineVanishes(Celeste_CS10_FinalRoom* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_FinalRoom

///////////////////////////////////////
// [3] Celeste.CS10_FinalRoom..ctor(Celeste.Player,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom__ctor__Celeste_Player_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalRoom* stack0_0__;
    Celeste_Player* stack1_1__;
} Celeste_CS10_FinalRoom__ctor__Celeste_Player_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalRoom__ctor__Celeste_Player_System_Boolean(Celeste_CS10_FinalRoom* this__, Celeste_Player* player, bool first)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom__ctor__Celeste_Player_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -8500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = player;
    frame__.stack0_0__->player = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = first;
    frame__.stack0_0__->first = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_FinalRoom.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalRoom* stack0_0__;
    Celeste_CS10_FinalRoom* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS10_FinalRoom_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalRoom_OnBegin__Celeste_Level(Celeste_CS10_FinalRoom* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS10_FinalRoom_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalRoom.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalRoom__Cutscene_d__5* stack0_1__;
    Celeste_CS10_FinalRoom__Cutscene_d__5* stack1_0__;
    Celeste_CS10_FinalRoom* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS10_FinalRoom_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_FinalRoom_Cutscene__Celeste_Level(Celeste_CS10_FinalRoom* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_FinalRoom__Cutscene_d__5);
    Celeste_CS10_FinalRoom__Cutscene_d__5__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_FinalRoom__Cutscene_d__5, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalRoom.BadelineAppears()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom_BadelineAppears_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalRoom__BadelineAppears_d__6* stack0_1__;
    Celeste_CS10_FinalRoom__BadelineAppears_d__6* stack1_0__;
    Celeste_CS10_FinalRoom* stack2_0__;
} Celeste_CS10_FinalRoom_BadelineAppears_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_FinalRoom_BadelineAppears(Celeste_CS10_FinalRoom* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom_BadelineAppears_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_FinalRoom__BadelineAppears_d__6);
    Celeste_CS10_FinalRoom__BadelineAppears_d__6__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_FinalRoom__BadelineAppears_d__6, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalRoom.BadelineVanishes()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom_BadelineVanishes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalRoom__BadelineVanishes_d__7* stack0_1__;
    Celeste_CS10_FinalRoom__BadelineVanishes_d__7* stack1_0__;
    Celeste_CS10_FinalRoom* stack2_0__;
} Celeste_CS10_FinalRoom_BadelineVanishes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_FinalRoom_BadelineVanishes(Celeste_CS10_FinalRoom* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom_BadelineVanishes_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_FinalRoom__BadelineVanishes_d__7);
    Celeste_CS10_FinalRoom__BadelineVanishes_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_FinalRoom__BadelineVanishes_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_FinalRoom.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalRoom* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    Celeste_Player* stack0_4__;
    Monocle_StateMachine* stack0_5__;
    System_String* stack0_7__;
    FMOD_Studio_EventInstance* stack0_8__;
    Celeste_BadelineDummy* stack0_9__;
    Celeste_CS10_FinalRoom* stack1_1__;
    Celeste_Player* stack1_2__;
} Celeste_CS10_FinalRoom_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalRoom_OnEnd__Celeste_Level(Celeste_CS10_FinalRoom* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_PlayerInventory* stack0_3__;
    bool stack0_6__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    stack0_3__ = &frame__.stack0_2__->Inventory;
    stack1_0__ = 1;
    stack0_3__->Dashes = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    frame__.stack0_5__ = frame__.stack0_4__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_5__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->first;
    if (stack0_6__ != false) goto IL_004d;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->WasSkipped;
    if (stack0_6__ != false) goto IL_004d;
    frame__.stack0_7__ = Scan_string1716__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_3__);
IL_004d:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->badeline;
    if (frame__.stack0_9__ == NULL) goto IL_0060;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->badeline;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_9__);
IL_0060:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS10_FinalRoom_VTABLE_DECL__ Celeste_CS10_FinalRoom_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_CutsceneEntity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CutsceneEntity_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS10_FinalRoom_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS10_FinalRoom_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS10_FinalRoom_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalRoom, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS10_FinalRoom_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalRoom, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_FinalRoom, "Celeste.CS10_FinalRoom", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_FinalRoom), Celeste_CutsceneEntity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalRoom, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalRoom, badeline)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalRoom, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalRoom, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_FinalRoom

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_FinalRoom.<BadelineAppears>d__6

extern /* public sealed */ void Celeste_CS10_FinalRoom__BadelineAppears_d__6__ctor__System_Int32(Celeste_CS10_FinalRoom__BadelineAppears_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_IDisposable_Dispose(Celeste_CS10_FinalRoom__BadelineAppears_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_FinalRoom__BadelineAppears_d__6* this__);
extern /* private sealed */ void Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_IEnumerator_Reset(Celeste_CS10_FinalRoom__BadelineAppears_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS10_FinalRoom__BadelineAppears_d__6* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_FinalRoom.<BadelineAppears>d__6

///////////////////////////////////////
// [3] Celeste.CS10_FinalRoom.<BadelineAppears>d__6..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom__BadelineAppears_d__6__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalRoom__BadelineAppears_d__6* stack0_0__;
} Celeste_CS10_FinalRoom__BadelineAppears_d__6__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalRoom__BadelineAppears_d__6__ctor__System_Int32(Celeste_CS10_FinalRoom__BadelineAppears_d__6* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom__BadelineAppears_d__6__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_FinalRoom.<BadelineAppears>d__6.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_IDisposable_Dispose(Celeste_CS10_FinalRoom__BadelineAppears_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalRoom.<BadelineAppears>d__6.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom__BadelineAppears_d__6_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalRoom* local1__;
    Celeste_BadelineDummy* local2__;
    Celeste_CS10_FinalRoom__BadelineAppears_d__6* stack0_0__;
    Celeste_CS10_FinalRoom* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_DisplacementRenderer* stack0_4__;
    Celeste_DisplacementRenderer_Burst* stack0_5__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Celeste_BadelineDummy* stack0_8__;
    Celeste_PlayerSprite* stack0_9__;
    Celeste_CS10_FinalRoom* stack1_1__;
    Celeste_BadelineDummy* stack1_2__;
    Celeste_CS10_FinalRoom* stack2_0__;
    Celeste_Player* stack2_1__;
    Celeste_BadelineDummy* stack2_3__;
    Celeste_BadelineDummy* stack3_2__;
} Celeste_CS10_FinalRoom__BadelineAppears_d__6_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_FinalRoom__BadelineAppears_d__6_MoveNext(Celeste_CS10_FinalRoom__BadelineAppears_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_10__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_4__;
    untyped_ptr stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack2_4__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom__BadelineAppears_d__6_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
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
    if (stack0_1__ == stack1_0__) goto IL_00cb;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = frame__.stack2_1__->Position;
    stack3_0__ = 18.0f;
    stack4_0__ = -8.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_BadelineDummy);
    Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_3__, stack2_2__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local2__ = frame__.stack3_2__;
    frame__.stack1_1__->badeline = frame__.stack2_3__;
    frame__.stack1_2__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack0_4__ = frame__.stack0_3__->Displacement;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->badeline;
    stack1_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_2__);
    stack2_4__ = 0.5f;
    stack3_0__ = 8.0f;
    stack4_0__ = 32.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_5__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_4__, stack1_3__, stack2_4__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_6__ = Scan_string1593__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->badeline;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->badeline;
    frame__.stack0_9__ = frame__.stack0_8__->Sprite;
    stack0_10__ = &frame__.stack0_9__->Scale;
    stack1_4__ = -1.0f;
    stack0_10__->X = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00cb:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalRoom.<BadelineAppears>d__6.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalRoom__BadelineAppears_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_FinalRoom__BadelineAppears_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalRoom.<BadelineAppears>d__6.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_IEnumerator_Reset(Celeste_CS10_FinalRoom__BadelineAppears_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalRoom.<BadelineAppears>d__6.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalRoom__BadelineAppears_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS10_FinalRoom__BadelineAppears_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalRoom__BadelineAppears_d__6, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalRoom__BadelineAppears_d__6, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_FinalRoom__BadelineAppears_d__6_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalRoom__BadelineAppears_d__6, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_FinalRoom__BadelineAppears_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_FinalRoom__BadelineAppears_d__6, "Celeste.CS10_FinalRoom+<BadelineAppears>d__6", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_FinalRoom__BadelineAppears_d__6), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalRoom__BadelineAppears_d__6, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalRoom__BadelineAppears_d__6, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalRoom__BadelineAppears_d__6, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalRoom__BadelineAppears_d__6, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalRoom__BadelineAppears_d__6, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_FinalRoom

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_FinalRoom.<BadelineVanishes>d__7

extern /* public sealed */ void Celeste_CS10_FinalRoom__BadelineVanishes_d__7__ctor__System_Int32(Celeste_CS10_FinalRoom__BadelineVanishes_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_IDisposable_Dispose(Celeste_CS10_FinalRoom__BadelineVanishes_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_FinalRoom__BadelineVanishes_d__7* this__);
extern /* private sealed */ void Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_IEnumerator_Reset(Celeste_CS10_FinalRoom__BadelineVanishes_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS10_FinalRoom__BadelineVanishes_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_FinalRoom.<BadelineVanishes>d__7

///////////////////////////////////////
// [3] Celeste.CS10_FinalRoom.<BadelineVanishes>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom__BadelineVanishes_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalRoom__BadelineVanishes_d__7* stack0_0__;
} Celeste_CS10_FinalRoom__BadelineVanishes_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalRoom__BadelineVanishes_d__7__ctor__System_Int32(Celeste_CS10_FinalRoom__BadelineVanishes_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom__BadelineVanishes_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_FinalRoom.<BadelineVanishes>d__7.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_IDisposable_Dispose(Celeste_CS10_FinalRoom__BadelineVanishes_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalRoom.<BadelineVanishes>d__7.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom__BadelineVanishes_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalRoom* local1__;
    Celeste_CS10_FinalRoom__BadelineVanishes_d__7* stack0_0__;
    Celeste_CS10_FinalRoom* stack0_2__;
    Celeste_BadelineDummy* stack0_3__;
    Celeste_Player* stack0_4__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_4__;
} Celeste_CS10_FinalRoom__BadelineVanishes_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_FinalRoom__BadelineVanishes_d__7_MoveNext(Celeste_CS10_FinalRoom__BadelineVanishes_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom__BadelineVanishes_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0042;
    if ((uint32_t)stack0_1__ == 2u) goto IL_007b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0042:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    Celeste_BadelineDummy_Vanish(frame__.stack0_3__);
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = NULL;
    frame__.stack0_2__->badeline = (Celeste_BadelineDummy*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_4__->Facing = (Celeste_Facings)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalRoom.<BadelineVanishes>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalRoom__BadelineVanishes_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_FinalRoom__BadelineVanishes_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalRoom.<BadelineVanishes>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_IEnumerator_Reset(Celeste_CS10_FinalRoom__BadelineVanishes_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalRoom.<BadelineVanishes>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalRoom__BadelineVanishes_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS10_FinalRoom__BadelineVanishes_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalRoom__BadelineVanishes_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalRoom__BadelineVanishes_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_FinalRoom__BadelineVanishes_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalRoom__BadelineVanishes_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_FinalRoom__BadelineVanishes_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_FinalRoom__BadelineVanishes_d__7, "Celeste.CS10_FinalRoom+<BadelineVanishes>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_FinalRoom__BadelineVanishes_d__7), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalRoom__BadelineVanishes_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalRoom__BadelineVanishes_d__7, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalRoom__BadelineVanishes_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalRoom__BadelineVanishes_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalRoom__BadelineVanishes_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_FinalRoom

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_FinalRoom.<Cutscene>d__5

extern /* public sealed */ void Celeste_CS10_FinalRoom__Cutscene_d__5__ctor__System_Int32(Celeste_CS10_FinalRoom__Cutscene_d__5* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_FinalRoom__Cutscene_d__5_System_IDisposable_Dispose(Celeste_CS10_FinalRoom__Cutscene_d__5* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_FinalRoom__Cutscene_d__5* this__);
extern /* private sealed */ void Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_IEnumerator_Reset(Celeste_CS10_FinalRoom__Cutscene_d__5* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_IEnumerator_get_Current(Celeste_CS10_FinalRoom__Cutscene_d__5* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_FinalRoom.<Cutscene>d__5

///////////////////////////////////////
// [3] Celeste.CS10_FinalRoom.<Cutscene>d__5..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom__Cutscene_d__5__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalRoom__Cutscene_d__5* stack0_0__;
} Celeste_CS10_FinalRoom__Cutscene_d__5__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalRoom__Cutscene_d__5__ctor__System_Int32(Celeste_CS10_FinalRoom__Cutscene_d__5* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom__Cutscene_d__5__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_FinalRoom.<Cutscene>d__5.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalRoom__Cutscene_d__5_System_IDisposable_Dispose(Celeste_CS10_FinalRoom__Cutscene_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalRoom.<Cutscene>d__5.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom__Cutscene_d__5_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalRoom* local1__;
    Celeste_CS10_FinalRoom__Cutscene_d__5* stack0_0__;
    Celeste_CS10_FinalRoom* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_PlayerSprite* stack0_6__;
    Celeste_CS10_FinalRoom* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
    System_String* stack1_6__;
    Celeste_CS10_FinalRoom__Cutscene_d__5* stack1_7__;
    Celeste_Level* stack1_8__;
    Celeste_PlayerSprite* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    Celeste_CS10_FinalRoom* stack2_0__;
    Celeste_Player* stack2_1__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_4__;
} Celeste_CS10_FinalRoom__Cutscene_d__5_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_FinalRoom__Cutscene_d__5_MoveNext(Celeste_CS10_FinalRoom__Cutscene_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_5__;
    int32_t stack1_0__;
    float stack1_4__;
    float stack2_2__;
    int32_t stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom__Cutscene_d__5_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0036;
    if ((uint32_t)stack0_1__ == 1u) goto IL_008a;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00aa;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0111;
    if ((uint32_t)stack0_1__ == 4u) goto IL_012d;
    if ((uint32_t)stack0_1__ == 5u) goto IL_015a;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0181;
    if ((uint32_t)stack0_1__ == 7u) goto IL_019d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0036:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->first;
    if (stack0_5__ == false) goto IL_00b3;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 16.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    stack2_3__ = (int32_t)stack2_2__;
    stack3_1__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_3__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.5f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00aa:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0118;
IL_00b3:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_6__ = frame__.stack0_3__->Sprite;
    frame__.stack1_6__ = Scan_string1633__;
    stack2_3__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_6__, frame__.stack1_6__, (bool)stack2_3__, (bool)stack3_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_6__ = frame__.stack0_3__->Sprite;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack1_9__ = frame__.stack1_2__->Sprite;
    stack1_0__ = Monocle_Sprite_get_CurrentAnimationTotalFrames((Monocle_Sprite*)frame__.stack1_9__);
    stack2_3__ = 1;
    stack1_0__ = stack1_0__ - stack2_3__;
    Monocle_Sprite_SetAnimationFrame__System_Int32((Monocle_Sprite*)frame__.stack0_6__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.25f;
    frame__.stack1_10__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0111:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0118:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_3__ = Celeste_CS10_FinalRoom_BadelineAppears(frame__.stack1_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_012d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->first;
    if (stack0_5__ == false) goto IL_0163;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = Scan_string1717__;
    frame__.stack2_4__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_6__, frame__.stack2_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_015a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0188;
IL_0163:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = Scan_string1718__;
    frame__.stack2_4__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_6__, frame__.stack2_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0181:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0188:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_3__ = Celeste_CS10_FinalRoom_BadelineVanishes(frame__.stack1_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_019d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = this__;
    frame__.stack1_8__ = frame__.stack1_7__->level;
    stack2_3__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_8__, (bool)stack2_3__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalRoom.<Cutscene>d__5.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalRoom__Cutscene_d__5* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_FinalRoom__Cutscene_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalRoom.<Cutscene>d__5.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_IEnumerator_Reset(Celeste_CS10_FinalRoom__Cutscene_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_FinalRoom.<Cutscene>d__5.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_FinalRoom__Cutscene_d__5* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_IEnumerator_get_Current(Celeste_CS10_FinalRoom__Cutscene_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_FinalRoom__Cutscene_d__5_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalRoom__Cutscene_d__5, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_FinalRoom__Cutscene_d__5_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalRoom__Cutscene_d__5, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_FinalRoom__Cutscene_d__5_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_FinalRoom__Cutscene_d__5, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_FinalRoom__Cutscene_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_FinalRoom__Cutscene_d__5, "Celeste.CS10_FinalRoom+<Cutscene>d__5", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_FinalRoom__Cutscene_d__5), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalRoom__Cutscene_d__5, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalRoom__Cutscene_d__5, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_FinalRoom__Cutscene_d__5, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalRoom__Cutscene_d__5, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalRoom__Cutscene_d__5, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_FinalRoom__Cutscene_d__5, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
