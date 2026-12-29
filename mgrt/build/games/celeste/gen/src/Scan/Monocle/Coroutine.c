// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Coroutine

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Coroutine

extern /* private */ void Monocle_Coroutine_set_Finished__System_Boolean(Monocle_Coroutine* this__, bool value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Coroutine

///////////////////////////////////////
// [3] Monocle.Coroutine.get_Finished()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Coroutine_get_Finished_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Coroutine* stack0_0__;
} Monocle_Coroutine_get_Finished_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Coroutine_get_Finished(Monocle_Coroutine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Coroutine_get_Finished_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Finished_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Coroutine.set_Finished(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Coroutine_set_Finished__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Coroutine* stack0_0__;
} Monocle_Coroutine_set_Finished__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Coroutine_set_Finished__System_Boolean(Monocle_Coroutine* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Coroutine_set_Finished__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Finished_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Coroutine..ctor(System.Collections.IEnumerator,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Coroutine* stack0_0__;
    System_Collections_Generic_Stack_IEnumerator_* stack0_1__;
    System_Collections_Generic_Stack_IEnumerator_* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
} Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(Monocle_Coroutine* this__, System_Collections_IEnumerator* functionCall, bool removeOnComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->RemoveOnComplete = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_Stack_IEnumerator_);
    System_Collections_Generic_Stack_IEnumerator___ctor(frame__.stack1_1__);
    frame__.stack0_0__->enumerators = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->enumerators;
    frame__.stack1_2__ = functionCall;
    System_Collections_Generic_Stack_IEnumerator__Push__System_Collections_IEnumerator(frame__.stack0_1__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = removeOnComplete;
    frame__.stack0_0__->RemoveOnComplete = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Coroutine..ctor(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Coroutine__ctor__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Coroutine* stack0_0__;
    System_Collections_Generic_Stack_IEnumerator_* stack1_2__;
} Monocle_Coroutine__ctor__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Coroutine__ctor__System_Boolean(Monocle_Coroutine* this__, bool removeOnComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Coroutine__ctor__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->RemoveOnComplete = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = removeOnComplete;
    frame__.stack0_0__->RemoveOnComplete = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_Stack_IEnumerator_);
    System_Collections_Generic_Stack_IEnumerator___ctor(frame__.stack1_2__);
    frame__.stack0_0__->enumerators = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Coroutine.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Coroutine_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_IEnumerator* enumerator;
    Monocle_Coroutine* stack0_0__;
    System_Collections_Generic_Stack_IEnumerator_* stack0_2__;
    System_Collections_IEnumerator* stack0_4__;
    System_Object* stack0_6__;
    System_ValueType* stack0_7__;
    Monocle_Coroutine* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    System_Object* stack1_4__;
    Monocle_Coroutine* stack2_0__;
} Monocle_Coroutine_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Coroutine_Update(Monocle_Coroutine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_3__;
    bool stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    bool stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Coroutine_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->ended = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->waitTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_0036;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->waitTimer;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->UseRawDeltaTime;
    if (stack2_1__ != false) goto IL_002a;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    goto IL_002f;
IL_002a:
    stack2_2__ = Monocle_Engine_get_RawDeltaTime();
IL_002f:
    stack1_1__ = stack1_1__ - stack2_2__;
    frame__.stack0_0__->waitTimer = stack1_1__;
    il2c_return_unlink(&frame__);
IL_0036:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->enumerators;
    stack0_3__ = System_Collections_Generic_Stack_IEnumerator__get_Count(frame__.stack0_2__);
    stack1_0__ = 0;
    if (stack0_3__ > stack1_0__) goto IL_0045;
    il2c_return_unlink(&frame__);
IL_0045:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->enumerators;
    frame__.stack0_4__ = System_Collections_Generic_Stack_IEnumerator__Peek(frame__.stack0_2__);
    frame__.enumerator = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.enumerator;
    stack0_5__ = frame__.stack0_4__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_4__));
    if (stack0_5__ == false) goto IL_00c3;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->ended;
    if (stack0_5__ != false) goto IL_00c3;
    frame__.stack0_4__ = frame__.enumerator;
    frame__.stack0_6__ = frame__.stack0_4__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_4__));
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, System_Int32);
    if (frame__.stack0_7__ == NULL) goto IL_0080;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.enumerator;
    frame__.stack1_4__ = frame__.stack1_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack1_3__));
    stack1_0__ = *il2c_unbox(frame__.stack1_4__, System_Int32);
    stack1_1__ = (float)stack1_0__;
    frame__.stack0_0__->waitTimer = stack1_1__;
