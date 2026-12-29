// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_MirrorPortal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_MirrorPortal

extern /* private */ System_Collections_IEnumerator* Celeste_CS04_MirrorPortal_Cutscene__Celeste_Level(Celeste_CS04_MirrorPortal* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_MirrorPortal_CenterCamera(Celeste_CS04_MirrorPortal* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_MirrorPortal_MusicFadeOutBSide(Celeste_CS04_MirrorPortal* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_MirrorPortal

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal..ctor(Celeste.Player,Celeste.TempleMirrorPortal)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal__ctor__Celeste_Player_Celeste_TempleMirrorPortal_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal* stack0_0__;
    Celeste_Player* stack1_1__;
    Celeste_TempleMirrorPortal* stack1_2__;
} Celeste_CS04_MirrorPortal__ctor__Celeste_Player_Celeste_TempleMirrorPortal_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_MirrorPortal__ctor__Celeste_Player_Celeste_TempleMirrorPortal(Celeste_CS04_MirrorPortal* this__, Celeste_Player* player, Celeste_TempleMirrorPortal* portal)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal__ctor__Celeste_Player_Celeste_TempleMirrorPortal_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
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
    frame__.stack1_2__ = portal;
    frame__.stack0_0__->portal = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS04_MirrorPortal.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal_Fader* local0__;
    Celeste_CS04_MirrorPortal* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_CS04_MirrorPortal* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_CS04_MirrorPortal_Fader* stack1_3__;
    Celeste_Level* stack2_0__;
    Celeste_CS04_MirrorPortal_Fader* stack2_2__;
    Celeste_CS04_MirrorPortal_Fader* stack3_0__;
} Celeste_CS04_MirrorPortal_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_MirrorPortal_OnBegin__Celeste_Level(Celeste_CS04_MirrorPortal* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS04_MirrorPortal_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_1__ = level;
    frame__.stack1_0__ = this__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_CS04_MirrorPortal_Fader);
    Celeste_CS04_MirrorPortal_Fader__ctor(frame__.stack2_2__);
    frame__.stack3_0__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_0__->fader = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal__Cutscene_d__7* stack0_1__;
    Celeste_CS04_MirrorPortal__Cutscene_d__7* stack1_0__;
    Celeste_CS04_MirrorPortal* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS04_MirrorPortal_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_MirrorPortal_Cutscene__Celeste_Level(Celeste_CS04_MirrorPortal* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_MirrorPortal__Cutscene_d__7);
    Celeste_CS04_MirrorPortal__Cutscene_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_MirrorPortal__Cutscene_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.CenterCamera()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal_CenterCamera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal__CenterCamera_d__8* stack0_1__;
    Celeste_CS04_MirrorPortal__CenterCamera_d__8* stack1_0__;
    Celeste_CS04_MirrorPortal* stack2_0__;
} Celeste_CS04_MirrorPortal_CenterCamera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_MirrorPortal_CenterCamera(Celeste_CS04_MirrorPortal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal_CenterCamera_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_MirrorPortal__CenterCamera_d__8);
    Celeste_CS04_MirrorPortal__CenterCamera_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_MirrorPortal__CenterCamera_d__8, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.MusicFadeOutBSide()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal_MusicFadeOutBSide_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* stack0_1__;
} Celeste_CS04_MirrorPortal_MusicFadeOutBSide_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS04_MirrorPortal_MusicFadeOutBSide(Celeste_CS04_MirrorPortal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal_MusicFadeOutBSide_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9);
    Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS04_MirrorPortal.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal___c__DisplayClass10_0* CS___8__locals0;
    Celeste_CS04_MirrorPortal___c__DisplayClass10_0* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_CS04_MirrorPortal* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_CS04_MirrorPortal___c__DisplayClass10_0* stack1_2__;
    System_Action* stack1_3__;
} Celeste_CS04_MirrorPortal_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_MirrorPortal_OnEnd__Celeste_Level(Celeste_CS04_MirrorPortal* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_CS04_MirrorPortal___c__DisplayClass10_0);
    Celeste_CS04_MirrorPortal___c__DisplayClass10_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = level;
    frame__.stack0_0__->level = frame__.stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack1_2__ = frame__.CS___8__locals0;
    stack2_0__ = (intptr_t)Celeste_CS04_MirrorPortal___c__DisplayClass10_0__OnEnd_b__0;
    frame__.stack1_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_2__, stack2_0__);
    Monocle_Scene_add_OnEndOfFrame__System_Action((Monocle_Scene*)frame__.stack0_1__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS04_MirrorPortal_VTABLE_DECL__ Celeste_CS04_MirrorPortal_VTABLE__ = {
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
    (void (*)(void*, Celeste_Level*))Celeste_CS04_MirrorPortal_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS04_MirrorPortal_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS04_MirrorPortal_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_MirrorPortal, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS04_MirrorPortal_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_MirrorPortal, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_MirrorPortal, "Celeste.CS04_MirrorPortal", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_MirrorPortal), Celeste_CutsceneEntity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_MirrorPortal, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_MirrorPortal, portal)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_MirrorPortal, fader)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_MirrorPortal, sfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_MirrorPortal, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_MirrorPortal, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_MirrorPortal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_MirrorPortal.Fader

