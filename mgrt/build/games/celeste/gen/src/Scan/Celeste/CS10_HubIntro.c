// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_HubIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_HubIntro

extern /* private */ System_Collections_IEnumerator* Celeste_CS10_HubIntro_Cutscene__Celeste_Level(Celeste_CS10_HubIntro* this__, Celeste_Level* level);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS10_HubIntro_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS10_HubIntro_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
} Celeste_CS10_HubIntro_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_CS10_HubIntro_BirdOffset = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS10_HubIntro__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS10_HubIntro_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS10_HubIntro_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CS10_HubIntro_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS10_HubIntro_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS10_HubIntro__TryIntialize__();
    }
    return &Celeste_CS10_HubIntro_STATIC_FIELDS__.Flag;
}

float* Celeste_CS10_HubIntro_BirdOffset_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS10_HubIntro_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS10_HubIntro__TryIntialize__();
    }
    return &Celeste_CS10_HubIntro_BirdOffset;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_HubIntro

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro..ctor(Monocle.Scene,Celeste.Player)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS10_HubIntro__ctor__Monocle_Scene_Celeste_Player_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro__ctor__Monocle_Scene_Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro* stack0_0__;
    System_Collections_Generic_List_LockBlock_* stack0_1__;
    Celeste_LockBlock* stack0_5__;
    Celeste_Booster* stack0_6__;
    System_Collections_Generic_List_EventInstance_* stack1_0__;
    Celeste_Player* stack1_2__;
    Monocle_Scene* stack1_3__;
    Celeste_Level* stack1_4__;
    Monocle_EntityList* stack1_6__;
    System_Collections_Generic_List_LockBlock_* stack1_7__;
    System_Comparison_LockBlock_* stack1_8__;
    Celeste_CS10_HubIntro___c* stack1_9__;
    Celeste_Booster* stack1_10__;
    Celeste_Player* stack2_1__;
    System_Comparison_LockBlock_* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_LockBlock__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_LockBlock__Enumerator* stack0_2___value_ptr__;
} Celeste_CS10_HubIntro__ctor__Monocle_Scene_Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_HubIntro__ctor__Monocle_Scene_Celeste_Player(Celeste_CS10_HubIntro* this__, Monocle_Scene* scene, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_LockBlock__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_LockBlock__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_LockBlock__Enumerator* stack0_3__;
    bool stack0_4__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    intptr_t stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro__ctor__Monocle_Scene_Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 15, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LockBlock__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LockBlock__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_EventInstance_);
    System_Collections_Generic_List_EventInstance___ctor(frame__.stack1_0__);
    frame__.stack0_0__->sfxs = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = player;
    frame__.stack0_0__->player = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = scene;
    frame__.stack1_4__ = il2c_isinst(frame__.stack1_3__, Celeste_Level);
    frame__.stack2_1__ = player;
    stack2_2__ = frame__.stack2_1__->Position;
    stack1_5__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack1_4__, stack2_2__);
    frame__.stack0_0__->spawn = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = scene;
    frame__.stack1_6__ = Monocle_Scene_get_Entities(frame__.stack1_3__);
    frame__.stack1_7__ = Monocle_EntityList_FindAll_LockBlock_(frame__.stack1_6__);
    frame__.stack0_0__->locks = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->locks;
    frame__.stack1_8__ = *Celeste_CS10_HubIntro___c___9__9_0_REF__;
    frame__.stack2_3__ = frame__.stack1_8__;
    if (frame__.stack2_3__ != NULL) goto IL_0067;
    frame__.stack1_9__ = *Celeste_CS10_HubIntro___c___9_REF__;
    stack2_4__ = (intptr_t)Celeste_CS10_HubIntro___c___ctor_b__9_0__Celeste_LockBlock_Celeste_LockBlock;
    frame__.stack1_8__ = il2c_new_delegate(System_Comparison_LockBlock_, (System_Object*)frame__.stack1_9__, stack2_4__);
    frame__.stack2_3__ = frame__.stack1_8__;
    *Celeste_CS10_HubIntro___c___9__9_0_REF__ = frame__.stack2_3__;
IL_0067:
    System_Collections_Generic_List_LockBlock__Sort__System_Comparison_LockBlock_(frame__.stack0_1__, frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->locks;
    stack0_2__ = System_Collections_Generic_List_LockBlock__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_CS10_HubIntro__ctor__Monocle_Scene_Celeste_Player_ExceptionFilter0__)
    {
        goto IL_0087;
    IL_007a:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_LockBlock__Enumerator_get_Current(stack0_3__);
        stack1_1__ = 0;
        frame__.stack0_5__->Visible = (bool)stack1_1__;
    IL_0087:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_LockBlock__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_007a;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_LockBlock__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00a0);
    }
    il2c_end_try(nest0);
IL_00a0:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = scene;
    frame__.stack1_6__ = Monocle_Scene_get_Entities(frame__.stack1_3__);
    frame__.stack1_10__ = Monocle_EntityList_FindFirst_Booster_(frame__.stack1_6__);
    frame__.stack0_0__->booster = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->booster;
    if (frame__.stack0_6__ == NULL) goto IL_00c5;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->booster;
    stack1_1__ = 0;
    frame__.stack0_6__->Visible = (bool)stack1_1__;