IL_0080:
    frame__.stack0_4__ = frame__.enumerator;
    frame__.stack0_6__ = frame__.stack0_4__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_4__));
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, System_Single);
    if (frame__.stack0_7__ == NULL) goto IL_009f;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.enumerator;
    frame__.stack1_4__ = frame__.stack1_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack1_3__));
    stack1_1__ = *il2c_unbox(frame__.stack1_4__, System_Single);
    frame__.stack0_0__->waitTimer = stack1_1__;
    il2c_return_unlink(&frame__);
IL_009f:
    frame__.stack0_4__ = frame__.enumerator;
    frame__.stack0_6__ = frame__.stack0_4__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_4__));
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_6__, System_Collections_IEnumerator);
    if (frame__.stack0_4__ == NULL) goto IL_0101;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->enumerators;
    frame__.stack1_3__ = frame__.enumerator;
    frame__.stack1_4__ = frame__.stack1_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack1_3__));
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_4__, System_Collections_IEnumerator);
    System_Collections_Generic_Stack_IEnumerator__Push__System_Collections_IEnumerator(frame__.stack0_2__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
IL_00c3:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->ended;
    if (stack0_5__ == false) goto IL_00cc;
    il2c_return_unlink(&frame__);
IL_00cc:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->enumerators;
    frame__.stack0_4__ = System_Collections_Generic_Stack_IEnumerator__Pop(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->enumerators;
    stack0_3__ = System_Collections_Generic_Stack_IEnumerator__get_Count(frame__.stack0_2__);
    if (stack0_3__ != 0) goto IL_0101;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    Monocle_Coroutine_set_Finished__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Active = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->RemoveOnComplete;
    if (stack0_5__ == false) goto IL_0101;
    frame__.stack0_0__ = this__;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_0__);
IL_0101:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Coroutine.Cancel()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Coroutine_Cancel_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Coroutine* stack0_0__;
    System_Collections_Generic_Stack_IEnumerator_* stack0_1__;
} Monocle_Coroutine_Cancel_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Coroutine_Cancel(Monocle_Coroutine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Coroutine_Cancel_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Active = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    Monocle_Coroutine_set_Finished__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->waitTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->enumerators;
    System_Collections_Generic_Stack_IEnumerator__Clear(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->ended = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Coroutine.Replace(System.Collections.IEnumerator)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Coroutine_Replace__System_Collections_IEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Coroutine* stack0_0__;
    System_Collections_Generic_Stack_IEnumerator_* stack0_1__;
    System_Collections_IEnumerator* stack1_2__;
} Monocle_Coroutine_Replace__System_Collections_IEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Coroutine_Replace__System_Collections_IEnumerator(Monocle_Coroutine* this__, System_Collections_IEnumerator* functionCall)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Coroutine_Replace__System_Collections_IEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Active = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Monocle_Coroutine_set_Finished__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->waitTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->enumerators;
    System_Collections_Generic_Stack_IEnumerator__Clear(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->enumerators;
    frame__.stack1_2__ = functionCall;
    System_Collections_Generic_Stack_IEnumerator__Push__System_Collections_IEnumerator(frame__.stack0_1__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->ended = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_Coroutine_VTABLE_DECL__ Monocle_Coroutine_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Coroutine_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Coroutine, "Monocle.Coroutine", IL2C_TYPE_REFERENCE, sizeof(Monocle_Coroutine), Monocle_Component, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Coroutine, enumerators)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