extern /* public */ void Celeste_CS04_MirrorPortal_Fader__ctor(Celeste_CS04_MirrorPortal_Fader* this__);
extern /* public override */ void Celeste_CS04_MirrorPortal_Fader_Update(Celeste_CS04_MirrorPortal_Fader* this__);
extern /* public override */ void Celeste_CS04_MirrorPortal_Fader_Render(Celeste_CS04_MirrorPortal_Fader* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_MirrorPortal.Fader

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.Fader..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal_Fader__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal_Fader* stack0_0__;
} Celeste_CS04_MirrorPortal_Fader__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_MirrorPortal_Fader__ctor(Celeste_CS04_MirrorPortal_Fader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal_Fader__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS04_MirrorPortal.Fader.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal_Fader_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal_Fader* stack0_0__;
    Celeste_CS04_MirrorPortal_Fader* stack1_0__;
    Celeste_CS04_MirrorPortal_Fader* stack2_0__;
} Celeste_CS04_MirrorPortal_Fader_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_MirrorPortal_Fader_Update(Celeste_CS04_MirrorPortal_Fader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_2__;
    float stack1_1__;
    float stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal_Fader_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->fade;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Target;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_0__);
    frame__.stack0_0__->fade = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Target;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ <= stack1_1__)) goto IL_004a;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fade;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ <= stack1_1__)) goto IL_004a;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Ended;
    if (stack0_2__ == false) goto IL_004a;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_004a:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS04_MirrorPortal.Fader.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal_Fader_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_Player* entity;
    Celeste_CS04_MirrorPortal_Fader* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    Monocle_Tracker* stack0_5__;
    Celeste_Player* stack0_6__;
    Monocle_Camera* stack1_1__;
    Celeste_CS04_MirrorPortal_Fader* stack5_0__;
} Celeste_CS04_MirrorPortal_Fader_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_MirrorPortal_Fader_Render(Celeste_CS04_MirrorPortal_Fader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    bool stack0_7__;
    float stack1_0__;
    int32_t stack1_2__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal_Fader_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    frame__.camera = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->fade;
    stack1_0__ = 0.0f;
    if (!(stack0_4__ > stack1_0__)) goto IL_0055;
    frame__.stack0_3__ = frame__.camera;
    stack0_4__ = Monocle_Camera_get_X(frame__.stack0_3__);
    stack1_0__ = 10.0f;
    stack0_4__ = stack0_4__ - stack1_0__;
    frame__.stack1_1__ = frame__.camera;
    stack1_0__ = Monocle_Camera_get_Y(frame__.stack1_1__);
    stack2_0__ = 10.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 340.0f;
    stack3_0__ = 200.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->fade;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_4__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
IL_0055:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_0078;
    frame__.stack0_6__ = frame__.entity;
    stack1_2__ = 2;
    stack0_7__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_6__, stack1_2__);
    if (stack0_7__ != false) goto IL_0078;
    frame__.stack0_6__ = frame__.entity;
    frame__.stack0_6__->vptr0__->Render((Monocle_Entity*)frame__.stack0_6__);
IL_0078:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS04_MirrorPortal_Fader_VTABLE_DECL__ Celeste_CS04_MirrorPortal_Fader_VTABLE__ = {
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
    (void (*)(void*))Celeste_CS04_MirrorPortal_Fader_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CS04_MirrorPortal_Fader_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS04_MirrorPortal_Fader_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_MirrorPortal_Fader, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS04_MirrorPortal_Fader_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_MirrorPortal_Fader, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_MirrorPortal_Fader, "Celeste.CS04_MirrorPortal+Fader", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_MirrorPortal_Fader), Monocle_Entity, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_MirrorPortal_Fader, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_MirrorPortal_Fader, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_MirrorPortal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_MirrorPortal.<>c__DisplayClass10_0