IL_00c5:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_HubIntro.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro* stack0_0__;
    Celeste_CS10_HubIntro* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS10_HubIntro_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_HubIntro_OnBegin__Celeste_Level(Celeste_CS10_HubIntro* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS10_HubIntro_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro__Cutscene_d__11* stack0_1__;
    Celeste_CS10_HubIntro__Cutscene_d__11* stack1_0__;
    Celeste_CS10_HubIntro* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS10_HubIntro_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_HubIntro_Cutscene__Celeste_Level(Celeste_CS10_HubIntro* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_HubIntro__Cutscene_d__11);
    Celeste_CS10_HubIntro__Cutscene_d__11__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_HubIntro__Cutscene_d__11, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_HubIntro.OnEnd(Celeste.Level)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS10_HubIntro_OnEnd__Celeste_Level_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CS10_HubIntro_OnEnd__Celeste_Level_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro* stack0_0__;
    System_Collections_Generic_List_EventInstance_* stack0_2__;
    System_Collections_Generic_List_LockBlock_* stack0_6__;
    FMOD_Studio_EventInstance* stack0_8__;
    Celeste_CS10_HubIntro_Bird* stack0_9__;
    Celeste_LockBlock* stack0_10__;
    Celeste_Booster* stack0_11__;
    Celeste_Player* stack0_12__;
    Monocle_StateMachine* stack0_13__;
    Celeste_Level* stack0_14__;
    Monocle_Camera* stack0_15__;
    Celeste_Session* stack0_16__;
    Celeste_CS10_HubIntro* stack1_1__;
    Celeste_Level* stack1_3__;
    System_String* stack1_7__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_EventInstance__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_LockBlock__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_EventInstance__Enumerator* stack0_3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_LockBlock__Enumerator* stack0_7___value_ptr__;
} Celeste_CS10_HubIntro_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_HubIntro_OnEnd__Celeste_Level(Celeste_CS10_HubIntro* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile System_Collections_Generic_List_EventInstance__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile System_Collections_Generic_List_LockBlock__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Collections_Generic_List_EventInstance__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_EventInstance__Enumerator* stack0_4__;
    System_Collections_Generic_List_LockBlock__Enumerator* stack0_5__;
    System_Collections_Generic_List_LockBlock__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    Microsoft_Xna_Framework_Rectangle* stack1_5__;
    float stack1_6__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 15, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_EventInstance__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LockBlock__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_EventInstance__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LockBlock__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->WasSkipped;
    if (stack0_1__ == false) goto IL_0055;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sfxs;
    stack0_3__ = System_Collections_Generic_List_EventInstance__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_CS10_HubIntro_OnEnd__Celeste_Level_ExceptionFilter0__)
    {
        goto IL_0023;
    IL_0016:
        stack0_4__ = &local1__;
        frame__.stack0_8__ = System_Collections_Generic_List_EventInstance__Enumerator_get_Current(stack0_4__);
        stack1_0__ = 1;
        Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_8__, (bool)stack1_0__);
    IL_0023:
        stack0_4__ = &local1__;
        stack0_1__ = System_Collections_Generic_List_EventInstance__Enumerator_MoveNext(stack0_4__);
        if (stack0_1__ != false) goto IL_0016;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_EventInstance__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003c);
    }
    il2c_end_try(nest0);
IL_003c:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->bird;
    if (frame__.stack0_9__ == NULL) goto IL_0055;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->bird;
    frame__.stack0_8__ = frame__.stack0_9__->sfx;
    stack1_0__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_8__, (bool)stack1_0__);
IL_0055:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->locks;
    stack0_7__ = System_Collections_Generic_List_LockBlock__GetEnumerator(frame__.stack0_6__);
    local2__ = stack0_7__;
    il2c_try(nest0, Celeste_CS10_HubIntro_OnEnd__Celeste_Level_ExceptionFilter1__)
    {
        goto IL_0070;
    IL_0063:
        stack0_5__ = &local2__;
        frame__.stack0_10__ = System_Collections_Generic_List_LockBlock__Enumerator_get_Current(stack0_5__);
        stack1_0__ = 1;
        frame__.stack0_10__->Visible = (bool)stack1_0__;
    IL_0070:
        stack0_5__ = &local2__;
        stack0_1__ = System_Collections_Generic_List_LockBlock__Enumerator_MoveNext(stack0_5__);
        if (stack0_1__ != false) goto IL_0063;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local2__;
        System_Collections_Generic_List_LockBlock__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0089);
    }
    il2c_end_try(nest0);
IL_0089:
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->booster;
    if (frame__.stack0_11__ == NULL) goto IL_009d;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->booster;
    stack1_0__ = 1;
    frame__.stack0_11__->Visible = (bool)stack1_0__;
