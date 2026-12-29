// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Gravestone

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Gravestone

extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Gravestone_Cutscene(Celeste_CS10_Gravestone* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Gravestone_StepForward(Celeste_CS10_Gravestone* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Gravestone_BadelineAppears(Celeste_CS10_Gravestone* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Gravestone_SitDown(Celeste_CS10_Gravestone* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Gravestone_BirdStuff(Celeste_CS10_Gravestone* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Gravestone_BadelineRejoin(Celeste_CS10_Gravestone* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Gravestone

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone..ctor(Celeste.Player,Celeste.NPC10_Gravestone,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__ctor__Celeste_Player_Celeste_NPC10_Gravestone_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone* stack0_0__;
    Celeste_Player* stack1_1__;
    Celeste_NPC10_Gravestone* stack1_2__;
} Celeste_CS10_Gravestone__ctor__Celeste_Player_Celeste_NPC10_Gravestone_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone__ctor__Celeste_Player_Celeste_NPC10_Gravestone_Microsoft_Xna_Framework_Vector2(Celeste_CS10_Gravestone* this__, Celeste_Player* player, Celeste_NPC10_Gravestone* gravestone, Microsoft_Xna_Framework_Vector2 boostTarget)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__ctor__Celeste_Player_Celeste_NPC10_Gravestone_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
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
    frame__.stack1_2__ = gravestone;
    frame__.stack0_0__->gravestone = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = boostTarget;
    frame__.stack0_0__->boostTarget = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_Gravestone.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone* stack0_0__;
    Celeste_CS10_Gravestone* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
} Celeste_CS10_Gravestone_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone_OnBegin__Celeste_Level(Celeste_CS10_Gravestone* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_CS10_Gravestone_Cutscene(frame__.stack1_0__);
    stack2_0__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.Cutscene()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone_Cutscene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__Cutscene_d__8* stack0_1__;
    Celeste_CS10_Gravestone__Cutscene_d__8* stack1_0__;
    Celeste_CS10_Gravestone* stack2_0__;
} Celeste_CS10_Gravestone_Cutscene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Gravestone_Cutscene(Celeste_CS10_Gravestone* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone_Cutscene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Gravestone__Cutscene_d__8);
    Celeste_CS10_Gravestone__Cutscene_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Gravestone__Cutscene_d__8, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.StepForward()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone_StepForward_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__StepForward_d__9* stack0_1__;
    Celeste_CS10_Gravestone__StepForward_d__9* stack1_0__;
    Celeste_CS10_Gravestone* stack2_0__;
} Celeste_CS10_Gravestone_StepForward_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Gravestone_StepForward(Celeste_CS10_Gravestone* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone_StepForward_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Gravestone__StepForward_d__9);
    Celeste_CS10_Gravestone__StepForward_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Gravestone__StepForward_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.BadelineAppears()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone_BadelineAppears_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__BadelineAppears_d__10* stack0_1__;
    Celeste_CS10_Gravestone__BadelineAppears_d__10* stack1_0__;
    Celeste_CS10_Gravestone* stack2_0__;
} Celeste_CS10_Gravestone_BadelineAppears_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Gravestone_BadelineAppears(Celeste_CS10_Gravestone* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone_BadelineAppears_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Gravestone__BadelineAppears_d__10);
    Celeste_CS10_Gravestone__BadelineAppears_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Gravestone__BadelineAppears_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.SitDown()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone_SitDown_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__SitDown_d__11* stack0_1__;
    Celeste_CS10_Gravestone__SitDown_d__11* stack1_0__;
    Celeste_CS10_Gravestone* stack2_0__;
} Celeste_CS10_Gravestone_SitDown_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Gravestone_SitDown(Celeste_CS10_Gravestone* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone_SitDown_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Gravestone__SitDown_d__11);
    Celeste_CS10_Gravestone__SitDown_d__11__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Gravestone__SitDown_d__11, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.BirdStuff()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone_BirdStuff_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__BirdStuff_d__12* stack0_1__;
    Celeste_CS10_Gravestone__BirdStuff_d__12* stack1_0__;
    Celeste_CS10_Gravestone* stack2_0__;
} Celeste_CS10_Gravestone_BirdStuff_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Gravestone_BirdStuff(Celeste_CS10_Gravestone* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone_BirdStuff_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Gravestone__BirdStuff_d__12);
    Celeste_CS10_Gravestone__BirdStuff_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Gravestone__BirdStuff_d__12, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.BadelineRejoin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone_BadelineRejoin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__BadelineRejoin_d__13* stack0_1__;
    Celeste_CS10_Gravestone__BadelineRejoin_d__13* stack1_0__;
    Celeste_CS10_Gravestone* stack2_0__;
} Celeste_CS10_Gravestone_BadelineRejoin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Gravestone_BadelineRejoin(Celeste_CS10_Gravestone* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone_BadelineRejoin_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Gravestone__BadelineRejoin_d__13);
    Celeste_CS10_Gravestone__BadelineRejoin_d__13__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Gravestone__BadelineRejoin_d__13, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_Gravestone.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone* stack0_0__;
    Celeste_Player* stack0_1__;
    Monocle_StateMachine* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    Celeste_BadelineDummy* stack0_6__;
    Celeste_BirdNPC* stack0_7__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_1__;
    Celeste_BadelineBoost* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_0__;
    Celeste_CS10_Gravestone* stack4_0__;
} Celeste_CS10_Gravestone_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone_OnEnd__Celeste_Level(Celeste_CS10_Gravestone* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_PlayerInventory* stack0_5__;
    bool stack0_8__;
    int32_t stack1_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    int32_t stack4_2__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    frame__.stack0_1__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    frame__.stack0_1__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    frame__.stack0_1__->DummyGravity = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack0_2__ = frame__.stack0_1__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Level;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    stack0_5__ = &frame__.stack0_4__->Inventory;
    stack1_0__ = 2;
    stack0_5__->Dashes = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    stack1_0__ = 2;
    frame__.stack0_1__->Dashes = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->badeline;
    if (frame__.stack0_6__ == NULL) goto IL_006a;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->badeline;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_6__);