extern /* public sealed */ void Celeste_CS04_MirrorPortal___c__DisplayClass10_0__ctor(Celeste_CS04_MirrorPortal___c__DisplayClass10_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_MirrorPortal.<>c__DisplayClass10_0

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.<>c__DisplayClass10_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal___c__DisplayClass10_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal___c__DisplayClass10_0* stack0_0__;
} Celeste_CS04_MirrorPortal___c__DisplayClass10_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_MirrorPortal___c__DisplayClass10_0__ctor(Celeste_CS04_MirrorPortal___c__DisplayClass10_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal___c__DisplayClass10_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.<>c__DisplayClass10_0.<OnEnd>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal___c__DisplayClass10_0__OnEnd_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level2;
    Celeste_Level* level3;
    Celeste_CS04_MirrorPortal___c__DisplayClass10_0* stack0_0__;
    Celeste_CS04_MirrorPortal* stack0_1__;
    Celeste_CS04_MirrorPortal_Fader* stack0_2__;
    Celeste_Player* stack0_4__;
    Celeste_Leader* stack0_5__;
    Celeste_Level* stack0_6__;
    Celeste_Session* stack0_7__;
    System_Collections_Generic_HashSet_EntityID_* stack0_8__;
    System_String* stack0_11__;
    Monocle_Tracker* stack0_12__;
    Monocle_Camera* stack0_13__;
    Celeste_ScreenWipe* stack0_14__;
    Monocle_BitTag* stack1_0__;
    Celeste_CS04_MirrorPortal___c__DisplayClass10_0* stack1_3__;
    Celeste_CS04_MirrorPortal* stack1_4__;
    Celeste_Player* stack1_5__;
    System_String* stack1_6__;
    Celeste_Level* stack1_7__;
    Monocle_Camera* stack1_12__;
} Celeste_CS04_MirrorPortal___c__DisplayClass10_0__OnEnd_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_MirrorPortal___c__DisplayClass10_0__OnEnd_b__0(Celeste_CS04_MirrorPortal___c__DisplayClass10_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float num = 0.0f;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Celeste_AreaKey* stack0_9__;
    Celeste_AreaMode stack0_10__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_8__;
    Microsoft_Xna_Framework_Rectangle* stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    System_Nullable_Vector2_ stack1_11__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal___c__DisplayClass10_0__OnEnd_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->fader;
    if (frame__.stack0_2__ == NULL) goto IL_005a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack0_3__ = frame__.stack0_1__->WasSkipped;
    if (stack0_3__ != false) goto IL_005a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->fader;
    frame__.stack1_0__ = *Celeste_Tags_Global_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->fader;
    stack1_2__ = 0.0f;
    frame__.stack0_2__->Target = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->fader;
    stack1_1__ = 1;
    frame__.stack0_2__->Ended = (bool)stack1_1__;
IL_005a:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_4__ = frame__.stack0_1__->player;
    frame__.stack0_5__ = frame__.stack0_4__->Leader;
    Celeste_Leader_StoreStrawberries__Celeste_Leader(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->__4__this;
    frame__.stack1_5__ = frame__.stack1_4__->player;
    Monocle_Scene_Remove__Monocle_Entity((Monocle_Scene*)frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    Celeste_Level_UnloadLevel(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    stack1_1__ = 1;
    frame__.stack0_7__->Dreaming = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    frame__.stack0_8__ = frame__.stack0_7__->Keys;
    System_Collections_Generic_HashSet_EntityID__Clear(frame__.stack0_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    stack0_9__ = &frame__.stack0_7__->Area;
    stack0_10__ = stack0_9__->Mode;
    if (stack0_10__ != 0) goto IL_0145;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    frame__.stack1_6__ = Scan_string1521__;
    frame__.stack0_7__->Level = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->level;
    frame__.level2 = frame__.stack1_7__;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->level;
    stack1_8__ = Celeste_Level_get_Bounds(frame__.stack1_7__);
    bounds = stack1_8__;
    stack1_9__ = &bounds;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_9__);
    stack1_2__ = (float)stack1_1__;
    num = stack1_2__;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->level;
    stack1_8__ = Celeste_Level_get_Bounds(frame__.stack1_7__);
    bounds = stack1_8__;
    frame__.stack1_7__ = frame__.level2;
    stack2_0__ = num;
    stack3_0__ = &bounds;
    stack3_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack3_0__);
    stack3_2__ = (float)stack3_1__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_2__);
    stack1_10__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack1_7__, stack2_1__);
    memset(&stack1_11__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_11__, stack1_10__);
    frame__.stack0_7__->RespawnPoint = stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    stack1_1__ = 7;
    stack2_2__ = 0;
    Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean(frame__.stack0_6__, (Celeste_Player_IntroTypes)stack1_1__, (bool)stack2_2__);
    goto IL_01c9;
IL_0145:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    frame__.stack1_6__ = Scan_string891__;
    frame__.stack0_7__->Level = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->level;
    frame__.level3 = frame__.stack1_7__;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->level;
    stack1_8__ = Celeste_Level_get_Bounds(frame__.stack1_7__);
    bounds = stack1_8__;
    stack1_9__ = &bounds;
    stack1_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_9__);
    stack1_2__ = (float)stack1_1__;
    num2 = stack1_2__;
    frame__.stack1_3__ = this__;
    frame__.stack1_7__ = frame__.stack1_3__->level;
    stack1_8__ = Celeste_Level_get_Bounds(frame__.stack1_7__);
    bounds = stack1_8__;
    frame__.stack1_7__ = frame__.level3;
    stack2_0__ = num2;
    stack3_0__ = &bounds;
    stack3_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack3_0__);
    stack3_2__ = (float)stack3_1__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_2__);
    stack1_10__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack1_7__, stack2_1__);
    memset(&stack1_11__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_11__, stack1_10__);
    frame__.stack0_7__->RespawnPoint = stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    stack1_1__ = 5;
    stack2_2__ = 0;
    Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean(frame__.stack0_6__, (Celeste_Player_IntroTypes)stack1_1__, (bool)stack2_2__);
    frame__.stack0_11__ = Scan_string1488__;
    stack1_2__ = 1.0f;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_11__, stack1_2__);
