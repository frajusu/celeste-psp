// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroMasterSuite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroMasterSuite

extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroMasterSuite_Cutscene__Celeste_Level(Celeste_CS03_OshiroMasterSuite* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroMasterSuite_Wander(Celeste_CS03_OshiroMasterSuite* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroMasterSuite_AwkwardPause(Celeste_CS03_OshiroMasterSuite* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroMasterSuite_SuiteShadowAppear(Celeste_CS03_OshiroMasterSuite* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroMasterSuite_SuiteShadowDisrupt(Celeste_CS03_OshiroMasterSuite* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroMasterSuite_Collapse(Celeste_CS03_OshiroMasterSuite* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroMasterSuite_Console(Celeste_CS03_OshiroMasterSuite* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroMasterSuite_JumpBack(Celeste_CS03_OshiroMasterSuite* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroMasterSuite_SuiteShadowCeiling(Celeste_CS03_OshiroMasterSuite* this__);
extern /* private */ void Celeste_CS03_OshiroMasterSuite_SetMusic(Celeste_CS03_OshiroMasterSuite* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS03_OshiroMasterSuite_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS03_OshiroMasterSuite_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
} Celeste_CS03_OshiroMasterSuite_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS03_OshiroMasterSuite__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS03_OshiroMasterSuite_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS03_OshiroMasterSuite_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CS03_OshiroMasterSuite_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS03_OshiroMasterSuite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS03_OshiroMasterSuite__TryIntialize__();
    }
    return &Celeste_CS03_OshiroMasterSuite_STATIC_FIELDS__.Flag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroMasterSuite

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite..ctor(Celeste.NPC)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__ctor__Celeste_NPC_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite* stack0_0__;
    Celeste_NPC* stack1_1__;
} Celeste_CS03_OshiroMasterSuite__ctor__Celeste_NPC_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__ctor__Celeste_NPC(Celeste_CS03_OshiroMasterSuite* this__, Celeste_NPC* oshiro)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__ctor__Celeste_NPC_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = oshiro;
    frame__.stack0_0__->oshiro = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_OshiroMasterSuite.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite* stack0_0__;
    Celeste_CS03_OshiroMasterSuite* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_EntityList* stack1_2__;
    Celeste_ResortMirror* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    Celeste_Level* stack2_0__;
} Celeste_CS03_OshiroMasterSuite_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite_OnBegin__Celeste_Level(Celeste_CS03_OshiroMasterSuite* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Entities(frame__.stack1_1__);
    frame__.stack1_3__ = Monocle_EntityList_FindFirst_ResortMirror_(frame__.stack1_2__);
    frame__.stack0_0__->mirror = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_4__ = Celeste_CS03_OshiroMasterSuite_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__Cutscene_d__7* stack0_1__;
    Celeste_CS03_OshiroMasterSuite__Cutscene_d__7* stack1_0__;
    Celeste_CS03_OshiroMasterSuite* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS03_OshiroMasterSuite_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroMasterSuite_Cutscene__Celeste_Level(Celeste_CS03_OshiroMasterSuite* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7);
    Celeste_CS03_OshiroMasterSuite__Cutscene_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroMasterSuite__Cutscene_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.Wander()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite_Wander_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__Wander_d__8* stack0_1__;
    Celeste_CS03_OshiroMasterSuite__Wander_d__8* stack1_0__;
    Celeste_CS03_OshiroMasterSuite* stack2_0__;
} Celeste_CS03_OshiroMasterSuite_Wander_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroMasterSuite_Wander(Celeste_CS03_OshiroMasterSuite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite_Wander_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroMasterSuite__Wander_d__8);
    Celeste_CS03_OshiroMasterSuite__Wander_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroMasterSuite__Wander_d__8, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.AwkwardPause()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite_AwkwardPause_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9* stack0_1__;
} Celeste_CS03_OshiroMasterSuite_AwkwardPause_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroMasterSuite_AwkwardPause(Celeste_CS03_OshiroMasterSuite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite_AwkwardPause_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9);
    Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.SuiteShadowAppear()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite_SuiteShadowAppear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* stack0_1__;
    Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* stack1_0__;
    Celeste_CS03_OshiroMasterSuite* stack2_0__;
} Celeste_CS03_OshiroMasterSuite_SuiteShadowAppear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroMasterSuite_SuiteShadowAppear(Celeste_CS03_OshiroMasterSuite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite_SuiteShadowAppear_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10);
    Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.SuiteShadowDisrupt()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite_SuiteShadowDisrupt_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11* stack0_1__;
    Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11* stack1_0__;
    Celeste_CS03_OshiroMasterSuite* stack2_0__;
} Celeste_CS03_OshiroMasterSuite_SuiteShadowDisrupt_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroMasterSuite_SuiteShadowDisrupt(Celeste_CS03_OshiroMasterSuite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite_SuiteShadowDisrupt_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11);
    Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.Collapse()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite_Collapse_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__Collapse_d__12* stack0_1__;
    Celeste_CS03_OshiroMasterSuite__Collapse_d__12* stack1_0__;
    Celeste_CS03_OshiroMasterSuite* stack2_0__;
} Celeste_CS03_OshiroMasterSuite_Collapse_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroMasterSuite_Collapse(Celeste_CS03_OshiroMasterSuite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite_Collapse_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroMasterSuite__Collapse_d__12);
    Celeste_CS03_OshiroMasterSuite__Collapse_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroMasterSuite__Collapse_d__12, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.Console()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite_Console_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__Console_d__13* stack0_1__;
    Celeste_CS03_OshiroMasterSuite__Console_d__13* stack1_0__;
    Celeste_CS03_OshiroMasterSuite* stack2_0__;
} Celeste_CS03_OshiroMasterSuite_Console_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroMasterSuite_Console(Celeste_CS03_OshiroMasterSuite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite_Console_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroMasterSuite__Console_d__13);
    Celeste_CS03_OshiroMasterSuite__Console_d__13__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroMasterSuite__Console_d__13, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.JumpBack()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite_JumpBack_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__JumpBack_d__14* stack0_1__;
    Celeste_CS03_OshiroMasterSuite__JumpBack_d__14* stack1_0__;
    Celeste_CS03_OshiroMasterSuite* stack2_0__;
} Celeste_CS03_OshiroMasterSuite_JumpBack_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroMasterSuite_JumpBack(Celeste_CS03_OshiroMasterSuite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite_JumpBack_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14);
    Celeste_CS03_OshiroMasterSuite__JumpBack_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroMasterSuite__JumpBack_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.SuiteShadowCeiling()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite_SuiteShadowCeiling_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15* stack0_1__;
    Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15* stack1_0__;
    Celeste_CS03_OshiroMasterSuite* stack2_0__;
} Celeste_CS03_OshiroMasterSuite_SuiteShadowCeiling_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroMasterSuite_SuiteShadowCeiling(Celeste_CS03_OshiroMasterSuite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite_SuiteShadowCeiling_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15);
    Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.SetMusic()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite_SetMusic_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    Celeste_AudioState* stack0_5__;
    Celeste_AudioTrackState* stack0_6__;
    System_String* stack1_0__;
} Celeste_CS03_OshiroMasterSuite_SetMusic_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite_SetMusic(Celeste_CS03_OshiroMasterSuite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_3__;
    Celeste_AreaMode stack0_4__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite_SetMusic_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    stack0_3__ = &frame__.stack0_2__->Area;
    stack0_4__ = stack0_3__->Mode;
    if (stack0_4__ != 0) goto IL_004c;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack0_5__ = frame__.stack0_2__->Audio;
    frame__.stack0_6__ = frame__.stack0_5__->Music;
    frame__.stack1_0__ = Scan_string1382__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_6__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack0_5__ = frame__.stack0_2__->Audio;
    stack1_1__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_5__, (bool)stack1_1__);
