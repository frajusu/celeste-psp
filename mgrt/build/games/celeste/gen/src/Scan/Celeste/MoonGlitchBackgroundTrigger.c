// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MoonGlitchBackgroundTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MoonGlitchBackgroundTrigger.Duration

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MoonGlitchBackgroundTrigger_Duration, "Celeste.MoonGlitchBackgroundTrigger+Duration", IL2C_TYPE_INTEGER, sizeof(Celeste_MoonGlitchBackgroundTrigger_Duration), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Short",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Medium",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Long",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MoonGlitchBackgroundTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MoonGlitchBackgroundTrigger

extern /* private */ System_Collections_IEnumerator* Celeste_MoonGlitchBackgroundTrigger_InternalGlitchRoutine(Celeste_MoonGlitchBackgroundTrigger* this__);
extern /* private static */ void Celeste_MoonGlitchBackgroundTrigger_Toggle__System_Boolean(bool on);
extern /* private static */ void Celeste_MoonGlitchBackgroundTrigger_Fade__System_Single_System_Boolean(float alpha, bool max);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MoonGlitchBackgroundTrigger

///////////////////////////////////////
// [3] Celeste.MoonGlitchBackgroundTrigger..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonGlitchBackgroundTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonGlitchBackgroundTrigger* stack0_0__;
    Celeste_EntityData* stack1_0__;
    System_String* stack2_1__;
} Celeste_MoonGlitchBackgroundTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonGlitchBackgroundTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_MoonGlitchBackgroundTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_MoonGlitchBackgroundTrigger_Duration stack1_1__;
    bool stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonGlitchBackgroundTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    Celeste_Trigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string3584__;
    stack3_0__ = 0;
    stack1_1__ = Celeste_EntityData_Enum_MoonGlitchBackgroundTrigger_Duration___System_String_Celeste_MoonGlitchBackgroundTrigger_Duration(frame__.stack1_0__, frame__.stack2_1__, (Celeste_MoonGlitchBackgroundTrigger_Duration)stack3_0__);
    frame__.stack0_0__->duration = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string3585__;
    stack3_0__ = 0;
    stack1_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_0__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__->stayOn = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string3586__;
    stack3_0__ = 1;
    stack1_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_0__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__->doGlitch = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MoonGlitchBackgroundTrigger.OnEnter(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonGlitchBackgroundTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonGlitchBackgroundTrigger* stack0_0__;
} Celeste_MoonGlitchBackgroundTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonGlitchBackgroundTrigger_OnEnter__Celeste_Player(Celeste_MoonGlitchBackgroundTrigger* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonGlitchBackgroundTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_MoonGlitchBackgroundTrigger_Invoke(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoonGlitchBackgroundTrigger.Invoke()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonGlitchBackgroundTrigger_Invoke_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonGlitchBackgroundTrigger* stack0_0__;
    Celeste_MoonGlitchBackgroundTrigger* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
} Celeste_MoonGlitchBackgroundTrigger_Invoke_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonGlitchBackgroundTrigger_Invoke(Celeste_MoonGlitchBackgroundTrigger* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonGlitchBackgroundTrigger_Invoke_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->triggered;
    if (stack0_1__ != false) goto IL_0038;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->triggered = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->doGlitch;
    if (stack0_1__ == false) goto IL_002a;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Celeste_MoonGlitchBackgroundTrigger_InternalGlitchRoutine(frame__.stack1_1__);
    stack2_0__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->stayOn;
    if (stack0_1__ != false) goto IL_0038;
    stack0_2__ = 0;
    Celeste_MoonGlitchBackgroundTrigger_Toggle__System_Boolean((bool)stack0_2__);
IL_0038:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoonGlitchBackgroundTrigger.InternalGlitchRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonGlitchBackgroundTrigger_InternalGlitchRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* stack0_1__;
    Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* stack1_0__;
    Celeste_MoonGlitchBackgroundTrigger* stack2_0__;
} Celeste_MoonGlitchBackgroundTrigger_InternalGlitchRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_MoonGlitchBackgroundTrigger_InternalGlitchRoutine(Celeste_MoonGlitchBackgroundTrigger* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonGlitchBackgroundTrigger_InternalGlitchRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9);
    Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.MoonGlitchBackgroundTrigger.Toggle(System.Boolean)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_MoonGlitchBackgroundTrigger_Toggle__System_Boolean_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MoonGlitchBackgroundTrigger_Toggle__System_Boolean_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonGlitchBackgroundTrigger_Toggle__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    System_Collections_Generic_IEnumerator_Backdrop_* local1__;
    Monocle_Scene* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_BackdropRenderer* stack0_2__;
    System_Collections_Generic_IEnumerable_Backdrop_* stack0_3__;
    System_Collections_Generic_IEnumerator_Backdrop_* stack0_4__;
    Celeste_Backdrop* stack0_6__;
    System_String* stack1_0__;
} Celeste_MoonGlitchBackgroundTrigger_Toggle__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonGlitchBackgroundTrigger_Toggle__System_Boolean(bool on)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_5__;
    bool stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonGlitchBackgroundTrigger_Toggle__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Scene();
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Level);
    frame__.level = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_2__ = frame__.stack0_1__->Background;
    frame__.stack1_0__ = Scan_string1715__;
    frame__.stack0_3__ = Celeste_BackdropRenderer_GetEach_Backdrop___System_String(frame__.stack0_2__, frame__.stack1_0__);
    frame__.stack0_4__ = frame__.stack0_3__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_3__));
    frame__.local1__ = frame__.stack0_4__;
    il2c_try(nest0, Celeste_MoonGlitchBackgroundTrigger_Toggle__System_Boolean_ExceptionFilter0__)
    {
        goto IL_002f;
    IL_0023:
        frame__.stack0_4__ = frame__.local1__;
        frame__.stack0_6__ = frame__.stack0_4__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_4__));
        stack1_1__ = on;
        frame__.stack0_6__->ForceVisible = stack1_1__;
    IL_002f:
        frame__.stack0_4__ = frame__.local1__;
        stack0_5__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_4__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_4__));
        if (stack0_5__ != false) goto IL_0023;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_4__ = frame__.local1__;
        if (frame__.stack0_4__ == NULL) goto IL_0042;
        frame__.stack0_4__ = frame__.local1__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_4__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_4__));
    IL_0042:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0043);
    }
    il2c_end_try(nest0);