IL_01c9:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_12__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_6__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_12__);
    frame__.stack0_5__ = frame__.stack0_4__->Leader;
    Celeste_Leader_RestoreStrawberries__Celeste_Leader(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_13__ = frame__.stack0_6__->Camera;
    frame__.stack1_12__ = frame__.stack0_13__;
    stack1_2__ = Monocle_Camera_get_Y(frame__.stack1_12__);
    stack2_0__ = 8.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    Monocle_Camera_set_Y__System_Single(frame__.stack0_13__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack0_3__ = frame__.stack0_1__->WasSkipped;
    if (stack0_3__ != false) goto IL_0229;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_14__ = frame__.stack0_6__->Wipe;
    if (frame__.stack0_14__ == NULL) goto IL_0229;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_14__ = frame__.stack0_6__->Wipe;
    frame__.stack0_14__->vptr0__->Cancel(frame__.stack0_14__);
IL_0229:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->fader;
    if (frame__.stack0_2__ == NULL) goto IL_0250;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->fader;
    frame__.stack1_0__ = *Celeste_Tags_Global_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_RemoveTag__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_1__);
IL_0250:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_MirrorPortal___c__DisplayClass10_0, "Celeste.CS04_MirrorPortal+<>c__DisplayClass10_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_MirrorPortal___c__DisplayClass10_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_MirrorPortal___c__DisplayClass10_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_MirrorPortal___c__DisplayClass10_0, level)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_MirrorPortal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_MirrorPortal.<CenterCamera>d__8

extern /* public sealed */ void Celeste_CS04_MirrorPortal__CenterCamera_d__8__ctor__System_Int32(Celeste_CS04_MirrorPortal__CenterCamera_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_IDisposable_Dispose(Celeste_CS04_MirrorPortal__CenterCamera_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_MirrorPortal__CenterCamera_d__8* this__);
extern /* private sealed */ void Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_IEnumerator_Reset(Celeste_CS04_MirrorPortal__CenterCamera_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS04_MirrorPortal__CenterCamera_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_MirrorPortal.<CenterCamera>d__8

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.<CenterCamera>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal__CenterCamera_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal__CenterCamera_d__8* stack0_0__;
} Celeste_CS04_MirrorPortal__CenterCamera_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_MirrorPortal__CenterCamera_d__8__ctor__System_Int32(Celeste_CS04_MirrorPortal__CenterCamera_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal__CenterCamera_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_MirrorPortal.<CenterCamera>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_IDisposable_Dispose(Celeste_CS04_MirrorPortal__CenterCamera_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.<CenterCamera>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal__CenterCamera_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal* local1__;
    Celeste_CS04_MirrorPortal__CenterCamera_d__8* stack0_0__;
    Celeste_CS04_MirrorPortal* stack0_2__;
    Monocle_Camera* stack0_3__;
    Celeste_CS04_MirrorPortal* stack1_1__;
    Celeste_Level* stack1_2__;
    Monocle_Camera* stack1_3__;
    Celeste_TempleMirrorPortal* stack1_4__;
    Celeste_CS04_MirrorPortal__CenterCamera_d__8* stack1_6__;
    Celeste_CS04_MirrorPortal__CenterCamera_d__8* stack2_2__;
    Celeste_CS04_MirrorPortal__CenterCamera_d__8* stack3_1__;
    Monocle_Camera* stack3_2__;
} Celeste_CS04_MirrorPortal__CenterCamera_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_MirrorPortal__CenterCamera_d__8_MoveNext(Celeste_CS04_MirrorPortal__CenterCamera_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float stack0_6__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack1_7__;
    untyped_ptr stack1_8__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    double stack4_0__;
    float stack4_1__;
    float stack5_0__;
    double stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal__CenterCamera_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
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
    if (stack0_1__ == stack1_0__) goto IL_00d8;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    frame__.stack1_3__ = frame__.stack1_2__->Camera;
    frame__.stack0_0__->_camera_5__2 = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->portal;
    stack1_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_4__);
    stack2_0__ = 160.0f;
    stack3_0__ = 90.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    frame__.stack0_0__->_target_5__3 = stack1_5__;
IL_0057:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_camera_5__2;
    stack0_4__ = Monocle_Camera_get_Position(frame__.stack0_3__);
    frame__.stack1_6__ = this__;
    stack1_5__ = frame__.stack1_6__->_target_5__3;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_5__);
    val = stack0_4__;
    stack0_5__ = &val;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_Length(stack0_5__);
    stack1_7__ = 1.0f;
    if (!(stack0_6__ > stack1_7__)) goto IL_00e4;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_camera_5__2;
    frame__.stack1_3__ = frame__.stack0_3__;
    stack1_5__ = Monocle_Camera_get_Position(frame__.stack1_3__);
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->_target_5__3;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_camera_5__2;
    stack3_3__ = Monocle_Camera_get_Position(frame__.stack3_2__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_3__);
    stack3_0__ = 1.0f;
    stack4_0__ = 0.009999999776482582;
    stack5_0__ = Monocle_Engine_get_DeltaTime();
    stack5_1__ = (double)stack5_0__;
    stack4_0__ = System_Math_Pow__System_Double_System_Double(stack4_0__, stack5_1__);
    stack4_1__ = (float)stack4_0__;
    stack3_0__ = stack3_0__ - stack4_1__;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00d8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0057;
IL_00e4:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.<CenterCamera>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal__CenterCamera_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_MirrorPortal__CenterCamera_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.<CenterCamera>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_IEnumerator_Reset(Celeste_CS04_MirrorPortal__CenterCamera_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.<CenterCamera>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal__CenterCamera_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS04_MirrorPortal__CenterCamera_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_MirrorPortal__CenterCamera_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_MirrorPortal__CenterCamera_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_MirrorPortal__CenterCamera_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_MirrorPortal__CenterCamera_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_MirrorPortal__CenterCamera_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_MirrorPortal__CenterCamera_d__8, "Celeste.CS04_MirrorPortal+<CenterCamera>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_MirrorPortal__CenterCamera_d__8), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_MirrorPortal__CenterCamera_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_MirrorPortal__CenterCamera_d__8, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_MirrorPortal__CenterCamera_d__8, _camera_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS04_MirrorPortal__CenterCamera_d__8, Microsoft_Xna_Framework_Vector2, _target_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_MirrorPortal__CenterCamera_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_MirrorPortal__CenterCamera_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_MirrorPortal__CenterCamera_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_MirrorPortal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_MirrorPortal.<Cutscene>d__7

extern /* public sealed */ void Celeste_CS04_MirrorPortal__Cutscene_d__7__ctor__System_Int32(Celeste_CS04_MirrorPortal__Cutscene_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_MirrorPortal__Cutscene_d__7_System_IDisposable_Dispose(Celeste_CS04_MirrorPortal__Cutscene_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_MirrorPortal__Cutscene_d__7* this__);
extern /* private sealed */ void Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_IEnumerator_Reset(Celeste_CS04_MirrorPortal__Cutscene_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS04_MirrorPortal__Cutscene_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_MirrorPortal.<Cutscene>d__7

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.<Cutscene>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal__Cutscene_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal__Cutscene_d__7* stack0_0__;
} Celeste_CS04_MirrorPortal__Cutscene_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_MirrorPortal__Cutscene_d__7__ctor__System_Int32(Celeste_CS04_MirrorPortal__Cutscene_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal__Cutscene_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_MirrorPortal.<Cutscene>d__7.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_MirrorPortal__Cutscene_d__7_System_IDisposable_Dispose(Celeste_CS04_MirrorPortal__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.<Cutscene>d__7.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal__Cutscene_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal* local1__;
    Celeste_SoundSource* local2__;
    Celeste_CS04_MirrorPortal__Cutscene_d__7* stack0_0__;
    Celeste_CS04_MirrorPortal* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_Session* stack0_6__;
    Celeste_PlayerSprite* stack0_11__;
    Celeste_TempleMirrorPortal* stack0_12__;
    Celeste_CS04_MirrorPortal_Fader* stack0_15__;
    Celeste_SoundSource* stack0_16__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS04_MirrorPortal* stack1_3__;
    Celeste_Player* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    System_String* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Celeste_CS04_MirrorPortal__Cutscene_d__7* stack1_12__;
    Celeste_Level* stack1_13__;
    Monocle_Coroutine* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    il2c_boxedtype(System_Single)* stack1_16__;
    il2c_boxedtype(System_Single)* stack1_17__;
    Celeste_TempleMirrorPortal* stack1_18__;
    il2c_boxedtype(System_Single)* stack1_20__;
    il2c_boxedtype(System_Single)* stack1_21__;
    Celeste_SoundSource* stack1_22__;
    Celeste_PlayerSprite* stack1_23__;
    Celeste_CS04_MirrorPortal* stack2_1__;
    Celeste_TempleMirrorPortal* stack2_2__;
    Celeste_Player* stack2_5__;
    Celeste_SoundSource* stack2_6__;
    Celeste_CS04_MirrorPortal__Cutscene_d__7* stack2_8__;
    Celeste_SoundSource* stack3_2__;
    Celeste_CS04_MirrorPortal* stack3_4__;
    Celeste_Player* stack3_5__;
    Celeste_PlayerSprite* stack3_6__;
    Celeste_CS04_MirrorPortal__Cutscene_d__7* stack3_7__;
    Monocle_Ease_Easer* stack3_9__;
    Celeste_CS04_MirrorPortal__Cutscene_d__7* stack4_1__;
} Celeste_CS04_MirrorPortal__Cutscene_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_MirrorPortal__Cutscene_d__7_MoveNext(Celeste_CS04_MirrorPortal__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local3__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_AreaKey* stack0_7__;
    Celeste_AreaMode stack0_8__;
    untyped_ptr stack0_9__;
    bool stack0_10__;
    Microsoft_Xna_Framework_Vector2* stack0_13__;
    float stack0_14__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_19__;
    untyped_ptr stack1_24__;
    int32_t stack2_0__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    untyped_ptr stack2_7__;
    int32_t stack3_0__;
    float stack3_1__;
    untyped_ptr stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_8__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal__Cutscene_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 45 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_006e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0158;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0178;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01af;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01cf;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0206;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0226;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0252;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0286;
    if ((uint32_t)stack0_1__ == 9u) goto IL_02a7;
    if ((uint32_t)stack0_1__ == 10u) goto IL_02eb;
    if ((uint32_t)stack0_1__ == 11u) goto IL_0353;
    if ((uint32_t)stack0_1__ == 12u) goto IL_03a0;
    if ((uint32_t)stack0_1__ == 13u) goto IL_03c1;
    if ((uint32_t)stack0_1__ == 14u) goto IL_049b;
    if ((uint32_t)stack0_1__ == 15u) goto IL_04d6;
    if ((uint32_t)stack0_1__ == 16u) goto IL_0599;
    if ((uint32_t)stack0_1__ == 17u) goto IL_0604;
    if ((uint32_t)stack0_1__ == 18u) goto IL_063c;
    if ((uint32_t)stack0_1__ == 19u) goto IL_0663;
    if ((uint32_t)stack0_1__ == 20u) goto IL_06df;
    if ((uint32_t)stack0_1__ == 21u) goto IL_0718;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 1;
    frame__.stack0_4__->Locked = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Dashes = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    stack0_7__ = &frame__.stack0_6__->Area;
    stack0_8__ = stack0_7__->Mode;
    if (stack0_8__ != 0) goto IL_00c6;
    stack0_9__ = NULL;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_10__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_9__, (bool)stack1_0__, (bool)stack2_0__);
    goto IL_00d8;
IL_00c6:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_5__ = Celeste_CS04_MirrorPortal_MusicFadeOutBSide(frame__.stack1_3__);
    stack2_0__ = 1;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_14__, frame__.stack1_5__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_14__);
IL_00d8:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_6__);
    frame__.stack3_2__ = frame__.stack2_6__;
    frame__.local2__ = frame__.stack3_2__;
    frame__.stack1_3__->sfx = frame__.stack2_6__;
    frame__.stack1_22__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_22__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_16__ = frame__.stack0_2__->sfx;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_18__ = frame__.stack1_3__->portal;
    stack1_19__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_18__);
    frame__.stack0_16__->Position = stack1_19__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_16__ = frame__.stack0_2__->sfx;
    frame__.stack1_10__ = Scan_string1524__;
    stack2_7__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_16__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_16__, frame__.stack1_10__, (System_String*)stack2_7__, stack3_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_5__ = Celeste_CS04_MirrorPortal_CenterCamera(frame__.stack1_3__);
    stack2_0__ = 1;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_14__, frame__.stack1_5__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->portal;
    stack2_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    stack2_0__ = (int32_t)stack2_3__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_5__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_4__, stack2_0__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0158:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0178:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->portal;
    stack2_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    stack2_0__ = (int32_t)stack2_3__;
    stack3_0__ = 16;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_5__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_4__, stack2_0__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01af:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01cf:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->portal;
    stack2_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    stack2_0__ = (int32_t)stack2_3__;
    stack3_0__ = 16;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_5__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_4__, stack2_0__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0206:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0226:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0252:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->portal;
    stack2_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    stack2_0__ = (int32_t)stack2_3__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_5__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_4__, stack2_0__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0286:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_9__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02a7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_11__ = frame__.stack0_3__->Sprite;
    frame__.stack1_10__ = Scan_string1412__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_11__, frame__.stack1_10__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_11__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02eb:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->portal;
    Celeste_TempleMirrorPortal_Activate(frame__.stack0_12__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_12__ = this__;
    frame__.stack1_13__ = frame__.stack1_12__->level;
    stack2_3__ = 160.0f;
    stack3_1__ = 90.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_3__, stack3_1__);
    stack3_1__ = 3.0f;
    stack4_0__ = 12.0f;
    frame__.stack1_5__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_13__, stack2_4__, stack3_1__, stack4_0__);
    stack2_0__ = 1;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_14__, frame__.stack1_5__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_15__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0353:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_13__ = &frame__.stack0_3__->ForceStrongWindHair;
    stack1_1__ = -1.0f;
    stack0_13__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_5__ = frame__.stack2_1__->player;
    stack2_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_5__);
    stack2_0__ = (int32_t)stack2_3__;
    stack3_0__ = 12;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 1;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_5__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_4__, stack2_0__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03a0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_16__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 13;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03c1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyGravity = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_11__ = frame__.stack0_3__->Sprite;
    frame__.stack1_10__ = Scan_string1522__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_11__, frame__.stack1_10__, (bool)stack2_0__, (bool)stack3_0__);
    goto IL_04a2;