IL_009d:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->bird;
    if (frame__.stack0_9__ == NULL) goto IL_00b0;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->bird;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_9__);
IL_00b0:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->WasSkipped;
    if (stack0_1__ == false) goto IL_00c9;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->player;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->spawn;
    frame__.stack0_12__->Position = stack1_2__;
IL_00c9:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->player;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_12__->Speed = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    frame__.stack0_12__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->player;
    stack1_0__ = 0;
    frame__.stack0_12__->ForceCameraUpdate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->player;
    frame__.stack0_13__ = frame__.stack0_12__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_13__, stack1_0__);
    frame__.stack0_14__ = level;
    frame__.stack0_15__ = frame__.stack0_14__->Camera;
    frame__.stack1_3__ = level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_5__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_5__);
    stack2_0__ = 180;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack1_6__ = (float)stack1_0__;
    Monocle_Camera_set_Y__System_Single(frame__.stack0_15__, stack1_6__);
    frame__.stack0_14__ = level;
    frame__.stack0_16__ = frame__.stack0_14__->Session;
    frame__.stack1_7__ = Scan_string1721__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_16__, frame__.stack1_7__, (bool)stack2_0__);
    frame__.stack0_14__ = level;
    Celeste_Level_ResetZoom(frame__.stack0_14__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS10_HubIntro_VTABLE_DECL__ Celeste_CS10_HubIntro_VTABLE__ = {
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
    (void (*)(void*, Celeste_Level*))Celeste_CS10_HubIntro_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS10_HubIntro_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS10_HubIntro_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_HubIntro, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS10_HubIntro_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_HubIntro, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_HubIntro, "Celeste.CS10_HubIntro", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_HubIntro), Celeste_CutsceneEntity, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_HubIntro, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_HubIntro, locks)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_HubIntro, booster)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_HubIntro, bird)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS10_HubIntro, Microsoft_Xna_Framework_Vector2, spawn)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_HubIntro, sfxs)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_HubIntro, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_HubIntro, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_HubIntro.Bird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_HubIntro.Bird.<FlyAwayRoutine>d__4

extern /* public sealed */ void Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4__ctor__System_Int32(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_IDisposable_Dispose(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* this__);
extern /* private sealed */ System_Object* Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* this__);
extern /* private sealed */ void Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_IEnumerator_Reset(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* this__);
extern /* private sealed */ System_Object* Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_IEnumerator_get_Current(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_HubIntro.Bird.<FlyAwayRoutine>d__4

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.Bird.<FlyAwayRoutine>d__4..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* stack0_0__;
} Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4__ctor__System_Int32(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_HubIntro.Bird.<FlyAwayRoutine>d__4.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_IDisposable_Dispose(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.Bird.<FlyAwayRoutine>d__4.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro_Bird* local1__;
    Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* stack0_0__;
    Celeste_CS10_HubIntro_Bird* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_CS10_HubIntro_Bird* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_Level* stack1_3__;
    System_String* stack1_4__;
    FMOD_Studio_EventInstance* stack1_5__;
    Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* stack1_7__;
    Celeste_CS10_HubIntro_Bird* stack2_0__;
    Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* stack2_4__;
} Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_MoveNext(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* this__)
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
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_6__;
    Microsoft_Xna_Framework_Rectangle stack1_8__;
    Microsoft_Xna_Framework_Rectangle* stack1_9__;
    untyped_ptr stack1_10__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_00c5;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_2__, Celeste_Level);
    frame__.stack0_0__->_level_5__2 = frame__.stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = Scan_string1722__;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->Position;
    frame__.stack1_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack1_4__, stack2_1__);
    frame__.stack0_2__->sfx = frame__.stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->sprite;
    frame__.stack1_4__ = Scan_string1241__;
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_4__, (bool)stack2_2__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_6__ = -32.0f;
    frame__.stack0_0__->_spd_5__3 = stack1_6__;
IL_0065:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_7__ = this__;
    frame__.stack1_3__ = frame__.stack1_7__->_level_5__2;
    stack1_8__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_8__;
    stack1_9__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_9__);
    stack2_2__ = 32;
    stack1_0__ = stack1_0__ - stack2_2__;
    stack1_6__ = (float)stack1_0__;
    if (!(stack0_4__ > stack1_6__)) goto IL_00ce;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack1_6__ = frame__.stack1_7__->_spd_5__3;
    stack2_3__ = 400.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_6__ = stack1_6__ - stack2_3__;
    frame__.stack0_0__->_spd_5__3 = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_6__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->_spd_5__3;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_6__ = stack1_6__ + stack2_3__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_2__, stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0065;