IL_006a:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->bird;
    if (frame__.stack0_7__ == NULL) goto IL_007d;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->bird;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_7__);
IL_007d:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->addedBooster;
    if (stack0_8__ != false) goto IL_00ad;
    frame__.stack0_3__ = level;
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Vector2, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->boostTarget;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Vector2, stack3_0__) = stack4_1__;
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Vector2)*)frame__.stack1_1__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    stack4_2__ = 0;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_BadelineBoost);
    Celeste_BadelineBoost__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Boolean_System_Boolean_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__, (bool)stack3_0__, (bool)stack4_2__, (bool)stack5_0__, (bool)stack6_0__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_2__);
IL_00ad:
    frame__.stack0_3__ = level;
    Celeste_Level_ResetZoom(frame__.stack0_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS10_Gravestone_VTABLE_DECL__ Celeste_CS10_Gravestone_VTABLE__ = {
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
    (void (*)(void*, Celeste_Level*))Celeste_CS10_Gravestone_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS10_Gravestone_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS10_Gravestone_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Gravestone, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS10_Gravestone_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Gravestone, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Gravestone, "Celeste.CS10_Gravestone", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Gravestone), Celeste_CutsceneEntity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Gravestone, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Gravestone, gravestone)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Gravestone, badeline)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Gravestone, bird)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS10_Gravestone, Microsoft_Xna_Framework_Vector2, boostTarget)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Gravestone, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Gravestone, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Gravestone

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Gravestone.<BadelineAppears>d__10

