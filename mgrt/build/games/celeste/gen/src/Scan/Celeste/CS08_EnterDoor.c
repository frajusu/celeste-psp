// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS08_EnterDoor

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS08_EnterDoor

extern /* private */ System_Collections_IEnumerator* Celeste_CS08_EnterDoor_Cutscene__Celeste_Level(Celeste_CS08_EnterDoor* this__, Celeste_Level* level);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS08_EnterDoor

///////////////////////////////////////
// [3] Celeste.CS08_EnterDoor..ctor(Celeste.Player,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_EnterDoor__ctor__Celeste_Player_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_EnterDoor* stack0_0__;
    Celeste_Player* stack1_1__;
} Celeste_CS08_EnterDoor__ctor__Celeste_Player_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_EnterDoor__ctor__Celeste_Player_System_Single(Celeste_CS08_EnterDoor* this__, Celeste_Player* player, float targetX)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_EnterDoor__ctor__Celeste_Player_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = player;
    frame__.stack0_0__->player = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = targetX;
    frame__.stack0_0__->targetX = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS08_EnterDoor.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_EnterDoor_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_EnterDoor* stack0_0__;
    Celeste_CS08_EnterDoor* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS08_EnterDoor_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_EnterDoor_OnBegin__Celeste_Level(Celeste_CS08_EnterDoor* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_EnterDoor_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS08_EnterDoor_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS08_EnterDoor.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_EnterDoor_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_EnterDoor__Cutscene_d__4* stack0_1__;
    Celeste_CS08_EnterDoor__Cutscene_d__4* stack1_0__;
    Celeste_CS08_EnterDoor* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS08_EnterDoor_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS08_EnterDoor_Cutscene__Celeste_Level(Celeste_CS08_EnterDoor* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_EnterDoor_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS08_EnterDoor__Cutscene_d__4);
    Celeste_CS08_EnterDoor__Cutscene_d__4__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS08_EnterDoor__Cutscene_d__4, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS08_EnterDoor.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_EnterDoor_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_EnterDoor___c__DisplayClass5_0* CS___8__locals0;
    Celeste_CS08_EnterDoor___c__DisplayClass5_0* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Level* stack1_0__;
    Celeste_CS08_EnterDoor* stack1_1__;
    Celeste_CS08_EnterDoor___c__DisplayClass5_0* stack1_2__;
    System_Action* stack1_3__;
} Celeste_CS08_EnterDoor_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_EnterDoor_OnEnd__Celeste_Level(Celeste_CS08_EnterDoor* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_EnterDoor_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_CS08_EnterDoor___c__DisplayClass5_0);
    Celeste_CS08_EnterDoor___c__DisplayClass5_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = level;
    frame__.stack0_0__->level = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack1_2__ = frame__.CS___8__locals0;
    stack2_0__ = (intptr_t)Celeste_CS08_EnterDoor___c__DisplayClass5_0__OnEnd_b__0;
    frame__.stack1_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_2__, stack2_0__);
    Monocle_Scene_add_OnEndOfFrame__System_Action((Monocle_Scene*)frame__.stack0_1__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS08_EnterDoor_VTABLE_DECL__ Celeste_CS08_EnterDoor_VTABLE__ = {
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
    (void (*)(void*, Celeste_Level*))Celeste_CS08_EnterDoor_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS08_EnterDoor_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS08_EnterDoor_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_EnterDoor, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS08_EnterDoor_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_EnterDoor, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS08_EnterDoor, "Celeste.CS08_EnterDoor", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS08_EnterDoor), Celeste_CutsceneEntity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_EnterDoor, player)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_EnterDoor, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_EnterDoor, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS08_EnterDoor

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS08_EnterDoor.<>c__DisplayClass5_0