IL_0408:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    frame__.stack1_23__ = frame__.stack1_4__->Sprite;
    stack1_1__ = frame__.stack1_23__->Rate;
    stack2_3__ = 10.0f;
    stack1_1__ = stack1_1__ * stack2_3__;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ * stack2_3__;
    stack2_7__ = NULL;
    stack3_3__ = NULL;
    stack0_10__ = Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_3__, stack1_1__, (Celeste_Collision*)stack2_7__, (Celeste_Solid*)stack3_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_1__ = 0.0f;
    stack2_3__ = 1.0f;
    frame__.stack3_4__ = frame__.local1__;
    frame__.stack3_5__ = frame__.stack3_4__->player;
    frame__.stack3_6__ = frame__.stack3_5__->Sprite;
    stack3_1__ = frame__.stack3_6__->Rate;
    stack2_3__ = stack2_3__ - stack3_1__;
    stack1_1__ = stack1_1__ - stack2_3__;
    stack2_3__ = 6.0f;
    stack1_1__ = stack1_1__ * stack2_3__;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ * stack2_3__;
    stack2_7__ = NULL;
    stack3_3__ = NULL;
    stack0_10__ = Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_3__, stack1_1__, (Celeste_Collision*)stack2_7__, (Celeste_Solid*)stack3_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_11__ = frame__.stack0_3__->Sprite;
    frame__.stack1_23__ = frame__.stack0_11__;
    stack1_1__ = frame__.stack1_23__->Rate;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 0.15f;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_1__ = stack1_1__ - stack2_3__;
    frame__.stack0_11__->Rate = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_24__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_24__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 14;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_049b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_04a2:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_11__ = frame__.stack0_3__->Sprite;
    stack0_14__ = frame__.stack0_11__->Rate;
    stack1_1__ = 0.0f;
    if (stack0_14__ > stack1_1__) goto IL_0408;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_17__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_17__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 15;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04d6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_11__ = frame__.stack0_3__->Sprite;
    frame__.stack1_10__ = Scan_string1416__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_11__, frame__.stack1_10__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_11__ = frame__.stack0_3__->Sprite;
    stack1_1__ = 1.0f;
    frame__.stack0_11__->Rate = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_18__ = frame__.stack1_3__->portal;
    stack1_19__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_18__);
    stack2_3__ = 0.0f;
    stack3_1__ = 8.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_3__, stack3_1__);
    stack1_19__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_19__, stack2_4__);
    frame__.stack0_0__->_target_5__2 = stack1_19__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    stack1_19__ = frame__.stack1_4__->Position;
    frame__.stack0_0__->_from_5__3 = stack1_19__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p2_5__4 = stack1_1__;
    goto IL_05b8;