extern /* public sealed */ void Celeste_CS10_Gravestone__BadelineAppears_d__10__ctor__System_Int32(Celeste_CS10_Gravestone__BadelineAppears_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Gravestone__BadelineAppears_d__10_System_IDisposable_Dispose(Celeste_CS10_Gravestone__BadelineAppears_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Gravestone__BadelineAppears_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Gravestone__BadelineAppears_d__10* this__);
extern /* private sealed */ void Celeste_CS10_Gravestone__BadelineAppears_d__10_System_Collections_IEnumerator_Reset(Celeste_CS10_Gravestone__BadelineAppears_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Gravestone__BadelineAppears_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS10_Gravestone__BadelineAppears_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Gravestone.<BadelineAppears>d__10

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<BadelineAppears>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__BadelineAppears_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__BadelineAppears_d__10* stack0_0__;
} Celeste_CS10_Gravestone__BadelineAppears_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone__BadelineAppears_d__10__ctor__System_Int32(Celeste_CS10_Gravestone__BadelineAppears_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__BadelineAppears_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Gravestone.<BadelineAppears>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone__BadelineAppears_d__10_System_IDisposable_Dispose(Celeste_CS10_Gravestone__BadelineAppears_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<BadelineAppears>d__10.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__BadelineAppears_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone* local1__;
    Celeste_BadelineDummy* local3__;
    Celeste_CS10_Gravestone__BadelineAppears_d__10* stack0_0__;
    Celeste_CS10_Gravestone* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    Celeste_Player* stack0_6__;
    Celeste_DisplacementRenderer* stack0_8__;
    Celeste_DisplacementRenderer_Burst* stack0_9__;
    System_String* stack0_10__;
    FMOD_Studio_EventInstance* stack0_11__;
    Celeste_BadelineDummy* stack0_12__;
    Celeste_PlayerSprite* stack0_13__;
    Celeste_CS10_Gravestone* stack1_3__;
    Celeste_BadelineDummy* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Celeste_BadelineDummy* stack2_2__;
    Celeste_BadelineDummy* stack3_1__;
} Celeste_CS10_Gravestone__BadelineAppears_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Gravestone__BadelineAppears_d__10_MoveNext(Celeste_CS10_Gravestone__BadelineAppears_d__10* this__)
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
    Celeste_PlayerInventory* stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_14__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack3_3__;
    System_Nullable_Int32_ stack3_4__;
    float stack4_0__;
    int32_t stack4_1__;
    float stack5_0__;
    int32_t stack5_1__;
    untyped_ptr stack6_0__;
    int32_t stack6_1__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__BadelineAppears_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0103;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    stack0_5__ = &frame__.stack0_4__->Inventory;
    stack1_0__ = 1;
    stack0_5__->Dashes = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_6__->Dashes = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack0_7__ = frame__.stack0_6__->Position;
    stack1_1__ = -12.0f;
    stack2_0__ = -10.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_2__);
    val = stack0_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack0_8__ = frame__.stack0_3__->Displacement;
    stack1_2__ = val;
    stack2_0__ = 0.5f;
    stack3_0__ = 8.0f;
    stack4_0__ = 32.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_9__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_8__, stack1_2__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack1_3__ = frame__.local1__;
    stack2_1__ = val;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_BadelineDummy);
    Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_2__, stack2_1__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local3__ = frame__.stack3_1__;
    frame__.stack1_3__->badeline = frame__.stack2_2__;
    frame__.stack1_4__ = frame__.local3__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_10__ = Scan_string1593__;
    stack1_2__ = val;
    frame__.stack0_11__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, stack1_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->badeline;
    frame__.stack0_13__ = frame__.stack0_12__->Sprite;
    stack0_14__ = &frame__.stack0_13__->Scale;
    stack1_1__ = 1.0f;
    stack0_14__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->badeline;
    stack2_1__ = val;
    stack3_0__ = 0.0f;
    stack4_0__ = -6.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_2__);
    stack3_3__ = 1;
    memset(&stack3_4__, 0x00, sizeof(System_Nullable_Int32_));
    System_Nullable_Int32___ctor__System_Int32(&stack3_4__, stack3_3__);
    stack4_1__ = 0;
    stack5_1__ = 0;
    stack6_1__ = 0;
    frame__.stack1_5__ = Celeste_BadelineDummy_FloatTo__Microsoft_Xna_Framework_Vector2_System_Nullable_Int32__System_Boolean_System_Boolean_System_Boolean(frame__.stack1_4__, stack2_1__, stack3_4__, (bool)stack4_1__, (bool)stack5_1__, (bool)stack6_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0103:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<BadelineAppears>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__BadelineAppears_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__BadelineAppears_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Gravestone__BadelineAppears_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Gravestone__BadelineAppears_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Gravestone__BadelineAppears_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__BadelineAppears_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<BadelineAppears>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__BadelineAppears_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Gravestone__BadelineAppears_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone__BadelineAppears_d__10_System_Collections_IEnumerator_Reset(Celeste_CS10_Gravestone__BadelineAppears_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__BadelineAppears_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<BadelineAppears>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__BadelineAppears_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__BadelineAppears_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Gravestone__BadelineAppears_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Gravestone__BadelineAppears_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS10_Gravestone__BadelineAppears_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__BadelineAppears_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Gravestone__BadelineAppears_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Gravestone__BadelineAppears_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Gravestone__BadelineAppears_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Gravestone__BadelineAppears_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Gravestone__BadelineAppears_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Gravestone__BadelineAppears_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Gravestone__BadelineAppears_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Gravestone__BadelineAppears_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Gravestone__BadelineAppears_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Gravestone__BadelineAppears_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Gravestone__BadelineAppears_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Gravestone__BadelineAppears_d__10, "Celeste.CS10_Gravestone+<BadelineAppears>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Gravestone__BadelineAppears_d__10), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Gravestone__BadelineAppears_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Gravestone__BadelineAppears_d__10, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Gravestone__BadelineAppears_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Gravestone__BadelineAppears_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Gravestone__BadelineAppears_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Gravestone

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Gravestone.<BadelineRejoin>d__13

extern /* public sealed */ void Celeste_CS10_Gravestone__BadelineRejoin_d__13__ctor__System_Int32(Celeste_CS10_Gravestone__BadelineRejoin_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_IDisposable_Dispose(Celeste_CS10_Gravestone__BadelineRejoin_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Gravestone__BadelineRejoin_d__13* this__);
extern /* private sealed */ void Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_Collections_IEnumerator_Reset(Celeste_CS10_Gravestone__BadelineRejoin_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS10_Gravestone__BadelineRejoin_d__13* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Gravestone.<BadelineRejoin>d__13

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<BadelineRejoin>d__13..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__BadelineRejoin_d__13__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__BadelineRejoin_d__13* stack0_0__;
} Celeste_CS10_Gravestone__BadelineRejoin_d__13__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone__BadelineRejoin_d__13__ctor__System_Int32(Celeste_CS10_Gravestone__BadelineRejoin_d__13* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__BadelineRejoin_d__13__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Gravestone.<BadelineRejoin>d__13.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_IDisposable_Dispose(Celeste_CS10_Gravestone__BadelineRejoin_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<BadelineRejoin>d__13.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__BadelineRejoin_d__13_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone* local1__;
    Celeste_CS10_Gravestone__BadelineRejoin_d__13* stack0_0__;
    Celeste_CS10_Gravestone* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Level* stack0_6__;
    Celeste_DisplacementRenderer* stack0_7__;
    Celeste_DisplacementRenderer_Burst* stack0_8__;
    Celeste_Session* stack0_9__;
    Celeste_Player* stack0_11__;
    Celeste_BadelineDummy* stack0_12__;
    Celeste_CS10_Gravestone* stack1_1__;
    Celeste_BadelineDummy* stack1_2__;
    Celeste_CS10_Gravestone__BadelineRejoin_d__13* stack1_5__;
    Celeste_Player* stack1_6__;
    Celeste_CS10_Gravestone* stack2_1__;
    Celeste_Player* stack2_2__;
    Monocle_Ease_Easer* stack3_1__;
    Celeste_CS10_Gravestone__BadelineRejoin_d__13* stack4_1__;
} Celeste_CS10_Gravestone__BadelineRejoin_d__13_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Gravestone__BadelineRejoin_d__13_MoveNext(Celeste_CS10_Gravestone__BadelineRejoin_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    Celeste_PlayerInventory* stack0_10__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_4__;
    untyped_ptr stack1_7__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__BadelineRejoin_d__13_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_0096;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string1719__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->badeline;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->badeline;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_0__->_from_5__2 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_p_5__3 = stack1_4__;
    goto IL_00b5;
IL_0055:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->badeline;
    frame__.stack1_5__ = this__;
    stack1_3__ = frame__.stack1_5__->_from_5__2;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack2_3__ = frame__.stack2_2__->Position;
    frame__.stack3_1__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p_5__3;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_3__, stack3_0__);
    frame__.stack0_12__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0096:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_4__ = frame__.stack1_5__->_p_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.25f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_4__ = stack1_4__ + stack2_0__;
    frame__.stack0_0__->_p_5__3 = stack1_4__;
IL_00b5:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_p_5__3;
    stack1_4__ = 1.0f;
    if (stack0_5__ < stack1_4__) goto IL_0055;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Level;
    frame__.stack0_7__ = frame__.stack0_6__->Displacement;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_1__->player;
    stack1_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_6__);
    stack2_0__ = 0.5f;
    stack3_0__ = 8.0f;
    stack4_0__ = 32.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_8__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_7__, stack1_3__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Level;
    frame__.stack0_9__ = frame__.stack0_6__->Session;
    stack0_10__ = &frame__.stack0_9__->Inventory;
    stack1_0__ = 2;
    stack0_10__->Dashes = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->player;
    stack1_0__ = 2;
    frame__.stack0_11__->Dashes = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->badeline;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_12__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<BadelineRejoin>d__13.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__BadelineRejoin_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Gravestone__BadelineRejoin_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<BadelineRejoin>d__13.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_Collections_IEnumerator_Reset(Celeste_CS10_Gravestone__BadelineRejoin_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<BadelineRejoin>d__13.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__BadelineRejoin_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS10_Gravestone__BadelineRejoin_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Gravestone__BadelineRejoin_d__13, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Gravestone__BadelineRejoin_d__13, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Gravestone__BadelineRejoin_d__13_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Gravestone__BadelineRejoin_d__13, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Gravestone__BadelineRejoin_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Gravestone__BadelineRejoin_d__13, "Celeste.CS10_Gravestone+<BadelineRejoin>d__13", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Gravestone__BadelineRejoin_d__13), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Gravestone__BadelineRejoin_d__13, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Gravestone__BadelineRejoin_d__13, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS10_Gravestone__BadelineRejoin_d__13, Microsoft_Xna_Framework_Vector2, _from_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Gravestone__BadelineRejoin_d__13, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Gravestone__BadelineRejoin_d__13, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Gravestone__BadelineRejoin_d__13, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Gravestone

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Gravestone.<BirdStuff>d__12

extern /* public sealed */ void Celeste_CS10_Gravestone__BirdStuff_d__12__ctor__System_Int32(Celeste_CS10_Gravestone__BirdStuff_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Gravestone__BirdStuff_d__12_System_IDisposable_Dispose(Celeste_CS10_Gravestone__BirdStuff_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Gravestone__BirdStuff_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Gravestone__BirdStuff_d__12* this__);
extern /* private sealed */ void Celeste_CS10_Gravestone__BirdStuff_d__12_System_Collections_IEnumerator_Reset(Celeste_CS10_Gravestone__BirdStuff_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Gravestone__BirdStuff_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS10_Gravestone__BirdStuff_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Gravestone.<BirdStuff>d__12

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<BirdStuff>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__BirdStuff_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__BirdStuff_d__12* stack0_0__;
} Celeste_CS10_Gravestone__BirdStuff_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone__BirdStuff_d__12__ctor__System_Int32(Celeste_CS10_Gravestone__BirdStuff_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__BirdStuff_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Gravestone.<BirdStuff>d__12.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone__BirdStuff_d__12_System_IDisposable_Dispose(Celeste_CS10_Gravestone__BirdStuff_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<BirdStuff>d__12.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__BirdStuff_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone* local1__;
    Celeste_CS10_Gravestone__BirdStuff_d__12* stack0_0__;
    Celeste_CS10_Gravestone* stack0_2__;
    Celeste_BirdNPC* stack0_3__;
    Monocle_Scene* stack0_4__;
    Monocle_Sprite* stack0_5__;
    System_String* stack0_7__;
    FMOD_Studio_EventInstance* stack0_8__;
    Celeste_Player* stack0_9__;
    Celeste_PlayerSprite* stack0_10__;
    Celeste_CS10_Gravestone* stack1_1__;
    Celeste_Player* stack1_2__;
    Celeste_BirdNPC* stack1_4__;
    System_String* stack1_5__;
    FMOD_Studio_EventInstance* stack1_6__;
    Celeste_NPC10_Gravestone* stack1_7__;
    Celeste_CS10_Gravestone__BirdStuff_d__12* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_13__;
    System_Collections_IEnumerator* stack1_14__;
    Celeste_CS10_Gravestone* stack2_3__;
    Celeste_BirdNPC* stack2_4__;
    Celeste_CS10_Gravestone__BirdStuff_d__12* stack2_5__;
    Celeste_CS10_Gravestone__BirdStuff_d__12* stack3_2__;
    Monocle_Ease_Easer* stack3_4__;
    Celeste_CS10_Gravestone__BirdStuff_d__12* stack4_0__;
} Celeste_CS10_Gravestone__BirdStuff_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Gravestone__BirdStuff_d__12_MoveNext(Celeste_CS10_Gravestone__BirdStuff_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_6__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_8__;
    untyped_ptr stack1_15__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__BirdStuff_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 28 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0032;
    if ((uint32_t)stack0_1__ == 1u) goto IL_01a3;
    if ((uint32_t)stack0_1__ == 2u) goto IL_01fb;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0232;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0268;
    if ((uint32_t)stack0_1__ == 5u) goto IL_02b5;
    if ((uint32_t)stack0_1__ == 6u) goto IL_02d6;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0032:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_0__ = 88.0f;
    stack3_0__ = -200.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    stack2_2__ = 6;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_BirdNPC);
    Celeste_BirdNPC__ctor__Microsoft_Xna_Framework_Vector2_Celeste_BirdNPC_Modes(frame__.stack1_4__, stack1_3__, (Celeste_BirdNPC_Modes)stack2_2__);
    frame__.stack0_2__->bird = frame__.stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->bird;
    stack1_0__ = 1;
    frame__.stack0_3__->DisableFlapSfx = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->bird;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = Scan_string1371__;
    frame__.stack2_3__ = frame__.local1__;
    frame__.stack2_4__ = frame__.stack2_3__->bird;
    stack2_1__ = frame__.stack2_4__->Position;
    frame__.stack1_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack1_5__, stack2_1__);
    frame__.stack0_0__->_instance_5__2 = frame__.stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->bird;
    stack1_0__ = -1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->bird;
    frame__.stack0_5__ = frame__.stack0_3__->Sprite;
    frame__.stack1_5__ = Scan_string1372__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_5__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->bird;
    stack1_3__ = frame__.stack1_4__->Position;
    frame__.stack0_0__->_from_5__3 = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->gravestone;
    stack1_3__ = frame__.stack1_7__->Position;
    stack2_0__ = 1.0f;
    stack3_0__ = -16.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack0_0__->_to_5__4 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.0f;
    frame__.stack0_0__->_percent_5__5 = stack1_8__;
    goto IL_01aa;
IL_0105:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->bird;
    frame__.stack1_9__ = this__;
    stack1_3__ = frame__.stack1_9__->_from_5__3;
    frame__.stack2_5__ = this__;
    stack2_1__ = frame__.stack2_5__->_to_5__4;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->_from_5__3;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_3__);
    frame__.stack3_4__ = *Monocle_Ease_QuadOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_percent_5__5;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_4__, stack4_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack0_3__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_instance_5__2;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->bird;
    stack1_3__ = frame__.stack1_4__->Position;
    Celeste_Audio_Position__FMOD_Studio_EventInstance_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_percent_5__5;
    stack1_8__ = 0.5f;
    if (!(stack0_6__ > stack1_8__)) goto IL_017b;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->bird;
    frame__.stack0_5__ = frame__.stack0_3__->Sprite;
    frame__.stack1_5__ = Scan_string1218__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_5__, (bool)stack2_2__, (bool)stack3_1__);
IL_017b:
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack1_8__ = frame__.stack1_9__->_percent_5__5;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_8__ = stack1_8__ + stack2_0__;
    frame__.stack0_0__->_percent_5__5 = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_15__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01a3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01aa:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_percent_5__5;
    stack1_8__ = 1.0f;
    if (stack0_6__ < stack1_8__) goto IL_0105;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->bird;
    frame__.stack1_9__ = this__;
    stack1_3__ = frame__.stack1_9__->_to_5__4;
    frame__.stack0_3__->Position = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->bird;
    frame__.stack0_5__ = frame__.stack0_3__->Sprite;
    frame__.stack1_5__ = Scan_string776__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_5__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.5f;
    frame__.stack1_10__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01fb:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->bird;
    frame__.stack0_5__ = frame__.stack0_3__->Sprite;
    frame__.stack1_5__ = Scan_string1224__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_5__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.6f;
    frame__.stack1_11__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0232:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_7__ = Scan_string1225__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->bird;
    stack1_3__ = frame__.stack1_4__->Position;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.9f;
    frame__.stack1_12__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0268:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_7__ = Scan_string1716__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->player;
    frame__.stack0_10__ = frame__.stack0_9__->Sprite;
    frame__.stack1_5__ = Scan_string776__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_10__, frame__.stack1_5__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_8__ = 1.0f;
    frame__.stack1_13__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02b5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->bird;
    frame__.stack1_14__ = Celeste_BirdNPC_StartleAndFlyAway(frame__.stack1_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02d6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<BirdStuff>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__BirdStuff_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__BirdStuff_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Gravestone__BirdStuff_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Gravestone__BirdStuff_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Gravestone__BirdStuff_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__BirdStuff_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<BirdStuff>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__BirdStuff_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Gravestone__BirdStuff_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone__BirdStuff_d__12_System_Collections_IEnumerator_Reset(Celeste_CS10_Gravestone__BirdStuff_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__BirdStuff_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<BirdStuff>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__BirdStuff_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__BirdStuff_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Gravestone__BirdStuff_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Gravestone__BirdStuff_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS10_Gravestone__BirdStuff_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__BirdStuff_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Gravestone__BirdStuff_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Gravestone__BirdStuff_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Gravestone__BirdStuff_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Gravestone__BirdStuff_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Gravestone__BirdStuff_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Gravestone__BirdStuff_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Gravestone__BirdStuff_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Gravestone__BirdStuff_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Gravestone__BirdStuff_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Gravestone__BirdStuff_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Gravestone__BirdStuff_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Gravestone__BirdStuff_d__12, "Celeste.CS10_Gravestone+<BirdStuff>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Gravestone__BirdStuff_d__12), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Gravestone__BirdStuff_d__12, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Gravestone__BirdStuff_d__12, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Gravestone__BirdStuff_d__12, _instance_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS10_Gravestone__BirdStuff_d__12, Microsoft_Xna_Framework_Vector2, _from_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS10_Gravestone__BirdStuff_d__12, Microsoft_Xna_Framework_Vector2, _to_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Gravestone__BirdStuff_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Gravestone__BirdStuff_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Gravestone__BirdStuff_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Gravestone

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Gravestone.<Cutscene>d__8

extern /* public sealed */ void Celeste_CS10_Gravestone__Cutscene_d__8__ctor__System_Int32(Celeste_CS10_Gravestone__Cutscene_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Gravestone__Cutscene_d__8_System_IDisposable_Dispose(Celeste_CS10_Gravestone__Cutscene_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Gravestone__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Gravestone__Cutscene_d__8* this__);
extern /* private sealed */ void Celeste_CS10_Gravestone__Cutscene_d__8_System_Collections_IEnumerator_Reset(Celeste_CS10_Gravestone__Cutscene_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Gravestone__Cutscene_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS10_Gravestone__Cutscene_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Gravestone.<Cutscene>d__8

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<Cutscene>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__Cutscene_d__8* stack0_0__;
} Celeste_CS10_Gravestone__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone__Cutscene_d__8__ctor__System_Int32(Celeste_CS10_Gravestone__Cutscene_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Gravestone.<Cutscene>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone__Cutscene_d__8_System_IDisposable_Dispose(Celeste_CS10_Gravestone__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<Cutscene>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__Cutscene_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone* local1__;
    Celeste_CS10_Gravestone__Cutscene_d__8* stack0_0__;
    Celeste_CS10_Gravestone* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_Level* stack0_6__;
    Celeste_DisplacementRenderer* stack0_7__;
    Celeste_DisplacementRenderer_Burst* stack0_8__;
    System_String* stack0_9__;
    FMOD_Studio_EventInstance* stack0_10__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS10_Gravestone* stack1_3__;
    Celeste_Player* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Celeste_Level* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    System_String* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_13__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_15__;
    Celeste_BadelineBoost* stack1_16__;
    il2c_boxedtype(System_Single)* stack1_17__;
    Celeste_CS10_Gravestone* stack2_0__;
    Celeste_NPC10_Gravestone* stack2_1__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_6__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_2__;
    Celeste_CS10_Gravestone* stack4_2__;
    Celeste_CS10_Gravestone* stack5_1__;
    System_Func_IEnumerator_* stack5_2__;
} Celeste_CS10_Gravestone__Cutscene_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Gravestone__Cutscene_d__8_MoveNext(Celeste_CS10_Gravestone__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_14__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack4_3__;
    int32_t stack5_0__;
    float stack5_3__;
    intptr_t stack6_0__;
    untyped_ptr stack6_1__;
    int32_t stack6_2__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__Cutscene_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 33 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0052;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00b1;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00e8;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0108;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0134;
    if ((uint32_t)stack0_1__ == 5u) goto IL_016e;
    if ((uint32_t)stack0_1__ == 6u) goto IL_019a;
    if ((uint32_t)stack0_1__ == 7u) goto IL_01ed;
    if ((uint32_t)stack0_1__ == 8u) goto IL_020d;
    if ((uint32_t)stack0_1__ == 9u) goto IL_022a;
    if ((uint32_t)stack0_1__ == 10u) goto IL_0247;
    if ((uint32_t)stack0_1__ == 11u) goto IL_0268;
    if ((uint32_t)stack0_1__ == 12u) goto IL_028f;
    if ((uint32_t)stack0_1__ == 13u) goto IL_02b0;
    if ((uint32_t)stack0_1__ == 14u) goto IL_0343;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0052:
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
    stack1_0__ = 1;
    frame__.stack0_3__->ForceCameraUpdate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyGravity = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_5__ = &frame__.stack0_3__->Speed;
    stack1_1__ = 0.0f;
    stack0_5__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->gravestone;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = 30;
    stack2_3__ = stack2_3__ - stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_5__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_4__, stack2_3__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0108:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0134:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_3__->Level;
    stack2_2__ = 160.0f;
    stack3_1__ = 90.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_1__);
    stack3_1__ = 2.0f;
    stack4_0__ = 3.0f;
    frame__.stack1_5__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_8__, stack2_4__, stack3_1__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_016e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->ForceCameraUpdate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_9__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_019a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = Scan_string1720__;
    stack2_3__ = 3;
    frame__.stack2_5__ = il2c_new_array(System_Func_IEnumerator_, stack2_3__);
    frame__.stack3_2__ = frame__.stack2_5__;
    stack4_1__ = 0;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_Gravestone_StepForward;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_2__ = frame__.stack2_5__;
    stack4_1__ = 1;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_Gravestone_BadelineAppears;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_2__ = frame__.stack2_5__;
    stack4_1__ = 2;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS10_Gravestone_SitDown;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack1_5__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_10__, frame__.stack2_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01ed:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_11__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_020d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_5__ = Celeste_CS10_Gravestone_BirdStuff(frame__.stack1_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_022a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_5__ = Celeste_CS10_Gravestone_BadelineRejoin(frame__.stack1_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0247:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_12__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0268:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_3__->Level;
    stack2_2__ = 0.5f;
    frame__.stack1_5__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_8__, stack2_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_028f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.3f;
    frame__.stack1_13__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 13;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02b0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->addedBooster = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Level;
    frame__.stack0_7__ = frame__.stack0_6__->Displacement;
    frame__.stack1_3__ = frame__.local1__;
    stack1_14__ = frame__.stack1_3__->boostTarget;
    stack2_2__ = 0.5f;
    stack3_1__ = 8.0f;
    stack4_0__ = 32.0f;
    stack5_3__ = 0.5f;
    stack6_1__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_8__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_7__, stack1_14__, stack2_2__, stack3_1__, stack4_0__, stack5_3__, (Monocle_Ease_Easer*)stack6_1__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_9__ = Scan_string1679__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_14__ = frame__.stack1_3__->boostTarget;
    frame__.stack0_10__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_14__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Level;
    stack1_0__ = 1;
    frame__.stack1_15__ = il2c_new_array(Microsoft_Xna_Framework_Vector2, stack1_0__);
    frame__.stack2_6__ = frame__.stack1_15__;
    stack3_0__ = 0;
    frame__.stack4_2__ = frame__.local1__;
    stack4_3__ = frame__.stack4_2__->boostTarget;
    il2c_array_item(frame__.stack2_6__, Microsoft_Xna_Framework_Vector2, stack3_0__) = stack4_3__;
    frame__.stack1_15__ = (il2c_arraytype(Microsoft_Xna_Framework_Vector2)*)frame__.stack1_15__;
    stack2_3__ = 0;
    stack3_0__ = 0;
    stack4_1__ = 0;
    stack5_0__ = 0;
    stack6_2__ = 0;
    frame__.stack1_16__ = il2c_get_uninitialized_object(Celeste_BadelineBoost);
    Celeste_BadelineBoost__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Boolean_System_Boolean_System_Boolean(frame__.stack1_16__, frame__.stack1_15__, (bool)stack2_3__, (bool)stack3_0__, (bool)stack4_1__, (bool)stack5_0__, (bool)stack6_2__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_16__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_17__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_17__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 14;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0343:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_3__->Level;
    stack2_3__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_8__, (bool)stack2_3__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<Cutscene>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__Cutscene_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Gravestone__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Gravestone__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Gravestone__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<Cutscene>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Gravestone__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone__Cutscene_d__8_System_Collections_IEnumerator_Reset(Celeste_CS10_Gravestone__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<Cutscene>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__Cutscene_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Gravestone__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Gravestone__Cutscene_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS10_Gravestone__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Gravestone__Cutscene_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Gravestone__Cutscene_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Gravestone__Cutscene_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Gravestone__Cutscene_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Gravestone__Cutscene_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Gravestone__Cutscene_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Gravestone__Cutscene_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Gravestone__Cutscene_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Gravestone__Cutscene_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Gravestone__Cutscene_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Gravestone__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Gravestone__Cutscene_d__8, "Celeste.CS10_Gravestone+<Cutscene>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Gravestone__Cutscene_d__8), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Gravestone__Cutscene_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Gravestone__Cutscene_d__8, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Gravestone__Cutscene_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Gravestone__Cutscene_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Gravestone__Cutscene_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Gravestone

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Gravestone.<SitDown>d__11

extern /* public sealed */ void Celeste_CS10_Gravestone__SitDown_d__11__ctor__System_Int32(Celeste_CS10_Gravestone__SitDown_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Gravestone__SitDown_d__11_System_IDisposable_Dispose(Celeste_CS10_Gravestone__SitDown_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Gravestone__SitDown_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Gravestone__SitDown_d__11* this__);
extern /* private sealed */ void Celeste_CS10_Gravestone__SitDown_d__11_System_Collections_IEnumerator_Reset(Celeste_CS10_Gravestone__SitDown_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Gravestone__SitDown_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS10_Gravestone__SitDown_d__11* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Gravestone.<SitDown>d__11

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<SitDown>d__11..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__SitDown_d__11__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__SitDown_d__11* stack0_0__;
} Celeste_CS10_Gravestone__SitDown_d__11__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone__SitDown_d__11__ctor__System_Int32(Celeste_CS10_Gravestone__SitDown_d__11* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__SitDown_d__11__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Gravestone.<SitDown>d__11.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone__SitDown_d__11_System_IDisposable_Dispose(Celeste_CS10_Gravestone__SitDown_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<SitDown>d__11.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__SitDown_d__11_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone* local1__;
    Celeste_CS10_Gravestone__SitDown_d__11* stack0_0__;
    Celeste_CS10_Gravestone* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_PlayerSprite* stack0_4__;
    il2c_boxedtype(System_Single)* stack1_2__;
    System_String* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
} Celeste_CS10_Gravestone__SitDown_d__11_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Gravestone__SitDown_d__11_MoveNext(Celeste_CS10_Gravestone__SitDown_d__11* this__)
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
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__SitDown_d__11_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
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
    if ((uint32_t)stack0_1__ == 2u) goto IL_0085;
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
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_3__ = Scan_string1633__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.3f;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0085:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<SitDown>d__11.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__SitDown_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__SitDown_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Gravestone__SitDown_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Gravestone__SitDown_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Gravestone__SitDown_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__SitDown_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<SitDown>d__11.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__SitDown_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Gravestone__SitDown_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone__SitDown_d__11_System_Collections_IEnumerator_Reset(Celeste_CS10_Gravestone__SitDown_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__SitDown_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<SitDown>d__11.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__SitDown_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__SitDown_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Gravestone__SitDown_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Gravestone__SitDown_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS10_Gravestone__SitDown_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__SitDown_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Gravestone__SitDown_d__11_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Gravestone__SitDown_d__11, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Gravestone__SitDown_d__11_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Gravestone__SitDown_d__11_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Gravestone__SitDown_d__11, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Gravestone__SitDown_d__11_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Gravestone__SitDown_d__11_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Gravestone__SitDown_d__11_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Gravestone__SitDown_d__11_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Gravestone__SitDown_d__11, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Gravestone__SitDown_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Gravestone__SitDown_d__11, "Celeste.CS10_Gravestone+<SitDown>d__11", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Gravestone__SitDown_d__11), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Gravestone__SitDown_d__11, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Gravestone__SitDown_d__11, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Gravestone__SitDown_d__11, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Gravestone__SitDown_d__11, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Gravestone__SitDown_d__11, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Gravestone

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Gravestone.<StepForward>d__9

extern /* public sealed */ void Celeste_CS10_Gravestone__StepForward_d__9__ctor__System_Int32(Celeste_CS10_Gravestone__StepForward_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Gravestone__StepForward_d__9_System_IDisposable_Dispose(Celeste_CS10_Gravestone__StepForward_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Gravestone__StepForward_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Gravestone__StepForward_d__9* this__);
extern /* private sealed */ void Celeste_CS10_Gravestone__StepForward_d__9_System_Collections_IEnumerator_Reset(Celeste_CS10_Gravestone__StepForward_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Gravestone__StepForward_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS10_Gravestone__StepForward_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Gravestone.<StepForward>d__9

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<StepForward>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__StepForward_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__StepForward_d__9* stack0_0__;
} Celeste_CS10_Gravestone__StepForward_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone__StepForward_d__9__ctor__System_Int32(Celeste_CS10_Gravestone__StepForward_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__StepForward_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Gravestone.<StepForward>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone__StepForward_d__9_System_IDisposable_Dispose(Celeste_CS10_Gravestone__StepForward_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<StepForward>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__StepForward_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone* local1__;
    Celeste_CS10_Gravestone__StepForward_d__9* stack0_0__;
    Celeste_CS10_Gravestone* stack0_2__;
    Celeste_CS10_Gravestone* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_CS10_Gravestone* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_CS10_Gravestone__StepForward_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Gravestone__StepForward_d__9_MoveNext(Celeste_CS10_Gravestone__StepForward_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__StepForward_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0050;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 8.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    stack3_1__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_2__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0050:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<StepForward>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__StepForward_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__StepForward_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Gravestone__StepForward_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Gravestone__StepForward_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Gravestone__StepForward_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__StepForward_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<StepForward>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__StepForward_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Gravestone__StepForward_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Gravestone__StepForward_d__9_System_Collections_IEnumerator_Reset(Celeste_CS10_Gravestone__StepForward_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__StepForward_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Gravestone.<StepForward>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Gravestone__StepForward_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Gravestone__StepForward_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Gravestone__StepForward_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Gravestone__StepForward_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS10_Gravestone__StepForward_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Gravestone__StepForward_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Gravestone__StepForward_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Gravestone__StepForward_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Gravestone__StepForward_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Gravestone__StepForward_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Gravestone__StepForward_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Gravestone__StepForward_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Gravestone__StepForward_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Gravestone__StepForward_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Gravestone__StepForward_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Gravestone__StepForward_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Gravestone__StepForward_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Gravestone__StepForward_d__9, "Celeste.CS10_Gravestone+<StepForward>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Gravestone__StepForward_d__9), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Gravestone__StepForward_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Gravestone__StepForward_d__9, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Gravestone__StepForward_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Gravestone__StepForward_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Gravestone__StepForward_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