IL_00ce:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.Bird.<FlyAwayRoutine>d__4.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.Bird.<FlyAwayRoutine>d__4.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_IEnumerator_Reset(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.Bird.<FlyAwayRoutine>d__4.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_IEnumerator_get_Current(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4, "Celeste.CS10_HubIntro+Bird+<FlyAwayRoutine>d__4", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4, _level_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_HubIntro.Bird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_HubIntro.Bird.<IdleRoutine>d__3

extern /* public sealed */ void Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3__ctor__System_Int32(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_IDisposable_Dispose(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* this__);
extern /* private sealed */ System_Object* Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* this__);
extern /* private sealed */ void Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_IEnumerator_Reset(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* this__);
extern /* private sealed */ System_Object* Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_IEnumerator_get_Current(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_HubIntro.Bird.<IdleRoutine>d__3

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.Bird.<IdleRoutine>d__3..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* stack0_0__;
} Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3__ctor__System_Int32(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_HubIntro.Bird.<IdleRoutine>d__3.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_IDisposable_Dispose(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.Bird.<IdleRoutine>d__3.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* stack0_0__;
    il2c_boxedtype(System_Single)* stack1_2__;
} Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_MoveNext(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* this__)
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

    Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_MoveNext_EXECUTION_FRAME__ frame__ =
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
    stack1_1__ = 0.5f;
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
// [3] Celeste.CS10_HubIntro.Bird.<IdleRoutine>d__3.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.Bird.<IdleRoutine>d__3.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_IEnumerator_Reset(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.Bird.<IdleRoutine>d__3.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_IEnumerator_get_Current(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3, "Celeste.CS10_HubIntro+Bird+<IdleRoutine>d__3", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3), System_Object, 1, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3, __2__current)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_HubIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_HubIntro.Bird

extern /* public */ void Celeste_CS10_HubIntro_Bird__ctor__Microsoft_Xna_Framework_Vector2(Celeste_CS10_HubIntro_Bird* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ System_Collections_IEnumerator* Celeste_CS10_HubIntro_Bird_IdleRoutine(Celeste_CS10_HubIntro_Bird* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_CS10_HubIntro_Bird_FlyAwayRoutine(Celeste_CS10_HubIntro_Bird* this__);
extern /* private */ void Celeste_CS10_HubIntro_Bird___ctor_b__2_0__System_String(Celeste_CS10_HubIntro_Bird* this__, System_String* _p0_);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_HubIntro.Bird

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.Bird..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro_Bird__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_CS10_HubIntro_Bird* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_CS10_HubIntro_Bird* stack1_2__;
    Monocle_Sprite* stack1_3__;
    System_String* stack1_4__;
    System_Action_String_* stack1_5__;
    Monocle_SpriteBank* stack2_0__;
    Monocle_Sprite* stack2_1__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
} Celeste_CS10_HubIntro_Bird__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_HubIntro_Bird__ctor__Microsoft_Xna_Framework_Vector2(Celeste_CS10_HubIntro_Bird* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_2__;
    intptr_t stack2_3__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro_Bird__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = -8500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string1211__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->sprite = frame__.stack2_1__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = Scan_string1216__;
    stack2_2__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_4__, (bool)stack2_2__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = this__;
    stack2_3__ = (intptr_t)Celeste_CS10_HubIntro_Bird___ctor_b__2_0__System_String;
    frame__.stack1_5__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_2__, stack2_3__);
    frame__.stack0_1__->OnFrameChange = frame__.stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.Bird.IdleRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro_Bird_IdleRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3* stack0_1__;
} Celeste_CS10_HubIntro_Bird_IdleRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_HubIntro_Bird_IdleRoutine(Celeste_CS10_HubIntro_Bird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro_Bird_IdleRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3);
    Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_HubIntro_Bird__IdleRoutine_d__3, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.Bird.FlyAwayRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro_Bird_FlyAwayRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* stack0_1__;
    Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4* stack1_0__;
    Celeste_CS10_HubIntro_Bird* stack2_0__;
} Celeste_CS10_HubIntro_Bird_FlyAwayRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_HubIntro_Bird_FlyAwayRoutine(Celeste_CS10_HubIntro_Bird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro_Bird_FlyAwayRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4);
    Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_HubIntro_Bird__FlyAwayRoutine_d__4, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.Bird.<.ctor>b__2_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro_Bird___ctor_b__2_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro_Bird* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_CS10_HubIntro_Bird___ctor_b__2_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_HubIntro_Bird___ctor_b__2_0__System_String(Celeste_CS10_HubIntro_Bird* this__, System_String* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro_Bird___ctor_b__2_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    Celeste_BirdNPC_FlapSfxCheck__Monocle_Sprite(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Entity)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS10_HubIntro_Bird_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_HubIntro_Bird, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS10_HubIntro_Bird_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_HubIntro_Bird, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_HubIntro_Bird, "Celeste.CS10_HubIntro+Bird", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_HubIntro_Bird), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_HubIntro_Bird, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_HubIntro_Bird, sfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_HubIntro_Bird, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_HubIntro_Bird, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_HubIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS10_HubIntro.<>c

extern Celeste_CS10_HubIntro___c** Celeste_CS10_HubIntro___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_CS10_HubIntro___c___9_REF__ (Celeste_CS10_HubIntro___c___9_HANDLER__())

extern System_Comparison_LockBlock_** Celeste_CS10_HubIntro___c___9__9_0_HANDLER__(void);
/* public static */ #define Celeste_CS10_HubIntro___c___9__9_0_REF__ (Celeste_CS10_HubIntro___c___9__9_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_HubIntro.<>c

static void Celeste_CS10_HubIntro___c__cctor(void);
extern /* public sealed */ void Celeste_CS10_HubIntro___c__ctor(Celeste_CS10_HubIntro___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS10_HubIntro___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS10_HubIntro___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro___c* __9;
    System_Comparison_LockBlock_* __9__9_0;
} Celeste_CS10_HubIntro___c_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS10_HubIntro___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS10_HubIntro___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS10_HubIntro___c_STATIC_FIELDS__, Celeste_CS10_HubIntro___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_CS10_HubIntro___c** Celeste_CS10_HubIntro___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS10_HubIntro___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS10_HubIntro___c__TryIntialize__();
    }
    return &Celeste_CS10_HubIntro___c_STATIC_FIELDS__.__9;
}

