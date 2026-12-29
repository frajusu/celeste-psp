// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_Memo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS03_Memo

extern System_String** Celeste_CS03_Memo_ReadOnceFlag_HANDLER__(void);
/* private const */ #define Celeste_CS03_Memo_ReadOnceFlag_REF__ (Celeste_CS03_Memo_ReadOnceFlag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Memo

extern /* private */ System_Collections_IEnumerator* Celeste_CS03_Memo_Routine(Celeste_CS03_Memo* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS03_Memo_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS03_Memo_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* ReadOnceFlag;
} Celeste_CS03_Memo_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS03_Memo__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS03_Memo_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS03_Memo_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CS03_Memo_ReadOnceFlag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS03_Memo_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS03_Memo__TryIntialize__();
    }
    return &Celeste_CS03_Memo_STATIC_FIELDS__.ReadOnceFlag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_Memo

///////////////////////////////////////
// [3] Celeste.CS03_Memo..ctor(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo__ctor__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo* stack0_0__;
    Celeste_Player* stack1_1__;
} Celeste_CS03_Memo__ctor__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo__ctor__Celeste_Player(Celeste_CS03_Memo* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo__ctor__Celeste_Player_EXECUTION_FRAME__ frame__ =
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
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_Memo.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo* stack0_0__;
    Celeste_CS03_Memo* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
} Celeste_CS03_Memo_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo_OnBegin__Celeste_Level(Celeste_CS03_Memo* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_CS03_Memo_Routine(frame__.stack1_0__);
    stack2_0__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo__Routine_d__6* stack0_1__;
    Celeste_CS03_Memo__Routine_d__6* stack1_0__;
    Celeste_CS03_Memo* stack2_0__;
} Celeste_CS03_Memo_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_Memo_Routine(Celeste_CS03_Memo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_Memo__Routine_d__6);
    Celeste_CS03_Memo__Routine_d__6__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_Memo__Routine_d__6, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_Memo.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo* stack0_0__;
    Celeste_Player* stack0_1__;
    Monocle_StateMachine* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    Celeste_CS03_Memo_MemoPage* stack0_5__;
    System_String* stack1_1__;
} Celeste_CS03_Memo_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo_OnEnd__Celeste_Level(Celeste_CS03_Memo* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack0_2__ = frame__.stack0_1__->StateMachine;
    stack1_0__ = 0;
    frame__.stack0_2__->Locked = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack0_2__ = frame__.stack0_1__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_3__ = level;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack1_1__ = Scan_string1426__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->memo;
    if (frame__.stack0_5__ == NULL) goto IL_0046;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->memo;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_5__);
IL_0046:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS03_Memo_VTABLE_DECL__ Celeste_CS03_Memo_VTABLE__ = {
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
    (void (*)(void*, Celeste_Level*))Celeste_CS03_Memo_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS03_Memo_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS03_Memo_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Memo, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS03_Memo_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Memo, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_Memo, "Celeste.CS03_Memo", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_Memo), Celeste_CutsceneEntity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Memo, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Memo, memo)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Memo, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Memo, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_Memo.MemoPage

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Memo.MemoPage.<EaseIn>d__14

extern /* public sealed */ void Celeste_CS03_Memo_MemoPage__EaseIn_d__14__ctor__System_Int32(Celeste_CS03_Memo_MemoPage__EaseIn_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_IDisposable_Dispose(Celeste_CS03_Memo_MemoPage__EaseIn_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Memo_MemoPage__EaseIn_d__14* this__);
extern /* private sealed */ void Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_IEnumerator_Reset(Celeste_CS03_Memo_MemoPage__EaseIn_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS03_Memo_MemoPage__EaseIn_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_Memo.MemoPage.<EaseIn>d__14

///////////////////////////////////////
// [3] Celeste.CS03_Memo.MemoPage.<EaseIn>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage__EaseIn_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo_MemoPage__EaseIn_d__14* stack0_0__;
} Celeste_CS03_Memo_MemoPage__EaseIn_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo_MemoPage__EaseIn_d__14__ctor__System_Int32(Celeste_CS03_Memo_MemoPage__EaseIn_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage__EaseIn_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_Memo.MemoPage.<EaseIn>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_IDisposable_Dispose(Celeste_CS03_Memo_MemoPage__EaseIn_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.MemoPage.<EaseIn>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage__EaseIn_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo_MemoPage* local1__;
    Celeste_CS03_Memo_MemoPage__EaseIn_d__14* stack0_0__;
    Celeste_CS03_Memo_MemoPage* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_CS03_Memo_MemoPage__EaseIn_d__14* stack1_3__;
    Monocle_Ease_Easer* stack1_4__;
    Celeste_CS03_Memo_MemoPage__EaseIn_d__14* stack2_2__;
    Celeste_CS03_Memo_MemoPage__EaseIn_d__14* stack3_1__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_CS03_Memo_MemoPage__EaseIn_d__14* stack4_0__;
} Celeste_CS03_Memo_MemoPage__EaseIn_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_Memo_MemoPage__EaseIn_d__14_MoveNext(Celeste_CS03_Memo_MemoPage__EaseIn_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    untyped_ptr stack1_5__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack3_4__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage__EaseIn_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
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
    if (stack0_1__ == stack1_0__) goto IL_0117;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string1407__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = Monocle_Engine_get_Width();
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack1_1__ = (float)stack1_0__;
    stack2_0__ = Monocle_Engine_get_Height();
    stack3_0__ = 100;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack2_1__ = (float)stack2_0__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_1__);
    frame__.stack0_0__->_from_5__2 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Monocle_Engine_get_Width();
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack1_1__ = (float)stack1_0__;
    stack2_0__ = Monocle_Engine_get_Height();
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = 150;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack2_1__ = (float)stack2_0__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_1__);
    frame__.stack0_0__->_to_5__3 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = -0.1f;
    frame__.stack0_0__->_rFrom_5__4 = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.05f;
    frame__.stack0_0__->_rTo_5__5 = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p_5__6 = stack1_1__;
    goto IL_0130;
IL_008f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->_from_5__2;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->_to_5__3;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->_from_5__2;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_2__);
    frame__.stack3_3__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__6;
    stack3_4__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_1__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_4__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_3__);
    frame__.stack0_2__->Position = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->_p_5__6;
    stack1_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_4__, stack2_1__);
    frame__.stack0_2__->alpha = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_rFrom_5__4;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->_rTo_5__5;
    frame__.stack3_1__ = this__;
    stack3_4__ = frame__.stack3_1__->_rFrom_5__4;
    stack2_1__ = stack2_1__ - stack3_4__;
    frame__.stack3_3__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__6;
    stack3_4__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_1__);
    stack2_1__ = stack2_1__ * stack3_4__;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_2__->rotation = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0117:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_p_5__6;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->_p_5__6 = stack1_1__;