IL_0043:
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_2__ = frame__.stack0_1__->Foreground;
    frame__.stack1_0__ = Scan_string1715__;
    frame__.stack0_3__ = Celeste_BackdropRenderer_GetEach_Backdrop___System_String(frame__.stack0_2__, frame__.stack1_0__);
    frame__.stack0_4__ = frame__.stack0_3__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_3__));
    frame__.local1__ = frame__.stack0_4__;
    il2c_try(nest0, Celeste_MoonGlitchBackgroundTrigger_Toggle__System_Boolean_ExceptionFilter1__)
    {
        goto IL_0067;
    IL_005b:
        frame__.stack0_4__ = frame__.local1__;
        frame__.stack0_6__ = frame__.stack0_4__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_4__));
        stack1_1__ = on;
        frame__.stack0_6__->ForceVisible = stack1_1__;
    IL_0067:
        frame__.stack0_4__ = frame__.local1__;
        stack0_5__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_4__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_4__));
        if (stack0_5__ != false) goto IL_005b;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_4__ = frame__.local1__;
        if (frame__.stack0_4__ == NULL) goto IL_007a;
        frame__.stack0_4__ = frame__.local1__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_4__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_4__));
    IL_007a:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_007b);
    }
    il2c_end_try(nest0);
IL_007b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoonGlitchBackgroundTrigger.Fade(System.Single,System.Boolean)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_MoonGlitchBackgroundTrigger_Fade__System_Single_System_Boolean_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_MoonGlitchBackgroundTrigger_Fade__System_Single_System_Boolean_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonGlitchBackgroundTrigger_Fade__System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    System_Collections_Generic_IEnumerator_Backdrop_* local1__;
    Celeste_Backdrop* item;
    Celeste_Backdrop* item2;
    Monocle_Scene* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_BackdropRenderer* stack0_2__;
    System_Collections_Generic_IEnumerable_Backdrop_* stack0_3__;
    System_Collections_Generic_IEnumerator_Backdrop_* stack0_4__;
    Celeste_Backdrop* stack0_6__;
    System_String* stack1_0__;
    Celeste_Backdrop* stack1_3__;
} Celeste_MoonGlitchBackgroundTrigger_Fade__System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonGlitchBackgroundTrigger_Fade__System_Single_System_Boolean(float alpha, bool max)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_5__;
    bool stack1_1__;
    float stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonGlitchBackgroundTrigger_Fade__System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Scene();
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Level);
    frame__.level = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_2__ = frame__.stack0_1__->Background;
    frame__.stack1_0__ = Scan_string1715__;
    frame__.stack0_3__ = Celeste_BackdropRenderer_GetEach_Backdrop___System_String(frame__.stack0_2__, frame__.stack1_0__);
    frame__.stack0_4__ = frame__.stack0_3__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_3__));
    frame__.local1__ = frame__.stack0_4__;
    il2c_try(nest0, Celeste_MoonGlitchBackgroundTrigger_Fade__System_Single_System_Boolean_ExceptionFilter0__)
    {
        goto IL_0042;
    IL_0023:
        frame__.stack0_4__ = frame__.local1__;
        frame__.stack0_6__ = frame__.stack0_4__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_4__));
        frame__.item = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.item;
        stack1_1__ = max;
        if (stack1_1__ != false) goto IL_0031;
        stack1_2__ = alpha;
        goto IL_003d;
    IL_0031:
        frame__.stack1_3__ = frame__.item;
        stack1_2__ = frame__.stack1_3__->FadeAlphaMultiplier;
        stack2_0__ = alpha;
        stack1_2__ = System_Math_Max__System_Single_System_Single(stack1_2__, stack2_0__);
    IL_003d:
        frame__.stack0_6__->FadeAlphaMultiplier = stack1_2__;
    IL_0042:
        frame__.stack0_4__ = frame__.local1__;
        stack0_5__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_4__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_4__));
        if (stack0_5__ != false) goto IL_0023;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_4__ = frame__.local1__;
        if (frame__.stack0_4__ == NULL) goto IL_0055;
        frame__.stack0_4__ = frame__.local1__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_4__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_4__));
    IL_0055:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0056);
    }
    il2c_end_try(nest0);