System_Comparison_LockBlock_** Celeste_CS10_HubIntro___c___9__9_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS10_HubIntro___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS10_HubIntro___c__TryIntialize__();
    }
    return &Celeste_CS10_HubIntro___c_STATIC_FIELDS__.__9__9_0;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_HubIntro.<>c

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro___c* stack0_0__;
} Celeste_CS10_HubIntro___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_HubIntro___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_CS10_HubIntro___c);
    Celeste_CS10_HubIntro___c__ctor(frame__.stack0_0__);
    Celeste_CS10_HubIntro___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro___c* stack0_0__;
} Celeste_CS10_HubIntro___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_HubIntro___c__ctor(Celeste_CS10_HubIntro___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.<>c.<.ctor>b__9_0(Celeste.LockBlock,Celeste.LockBlock)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro___c___ctor_b__9_0__Celeste_LockBlock_Celeste_LockBlock_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LockBlock* stack0_0__;
    Celeste_LockBlock* stack1_0__;
} Celeste_CS10_HubIntro___c___ctor_b__9_0__Celeste_LockBlock_Celeste_LockBlock_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_CS10_HubIntro___c___ctor_b__9_0__Celeste_LockBlock_Celeste_LockBlock(Celeste_CS10_HubIntro___c* this__, Celeste_LockBlock* a, Celeste_LockBlock* b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro___c___ctor_b__9_0__Celeste_LockBlock_Celeste_LockBlock_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    stack0_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = b;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack0_1__ = stack0_1__ - stack1_1__;
    stack0_2__ = (int32_t)stack0_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_HubIntro___c, "Celeste.CS10_HubIntro+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_HubIntro___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_HubIntro

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_HubIntro.<Cutscene>d__11

extern /* public sealed */ void Celeste_CS10_HubIntro__Cutscene_d__11__ctor__System_Int32(Celeste_CS10_HubIntro__Cutscene_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_HubIntro__Cutscene_d__11_System_IDisposable_Dispose(Celeste_CS10_HubIntro__Cutscene_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_HubIntro__Cutscene_d__11* this__);
extern /* private sealed */ void Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_IEnumerator_Reset(Celeste_CS10_HubIntro__Cutscene_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS10_HubIntro__Cutscene_d__11* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_HubIntro.<Cutscene>d__11

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.<Cutscene>d__11..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro__Cutscene_d__11__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro__Cutscene_d__11* stack0_0__;
} Celeste_CS10_HubIntro__Cutscene_d__11__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_HubIntro__Cutscene_d__11__ctor__System_Int32(Celeste_CS10_HubIntro__Cutscene_d__11* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro__Cutscene_d__11__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_HubIntro.<Cutscene>d__11.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_HubIntro__Cutscene_d__11_System_IDisposable_Dispose(Celeste_CS10_HubIntro__Cutscene_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.<Cutscene>d__11.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS10_HubIntro__Cutscene_d__11_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro__Cutscene_d__11_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro* local1__;
    Celeste_CS10_HubIntro* cS10_HubIntro;
    Celeste_CS10_HubIntro_Bird* local8__;
    Celeste_LockBlock* lock;
    Celeste_CS10_HubIntro__Cutscene_d__11* stack0_0__;
    Celeste_CS10_HubIntro* stack0_2__;
    Celeste_Player* stack0_4__;
    Celeste_Holdable* stack0_5__;
    Monocle_StateMachine* stack0_6__;
    Celeste_PlayerSprite* stack0_8__;
    Celeste_Level* stack0_11__;
    System_String* stack0_13__;
    FMOD_Studio_EventInstance* stack0_14__;
    Celeste_CS10_HubIntro_Bird* stack0_15__;
    Celeste_Booster* stack0_16__;
    System_Collections_Generic_List_LockBlock_* stack0_17__;
    Celeste_LockBlock* stack0_19__;
    Monocle_Camera* stack0_20__;
    System_Collections_Generic_List_EventInstance_* stack0_21__;
    il2c_boxedtype(System_Single)* stack1_2__;
    System_String* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
    Celeste_CS10_HubIntro* stack1_5__;
    Celeste_CS10_HubIntro_Bird* stack1_6__;
    System_Collections_IEnumerator* stack1_8__;
    Celeste_CS10_HubIntro__Cutscene_d__11* stack1_9__;
    Celeste_Level* stack1_10__;
    Monocle_Camera* stack1_11__;
    Monocle_Coroutine* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_15__;
    il2c_boxedtype(System_Single)* stack1_16__;
    il2c_boxedtype(System_Single)* stack1_17__;
    Celeste_LockBlock* stack1_18__;
    FMOD_Studio_EventInstance* stack1_19__;
    Celeste_CS10_HubIntro_Bird* stack2_3__;
    Celeste_CS10_HubIntro__Cutscene_d__11* stack2_5__;
    System_String* stack2_7__;
    Celeste_LockBlock* stack2_8__;
    Celeste_CS10_HubIntro_Bird* stack3_3__;
    Monocle_Ease_Easer* stack3_4__;
    System_String* stack3_5__;
    Celeste_CS10_HubIntro__Cutscene_d__11* stack4_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local9___type__;
    const System_Collections_Generic_List_LockBlock__Enumerator* local9___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_18___type__;
    const System_Collections_Generic_List_LockBlock__Enumerator* stack0_18___value_ptr__;
} Celeste_CS10_HubIntro__Cutscene_d__11_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_HubIntro__Cutscene_d__11_MoveNext(Celeste_CS10_HubIntro__Cutscene_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile float x = 0.0f;
    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile float num = 0.0f;
    volatile float x2 = 0.0f;
    volatile float x3 = 0.0f;
    volatile System_Collections_Generic_List_LockBlock__Enumerator local9__;
    memset((void*)&local9__, 0x00, sizeof local9__);
    volatile int32_t local11__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_LockBlock__Enumerator* stack0_3__;
    bool stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    float stack0_10__;
    Microsoft_Xna_Framework_Rectangle stack0_12__;
    System_Collections_Generic_List_LockBlock__Enumerator stack0_18__;
    memset(&stack0_18__, 0, sizeof stack0_18__);
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    Microsoft_Xna_Framework_Rectangle stack1_12__;
    untyped_ptr stack1_14__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack2_4__;
    int32_t* stack2_6__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Rectangle* stack3_1__;
    float stack3_2__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro__Cutscene_d__11_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 42, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_LockBlock__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_LockBlock__Enumerator), NULL };
    frame__.local9___value_ptr__ = &local9__;
    frame__.stack0_18___value_ptr__ = &stack0_18__;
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0046;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0095;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00cf;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0112;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01cc;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01ed;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0263;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0295;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0423;
    if ((uint32_t)stack0_1__ == 9u) goto IL_0467;
    if ((uint32_t)stack0_1__ == 10u) goto IL_04a2;
    if ((uint32_t)stack0_1__ == 11u) goto IL_04c9;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0046:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    frame__.stack0_5__ = Celeste_Player_get_Holding(frame__.stack0_4__);
    if (frame__.stack0_5__ == NULL) goto IL_0065;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    Celeste_Player_Throw(frame__.stack0_4__);
IL_0065:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    frame__.stack0_6__ = frame__.stack0_4__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_6__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_4__->ForceCameraUpdate = (bool)stack1_0__;
    goto IL_009c;
IL_0085:
    frame__.stack0_0__ = this__;
    stack1_14__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0095:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_009c:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    stack0_7__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_4__, stack1_0__);
    if (stack0_7__ == false) goto IL_0085;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_4__->ForceCameraUpdate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00cf:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_4__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    frame__.stack0_8__ = frame__.stack0_4__->Sprite;
    frame__.stack1_3__ = Scan_string1412__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_8__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0112:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.cS10_HubIntro = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_9__ = &frame__.stack0_2__->spawn;
    stack0_10__ = stack0_9__->X;
    x = stack0_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->level;
    stack0_12__ = Celeste_Level_get_Bounds(frame__.stack0_11__);
    bounds = stack0_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->level;
    frame__.stack1_5__ = frame__.cS10_HubIntro;
    stack2_1__ = x;
    stack3_1__ = &bounds;
    stack3_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack3_1__);
    stack3_2__ = (float)stack3_0__;
    stack4_0__ = 190.0f;
    stack3_2__ = stack3_2__ + stack4_0__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_2__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_CS10_HubIntro_Bird);
    Celeste_CS10_HubIntro_Bird__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_3__, stack2_2__);
    frame__.stack3_3__ = frame__.stack2_3__;
    frame__.local8__ = frame__.stack3_3__;
    frame__.stack1_5__->bird = frame__.stack2_3__;
    frame__.stack1_6__ = frame__.local8__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_11__, (Monocle_Entity*)frame__.stack1_6__);
    frame__.stack0_13__ = Scan_string1723__;
    frame__.stack0_14__ = Celeste_Audio_Play__System_String(frame__.stack0_13__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_9__ = &frame__.stack0_2__->spawn;
    stack0_10__ = stack0_9__->X;
    stack1_1__ = 160.0f;
    stack0_10__ = stack0_10__ - stack1_1__;
    num = stack0_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->level;
    stack0_12__ = Celeste_Level_get_Bounds(frame__.stack0_11__);
    bounds = stack0_12__;
    frame__.stack0_0__ = this__;
    stack1_1__ = num;
    stack2_4__ = &bounds;
    stack2_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_4__);
    stack2_1__ = (float)stack2_0__;
    stack3_2__ = 190.0f;
    stack2_1__ = stack2_1__ + stack3_2__;
    stack3_2__ = 90.0f;
    stack2_1__ = stack2_1__ - stack3_2__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_1__, stack2_1__);
    stack2_1__ = 2.0f;
    frame__.stack3_4__ = *Monocle_Ease_CubeInOut_REF__;
    stack4_0__ = 0.0f;
    frame__.stack1_8__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack1_7__, stack2_1__, frame__.stack3_4__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01cc:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->bird;
    frame__.stack1_8__ = Celeste_CS10_HubIntro_Bird_IdleRoutine(frame__.stack1_6__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01ed:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = this__;
    frame__.stack1_10__ = frame__.stack1_9__->level;
    frame__.stack1_11__ = frame__.stack1_10__->Camera;
    stack1_1__ = Monocle_Camera_get_X(frame__.stack1_11__);
    x2 = stack1_1__;
    frame__.stack1_9__ = this__;
    frame__.stack1_10__ = frame__.stack1_9__->level;
    stack1_12__ = Celeste_Level_get_Bounds(frame__.stack1_10__);
    bounds = stack1_12__;
    stack1_1__ = x2;
    stack2_4__ = &bounds;
    stack2_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_4__);
    stack2_1__ = (float)stack2_0__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_1__, stack2_1__);
    stack2_1__ = 0.8f;
    frame__.stack3_4__ = *Monocle_Ease_CubeInOut_REF__;
    stack4_0__ = 0.1f;
    frame__.stack1_8__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack1_7__, stack2_1__, frame__.stack3_4__, stack4_0__);
    stack2_0__ = 1;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_13__, frame__.stack1_8__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_13__);
    stack0_1__ = 0;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->bird;
    frame__.stack1_8__ = Celeste_CS10_HubIntro_Bird_FlyAwayRoutine(frame__.stack1_6__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0263:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = frame__.stack0_2__->bird;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_15__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_14__ = NULL;
    frame__.stack0_2__->bird = (Celeste_CS10_HubIntro_Bird*)stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_15__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0295:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 6.0f;
    frame__.stack0_0__->_duration_5__2 = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string1724__;
    stack2_0__ = 0;
    frame__.stack3_5__ = Scan_string1724__;
    stack3_0__ = System_String_get_Length(frame__.stack3_5__);
    stack4_1__ = 1;
    stack3_0__ = stack3_0__ - stack4_1__;
    frame__.stack1_3__ = System_String_Substring__System_Int32_System_Int32(frame__.stack1_3__, stack2_0__, stack3_0__);
    frame__.stack0_0__->_sfx_5__3 = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_doorIndex_5__4 = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = this__;
    frame__.stack1_10__ = frame__.stack1_9__->level;
    frame__.stack1_11__ = frame__.stack1_10__->Camera;
    stack1_1__ = Monocle_Camera_get_X(frame__.stack1_11__);
    x3 = stack1_1__;
    frame__.stack1_9__ = this__;
    frame__.stack1_10__ = frame__.stack1_9__->level;
    stack1_12__ = Celeste_Level_get_Bounds(frame__.stack1_10__);
    bounds = stack1_12__;
    stack1_1__ = x3;
    stack2_4__ = &bounds;
    stack2_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack2_4__);
    stack3_0__ = 180;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack2_1__ = (float)stack2_0__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_1__, stack2_1__);
    frame__.stack2_5__ = this__;
    stack2_1__ = frame__.stack2_5__->_duration_5__2;
    frame__.stack3_4__ = *Monocle_Ease_SineInOut_REF__;
    stack4_0__ = 0.0f;
    frame__.stack1_8__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack1_7__, stack2_1__, frame__.stack3_4__, stack4_0__);
    stack2_0__ = 1;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_13__, frame__.stack1_8__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_10__ = frame__.stack1_5__->Level;
    stack2_1__ = 160.0f;
    stack3_2__ = 90.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_2__);
    stack3_2__ = 1.5f;
    frame__.stack4_2__ = this__;
    stack4_0__ = frame__.stack4_2__->_duration_5__2;
    frame__.stack1_8__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_10__, stack2_2__, stack3_2__, stack4_0__);
    stack2_0__ = 1;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_13__, frame__.stack1_8__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_t_5__5 = stack1_1__;
    goto IL_043c;