IL_0130:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_p_5__6;
    stack1_1__ = 1.0f;
    if (stack0_5__ < stack1_1__) goto IL_008f;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.MemoPage.<EaseIn>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo_MemoPage__EaseIn_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Memo_MemoPage__EaseIn_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.MemoPage.<EaseIn>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_IEnumerator_Reset(Celeste_CS03_Memo_MemoPage__EaseIn_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.MemoPage.<EaseIn>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo_MemoPage__EaseIn_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS03_Memo_MemoPage__EaseIn_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Memo_MemoPage__EaseIn_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Memo_MemoPage__EaseIn_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_Memo_MemoPage__EaseIn_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Memo_MemoPage__EaseIn_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Memo_MemoPage__EaseIn_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_Memo_MemoPage__EaseIn_d__14, "Celeste.CS03_Memo+MemoPage+<EaseIn>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_Memo_MemoPage__EaseIn_d__14), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Memo_MemoPage__EaseIn_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Memo_MemoPage__EaseIn_d__14, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS03_Memo_MemoPage__EaseIn_d__14, Microsoft_Xna_Framework_Vector2, _from_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS03_Memo_MemoPage__EaseIn_d__14, Microsoft_Xna_Framework_Vector2, _to_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Memo_MemoPage__EaseIn_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Memo_MemoPage__EaseIn_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Memo_MemoPage__EaseIn_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_Memo.MemoPage

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Memo.MemoPage.<EaseOut>d__16

extern /* public sealed */ void Celeste_CS03_Memo_MemoPage__EaseOut_d__16__ctor__System_Int32(Celeste_CS03_Memo_MemoPage__EaseOut_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_IDisposable_Dispose(Celeste_CS03_Memo_MemoPage__EaseOut_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Memo_MemoPage__EaseOut_d__16* this__);
extern /* private sealed */ void Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_IEnumerator_Reset(Celeste_CS03_Memo_MemoPage__EaseOut_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS03_Memo_MemoPage__EaseOut_d__16* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_Memo.MemoPage.<EaseOut>d__16

///////////////////////////////////////
// [3] Celeste.CS03_Memo.MemoPage.<EaseOut>d__16..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage__EaseOut_d__16__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo_MemoPage__EaseOut_d__16* stack0_0__;
} Celeste_CS03_Memo_MemoPage__EaseOut_d__16__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo_MemoPage__EaseOut_d__16__ctor__System_Int32(Celeste_CS03_Memo_MemoPage__EaseOut_d__16* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage__EaseOut_d__16__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_Memo.MemoPage.<EaseOut>d__16.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_IDisposable_Dispose(Celeste_CS03_Memo_MemoPage__EaseOut_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.MemoPage.<EaseOut>d__16.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage__EaseOut_d__16_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo_MemoPage* local1__;
    Celeste_CS03_Memo_MemoPage__EaseOut_d__16* stack0_0__;
    Celeste_CS03_Memo_MemoPage* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_CS03_Memo_MemoPage* stack1_1__;
    Celeste_CS03_Memo_MemoPage__EaseOut_d__16* stack1_4__;
    Celeste_CS03_Memo_MemoPage* stack2_1__;
    Monocle_VirtualRenderTarget* stack2_2__;
    Celeste_CS03_Memo_MemoPage__EaseOut_d__16* stack2_4__;
    Monocle_Ease_Easer* stack2_6__;
    Celeste_CS03_Memo_MemoPage__EaseOut_d__16* stack3_1__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_CS03_Memo_MemoPage__EaseOut_d__16* stack4_0__;
} Celeste_CS03_Memo_MemoPage__EaseOut_d__16_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_Memo_MemoPage__EaseOut_d__16_MoveNext(Celeste_CS03_Memo_MemoPage__EaseOut_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    untyped_ptr stack1_5__;
    int32_t stack2_0__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage__EaseOut_d__16_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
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
    if (stack0_1__ == stack1_0__) goto IL_011b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string1408__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->easingOut = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_0__->_from_5__2 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Monocle_Engine_get_Width();
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack1_3__ = (float)stack1_0__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->target;
    stack2_0__ = frame__.stack2_2__->Height;
    stack2_0__ = -stack2_0__;
    stack2_3__ = (float)stack2_0__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_3__, stack2_3__);
    frame__.stack0_0__->_to_5__3 = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->rotation;
    frame__.stack0_0__->_rFrom_5__4 = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->rotation;
    stack2_3__ = 0.1f;
    stack1_3__ = stack1_3__ + stack2_3__;
    frame__.stack0_0__->_rTo_5__5 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_p_5__6 = stack1_3__;
    goto IL_013a;
IL_008d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->_from_5__2;
    frame__.stack2_4__ = this__;
    stack2_5__ = frame__.stack2_4__->_to_5__3;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->_from_5__2;
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_2__);
    frame__.stack3_3__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__6;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_1__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_5__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_5__);
    frame__.stack0_2__->Position = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = 1.0f;
    frame__.stack2_6__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_p_5__6;
    stack2_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_6__, stack3_0__);
    stack1_3__ = stack1_3__ - stack2_3__;
    frame__.stack0_2__->alpha = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->_rFrom_5__4;
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->_rTo_5__5;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_rFrom_5__4;
    stack2_3__ = stack2_3__ - stack3_0__;
    frame__.stack3_3__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__6;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_1__);
    stack2_3__ = stack2_3__ * stack3_0__;
    stack1_3__ = stack1_3__ + stack2_3__;
    frame__.stack0_2__->rotation = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_011b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->_p_5__6;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 1.5f;
    stack2_3__ = stack2_3__ * stack3_0__;
    stack1_3__ = stack1_3__ + stack2_3__;
    frame__.stack0_0__->_p_5__6 = stack1_3__;