IL_0056:
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_2__ = frame__.stack0_1__->Foreground;
    frame__.stack1_0__ = Scan_string1715__;
    frame__.stack0_3__ = Celeste_BackdropRenderer_GetEach_Backdrop___System_String(frame__.stack0_2__, frame__.stack1_0__);
    frame__.stack0_4__ = frame__.stack0_3__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_3__));
    frame__.local1__ = frame__.stack0_4__;
    il2c_try(nest0, Celeste_MoonGlitchBackgroundTrigger_Fade__System_Single_System_Boolean_ExceptionFilter1__)
    {
        goto IL_008d;
    IL_006e:
        frame__.stack0_4__ = frame__.local1__;
        frame__.stack0_6__ = frame__.stack0_4__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_4__));
        frame__.item2 = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.item2;
        stack1_1__ = max;
        if (stack1_1__ != false) goto IL_007c;
        stack1_2__ = alpha;
        goto IL_0088;
    IL_007c:
        frame__.stack1_3__ = frame__.item2;
        stack1_2__ = frame__.stack1_3__->FadeAlphaMultiplier;
        stack2_0__ = alpha;
        stack1_2__ = System_Math_Max__System_Single_System_Single(stack1_2__, stack2_0__);
    IL_0088:
        frame__.stack0_6__->FadeAlphaMultiplier = stack1_2__;
    IL_008d:
        frame__.stack0_4__ = frame__.local1__;
        stack0_5__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_4__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_4__));
        if (stack0_5__ != false) goto IL_006e;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_4__ = frame__.local1__;
        if (frame__.stack0_4__ == NULL) goto IL_00a0;
        frame__.stack0_4__ = frame__.local1__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_4__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_4__));
    IL_00a0:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_00a1);
    }
    il2c_end_try(nest0);