IL_0361:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = frame__.stack0_2__->locks;
    stack0_18__ = System_Collections_Generic_List_LockBlock__GetEnumerator(frame__.stack0_17__);
    local9__ = stack0_18__;
    il2c_try(nest0, Celeste_CS10_HubIntro__Cutscene_d__11_MoveNext_ExceptionFilter0__)
    {
        goto IL_03f7;
    IL_0373:
        stack0_3__ = &local9__;
        frame__.stack0_19__ = System_Collections_Generic_List_LockBlock__Enumerator_get_Current(stack0_3__);
        frame__.lock = frame__.stack0_19__;
        frame__.stack0_19__ = frame__.lock;
        stack0_7__ = frame__.stack0_19__->Visible;
        if (stack0_7__ != false) goto IL_03f7;
        frame__.stack0_0__ = this__;
        frame__.stack0_11__ = frame__.stack0_0__->level;
        frame__.stack0_20__ = frame__.stack0_11__->Camera;
        stack0_10__ = Monocle_Camera_get_Y(frame__.stack0_20__);
        stack1_1__ = 90.0f;
        stack0_10__ = stack0_10__ + stack1_1__;
        frame__.stack1_18__ = frame__.lock;
        stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_18__);
        stack2_1__ = 20.0f;
        stack1_1__ = stack1_1__ - stack2_1__;
        if (!(stack0_10__ > stack1_1__)) goto IL_03f7;
        frame__.stack0_2__ = frame__.local1__;
        frame__.stack0_21__ = frame__.stack0_2__->sfxs;
        frame__.stack1_9__ = this__;
        frame__.stack1_3__ = frame__.stack1_9__->_sfx_5__3;
        frame__.stack2_5__ = this__;
        stack2_6__ = &frame__.stack2_5__->_doorIndex_5__4;
        frame__.stack2_7__ = System_Int32_ToString(stack2_6__);
        frame__.stack1_3__ = System_String_Concat__System_String_System_String(frame__.stack1_3__, frame__.stack2_7__);
        frame__.stack2_8__ = frame__.lock;
        stack2_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_8__);
        frame__.stack1_19__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack1_3__, stack2_2__);
        System_Collections_Generic_List_EventInstance__Add__FMOD_Studio_EventInstance(frame__.stack0_21__, frame__.stack1_19__);
        frame__.stack0_19__ = frame__.lock;
        Celeste_LockBlock_Appear(frame__.stack0_19__);
        stack0_1__ = 2;
        stack1_0__ = 1;
        Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->_doorIndex_5__4;
        local11__ = stack0_1__;
        frame__.stack0_0__ = this__;
        stack1_0__ = local11__;
        stack2_0__ = 1;
        stack1_0__ = stack1_0__ + stack2_0__;
        frame__.stack0_0__->_doorIndex_5__4 = stack1_0__;
    IL_03f7:
        stack0_3__ = &local9__;
        stack0_7__ = System_Collections_Generic_List_LockBlock__Enumerator_MoveNext(stack0_3__);
        if (stack0_7__ != false) goto IL_0373;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local9__;
        System_Collections_Generic_List_LockBlock__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0413);
    }
    il2c_end_try(nest0);