IL_013a:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_p_5__6;
    stack1_3__ = 1.0f;
    if (stack0_5__ < stack1_3__) goto IL_008d;
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.MemoPage.<EaseOut>d__16.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo_MemoPage__EaseOut_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Memo_MemoPage__EaseOut_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.MemoPage.<EaseOut>d__16.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_IEnumerator_Reset(Celeste_CS03_Memo_MemoPage__EaseOut_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.MemoPage.<EaseOut>d__16.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo_MemoPage__EaseOut_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS03_Memo_MemoPage__EaseOut_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Memo_MemoPage__EaseOut_d__16, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Memo_MemoPage__EaseOut_d__16, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_Memo_MemoPage__EaseOut_d__16_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Memo_MemoPage__EaseOut_d__16, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Memo_MemoPage__EaseOut_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_Memo_MemoPage__EaseOut_d__16, "Celeste.CS03_Memo+MemoPage+<EaseOut>d__16", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_Memo_MemoPage__EaseOut_d__16), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Memo_MemoPage__EaseOut_d__16, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Memo_MemoPage__EaseOut_d__16, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS03_Memo_MemoPage__EaseOut_d__16, Microsoft_Xna_Framework_Vector2, _from_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS03_Memo_MemoPage__EaseOut_d__16, Microsoft_Xna_Framework_Vector2, _to_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Memo_MemoPage__EaseOut_d__16, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Memo_MemoPage__EaseOut_d__16, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Memo_MemoPage__EaseOut_d__16, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_Memo.MemoPage

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Memo.MemoPage.<Wait>d__15