IL_00a1:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MoonGlitchBackgroundTrigger.GlitchRoutine(System.Single,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonGlitchBackgroundTrigger_GlitchRoutine__System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* stack0_1__;
    Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* stack1_0__;
} Celeste_MoonGlitchBackgroundTrigger_GlitchRoutine__System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_MoonGlitchBackgroundTrigger_GlitchRoutine__System_Single_System_Boolean(float duration, bool stayOn)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_0__;
    bool stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonGlitchBackgroundTrigger_GlitchRoutine__System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12);
    Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = duration;
    frame__.stack1_0__->duration = stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = stayOn;
    frame__.stack1_0__->stayOn = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.MoonGlitchBackgroundTrigger.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonGlitchBackgroundTrigger_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonGlitchBackgroundTrigger* stack0_0__;
    Monocle_Scene* stack1_1__;
} Celeste_MoonGlitchBackgroundTrigger_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonGlitchBackgroundTrigger_Removed__Monocle_Scene(Celeste_MoonGlitchBackgroundTrigger* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonGlitchBackgroundTrigger_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->running;
    if (stack0_1__ == false) goto IL_002b;
    stack0_2__ = 0.0f;
    *Celeste_Glitch_Value_REF__ = stack0_2__;
    stack0_2__ = 1.0f;
    stack1_0__ = 0;
    Celeste_MoonGlitchBackgroundTrigger_Fade__System_Single_System_Boolean(stack0_2__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->stayOn;
    if (stack0_1__ != false) goto IL_002b;
    stack0_3__ = 0;
    Celeste_MoonGlitchBackgroundTrigger_Toggle__System_Boolean((bool)stack0_3__);
IL_002b:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_MoonGlitchBackgroundTrigger_VTABLE_DECL__ Celeste_MoonGlitchBackgroundTrigger_VTABLE__ = {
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
    (void (*)(void*, Monocle_Scene*))Celeste_MoonGlitchBackgroundTrigger_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
    (void (*)(void*, Celeste_Player*))Celeste_MoonGlitchBackgroundTrigger_OnEnter__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnLeave__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnStay__Celeste_Player,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_MoonGlitchBackgroundTrigger_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoonGlitchBackgroundTrigger, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_MoonGlitchBackgroundTrigger_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoonGlitchBackgroundTrigger, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MoonGlitchBackgroundTrigger, "Celeste.MoonGlitchBackgroundTrigger", IL2C_TYPE_REFERENCE, sizeof(Celeste_MoonGlitchBackgroundTrigger), Celeste_Trigger, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MoonGlitchBackgroundTrigger, Celeste_MoonGlitchBackgroundTrigger_Duration, duration)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoonGlitchBackgroundTrigger, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoonGlitchBackgroundTrigger, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MoonGlitchBackgroundTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MoonGlitchBackgroundTrigger.<GlitchRoutine>d__12

extern /* public sealed */ void Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12__ctor__System_Int32(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_IDisposable_Dispose(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* this__);
extern /* private sealed */ System_Object* Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* this__);
extern /* private sealed */ void Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_IEnumerator_Reset(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* this__);
extern /* private sealed */ System_Object* Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_IEnumerator_get_Current(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MoonGlitchBackgroundTrigger.<GlitchRoutine>d__12

///////////////////////////////////////
// [3] Celeste.MoonGlitchBackgroundTrigger.<GlitchRoutine>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* stack0_0__;
} Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12__ctor__System_Int32(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.MoonGlitchBackgroundTrigger.<GlitchRoutine>d__12.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_IDisposable_Dispose(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.MoonGlitchBackgroundTrigger.<GlitchRoutine>d__12.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* stack0_0__;
    Celeste_Settings* stack0_2__;
    Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_8__;
} Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_MoveNext(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_7__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_002f;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0074;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00c5;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0106;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0175;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01a6;
    if ((uint32_t)stack0_1__ == 6u) goto IL_01d8;
    if ((uint32_t)stack0_1__ == 7u) goto IL_020f;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    Celeste_MoonGlitchBackgroundTrigger_Toggle__System_Boolean((bool)stack0_1__);
    frame__.stack0_2__ = *Celeste_Settings_Instance_REF__;
    stack0_3__ = frame__.stack0_2__->DisableFlashes;
    if (stack0_3__ == false) goto IL_0142;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_a2_5__2 = stack1_1__;
    goto IL_0093;
IL_0058:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_a2_5__2;
    stack1_0__ = 1;
    Celeste_MoonGlitchBackgroundTrigger_Fade__System_Single_System_Boolean(stack0_4__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0074:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_a2_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.1f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_a2_5__2 = stack1_1__;
IL_0093:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_a2_5__2;
    stack1_1__ = 1.0f;
    if (stack0_4__ < stack1_1__) goto IL_0058;
    stack0_4__ = 1.0f;
    stack1_0__ = 0;
    Celeste_MoonGlitchBackgroundTrigger_Fade__System_Single_System_Boolean(stack0_4__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->duration;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->stayOn;
    if (stack0_3__ != false) goto IL_0220;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_a2_5__2 = stack1_1__;
    goto IL_0125;
IL_00e4:
    stack0_4__ = 1.0f;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_a2_5__2;
    stack0_4__ = stack0_4__ - stack1_1__;
    stack1_0__ = 0;
    Celeste_MoonGlitchBackgroundTrigger_Fade__System_Single_System_Boolean(stack0_4__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0106:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_a2_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.1f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_a2_5__2 = stack1_1__;
IL_0125:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_a2_5__2;
    stack1_1__ = 1.0f;
    if (stack0_4__ < stack1_1__) goto IL_00e4;
    stack0_4__ = 1.0f;
    stack1_0__ = 0;
    Celeste_MoonGlitchBackgroundTrigger_Fade__System_Single_System_Boolean(stack0_4__, (bool)stack1_0__);
    goto IL_0220;
IL_0142:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->duration;
    stack1_1__ = 0.4f;
    if (!(stack0_4__ > stack1_1__)) goto IL_01eb;
    stack0_4__ = 0.3f;
    *Celeste_Glitch_Value_REF__ = stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0175:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_4__ = 0.0f;
    *Celeste_Glitch_Value_REF__ = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->duration;
    stack2_0__ = 0.4f;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01a6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->stayOn;
    if (stack0_3__ != false) goto IL_01bf;
    stack0_4__ = 0.3f;
    *Celeste_Glitch_Value_REF__ = stack0_4__;
IL_01bf:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01d8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_4__ = 0.0f;
    *Celeste_Glitch_Value_REF__ = stack0_4__;
    goto IL_0220;
IL_01eb:
    stack0_4__ = 0.3f;
    *Celeste_Glitch_Value_REF__ = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->duration;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_020f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_4__ = 0.0f;
    *Celeste_Glitch_Value_REF__ = stack0_4__;
IL_0220:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->stayOn;
    if (stack0_3__ != false) goto IL_022e;
    stack0_1__ = 0;
    Celeste_MoonGlitchBackgroundTrigger_Toggle__System_Boolean((bool)stack0_1__);
IL_022e:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MoonGlitchBackgroundTrigger.<GlitchRoutine>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MoonGlitchBackgroundTrigger.<GlitchRoutine>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_IEnumerator_Reset(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.MoonGlitchBackgroundTrigger.<GlitchRoutine>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_IEnumerator_get_Current(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12, "Celeste.MoonGlitchBackgroundTrigger+<GlitchRoutine>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12), System_Object, 1, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12, __2__current)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoonGlitchBackgroundTrigger__GlitchRoutine_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MoonGlitchBackgroundTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MoonGlitchBackgroundTrigger.<InternalGlitchRoutine>d__9

extern /* public sealed */ void Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9__ctor__System_Int32(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_IDisposable_Dispose(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* this__);
extern /* private sealed */ void Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_IEnumerator_Reset(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_IEnumerator_get_Current(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MoonGlitchBackgroundTrigger.<InternalGlitchRoutine>d__9

///////////////////////////////////////
// [3] Celeste.MoonGlitchBackgroundTrigger.<InternalGlitchRoutine>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* stack0_0__;
} Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9__ctor__System_Int32(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.MoonGlitchBackgroundTrigger.<InternalGlitchRoutine>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_IDisposable_Dispose(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.MoonGlitchBackgroundTrigger.<InternalGlitchRoutine>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonGlitchBackgroundTrigger* local1__;
    Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* stack0_0__;
    Celeste_MoonGlitchBackgroundTrigger* stack0_2__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Monocle_BitTag* stack1_1__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_MoonGlitchBackgroundTrigger* stack2_0__;
} Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_MoveNext(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_MoonGlitchBackgroundTrigger_Duration stack0_3__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_2__;
    bool stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00b0;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->running = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = *Celeste_Tags_Persistent_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->duration;
    if (stack0_3__ != 0) goto IL_005a;
    stack0_4__ = 0.2f;
    num = stack0_4__;
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_5__ = Scan_string3587__;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
    goto IL_0095;
IL_005a:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->duration;
    stack1_0__ = 1;
    if (stack0_3__ != stack1_0__) goto IL_007d;
    stack0_4__ = 0.5f;
    num = stack0_4__;
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_5__ = Scan_string1730__;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
    goto IL_0095;
IL_007d:
    stack0_4__ = 1.25f;
    num = stack0_4__;
    stack0_1__ = 2;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_5__ = Scan_string3588__;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
IL_0095:
    frame__.stack0_0__ = this__;
    stack1_2__ = num;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->stayOn;
    frame__.stack1_3__ = Celeste_MoonGlitchBackgroundTrigger_GlitchRoutine__System_Single_System_Boolean(stack1_2__, stack2_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->running = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MoonGlitchBackgroundTrigger.<InternalGlitchRoutine>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MoonGlitchBackgroundTrigger.<InternalGlitchRoutine>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_IEnumerator_Reset(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.MoonGlitchBackgroundTrigger.<InternalGlitchRoutine>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_IEnumerator_get_Current(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9, "Celeste.MoonGlitchBackgroundTrigger+<InternalGlitchRoutine>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MoonGlitchBackgroundTrigger__InternalGlitchRoutine_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