IL_004c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_OshiroMasterSuite.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite* stack0_0__;
    Celeste_BadelineDummy* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_ResortMirror* stack0_4__;
    Monocle_EntityList* stack0_5__;
    Celeste_DashBlock* stack0_6__;
    Celeste_NPC* stack0_7__;
    Celeste_TalkComponent* stack0_8__;
    Celeste_Player* stack0_9__;
    Monocle_StateMachine* stack0_10__;
    Celeste_Level* stack0_11__;
    Celeste_LightingRenderer* stack0_12__;
    Celeste_Session* stack0_13__;
    Monocle_Sprite* stack0_14__;
    Celeste_CS03_OshiroMasterSuite* stack1_0__;
    Celeste_BadelineDummy* stack1_1__;
    Celeste_DashBlock* stack1_2__;
    Celeste_Level* stack1_4__;
    System_String* stack1_6__;
} Celeste_CS03_OshiroMasterSuite_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite_OnEnd__Celeste_Level(Celeste_CS03_OshiroMasterSuite* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_3__;
    float stack1_5__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->WasSkipped;
    if (stack0_1__ == false) goto IL_0066;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->evil;
    if (frame__.stack0_2__ == NULL) goto IL_0021;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->evil;
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_1__);
IL_0021:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->mirror;
    if (frame__.stack0_4__ == NULL) goto IL_0034;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->mirror;
    Celeste_ResortMirror_Broken(frame__.stack0_4__);
IL_0034:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_Scene_get_Entities(frame__.stack0_3__);
    frame__.stack0_6__ = Monocle_EntityList_FindFirst_DashBlock_(frame__.stack0_5__);
    frame__.stack1_2__ = frame__.stack0_6__;
    if (frame__.stack1_2__ != NULL) goto IL_004a;
    goto IL_004f;
IL_004a:
    Celeste_DashBlock_RemoveAndFlagAsGone(frame__.stack0_6__);
IL_004f:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->oshiro;
    frame__.stack0_14__ = frame__.stack0_7__->Sprite;
    frame__.stack1_6__ = Scan_string1446__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_14__, frame__.stack1_6__, (bool)stack2_0__, (bool)stack3_0__);
IL_0066:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->oshiro;
    frame__.stack0_8__ = frame__.stack0_7__->Talker;
    stack1_3__ = 1;
    frame__.stack0_8__->Enabled = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->player;
    if (frame__.stack0_9__ == NULL) goto IL_00a1;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->player;
    frame__.stack0_10__ = frame__.stack0_9__->StateMachine;
    stack1_3__ = 0;
    frame__.stack0_10__->Locked = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->player;
    frame__.stack0_10__ = frame__.stack0_9__->StateMachine;
    stack1_3__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_10__, stack1_3__);