extern /* public sealed */ void Celeste_CS03_Memo_MemoPage__Wait_d__15__ctor__System_Int32(Celeste_CS03_Memo_MemoPage__Wait_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Memo_MemoPage__Wait_d__15_System_IDisposable_Dispose(Celeste_CS03_Memo_MemoPage__Wait_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Memo_MemoPage__Wait_d__15* this__);
extern /* private sealed */ void Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_IEnumerator_Reset(Celeste_CS03_Memo_MemoPage__Wait_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS03_Memo_MemoPage__Wait_d__15* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_Memo.MemoPage.<Wait>d__15

///////////////////////////////////////
// [3] Celeste.CS03_Memo.MemoPage.<Wait>d__15..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage__Wait_d__15__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo_MemoPage__Wait_d__15* stack0_0__;
} Celeste_CS03_Memo_MemoPage__Wait_d__15__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo_MemoPage__Wait_d__15__ctor__System_Int32(Celeste_CS03_Memo_MemoPage__Wait_d__15* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage__Wait_d__15__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_Memo.MemoPage.<Wait>d__15.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo_MemoPage__Wait_d__15_System_IDisposable_Dispose(Celeste_CS03_Memo_MemoPage__Wait_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.MemoPage.<Wait>d__15.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage__Wait_d__15_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo_MemoPage* local1__;
    Celeste_CS03_Memo_MemoPage__Wait_d__15* stack0_0__;
    Celeste_CS03_Memo_MemoPage* stack0_2__;
    Monocle_VirtualButton* stack0_3__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Celeste_CS03_Memo_MemoPage* stack1_1__;
    Celeste_CS03_Memo_MemoPage__Wait_d__15* stack1_4__;
    Celeste_CS03_Memo_MemoPage* stack3_0__;
} Celeste_CS03_Memo_MemoPage__Wait_d__15_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_Memo_MemoPage__Wait_d__15_MoveNext(Celeste_CS03_Memo_MemoPage__Wait_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float num = 0.0f;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    float stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    float* stack0_9__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float stack1_3__;
    float* stack1_5__;
    untyped_ptr stack1_6__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2* stack3_1__;
    float stack3_2__;
    double stack4_0__;
    float stack4_1__;
    float stack5_0__;
    double stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage__Wait_d__15_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_010d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = &frame__.stack1_1__->Position;
    stack1_3__ = stack1_2__->Y;
    frame__.stack0_0__->_start_5__2 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_index_5__3 = stack1_0__;
    goto IL_0114;
IL_003e:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_start_5__2;
    frame__.stack1_4__ = this__;
    stack1_0__ = frame__.stack1_4__->_index_5__3;
    stack2_0__ = 400;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack1_3__ = (float)stack1_0__;
    stack0_7__ = stack0_7__ - stack1_3__;
    num = stack0_7__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = &frame__.stack0_2__->Position;
    stack0_9__ = &stack0_8__->Y;
    stack1_5__ = stack0_9__;
    stack1_3__ = *stack1_5__;
    stack2_1__ = num;
    frame__.stack3_0__ = frame__.local1__;
    stack3_1__ = &frame__.stack3_0__->Position;
    stack3_2__ = stack3_1__->Y;
    stack2_1__ = stack2_1__ - stack3_2__;
    stack3_2__ = 1.0f;
    stack4_0__ = 0.009999999776482582;
    stack5_0__ = Monocle_Engine_get_DeltaTime();
    stack5_1__ = (double)stack5_0__;
    stack4_0__ = System_Math_Pow__System_Double_System_Double(stack4_0__, stack5_1__);
    stack4_1__ = (float)stack4_0__;
    stack3_2__ = stack3_2__ - stack4_1__;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_3__ = stack1_3__ + stack2_1__;
    *stack0_9__ = stack1_3__;
    frame__.stack0_3__ = *Celeste_Input_MenuUp_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_00b2;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_index_5__3;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_00b2;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_index_5__3;
    local3__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local3__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->_index_5__3 = stack1_0__;
    goto IL_00fd;
IL_00b2:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_index_5__3;
    stack1_0__ = 2;
    if (stack0_1__ >= stack1_0__) goto IL_00f1;
    frame__.stack0_3__ = *Celeste_Input_MenuDown_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_00d3;
    frame__.stack0_3__ = *Celeste_Input_MenuDown_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Repeating(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_00df;
IL_00d3:
    frame__.stack0_3__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_00fd;
IL_00df:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_index_5__3;
    local3__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local3__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_index_5__3 = stack1_0__;
    goto IL_00fd;
IL_00f1:
    frame__.stack0_3__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_4__ != false) goto IL_0123;
IL_00fd:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_010d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0114:
    frame__.stack0_3__ = *Celeste_Input_MenuCancel_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_003e;
IL_0123:
    frame__.stack0_5__ = Scan_string1358__;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.MemoPage.<Wait>d__15.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo_MemoPage__Wait_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Memo_MemoPage__Wait_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.MemoPage.<Wait>d__15.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_IEnumerator_Reset(Celeste_CS03_Memo_MemoPage__Wait_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.MemoPage.<Wait>d__15.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo_MemoPage__Wait_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS03_Memo_MemoPage__Wait_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_Memo_MemoPage__Wait_d__15_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Memo_MemoPage__Wait_d__15, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_Memo_MemoPage__Wait_d__15_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Memo_MemoPage__Wait_d__15, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_Memo_MemoPage__Wait_d__15_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Memo_MemoPage__Wait_d__15, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Memo_MemoPage__Wait_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_Memo_MemoPage__Wait_d__15, "Celeste.CS03_Memo+MemoPage+<Wait>d__15", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_Memo_MemoPage__Wait_d__15), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Memo_MemoPage__Wait_d__15, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Memo_MemoPage__Wait_d__15, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Memo_MemoPage__Wait_d__15, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Memo_MemoPage__Wait_d__15, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Memo_MemoPage__Wait_d__15, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_Memo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS03_Memo.MemoPage

extern float* Celeste_CS03_Memo_MemoPage_TextScale_HANDLER__(void);
/* private const */ #define Celeste_CS03_Memo_MemoPage_TextScale_REF__ (Celeste_CS03_Memo_MemoPage_TextScale_HANDLER__())

extern float* Celeste_CS03_Memo_MemoPage_PaperScale_HANDLER__(void);
/* private const */ #define Celeste_CS03_Memo_MemoPage_PaperScale_REF__ (Celeste_CS03_Memo_MemoPage_PaperScale_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Memo.MemoPage

extern /* public */ void Celeste_CS03_Memo_MemoPage__ctor(Celeste_CS03_Memo_MemoPage* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_CS03_Memo_MemoPage_EaseIn(Celeste_CS03_Memo_MemoPage* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_CS03_Memo_MemoPage_Wait(Celeste_CS03_Memo_MemoPage* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_CS03_Memo_MemoPage_EaseOut(Celeste_CS03_Memo_MemoPage* this__);
extern /* public */ void Celeste_CS03_Memo_MemoPage_BeforeRender(Celeste_CS03_Memo_MemoPage* this__);
extern /* public override */ void Celeste_CS03_Memo_MemoPage_Removed__Monocle_Scene(Celeste_CS03_Memo_MemoPage* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_CS03_Memo_MemoPage_SceneEnd__Monocle_Scene(Celeste_CS03_Memo_MemoPage* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_CS03_Memo_MemoPage_Update(Celeste_CS03_Memo_MemoPage* this__);
extern /* public override */ void Celeste_CS03_Memo_MemoPage_Render(Celeste_CS03_Memo_MemoPage* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS03_Memo_MemoPage_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_CS03_Memo_MemoPage_TextScale = 0.0f;
static float Celeste_CS03_Memo_MemoPage_PaperScale = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS03_Memo_MemoPage__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS03_Memo_MemoPage_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_CS03_Memo_MemoPage_TextScale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS03_Memo_MemoPage_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS03_Memo_MemoPage__TryIntialize__();
    }
    return &Celeste_CS03_Memo_MemoPage_TextScale;
}

float* Celeste_CS03_Memo_MemoPage_PaperScale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS03_Memo_MemoPage_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS03_Memo_MemoPage__TryIntialize__();
    }
    return &Celeste_CS03_Memo_MemoPage_PaperScale;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_Memo.MemoPage

///////////////////////////////////////
// [3] Celeste.CS03_Memo.MemoPage..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo_MemoPage* stack0_0__;
    Monocle_Atlas* stack0_1__;
    Monocle_MTexture* stack0_3__;
    Celeste_FancyText_Text* stack0_6__;
    Monocle_BitTag* stack1_1__;
    System_String* stack1_3__;
    Monocle_Atlas* stack1_4__;
    Celeste_CS03_Memo_MemoPage* stack1_5__;
    Monocle_MTexture* stack1_6__;
    Celeste_FancyText_Text* stack1_7__;
    System_Action* stack1_8__;
    Celeste_BeforeRenderHook* stack1_9__;
    System_String* stack2_0__;
    Celeste_Settings* stack2_2__;
    System_String* stack3_0__;
    Celeste_Settings* stack3_1__;
} Celeste_CS03_Memo_MemoPage__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo_MemoPage__ctor(Celeste_CS03_Memo_MemoPage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_4__;
    float stack0_5__;
    float stack1_0__;
    int32_t stack1_2__;
    int32_t stack2_1__;
    untyped_ptr stack2_3__;
    float stack2_4__;
    intptr_t stack2_5__;
    float stack3_2__;
    int32_t stack3_3__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack5_0__;
    System_Nullable_Color_ stack5_1__;
    float stack6_0__;
    untyped_ptr stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->textDownscale = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->scale = stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_HUD_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string1427__;
    frame__.stack2_0__ = Scan_string1428__;
    frame__.stack3_0__ = Scan_string1429__;
    frame__.stack1_3__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack1_3__, frame__.stack2_0__, frame__.stack3_0__);
    stack2_1__ = 5;
    frame__.stack1_4__ = Monocle_Atlas_FromAtlas__System_String_Monocle_Atlas_AtlasDataFormat(frame__.stack1_3__, (Monocle_Atlas_AtlasDataFormat)stack2_1__);
    frame__.stack0_0__->atlas = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_4__ = frame__.stack1_5__->atlas;
    frame__.stack2_0__ = Scan_string1430__;
    frame__.stack1_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_4__, frame__.stack2_0__);
    frame__.stack0_0__->paper = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->atlas;
    frame__.stack1_3__ = Scan_string1431__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_0__ = frame__.stack2_2__->Language;
    frame__.stack1_3__ = System_String_Concat__System_String_System_String(frame__.stack1_3__, frame__.stack2_0__);
    stack0_2__ = Monocle_Atlas_Has__System_String(frame__.stack0_1__, frame__.stack1_3__);
    if (stack0_2__ == false) goto IL_00b5;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_4__ = frame__.stack1_5__->atlas;
    frame__.stack2_0__ = Scan_string1431__;
    frame__.stack3_1__ = *Celeste_Settings_Instance_REF__;
    frame__.stack3_0__ = frame__.stack3_1__->Language;
    frame__.stack2_0__ = System_String_Concat__System_String_System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack1_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_4__, frame__.stack2_0__);
    frame__.stack0_0__->title = frame__.stack1_6__;
    goto IL_00cb;
IL_00b5:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_4__ = frame__.stack1_5__->atlas;
    frame__.stack2_0__ = Scan_string1432__;
    frame__.stack1_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_4__, frame__.stack2_0__);
    frame__.stack0_0__->title = frame__.stack1_6__;
IL_00cb:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->paper;
    stack0_4__ = Monocle_MTexture_get_Width(frame__.stack0_3__);
    stack0_5__ = (float)stack0_4__;
    stack1_0__ = 1.5f;
    stack0_5__ = stack0_5__ * stack1_0__;
    stack1_0__ = 120.0f;
    stack0_5__ = stack0_5__ - stack1_0__;
    num = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string1433__;
    stack2_3__ = NULL;
    frame__.stack1_3__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack1_3__, (Celeste_Language*)stack2_3__);
    stack2_4__ = num;
    stack3_2__ = 0.75f;
    stack2_4__ = stack2_4__ / stack3_2__;
    stack2_1__ = (int32_t)stack2_4__;
    stack3_3__ = -1;
    stack4_0__ = 1.0f;
    stack5_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack6_0__ = 0.6f;
    stack5_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack5_0__, stack6_0__);
    memset(&stack5_1__, 0x00, sizeof(System_Nullable_Color_));
    System_Nullable_Color___ctor__Microsoft_Xna_Framework_Color(&stack5_1__, stack5_0__);
    stack6_1__ = NULL;
    frame__.stack1_7__ = Celeste_FancyText_Parse__System_String_System_Int32_System_Int32_System_Single_System_Nullable_Color__Celeste_Language(frame__.stack1_3__, stack2_1__, stack3_3__, stack4_0__, stack5_1__, (Celeste_Language*)stack6_1__);
    frame__.stack0_0__->text = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->text;
    stack0_5__ = Celeste_FancyText_Text_WidestLine(frame__.stack0_6__);
    stack1_0__ = 0.75f;
    stack0_5__ = stack0_5__ * stack1_0__;
    num2 = stack0_5__;
    stack0_5__ = num2;
    stack1_0__ = num;
    if (!(stack0_5__ > stack1_0__)) goto IL_013c;
    frame__.stack0_0__ = this__;
    stack1_0__ = num;
    stack2_4__ = num2;
    stack1_0__ = stack1_0__ / stack2_4__;
    frame__.stack0_0__->textDownscale = stack1_0__;