IL_0413:
    frame__.stack0_0__ = this__;
    stack1_14__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0423:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack1_1__ = frame__.stack1_9__->_t_5__5;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->_t_5__5 = stack1_1__;
IL_043c:
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->_t_5__5;
    frame__.stack1_9__ = this__;
    stack1_1__ = frame__.stack1_9__->_duration_5__2;
    if (stack0_10__ < stack1_1__) goto IL_0361;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_16__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0467:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_16__ = frame__.stack0_2__->booster;
    if (frame__.stack0_16__ == NULL) goto IL_0488;
    stack0_1__ = 0;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_16__ = frame__.stack0_2__->booster;
    Celeste_Booster_Appear(frame__.stack0_16__);
IL_0488:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.3f;
    frame__.stack1_17__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_17__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04a2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_10__ = frame__.stack1_5__->Level;
    stack2_1__ = 0.3f;
    frame__.stack1_8__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_10__, stack2_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04c9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = this__;
    frame__.stack1_10__ = frame__.stack1_9__->level;
    stack2_0__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_10__, (bool)stack2_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.<Cutscene>d__11.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro__Cutscene_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_HubIntro__Cutscene_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.<Cutscene>d__11.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_IEnumerator_Reset(Celeste_CS10_HubIntro__Cutscene_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_HubIntro.<Cutscene>d__11.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_HubIntro__Cutscene_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS10_HubIntro__Cutscene_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_HubIntro__Cutscene_d__11_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_HubIntro__Cutscene_d__11, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_HubIntro__Cutscene_d__11_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_HubIntro__Cutscene_d__11, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_HubIntro__Cutscene_d__11_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_HubIntro__Cutscene_d__11, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_HubIntro__Cutscene_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_HubIntro__Cutscene_d__11, "Celeste.CS10_HubIntro+<Cutscene>d__11", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_HubIntro__Cutscene_d__11), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_HubIntro__Cutscene_d__11, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_HubIntro__Cutscene_d__11, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_HubIntro__Cutscene_d__11, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_HubIntro__Cutscene_d__11, _sfx_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_HubIntro__Cutscene_d__11, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_HubIntro__Cutscene_d__11, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_HubIntro__Cutscene_d__11, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