IL_00a1:
    frame__.stack0_11__ = level;
    frame__.stack0_12__ = frame__.stack0_11__->Lighting;
    frame__.stack1_4__ = level;
    stack1_5__ = frame__.stack1_4__->BaseLightingAlpha;
    frame__.stack0_12__->Alpha = stack1_5__;
    frame__.stack0_11__ = level;
    frame__.stack0_13__ = frame__.stack0_11__->Session;
    frame__.stack1_6__ = Scan_string1461__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_13__, frame__.stack1_6__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    Celeste_CS03_OshiroMasterSuite_SetMusic(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS03_OshiroMasterSuite_VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite_VTABLE__ = {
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
    (void (*)(void*, Celeste_Level*))Celeste_CS03_OshiroMasterSuite_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS03_OshiroMasterSuite_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroMasterSuite, "Celeste.CS03_OshiroMasterSuite", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroMasterSuite), Celeste_CutsceneEntity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite, oshiro)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite, evil)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite, mirror)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroMasterSuite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroMasterSuite.<AwkwardPause>d__9

extern /* public sealed */ void Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9__ctor__System_Int32(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_IDisposable_Dispose(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9* this__);
extern /* private sealed */ void Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroMasterSuite.<AwkwardPause>d__9

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<AwkwardPause>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9* stack0_0__;
} Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9__ctor__System_Int32(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroMasterSuite.<AwkwardPause>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_IDisposable_Dispose(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<AwkwardPause>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9* stack0_0__;
    il2c_boxedtype(System_Single)* stack1_2__;
} Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_MoveNext(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9* this__)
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

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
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
    if (stack0_1__ == stack1_0__) goto IL_0030;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0030:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<AwkwardPause>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<AwkwardPause>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<AwkwardPause>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9, "Celeste.CS03_OshiroMasterSuite+<AwkwardPause>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9), System_Object, 1, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9, __2__current)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__AwkwardPause_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroMasterSuite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroMasterSuite.<Collapse>d__12

extern /* public sealed */ void Celeste_CS03_OshiroMasterSuite__Collapse_d__12__ctor__System_Int32(Celeste_CS03_OshiroMasterSuite__Collapse_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_IDisposable_Dispose(Celeste_CS03_OshiroMasterSuite__Collapse_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroMasterSuite__Collapse_d__12* this__);
extern /* private sealed */ void Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroMasterSuite__Collapse_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroMasterSuite__Collapse_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroMasterSuite.<Collapse>d__12

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<Collapse>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__Collapse_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__Collapse_d__12* stack0_0__;
} Celeste_CS03_OshiroMasterSuite__Collapse_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__Collapse_d__12__ctor__System_Int32(Celeste_CS03_OshiroMasterSuite__Collapse_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__Collapse_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroMasterSuite.<Collapse>d__12.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_IDisposable_Dispose(Celeste_CS03_OshiroMasterSuite__Collapse_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<Collapse>d__12.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__Collapse_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite* local1__;
    Celeste_CS03_OshiroMasterSuite__Collapse_d__12* stack0_0__;
    Celeste_CS03_OshiroMasterSuite* stack0_2__;
    Celeste_NPC* stack0_3__;
    Monocle_Sprite* stack0_4__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    System_String* stack1_1__;
    Celeste_CS03_OshiroMasterSuite* stack1_2__;
    Celeste_NPC* stack1_3__;
} Celeste_CS03_OshiroMasterSuite__Collapse_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroMasterSuite__Collapse_d__12_MoveNext(Celeste_CS03_OshiroMasterSuite__Collapse_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    untyped_ptr stack1_5__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__Collapse_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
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
    if (stack0_1__ == stack1_0__) goto IL_005b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->oshiro;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_1__ = Scan_string1372__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_5__ = Scan_string1438__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->oshiro;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<Collapse>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__Collapse_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroMasterSuite__Collapse_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<Collapse>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroMasterSuite__Collapse_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<Collapse>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__Collapse_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroMasterSuite__Collapse_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__Collapse_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__Collapse_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroMasterSuite__Collapse_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__Collapse_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroMasterSuite__Collapse_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroMasterSuite__Collapse_d__12, "Celeste.CS03_OshiroMasterSuite+<Collapse>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroMasterSuite__Collapse_d__12), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite__Collapse_d__12, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite__Collapse_d__12, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__Collapse_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__Collapse_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__Collapse_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroMasterSuite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroMasterSuite.<Console>d__13

extern /* public sealed */ void Celeste_CS03_OshiroMasterSuite__Console_d__13__ctor__System_Int32(Celeste_CS03_OshiroMasterSuite__Console_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroMasterSuite__Console_d__13_System_IDisposable_Dispose(Celeste_CS03_OshiroMasterSuite__Console_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroMasterSuite__Console_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroMasterSuite__Console_d__13* this__);
extern /* private sealed */ void Celeste_CS03_OshiroMasterSuite__Console_d__13_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroMasterSuite__Console_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroMasterSuite__Console_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroMasterSuite__Console_d__13* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroMasterSuite.<Console>d__13

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<Console>d__13..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__Console_d__13__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__Console_d__13* stack0_0__;
} Celeste_CS03_OshiroMasterSuite__Console_d__13__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__Console_d__13__ctor__System_Int32(Celeste_CS03_OshiroMasterSuite__Console_d__13* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__Console_d__13__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroMasterSuite.<Console>d__13.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__Console_d__13_System_IDisposable_Dispose(Celeste_CS03_OshiroMasterSuite__Console_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<Console>d__13.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__Console_d__13_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite* local1__;
    Celeste_CS03_OshiroMasterSuite__Console_d__13* stack0_0__;
    Celeste_CS03_OshiroMasterSuite* stack0_2__;
    Celeste_CS03_OshiroMasterSuite* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_CS03_OshiroMasterSuite* stack2_0__;
    Celeste_NPC* stack2_1__;
} Celeste_CS03_OshiroMasterSuite__Console_d__13_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroMasterSuite__Console_d__13_MoveNext(Celeste_CS03_OshiroMasterSuite__Console_d__13* this__)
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
    int32_t stack2_3__;
    int32_t stack3_0__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__Console_d__13_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_004e;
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
    frame__.stack2_1__ = frame__.stack2_0__->oshiro;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = 16;
    stack2_3__ = stack2_3__ - stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_3__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<Console>d__13.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__Console_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__Console_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroMasterSuite__Console_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroMasterSuite__Console_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroMasterSuite__Console_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__Console_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<Console>d__13.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__Console_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroMasterSuite__Console_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__Console_d__13_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroMasterSuite__Console_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__Console_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<Console>d__13.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__Console_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__Console_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroMasterSuite__Console_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroMasterSuite__Console_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroMasterSuite__Console_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__Console_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__Console_d__13_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__Console_d__13, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroMasterSuite__Console_d__13_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__Console_d__13_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__Console_d__13, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroMasterSuite__Console_d__13_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroMasterSuite__Console_d__13_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroMasterSuite__Console_d__13_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__Console_d__13_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__Console_d__13, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroMasterSuite__Console_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroMasterSuite__Console_d__13, "Celeste.CS03_OshiroMasterSuite+<Console>d__13", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroMasterSuite__Console_d__13), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite__Console_d__13, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite__Console_d__13, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__Console_d__13, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__Console_d__13, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__Console_d__13, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroMasterSuite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroMasterSuite.<Cutscene>d__7

extern /* public sealed */ void Celeste_CS03_OshiroMasterSuite__Cutscene_d__7__ctor__System_Int32(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_IDisposable_Dispose(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7* this__);
extern /* private sealed */ void Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroMasterSuite.<Cutscene>d__7

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<Cutscene>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__Cutscene_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__Cutscene_d__7* stack0_0__;
} Celeste_CS03_OshiroMasterSuite__Cutscene_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__Cutscene_d__7__ctor__System_Int32(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__Cutscene_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroMasterSuite.<Cutscene>d__7.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_IDisposable_Dispose(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<Cutscene>d__7.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite* local1__;
    Celeste_BadelineDummy* badelineDummy;
    Celeste_CS03_OshiroMasterSuite__Cutscene_d__7* stack0_0__;
    Celeste_CS03_OshiroMasterSuite* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    System_String* stack0_5__;
    Celeste_BadelineDummy* stack0_7__;
    Celeste_Level* stack0_9__;
    Monocle_Scene* stack0_11__;
    Celeste_LightingRenderer* stack0_12__;
    Celeste_CS03_OshiroMasterSuite* stack1_1__;
    Monocle_Scene* stack1_2__;
    Monocle_Tracker* stack1_3__;
    Celeste_Player* stack1_4__;
    System_Collections_IEnumerator* stack1_6__;
    Monocle_Coroutine* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_9__;
    System_String* stack1_10__;
    Celeste_SoundSource* stack1_12__;
    Celeste_BadelineDummy* stack1_13__;
    Celeste_CS03_OshiroMasterSuite__Cutscene_d__7* stack1_14__;
    Celeste_Level* stack1_15__;
    il2c_boxedtype(System_Single)* stack1_16__;
    Celeste_LightingRenderer* stack1_17__;
    Celeste_CS03_OshiroMasterSuite* stack2_0__;
    Celeste_NPC* stack2_1__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_4__;
    System_String* stack2_5__;
    Celeste_CS03_OshiroMasterSuite__Cutscene_d__7* stack2_7__;
    Celeste_Level* stack2_8__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_2__;
    Celeste_CS03_OshiroMasterSuite* stack5_1__;
    System_Func_IEnumerator_* stack5_2__;
} Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_MoveNext(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float x = 0.0f;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    System_Nullable_Int32_ local5__;
    memset(&local5__, 0x00, sizeof local5__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_6__;
    float stack0_8__;
    Microsoft_Xna_Framework_Rectangle stack0_10__;
    untyped_ptr stack0_13__;
    int32_t stack1_0__;
    untyped_ptr stack1_5__;
    float stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack1_11__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_6__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Rectangle* stack3_3__;
    System_Nullable_Int32_* stack3_4__;
    System_Nullable_Int32_ stack3_5__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    intptr_t stack6_0__;
    int32_t stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 34 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0067;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0092;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0104;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01af;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0223;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0288;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0032:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0039:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = Monocle_Scene_get_Tracker(frame__.stack1_2__);
    frame__.stack1_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_3__);
    frame__.stack0_2__->player = frame__.stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    if (frame__.stack0_3__ != NULL) goto IL_0070;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0067:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0039;
IL_0070:
    stack0_13__ = NULL;
    stack1_0__ = 1;
    stack2_3__ = 1;
    stack0_6__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_13__, (bool)stack1_0__, (bool)stack2_3__);
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.4f;
    frame__.stack1_16__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0092:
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
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->oshiro;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 32.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    stack3_1__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_6__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_4__, stack2_2__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    stack2_3__ = 1;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_7__, frame__.stack1_6__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_8__ = 1.0f;
    frame__.stack1_9__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0104:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_5__ = Scan_string1458__;
    stack1_0__ = 1;
    stack2_3__ = 1;
    stack0_6__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, (bool)stack1_0__, (bool)stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = Scan_string1462__;
    stack2_3__ = 8;
    frame__.stack2_4__ = il2c_new_array(System_Func_IEnumerator_, stack2_3__);
    frame__.stack3_2__ = frame__.stack2_4__;
    stack4_1__ = 0;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS03_OshiroMasterSuite_SuiteShadowAppear;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_2__ = frame__.stack2_4__;
    stack4_1__ = 1;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS03_OshiroMasterSuite_SuiteShadowDisrupt;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_2__ = frame__.stack2_4__;
    stack4_1__ = 2;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS03_OshiroMasterSuite_SuiteShadowCeiling;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_2__ = frame__.stack2_4__;
    stack4_1__ = 3;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS03_OshiroMasterSuite_Wander;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_2__ = frame__.stack2_4__;
    stack4_1__ = 4;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS03_OshiroMasterSuite_Console;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_2__ = frame__.stack2_4__;
    stack4_1__ = 5;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS03_OshiroMasterSuite_JumpBack;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_2__ = frame__.stack2_4__;
    stack4_1__ = 6;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS03_OshiroMasterSuite_Collapse;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_2__ = frame__.stack2_4__;
    stack4_1__ = 7;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS03_OshiroMasterSuite_AwkwardPause;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack1_6__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_10__, frame__.stack2_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01af:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->evil;
    stack1_11__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack2_5__ = Scan_string1463__;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor__Microsoft_Xna_Framework_Vector2_System_String(frame__.stack1_12__, stack1_11__, frame__.stack2_5__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_7__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->evil;
    frame__.badelineDummy = frame__.stack0_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->evil;
    stack0_8__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_7__);
    x = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    stack0_10__ = Celeste_Level_get_Bounds(frame__.stack0_9__);
    bounds = stack0_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = frame__.badelineDummy;
    stack2_2__ = x;
    stack3_3__ = &bounds;
    stack3_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack3_3__);
    stack4_1__ = 32;
    stack3_1__ = stack3_1__ - stack4_1__;
    stack3_0__ = (float)stack3_1__;
    memset(&stack2_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_6__, stack2_2__, stack3_0__);
    stack3_4__ = &local5__;
    memset(stack3_4__, 0x00, sizeof(System_Nullable_Int32_));
    stack3_5__ = local5__;
    stack4_1__ = 1;
    stack5_0__ = 0;
    stack6_1__ = 0;
    frame__.stack1_6__ = Celeste_BadelineDummy_FloatTo__Microsoft_Xna_Framework_Vector2_System_Nullable_Int32__System_Boolean_System_Boolean_System_Boolean(frame__.stack1_13__, stack2_6__, stack3_5__, (bool)stack4_1__, (bool)stack5_0__, (bool)stack6_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0223:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_13__ = frame__.stack1_1__->evil;
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_11__, (Monocle_Entity*)frame__.stack1_13__);
    goto IL_028f;
IL_023d:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    frame__.stack0_12__ = frame__.stack0_9__->Lighting;
    frame__.stack1_14__ = this__;
    frame__.stack1_15__ = frame__.stack1_14__->level;
    frame__.stack1_17__ = frame__.stack1_15__->Lighting;
    stack1_8__ = frame__.stack1_17__->Alpha;
    frame__.stack2_7__ = this__;
    frame__.stack2_8__ = frame__.stack2_7__->level;
    stack2_2__ = frame__.stack2_8__->BaseLightingAlpha;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_8__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_8__, stack2_2__, stack3_0__);
    frame__.stack0_12__->Alpha = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0288:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_028f:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->level;
    frame__.stack0_12__ = frame__.stack0_9__->Lighting;
    stack0_8__ = frame__.stack0_12__->Alpha;
    frame__.stack1_14__ = this__;
    frame__.stack1_15__ = frame__.stack1_14__->level;
    stack1_8__ = frame__.stack1_15__->BaseLightingAlpha;
    if (stack0_8__ != stack1_8__) goto IL_023d;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_14__ = this__;
    frame__.stack1_15__ = frame__.stack1_14__->level;
    stack2_3__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_15__, (bool)stack2_3__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<Cutscene>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__Cutscene_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<Cutscene>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<Cutscene>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__Cutscene_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroMasterSuite__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7, "Celeste.CS03_OshiroMasterSuite+<Cutscene>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__Cutscene_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroMasterSuite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroMasterSuite.<JumpBack>d__14

extern /* public sealed */ void Celeste_CS03_OshiroMasterSuite__JumpBack_d__14__ctor__System_Int32(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_IDisposable_Dispose(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14* this__);
extern /* private sealed */ void Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroMasterSuite.<JumpBack>d__14

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<JumpBack>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__JumpBack_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__JumpBack_d__14* stack0_0__;
} Celeste_CS03_OshiroMasterSuite__JumpBack_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__JumpBack_d__14__ctor__System_Int32(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__JumpBack_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroMasterSuite.<JumpBack>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_IDisposable_Dispose(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<JumpBack>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite* local1__;
    Celeste_CS03_OshiroMasterSuite__JumpBack_d__14* stack0_0__;
    Celeste_CS03_OshiroMasterSuite* stack0_2__;
    Celeste_CS03_OshiroMasterSuite* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Celeste_CS03_OshiroMasterSuite* stack2_0__;
    Celeste_NPC* stack2_1__;
} Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_MoveNext(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_4__;
    float stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_0__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0059;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0079;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->oshiro;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = 24;
    stack2_3__ = stack2_3__ - stack3_0__;
    stack3_0__ = 1;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_3__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0059:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.8f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0079:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<JumpBack>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__JumpBack_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<JumpBack>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<JumpBack>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__JumpBack_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroMasterSuite__JumpBack_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14, "Celeste.CS03_OshiroMasterSuite+<JumpBack>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__JumpBack_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroMasterSuite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroMasterSuite.<SuiteShadowAppear>d__10

extern /* public sealed */ void Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10__ctor__System_Int32(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_IDisposable_Dispose(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* this__);
extern /* private sealed */ void Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroMasterSuite.<SuiteShadowAppear>d__10

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<SuiteShadowAppear>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* stack0_0__;
} Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10__ctor__System_Int32(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroMasterSuite.<SuiteShadowAppear>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_IDisposable_Dispose(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<SuiteShadowAppear>d__10.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite* local1__;
    Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* stack0_0__;
    Celeste_CS03_OshiroMasterSuite* stack0_2__;
    Celeste_ResortMirror* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Celeste_Level* stack0_8__;
    Celeste_CS03_OshiroMasterSuite* stack1_1__;
    Celeste_ResortMirror* stack1_2__;
    Celeste_Level* stack1_4__;
    Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* stack1_6__;
    Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* stack2_1__;
    Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* stack3_1__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* stack4_0__;
} Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_MoveNext(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_5__;
    untyped_ptr stack1_7__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_00da;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0116;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->mirror;
    if (frame__.stack0_3__ == NULL) goto IL_0135;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->mirror;
    Celeste_ResortMirror_EvilAppear(frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    Celeste_CS03_OshiroMasterSuite_SetMusic(frame__.stack0_2__);
    frame__.stack0_4__ = Scan_string1464__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->mirror;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->Level;
    stack1_3__ = frame__.stack1_4__->ZoomFocusPoint;
    frame__.stack0_0__->_from_5__2 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 216.0f;
    stack2_0__ = 110.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_5__, stack2_0__);
    frame__.stack0_0__->_to_5__3 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    frame__.stack0_0__->_p_5__4 = stack1_5__;
    goto IL_00f9;
IL_008e:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->Level;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->_from_5__2;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->_to_5__3;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->_from_5__2;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    frame__.stack3_3__ = *Monocle_Ease_SineInOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__4;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    frame__.stack0_8__->ZoomFocusPoint = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00da:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_5__ = frame__.stack1_6__->_p_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_5__ = stack1_5__ + stack2_0__;
    frame__.stack0_0__->_p_5__4 = stack1_5__;
IL_00f9:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_p_5__4;
    stack1_5__ = 1.0f;
    if (stack0_6__ < stack1_5__) goto IL_008e;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0116:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->_from_5__2;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->_to_5__3;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
IL_0135:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<SuiteShadowAppear>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<SuiteShadowAppear>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<SuiteShadowAppear>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10, "Celeste.CS03_OshiroMasterSuite+<SuiteShadowAppear>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10, Microsoft_Xna_Framework_Vector2, _from_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10, Microsoft_Xna_Framework_Vector2, _to_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__SuiteShadowAppear_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroMasterSuite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroMasterSuite.<SuiteShadowCeiling>d__15

extern /* public sealed */ void Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15__ctor__System_Int32(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_IDisposable_Dispose(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15* this__);
extern /* private sealed */ void Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroMasterSuite.<SuiteShadowCeiling>d__15

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<SuiteShadowCeiling>d__15..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15* stack0_0__;
} Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15__ctor__System_Int32(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroMasterSuite.<SuiteShadowCeiling>d__15.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_IDisposable_Dispose(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<SuiteShadowCeiling>d__15.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite* local1__;
    Celeste_BadelineDummy* badelineDummy;
    Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15* stack0_0__;
    Celeste_CS03_OshiroMasterSuite* stack0_2__;
    Celeste_BadelineDummy* stack0_3__;
    Celeste_Level* stack0_4__;
    Celeste_Player* stack0_6__;
    Celeste_CS03_OshiroMasterSuite* stack1_1__;
    Celeste_Level* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_SoundSource* stack1_5__;
    Celeste_BadelineDummy* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    System_String* stack2_1__;
    Celeste_CS03_OshiroMasterSuite* stack2_5__;
    Celeste_BadelineDummy* stack2_6__;
    Celeste_CS03_OshiroMasterSuite* stack3_1__;
    Celeste_BadelineDummy* stack3_2__;
} Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_MoveNext(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack1_7__;
    float stack2_0__;
    Microsoft_Xna_Framework_Rectangle* stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    float stack3_3__;
    System_Nullable_Int32_ stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0054;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00c7;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00f3;
    if ((uint32_t)stack0_1__ == 4u) goto IL_016e;
    if ((uint32_t)stack0_1__ == 5u) goto IL_018e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 0.5f;
    frame__.stack1_3__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_2__, stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0054:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->evil;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack2_1__ = Scan_string1465__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor__Microsoft_Xna_Framework_Vector2_System_String(frame__.stack1_5__, stack1_4__, frame__.stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_3__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->evil;
    frame__.badelineDummy = frame__.stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Level;
    stack0_5__ = Celeste_Level_get_Bounds(frame__.stack0_4__);
    bounds = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.badelineDummy;
    stack2_2__ = &bounds;
    stack2_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack2_2__);
    stack3_0__ = 96;
    stack2_3__ = stack2_3__ + stack3_0__;
    stack2_0__ = (float)stack2_3__;
    frame__.stack3_1__ = frame__.local1__;
    frame__.stack3_2__ = frame__.stack3_1__->evil;
    stack3_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_2__);
    stack4_0__ = 16.0f;
    stack3_3__ = stack3_3__ - stack4_0__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_0__, stack3_3__);
    stack3_0__ = 1;
    memset(&stack3_4__, 0x00, sizeof(System_Nullable_Int32_));
    System_Nullable_Int32___ctor__System_Int32(&stack3_4__, stack3_0__);
    stack4_1__ = 1;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack1_3__ = Celeste_BadelineDummy_FloatTo__Microsoft_Xna_Framework_Vector2_System_Nullable_Int32__System_Boolean_System_Boolean_System_Boolean(frame__.stack1_6__, stack2_4__, stack3_4__, (bool)stack4_1__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_6__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_7__ = 0.25f;
    frame__.stack1_8__ = il2c_box(&stack1_7__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->evil;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack2_1__ = Scan_string1466__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor__Microsoft_Xna_Framework_Vector2_System_String(frame__.stack1_5__, stack1_4__, frame__.stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_3__, (Monocle_Component*)frame__.stack1_5__);
    stack0_1__ = 2;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Level;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_4__);
    stack2_0__ = 0.3f;
    Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_4__, stack1_4__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_1__->evil;
    frame__.stack2_5__ = frame__.local1__;
    frame__.stack2_6__ = frame__.stack2_5__->evil;
    stack2_4__ = frame__.stack2_6__->Position;
    stack3_3__ = 0.0f;
    stack4_0__ = -32.0f;
    memset(&stack3_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_5__, stack3_3__, stack4_0__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_5__);
    frame__.stack1_3__ = Celeste_BadelineDummy_SmashBlock__Microsoft_Xna_Framework_Vector2(frame__.stack1_6__, stack2_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_016e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_7__ = 0.8f;
    frame__.stack1_9__ = il2c_box(&stack1_7__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_018e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<SuiteShadowCeiling>d__15.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<SuiteShadowCeiling>d__15.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<SuiteShadowCeiling>d__15.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15, "Celeste.CS03_OshiroMasterSuite+<SuiteShadowCeiling>d__15", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__SuiteShadowCeiling_d__15, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroMasterSuite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroMasterSuite.<SuiteShadowDisrupt>d__11

extern /* public sealed */ void Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11__ctor__System_Int32(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_IDisposable_Dispose(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11* this__);
extern /* private sealed */ void Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroMasterSuite.<SuiteShadowDisrupt>d__11

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<SuiteShadowDisrupt>d__11..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11* stack0_0__;
} Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11__ctor__System_Int32(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroMasterSuite.<SuiteShadowDisrupt>d__11.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_IDisposable_Dispose(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<SuiteShadowDisrupt>d__11.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite* local1__;
    Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11* stack0_0__;
    Celeste_CS03_OshiroMasterSuite* stack0_2__;
    Celeste_ResortMirror* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Monocle_Scene* stack0_6__;
    Celeste_NPC* stack0_7__;
    Monocle_Sprite* stack0_8__;
    Celeste_CS03_OshiroMasterSuite* stack1_1__;
    Celeste_ResortMirror* stack1_2__;
    System_Collections_IEnumerator* stack1_4__;
    Celeste_BadelineDummy* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Celeste_CS03_OshiroMasterSuite* stack2_2__;
    Celeste_NPC* stack2_3__;
} Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_MoveNext(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Int32_ local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    System_Nullable_Int32_* stack3_2__;
    System_Nullable_Int32_ stack3_3__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0068;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00c3;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0129;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->mirror;
    if (frame__.stack0_3__ == NULL) goto IL_0130;
    frame__.stack0_4__ = Scan_string1467__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->mirror;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->mirror;
    frame__.stack1_4__ = Celeste_ResortMirror_SmashRoutine(frame__.stack1_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0068:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->mirror;
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = -8.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_BadelineDummy);
    Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_5__, stack1_3__);
    frame__.stack0_2__->evil = frame__.stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_1__->evil;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.2f;
    frame__.stack1_7__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->oshiro;
    frame__.stack0_8__ = frame__.stack0_7__->Sprite;
    stack0_9__ = &frame__.stack0_8__->Scale;
    stack1_6__ = 1.0f;
    stack0_9__->X = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_1__->evil;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_2__->oshiro;
    stack2_1__ = frame__.stack2_3__->Position;
    stack3_0__ = 32.0f;
    stack4_0__ = -24.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    stack3_2__ = &local2__;
    memset(stack3_2__, 0x00, sizeof(System_Nullable_Int32_));
    stack3_3__ = local2__;
    stack4_1__ = 1;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack1_4__ = Celeste_BadelineDummy_FloatTo__Microsoft_Xna_Framework_Vector2_System_Nullable_Int32__System_Boolean_System_Boolean_System_Boolean(frame__.stack1_5__, stack2_1__, stack3_3__, (bool)stack4_1__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0129:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0130:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<SuiteShadowDisrupt>d__11.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<SuiteShadowDisrupt>d__11.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<SuiteShadowDisrupt>d__11.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11, "Celeste.CS03_OshiroMasterSuite+<SuiteShadowDisrupt>d__11", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__SuiteShadowDisrupt_d__11, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroMasterSuite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroMasterSuite.<Wander>d__8

extern /* public sealed */ void Celeste_CS03_OshiroMasterSuite__Wander_d__8__ctor__System_Int32(Celeste_CS03_OshiroMasterSuite__Wander_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_IDisposable_Dispose(Celeste_CS03_OshiroMasterSuite__Wander_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroMasterSuite__Wander_d__8* this__);
extern /* private sealed */ void Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroMasterSuite__Wander_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroMasterSuite__Wander_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroMasterSuite.<Wander>d__8

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<Wander>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__Wander_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__Wander_d__8* stack0_0__;
} Celeste_CS03_OshiroMasterSuite__Wander_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__Wander_d__8__ctor__System_Int32(Celeste_CS03_OshiroMasterSuite__Wander_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__Wander_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroMasterSuite.<Wander>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_IDisposable_Dispose(Celeste_CS03_OshiroMasterSuite__Wander_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<Wander>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__Wander_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite* local1__;
    Celeste_Level* level;
    Celeste_CS03_OshiroMasterSuite__Wander_d__8* stack0_0__;
    Celeste_CS03_OshiroMasterSuite* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_NPC* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Celeste_PlayerSprite* stack0_7__;
    Celeste_Level* stack0_8__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
    Celeste_CS03_OshiroMasterSuite* stack1_4__;
    Celeste_Player* stack1_5__;
    System_Collections_IEnumerator* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    System_String* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    Celeste_Level* stack1_16__;
    Celeste_CS03_OshiroMasterSuite* stack2_0__;
    Celeste_NPC* stack2_1__;
} Celeste_CS03_OshiroMasterSuite__Wander_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroMasterSuite__Wander_d__8_MoveNext(Celeste_CS03_OshiroMasterSuite__Wander_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__Wander_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 26 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0072;
    if ((uint32_t)stack0_1__ == 2u) goto IL_009e;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00d5;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00f5;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0121;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0158;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0178;
    if ((uint32_t)stack0_1__ == 8u) goto IL_01b2;
    if ((uint32_t)stack0_1__ == 9u) goto IL_01f6;
    if ((uint32_t)stack0_1__ == 10u) goto IL_0223;
    if ((uint32_t)stack0_1__ == 11u) goto IL_0250;
    if ((uint32_t)stack0_1__ == 12u) goto IL_0288;
    if ((uint32_t)stack0_1__ == 13u) goto IL_02a9;
    if ((uint32_t)stack0_1__ == 14u) goto IL_02e6;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0052:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0072:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_009e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_4__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->oshiro;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = 48;
    stack2_3__ = stack2_3__ + stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_6__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_5__, stack2_3__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00d5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0121:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_4__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->oshiro;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = 32;
    stack2_3__ = stack2_3__ - stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_6__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_5__, stack2_3__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0158:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_9__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0178:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->oshiro;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    stack0_6__ = &frame__.stack0_5__->Scale;
    stack1_1__ = -1.0f;
    stack0_6__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_10__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01b2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_7__ = frame__.stack0_3__->Sprite;
    frame__.stack1_11__ = Scan_string1412__;
    stack2_3__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_7__, frame__.stack1_11__, (bool)stack2_3__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_12__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01f6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.4f;
    frame__.stack1_13__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0223:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_14__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0250:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_4__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->oshiro;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = 24;
    stack2_3__ = stack2_3__ - stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_6__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_5__, stack2_3__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0288:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_15__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 13;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02a9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.level = frame__.stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_16__ = frame__.level;
    stack2_2__ = 190.0f;
    stack3_1__ = 110.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_1__);
    stack3_1__ = 2.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_6__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_16__, stack2_4__, stack3_1__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 14;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02e6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<Wander>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__Wander_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroMasterSuite__Wander_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<Wander>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroMasterSuite__Wander_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroMasterSuite.<Wander>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroMasterSuite__Wander_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroMasterSuite__Wander_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__Wander_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__Wander_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroMasterSuite__Wander_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroMasterSuite__Wander_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroMasterSuite__Wander_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroMasterSuite__Wander_d__8, "Celeste.CS03_OshiroMasterSuite+<Wander>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroMasterSuite__Wander_d__8), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite__Wander_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroMasterSuite__Wander_d__8, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__Wander_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__Wander_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroMasterSuite__Wander_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