extern /* public sealed */ void Celeste_CS08_EnterDoor___c__DisplayClass5_0__ctor(Celeste_CS08_EnterDoor___c__DisplayClass5_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS08_EnterDoor.<>c__DisplayClass5_0

///////////////////////////////////////
// [3] Celeste.CS08_EnterDoor.<>c__DisplayClass5_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_EnterDoor___c__DisplayClass5_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_EnterDoor___c__DisplayClass5_0* stack0_0__;
} Celeste_CS08_EnterDoor___c__DisplayClass5_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_EnterDoor___c__DisplayClass5_0__ctor(Celeste_CS08_EnterDoor___c__DisplayClass5_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_EnterDoor___c__DisplayClass5_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS08_EnterDoor.<>c__DisplayClass5_0.<OnEnd>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_EnterDoor___c__DisplayClass5_0__OnEnd_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level2;
    Celeste_CS08_EnterDoor___c__DisplayClass5_0* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    Celeste_CS08_EnterDoor___c__DisplayClass5_0* stack1_0__;
    Celeste_CS08_EnterDoor* stack1_1__;
    Celeste_Player* stack1_2__;
    System_String* stack1_3__;
    Celeste_Level* stack1_4__;
    Celeste_CS08_Ending* stack1_11__;
} Celeste_CS08_EnterDoor___c__DisplayClass5_0__OnEnd_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_EnterDoor___c__DisplayClass5_0__OnEnd_b__0(Celeste_CS08_EnterDoor___c__DisplayClass5_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack1_5__;
    Microsoft_Xna_Framework_Rectangle* stack1_6__;
    int32_t stack1_7__;
    float stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    System_Nullable_Vector2_ stack1_10__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_EnterDoor___c__DisplayClass5_0__OnEnd_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    Monocle_Scene_Remove__Monocle_Entity((Monocle_Scene*)frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    Celeste_Level_UnloadLevel(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack1_3__ = Scan_string1291__;
    frame__.stack0_2__->Level = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->level;
    frame__.level2 = frame__.stack1_4__;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->level;
    stack1_5__ = Celeste_Level_get_Bounds(frame__.stack1_4__);
    bounds = stack1_5__;
    stack1_6__ = &bounds;
    stack1_7__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_6__);
    stack1_8__ = (float)stack1_7__;
    num = stack1_8__;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->level;
    stack1_5__ = Celeste_Level_get_Bounds(frame__.stack1_4__);
    bounds = stack1_5__;
    frame__.stack1_4__ = frame__.level2;
    stack2_0__ = num;
    stack3_0__ = &bounds;
    stack3_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack3_0__);
    stack3_2__ = (float)stack3_1__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_2__);
    stack1_9__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack1_4__, stack2_1__);
    memset(&stack1_10__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_10__, stack1_9__);
    frame__.stack0_2__->RespawnPoint = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack1_7__ = 8;
    stack2_2__ = 0;
    Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean(frame__.stack0_1__, (Celeste_Player_IntroTypes)stack1_7__, (bool)stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_CS08_Ending);
    Celeste_CS08_Ending__ctor(frame__.stack1_11__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_11__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS08_EnterDoor___c__DisplayClass5_0, "Celeste.CS08_EnterDoor+<>c__DisplayClass5_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS08_EnterDoor___c__DisplayClass5_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_EnterDoor___c__DisplayClass5_0, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_EnterDoor___c__DisplayClass5_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS08_EnterDoor

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS08_EnterDoor.<Cutscene>d__4

extern /* public sealed */ void Celeste_CS08_EnterDoor__Cutscene_d__4__ctor__System_Int32(Celeste_CS08_EnterDoor__Cutscene_d__4* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS08_EnterDoor__Cutscene_d__4_System_IDisposable_Dispose(Celeste_CS08_EnterDoor__Cutscene_d__4* this__);
extern /* private sealed */ System_Object* Celeste_CS08_EnterDoor__Cutscene_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS08_EnterDoor__Cutscene_d__4* this__);
extern /* private sealed */ void Celeste_CS08_EnterDoor__Cutscene_d__4_System_Collections_IEnumerator_Reset(Celeste_CS08_EnterDoor__Cutscene_d__4* this__);
extern /* private sealed */ System_Object* Celeste_CS08_EnterDoor__Cutscene_d__4_System_Collections_IEnumerator_get_Current(Celeste_CS08_EnterDoor__Cutscene_d__4* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS08_EnterDoor.<Cutscene>d__4

///////////////////////////////////////
// [3] Celeste.CS08_EnterDoor.<Cutscene>d__4..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_EnterDoor__Cutscene_d__4__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_EnterDoor__Cutscene_d__4* stack0_0__;
} Celeste_CS08_EnterDoor__Cutscene_d__4__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_EnterDoor__Cutscene_d__4__ctor__System_Int32(Celeste_CS08_EnterDoor__Cutscene_d__4* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_EnterDoor__Cutscene_d__4__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS08_EnterDoor.<Cutscene>d__4.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS08_EnterDoor__Cutscene_d__4_System_IDisposable_Dispose(Celeste_CS08_EnterDoor__Cutscene_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS08_EnterDoor.<Cutscene>d__4.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_EnterDoor__Cutscene_d__4_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_EnterDoor* local1__;
    Celeste_FadeWipe* fadeWipe;
    Celeste_CS08_EnterDoor__Cutscene_d__4* stack0_0__;
    Celeste_CS08_EnterDoor* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_FadeWipe* stack0_6__;
    Celeste_CS08_EnterDoor* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    Celeste_CS08_EnterDoor__Cutscene_d__4* stack1_5__;
    Celeste_Level* stack1_6__;
    Celeste_FadeWipe* stack1_8__;
    Celeste_CS08_EnterDoor* stack2_0__;
    Celeste_CS08_EnterDoor__Cutscene_d__4* stack3_1__;
    Celeste_Level* stack3_2__;
    Monocle_Camera* stack3_3__;
} Celeste_CS08_EnterDoor__Cutscene_d__4_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS08_EnterDoor__Cutscene_d__4_MoveNext(Celeste_CS08_EnterDoor__Cutscene_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_7__;
    float stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    untyped_ptr stack2_4__;
    int32_t stack3_0__;
    float stack3_4__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_EnterDoor__Cutscene_d__4_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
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
    if (stack0_1__ == stack1_0__) goto IL_00c8;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->targetX;
    stack2_2__ = (int32_t)stack2_1__;
    stack3_0__ = 0;
    stack4_0__ = 0.7f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_2__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    stack2_2__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->level;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->targetX;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->level;
    frame__.stack3_3__ = frame__.stack3_2__->Camera;
    stack3_4__ = Monocle_Camera_get_X(frame__.stack3_3__);
    stack2_1__ = stack2_1__ - stack3_4__;
    stack3_4__ = 90.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_4__);
    stack3_4__ = 2.0f;
    stack4_0__ = 2.0f;
    frame__.stack1_3__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_6__, stack2_3__, stack3_4__, stack4_0__);
    stack2_2__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    stack1_0__ = 0;
    stack2_4__ = NULL;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_6__, (Monocle_Scene*)frame__.stack0_5__, (bool)stack1_0__, (System_Action*)stack2_4__);
    frame__.fadeWipe = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.fadeWipe;
    stack1_7__ = 2.0f;
    frame__.stack0_6__->Duration = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.fadeWipe;
    frame__.stack1_3__ = Celeste_ScreenWipe_Wait((Celeste_ScreenWipe*)frame__.stack1_8__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->level;
    stack2_2__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_6__, (bool)stack2_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS08_EnterDoor.<Cutscene>d__4.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_EnterDoor__Cutscene_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_EnterDoor__Cutscene_d__4* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS08_EnterDoor__Cutscene_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS08_EnterDoor__Cutscene_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS08_EnterDoor__Cutscene_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_EnterDoor__Cutscene_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS08_EnterDoor.<Cutscene>d__4.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_EnterDoor__Cutscene_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS08_EnterDoor__Cutscene_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS08_EnterDoor__Cutscene_d__4_System_Collections_IEnumerator_Reset(Celeste_CS08_EnterDoor__Cutscene_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_EnterDoor__Cutscene_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS08_EnterDoor.<Cutscene>d__4.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS08_EnterDoor__Cutscene_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS08_EnterDoor__Cutscene_d__4* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS08_EnterDoor__Cutscene_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS08_EnterDoor__Cutscene_d__4_System_Collections_IEnumerator_get_Current(Celeste_CS08_EnterDoor__Cutscene_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS08_EnterDoor__Cutscene_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS08_EnterDoor__Cutscene_d__4_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_EnterDoor__Cutscene_d__4, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS08_EnterDoor__Cutscene_d__4_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS08_EnterDoor__Cutscene_d__4_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_EnterDoor__Cutscene_d__4, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS08_EnterDoor__Cutscene_d__4_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS08_EnterDoor__Cutscene_d__4_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS08_EnterDoor__Cutscene_d__4_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS08_EnterDoor__Cutscene_d__4_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS08_EnterDoor__Cutscene_d__4, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS08_EnterDoor__Cutscene_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS08_EnterDoor__Cutscene_d__4, "Celeste.CS08_EnterDoor+<Cutscene>d__4", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS08_EnterDoor__Cutscene_d__4), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_EnterDoor__Cutscene_d__4, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_EnterDoor__Cutscene_d__4, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS08_EnterDoor__Cutscene_d__4, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_EnterDoor__Cutscene_d__4, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_EnterDoor__Cutscene_d__4, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS08_EnterDoor__Cutscene_d__4, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