IL_054c:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack1_12__ = this__;
    stack1_19__ = frame__.stack1_12__->_from_5__3;
    frame__.stack2_8__ = this__;
    stack2_4__ = frame__.stack2_8__->_target_5__2;
    frame__.stack3_7__ = this__;
    stack3_8__ = frame__.stack3_7__->_from_5__3;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_8__);
    frame__.stack3_9__ = *Monocle_Ease_SineInOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p2_5__4;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_9__, stack4_0__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_1__);
    stack1_19__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_19__, stack2_4__);
    frame__.stack0_3__->Position = stack1_19__;
    frame__.stack0_0__ = this__;
    stack1_24__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_24__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 16;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0599:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = this__;
    stack1_1__ = frame__.stack1_12__->_p2_5__4;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 2.0f;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_3__;
    frame__.stack0_0__->_p2_5__4 = stack1_1__;
IL_05b8:
    frame__.stack0_0__ = this__;
    stack0_14__ = frame__.stack0_0__->_p2_5__4;
    stack1_1__ = 1.0f;
    if (stack0_14__ < stack1_1__) goto IL_054c;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_13__ = &frame__.stack0_3__->ForceStrongWindHair;
    stack1_1__ = 0.0f;
    stack0_13__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = frame__.stack0_2__->fader;
    stack1_1__ = 1.0f;
    frame__.stack0_15__->Target = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_20__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_20__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 17;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0604:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_11__ = frame__.stack0_3__->Sprite;
    frame__.stack1_10__ = Scan_string1215__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_11__, frame__.stack1_10__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_21__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_21__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 18;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_063c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = this__;
    frame__.stack1_13__ = frame__.stack1_12__->level;
    stack2_3__ = 1.0f;
    frame__.stack1_5__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_13__, stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 19;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0663:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    stack0_7__ = &frame__.stack0_6__->Area;
    stack0_8__ = stack0_7__->Mode;
    if (stack0_8__ != 0) goto IL_071f;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack1_10__ = Scan_string1523__;
    frame__.stack0_6__->ColorGrade = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p2_5__4 = stack1_1__;
    goto IL_06f8;