IL_013c:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_5__ = (intptr_t)Celeste_CS03_Memo_MemoPage_BeforeRender;
    frame__.stack1_8__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_5__, stack2_5__);
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_BeforeRenderHook);
    Celeste_BeforeRenderHook__ctor__System_Action(frame__.stack1_9__, frame__.stack1_8__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.MemoPage.EaseIn()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage_EaseIn_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo_MemoPage__EaseIn_d__14* stack0_1__;
    Celeste_CS03_Memo_MemoPage__EaseIn_d__14* stack1_0__;
    Celeste_CS03_Memo_MemoPage* stack2_0__;
} Celeste_CS03_Memo_MemoPage_EaseIn_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_Memo_MemoPage_EaseIn(Celeste_CS03_Memo_MemoPage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage_EaseIn_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_Memo_MemoPage__EaseIn_d__14);
    Celeste_CS03_Memo_MemoPage__EaseIn_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_Memo_MemoPage__EaseIn_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.MemoPage.Wait()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage_Wait_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo_MemoPage__Wait_d__15* stack0_1__;
    Celeste_CS03_Memo_MemoPage__Wait_d__15* stack1_0__;
    Celeste_CS03_Memo_MemoPage* stack2_0__;
} Celeste_CS03_Memo_MemoPage_Wait_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_Memo_MemoPage_Wait(Celeste_CS03_Memo_MemoPage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage_Wait_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_Memo_MemoPage__Wait_d__15);
    Celeste_CS03_Memo_MemoPage__Wait_d__15__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_Memo_MemoPage__Wait_d__15, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.MemoPage.EaseOut()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage_EaseOut_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo_MemoPage__EaseOut_d__16* stack0_1__;
    Celeste_CS03_Memo_MemoPage__EaseOut_d__16* stack1_0__;
    Celeste_CS03_Memo_MemoPage* stack2_0__;
} Celeste_CS03_Memo_MemoPage_EaseOut_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_Memo_MemoPage_EaseOut(Celeste_CS03_Memo_MemoPage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage_EaseOut_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_Memo_MemoPage__EaseOut_d__16);
    Celeste_CS03_Memo_MemoPage__EaseOut_d__16__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_Memo_MemoPage__EaseOut_d__16, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.MemoPage.BeforeRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage_BeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo_MemoPage* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_2__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_3__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_4__;
    Monocle_MTexture* stack0_5__;
    Celeste_FancyText_Text* stack0_6__;
    System_String* stack1_0__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Celeste_CS03_Memo_MemoPage* stack1_2__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_3__;
    Monocle_MTexture* stack1_7__;
    Celeste_CS03_Memo_MemoPage* stack2_0__;
    Monocle_MTexture* stack2_1__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_4__;
    Celeste_CS03_Memo_MemoPage* stack3_1__;
    Monocle_MTexture* stack3_2__;
    Celeste_CS03_Memo_MemoPage* stack4_3__;
} Celeste_CS03_Memo_MemoPage_BeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo_MemoPage_BeforeRender(Celeste_CS03_Memo_MemoPage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Matrix_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack1_8__;
    int32_t stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    float stack3_0__;
    int32_t stack3_3__;
    untyped_ptr stack3_4__;
    Microsoft_Xna_Framework_Color stack3_5__;
    Microsoft_Xna_Framework_Vector2 stack3_6__;
    float stack4_0__;
    int32_t stack4_1__;
    untyped_ptr stack4_2__;
    int32_t stack5_0__;
    untyped_ptr stack5_1__;
    int32_t stack6_0__;
    untyped_ptr stack6_1__;
    System_Nullable_Matrix_* stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage_BeforeRender_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->target;
    if (frame__.stack0_1__ != NULL) goto IL_0041;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1434__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->paper;
    stack2_2__ = Monocle_MTexture_get_Width(frame__.stack2_1__);
    stack2_3__ = (float)stack2_2__;
    stack3_0__ = 1.5f;
    stack2_3__ = stack2_3__ * stack3_0__;
    stack2_2__ = (int32_t)stack2_3__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->paper;
    stack3_3__ = Monocle_MTexture_get_Height(frame__.stack3_2__);
    stack3_0__ = (float)stack3_3__;
    stack4_0__ = 1.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack3_3__ = (int32_t)stack3_0__;
    stack4_1__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_1__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_0__, stack2_2__, stack3_3__, (bool)stack4_1__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_0__->target = frame__.stack1_1__;
IL_0041:
    frame__.stack0_2__ = Monocle_Engine_get_Graphics();
    frame__.stack0_3__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_2__);
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->target;
    frame__.stack1_3__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_3__, frame__.stack1_3__);
    frame__.stack0_2__ = Monocle_Engine_get_Graphics();
    frame__.stack0_3__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_2__);
    stack1_4__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_4__);
    frame__.stack0_4__ = Monocle_Draw_get_SpriteBatch();
    stack1_5__ = 0;
    frame__.stack2_4__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    stack3_4__ = NULL;
    stack4_2__ = NULL;
    stack5_1__ = NULL;
    stack6_1__ = NULL;
    stack7_0__ = &local0__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_4__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_5__, frame__.stack2_4__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_4__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_2__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_1__, stack7_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->paper;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack2_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = 1.5f;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_5__, stack1_6__, stack2_5__, stack3_5__, stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->title;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack2_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = 1.5f;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_5__, stack1_6__, stack2_5__, stack3_5__, stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->text;
    frame__.stack1_2__ = this__;
    frame__.stack1_7__ = frame__.stack1_2__->paper;
    stack1_5__ = Monocle_MTexture_get_Width(frame__.stack1_7__);
    stack1_8__ = (float)stack1_5__;
    stack2_3__ = 1.5f;
    stack1_8__ = stack1_8__ * stack2_3__;
    stack2_3__ = 2.0f;
    stack1_8__ = stack1_8__ / stack2_3__;
    stack2_3__ = 210.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_8__, stack2_3__);
    stack2_3__ = 0.5f;
    stack3_0__ = 0.0f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_3__, stack3_0__);
    stack3_6__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = 0.75f;
    stack3_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_6__, stack4_0__);
    frame__.stack4_3__ = this__;
    stack4_0__ = frame__.stack4_3__->textDownscale;
    stack3_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_6__, stack4_0__);
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    stack6_0__ = 2147483647;
    Celeste_FancyText_Text_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32(frame__.stack0_6__, stack1_6__, stack2_5__, stack3_6__, stack4_0__, stack5_0__, stack6_0__);
    frame__.stack0_4__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_Memo.MemoPage.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo_MemoPage* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
    Monocle_Atlas* stack0_2__;
    Monocle_Scene* stack1_1__;
} Celeste_CS03_Memo_MemoPage_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo_MemoPage_Removed__Monocle_Scene(Celeste_CS03_Memo_MemoPage* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->target;
    if (frame__.stack0_1__ == NULL) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->target;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->target = (Monocle_VirtualRenderTarget*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->atlas;
    Monocle_Atlas_Dispose(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_Memo.MemoPage.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo_MemoPage* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
    Monocle_Atlas* stack0_2__;
    Monocle_Scene* stack1_1__;
} Celeste_CS03_Memo_MemoPage_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo_MemoPage_SceneEnd__Monocle_Scene(Celeste_CS03_Memo_MemoPage* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->target;
    if (frame__.stack0_1__ == NULL) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->target;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->target = (Monocle_VirtualRenderTarget*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->atlas;
    Monocle_Atlas_Dispose(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_Memo.MemoPage.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo_MemoPage* stack0_0__;
    Celeste_CS03_Memo_MemoPage* stack1_0__;
} Celeste_CS03_Memo_MemoPage_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo_MemoPage_Update(Celeste_CS03_Memo_MemoPage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_Memo.MemoPage.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo_MemoPage_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_CS03_Memo_MemoPage* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_PlayerDeadBody* stack0_4__;
    Monocle_VirtualRenderTarget* stack0_5__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_6__;
    Monocle_Atlas* stack0_7__;
    Monocle_MTexture* stack0_8__;
    Celeste_CS03_Memo_MemoPage* stack1_0__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_3__;
    System_String* stack1_4__;
    Celeste_CS03_Memo_MemoPage* stack2_0__;
    Monocle_VirtualRenderTarget* stack2_2__;
    Celeste_CS03_Memo_MemoPage* stack3_0__;
    Monocle_VirtualRenderTarget* stack3_1__;
    Celeste_CS03_Memo_MemoPage* stack4_1__;
    Celeste_CS03_Memo_MemoPage* stack5_0__;
    Celeste_CS03_Memo_MemoPage* stack6_0__;
    Monocle_VirtualRenderTarget* stack6_1__;
    Celeste_CS03_Memo_MemoPage* stack7_1__;
} Celeste_CS03_Memo_MemoPage_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo_MemoPage_Render(Celeste_CS03_Memo_MemoPage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_3__;
    float stack2_4__;
    Microsoft_Xna_Framework_Rectangle stack3_2__;
    System_Nullable_Rectangle_ stack3_3__;
    int32_t stack3_4__;
    float stack3_5__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_2__;
    double stack4_3__;
    int32_t stack4_4__;
    float stack5_1__;
    int32_t stack6_2__;
    float stack6_3__;
    Microsoft_Xna_Framework_Vector2 stack6_4__;
    float stack7_0__;
    int32_t stack8_0__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo_MemoPage_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 23 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.level;
    if (frame__.stack0_2__ == NULL) goto IL_0030;
    frame__.stack0_2__ = frame__.level;
    stack0_3__ = Celeste_Level_get_FrozenOrPaused(frame__.stack0_2__);
    if (stack0_3__ != false) goto IL_010e;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_2__->RetryPlayerCorpse;
    if (frame__.stack0_4__ != NULL) goto IL_010e;
    frame__.stack0_2__ = frame__.level;
    stack0_3__ = frame__.stack0_2__->SkippingCutscene;
    if (stack0_3__ != false) goto IL_010e;
IL_0030:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->target;
    if (frame__.stack0_5__ == NULL) goto IL_010e;
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->target;
    frame__.stack1_2__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_3__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_2__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->target;
    stack3_2__ = Monocle_VirtualRenderTarget_get_Bounds(frame__.stack3_1__);
    memset(&stack3_3__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_3__, stack3_2__);
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->alpha;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->rotation;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->target;
    stack6_2__ = frame__.stack6_1__->Width;
    stack6_3__ = (float)stack6_2__;
    stack7_0__ = 0.0f;
    memset(&stack6_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack6_4__, stack6_3__, stack7_0__);
    stack7_0__ = 2.0f;
    stack6_4__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack6_4__, stack7_0__);
    frame__.stack7_1__ = this__;
    stack7_0__ = frame__.stack7_1__->scale;
    stack8_0__ = 0;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_6__, frame__.stack1_3__, stack2_1__, stack3_3__, stack4_0__, stack5_1__, stack6_4__, stack7_0__, (Microsoft_Xna_Framework_Graphics_SpriteEffects)stack8_0__, stack9_0__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->easingOut;
    if (stack0_3__ != false) goto IL_010e;
    frame__.stack0_7__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_4__ = Scan_string1319__;
    frame__.stack0_8__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_7__, frame__.stack1_4__);
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    frame__.stack2_2__ = frame__.stack2_0__->target;
    stack2_3__ = frame__.stack2_2__->Width;
    stack3_4__ = 2;
    stack2_3__ = stack2_3__ / stack3_4__;
    stack3_4__ = 40;
    stack2_3__ = stack2_3__ + stack3_4__;
    stack2_4__ = (float)stack2_3__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->target;
    stack3_4__ = frame__.stack3_1__->Height;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->timer;
    stack5_1__ = 1.0f;
    stack4_3__ = il2c_fmod(stack4_2__, stack5_1__);
    stack5_1__ = 0.25f;
    if (stack4_3__ < stack5_1__) goto IL_00fc;
    stack4_4__ = 0;
    goto IL_00fd;
IL_00fc:
    stack4_4__ = 6;
IL_00fd:
    stack3_4__ = stack3_4__ + stack4_4__;
    stack3_5__ = (float)stack3_4__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_4__, stack3_5__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_5__);
IL_010e:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS03_Memo_MemoPage_VTABLE_DECL__ Celeste_CS03_Memo_MemoPage_VTABLE__ = {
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
    (void (*)(void*, Monocle_Scene*))Celeste_CS03_Memo_MemoPage_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_CS03_Memo_MemoPage_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_CS03_Memo_MemoPage_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CS03_Memo_MemoPage_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS03_Memo_MemoPage_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Memo_MemoPage, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS03_Memo_MemoPage_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Memo_MemoPage, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_Memo_MemoPage, "Celeste.CS03_Memo+MemoPage", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_Memo_MemoPage), Monocle_Entity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Memo_MemoPage, atlas)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Memo_MemoPage, paper)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Memo_MemoPage, title)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Memo_MemoPage, target)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Memo_MemoPage, text)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Memo_MemoPage, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Memo_MemoPage, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_Memo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Memo.<Routine>d__6