IL_06a6:
    frame__.stack0_0__ = this__;
    stack0_14__ = frame__.stack0_0__->_p2_5__4;
    stack1_1__ = 0.05f;
    stack0_14__ = stack0_14__ * stack1_1__;
    *Celeste_Glitch_Value_REF__ = stack0_14__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    stack1_1__ = 32.0f;
    frame__.stack2_8__ = this__;
    stack2_3__ = frame__.stack2_8__->_p2_5__4;
    stack1_1__ = stack1_1__ * stack2_3__;
    frame__.stack0_5__->ScreenPadding = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_24__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_24__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 20;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_06df:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = this__;
    stack1_1__ = frame__.stack1_12__->_p2_5__4;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_3__;
    frame__.stack0_0__->_p2_5__4 = stack1_1__;
IL_06f8:
    frame__.stack0_0__ = this__;
    stack0_14__ = frame__.stack0_0__->_p2_5__4;
    stack1_1__ = 1.0f;
    if (stack0_14__ < stack1_1__) goto IL_06a6;
    goto IL_071f;
IL_0707:
    frame__.stack0_0__ = this__;
    stack1_24__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_24__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 21;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0718:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_071f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->portal;
    frame__.stack1_18__ = frame__.stack0_12__;
    stack1_1__ = frame__.stack1_18__->DistortionFade;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 2.0f;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_1__ = stack1_1__ - stack2_3__;
    stack2_3__ = stack1_1__;
    local3__ = stack2_3__;
    frame__.stack0_12__->DistortionFade = stack1_1__;
    stack0_14__ = local3__;
    stack1_1__ = 0.0f;
    if (stack0_14__ > stack1_1__) goto IL_0707;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_12__ = this__;
    frame__.stack1_13__ = frame__.stack1_12__->level;
    stack2_0__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_13__, (bool)stack2_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.<Cutscene>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal__Cutscene_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_MirrorPortal__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.<Cutscene>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_IEnumerator_Reset(Celeste_CS04_MirrorPortal__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.<Cutscene>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal__Cutscene_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS04_MirrorPortal__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_MirrorPortal__Cutscene_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_MirrorPortal__Cutscene_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_MirrorPortal__Cutscene_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_MirrorPortal__Cutscene_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_MirrorPortal__Cutscene_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_MirrorPortal__Cutscene_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_MirrorPortal__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_MirrorPortal__Cutscene_d__7, "Celeste.CS04_MirrorPortal+<Cutscene>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_MirrorPortal__Cutscene_d__7), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_MirrorPortal__Cutscene_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_MirrorPortal__Cutscene_d__7, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_MirrorPortal__Cutscene_d__7, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS04_MirrorPortal__Cutscene_d__7, Microsoft_Xna_Framework_Vector2, _target_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS04_MirrorPortal__Cutscene_d__7, Microsoft_Xna_Framework_Vector2, _from_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_MirrorPortal__Cutscene_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_MirrorPortal__Cutscene_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_MirrorPortal__Cutscene_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS04_MirrorPortal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_MirrorPortal.<MusicFadeOutBSide>d__9

extern /* public sealed */ void Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9__ctor__System_Int32(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_IDisposable_Dispose(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* this__);
extern /* private sealed */ void Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_IEnumerator_Reset(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS04_MirrorPortal.<MusicFadeOutBSide>d__9

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.<MusicFadeOutBSide>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* stack0_0__;
} Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9__ctor__System_Int32(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS04_MirrorPortal.<MusicFadeOutBSide>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_IDisposable_Dispose(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.<MusicFadeOutBSide>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* stack0_0__;
    System_String* stack0_3__;
    Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* stack1_2__;
} Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_MoveNext(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_0010;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0044;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->_p_5__2 = stack1_1__;
    goto IL_005d;
IL_0024:
    frame__.stack0_3__ = Scan_string1488__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_p_5__2;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_3__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0044:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_p_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->_p_5__2 = stack1_1__;
IL_005d:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_p_5__2;
    stack1_1__ = 0.0f;
    if (stack0_2__ > stack1_1__) goto IL_0024;
    frame__.stack0_3__ = Scan_string1488__;
    stack1_1__ = 0.0f;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_3__, stack1_1__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.<MusicFadeOutBSide>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.<MusicFadeOutBSide>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_IEnumerator_Reset(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS04_MirrorPortal.<MusicFadeOutBSide>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9, "Celeste.CS04_MirrorPortal+<MusicFadeOutBSide>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9), System_Object, 1, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9, __2__current)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS04_MirrorPortal__MusicFadeOutBSide_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