extern /* public sealed */ void Celeste_CS03_Memo__Routine_d__6__ctor__System_Int32(Celeste_CS03_Memo__Routine_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Memo__Routine_d__6_System_IDisposable_Dispose(Celeste_CS03_Memo__Routine_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Memo__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Memo__Routine_d__6* this__);
extern /* private sealed */ void Celeste_CS03_Memo__Routine_d__6_System_Collections_IEnumerator_Reset(Celeste_CS03_Memo__Routine_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Memo__Routine_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS03_Memo__Routine_d__6* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_Memo.<Routine>d__6

///////////////////////////////////////
// [3] Celeste.CS03_Memo.<Routine>d__6..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo__Routine_d__6__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo__Routine_d__6* stack0_0__;
} Celeste_CS03_Memo__Routine_d__6__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo__Routine_d__6__ctor__System_Int32(Celeste_CS03_Memo__Routine_d__6* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo__Routine_d__6__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_Memo.<Routine>d__6.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo__Routine_d__6_System_IDisposable_Dispose(Celeste_CS03_Memo__Routine_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.<Routine>d__6.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo__Routine_d__6_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo* local1__;
    Celeste_CS03_Memo__Routine_d__6* stack0_0__;
    Celeste_CS03_Memo* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_Session* stack0_6__;
    Monocle_Scene* stack0_8__;
    System_String* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_4__;
    Celeste_CS03_Memo_MemoPage* stack1_5__;
    Celeste_CS03_Memo* stack1_6__;
    Celeste_Level* stack1_8__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_0__;
} Celeste_CS03_Memo__Routine_d__6_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_Memo__Routine_d__6_MoveNext(Celeste_CS03_Memo__Routine_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_7__;
    int32_t stack1_0__;
    float stack1_3__;
    untyped_ptr stack1_7__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo__Routine_d__6_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_008d;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00ad;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00ea;
    if ((uint32_t)stack0_1__ == 4u) goto IL_010b;
    if ((uint32_t)stack0_1__ == 5u) goto IL_012c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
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
    frame__.stack0_5__ = frame__.stack0_2__->Level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack1_1__ = Scan_string1426__;
    stack0_7__ = Celeste_Session_GetFlag__System_String(frame__.stack0_6__, frame__.stack1_1__);
    if (stack0_7__ != false) goto IL_00b4;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string1435__;
    frame__.stack2_0__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_2__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.1f;
    frame__.stack1_4__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ad:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00b4:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_CS03_Memo_MemoPage);
    Celeste_CS03_Memo_MemoPage__ctor(frame__.stack1_5__);
    frame__.stack0_2__->memo = frame__.stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_6__->memo;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_8__, (Monocle_Entity*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_6__->memo;
    frame__.stack1_2__ = Celeste_CS03_Memo_MemoPage_EaseIn(frame__.stack1_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ea:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_6__->memo;
    frame__.stack1_2__ = Celeste_CS03_Memo_MemoPage_Wait(frame__.stack1_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_010b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_6__->memo;
    frame__.stack1_2__ = Celeste_CS03_Memo_MemoPage_EaseOut(frame__.stack1_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_012c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_7__ = NULL;
    frame__.stack0_2__->memo = (Celeste_CS03_Memo_MemoPage*)stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_6__->Level;
    stack2_1__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_8__, (bool)stack2_1__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.<Routine>d__6.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo__Routine_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Memo__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Memo__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Memo__Routine_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.<Routine>d__6.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo__Routine_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_Memo__Routine_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Memo__Routine_d__6_System_Collections_IEnumerator_Reset(Celeste_CS03_Memo__Routine_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo__Routine_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Memo.<Routine>d__6.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Memo__Routine_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Memo__Routine_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Memo__Routine_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Memo__Routine_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS03_Memo__Routine_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Memo__Routine_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_Memo__Routine_d__6_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Memo__Routine_d__6, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_Memo__Routine_d__6_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_Memo__Routine_d__6_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Memo__Routine_d__6, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Memo__Routine_d__6_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_Memo__Routine_d__6_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_Memo__Routine_d__6_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_Memo__Routine_d__6_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Memo__Routine_d__6, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Memo__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_Memo__Routine_d__6, "Celeste.CS03_Memo+<Routine>d__6", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_Memo__Routine_d__6), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Memo__Routine_d__6, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Memo__Routine_d__6, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Memo__Routine_d__6, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Memo__Routine_d__6, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Memo__Routine_d__6, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
