// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.CoroutineHolder

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.CoroutineHolder

///////////////////////////////////////
// [3] Monocle.CoroutineHolder..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_CoroutineHolder__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_CoroutineHolder* stack0_0__;
    System_Collections_Generic_List_CoroutineHolder_CoroutineData_* stack1_1__;
    System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData_* stack1_2__;
} Monocle_CoroutineHolder__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_CoroutineHolder__ctor(Monocle_CoroutineHolder* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_CoroutineHolder__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_CoroutineHolder_CoroutineData_);
    System_Collections_Generic_List_CoroutineHolder_CoroutineData___ctor(frame__.stack1_1__);
    frame__.stack0_0__->coroutineList = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData_);
    System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData___ctor(frame__.stack1_2__);
    frame__.stack0_0__->toRemove = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.CoroutineHolder.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_CoroutineHolder_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_CoroutineHolder_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_IEnumerator* enumerator;
    Monocle_CoroutineHolder_CoroutineData* item;
    Monocle_CoroutineHolder* stack0_0__;
    System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData_* stack0_3__;
    System_Collections_Generic_List_CoroutineHolder_CoroutineData_* stack0_4__;
    Monocle_CoroutineHolder_CoroutineData* stack0_5__;
    System_Collections_Generic_Stack_IEnumerator_* stack0_6__;
    System_Collections_IEnumerator* stack0_7__;
    System_Object* stack0_9__;
    Monocle_CoroutineHolder* stack1_1__;
    System_Collections_Generic_List_CoroutineHolder_CoroutineData_* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    System_Object* stack1_4__;
    Monocle_CoroutineHolder_CoroutineData* stack1_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_10___type__;
    const System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator* stack0_10___value_ptr__;
} Monocle_CoroutineHolder_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_CoroutineHolder_Update(Monocle_CoroutineHolder* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t i = 0;
    volatile System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator* stack0_2__;
    bool stack0_8__;
    System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator stack0_10__;
    memset(&stack0_10__, 0, sizeof stack0_10__);
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_CoroutineHolder_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_10___value_ptr__ = &stack0_10__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->isRunning = (bool)stack1_0__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_00a8;
IL_000e:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->coroutineList;
    stack1_0__ = i;
    frame__.stack0_5__ = System_Collections_Generic_List_CoroutineHolder_CoroutineData__get_Item__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_6__ = frame__.stack0_5__->Data;
    frame__.stack0_7__ = System_Collections_Generic_Stack_IEnumerator__Peek(frame__.stack0_6__);
    frame__.enumerator = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.enumerator;
    stack0_8__ = frame__.stack0_7__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_7__));
    if (stack0_8__ == false) goto IL_005d;
    frame__.stack0_7__ = frame__.enumerator;
    frame__.stack0_9__ = frame__.stack0_7__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_7__));
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_9__, System_Collections_IEnumerator);
    if (frame__.stack0_7__ == NULL) goto IL_00a4;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->coroutineList;
    stack1_0__ = i;
    frame__.stack0_5__ = System_Collections_Generic_List_CoroutineHolder_CoroutineData__get_Item__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_6__ = frame__.stack0_5__->Data;
    frame__.stack1_3__ = frame__.enumerator;
    frame__.stack1_4__ = frame__.stack1_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack1_3__));
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_4__, System_Collections_IEnumerator);
    System_Collections_Generic_Stack_IEnumerator__Push__System_Collections_IEnumerator(frame__.stack0_6__, frame__.stack1_3__);
    goto IL_00a4;
IL_005d:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->coroutineList;
    stack1_0__ = i;
    frame__.stack0_5__ = System_Collections_Generic_List_CoroutineHolder_CoroutineData__get_Item__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_6__ = frame__.stack0_5__->Data;
    frame__.stack0_7__ = System_Collections_Generic_Stack_IEnumerator__Pop(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->coroutineList;
    stack1_0__ = i;
    frame__.stack0_5__ = System_Collections_Generic_List_CoroutineHolder_CoroutineData__get_Item__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_6__ = frame__.stack0_5__->Data;
    stack0_1__ = System_Collections_Generic_Stack_IEnumerator__get_Count(frame__.stack0_6__);
    if (stack0_1__ != 0) goto IL_00a4;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->toRemove;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->coroutineList;
    stack2_0__ = i;
    frame__.stack1_5__ = System_Collections_Generic_List_CoroutineHolder_CoroutineData__get_Item__System_Int32(frame__.stack1_2__, stack2_0__);
    stack0_8__ = System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Add__Monocle_CoroutineHolder_CoroutineData(frame__.stack0_3__, frame__.stack1_5__);
IL_00a4:
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_00a8:
    stack0_1__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->coroutineList;
    stack1_0__ = System_Collections_Generic_List_CoroutineHolder_CoroutineData__get_Count(frame__.stack1_2__);
    if (stack0_1__ < stack1_0__) goto IL_000e;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->isRunning = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->toRemove;
    stack0_1__ = System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    if (stack0_1__ > stack1_0__) goto IL_00cf;
    il2c_return_unlink(&frame__);
IL_00cf:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->toRemove;
    stack0_10__ = System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__GetEnumerator(frame__.stack0_3__);
    local2__ = stack0_10__;
    il2c_try(nest0, Monocle_CoroutineHolder_Update_ExceptionFilter0__)
    {
        goto IL_00f2;
    IL_00dd:
        stack0_2__ = &local2__;
        frame__.stack0_5__ = System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator_get_Current(stack0_2__);
        frame__.item = frame__.stack0_5__;
        frame__.stack0_0__ = this__;
        frame__.stack0_4__ = frame__.stack0_0__->coroutineList;
        frame__.stack1_5__ = frame__.item;
        stack0_8__ = System_Collections_Generic_List_CoroutineHolder_CoroutineData__Remove__Monocle_CoroutineHolder_CoroutineData(frame__.stack0_4__, frame__.stack1_5__);
    IL_00f2:
        stack0_2__ = &local2__;
        stack0_8__ = System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator_MoveNext(stack0_2__);
        if (stack0_8__ != false) goto IL_00dd;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local2__;
        System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_010b);
    }
    il2c_end_try(nest0);
IL_010b:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->toRemove;
    System_Collections_Generic_HashSet_CoroutineHolder_CoroutineData__Clear(frame__.stack0_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.CoroutineHolder.EndCoroutine(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_CoroutineHolder_EndCoroutine__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_CoroutineHolder_EndCoroutine__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_CoroutineHolder_EndCoroutine__System_Int32(Monocle_CoroutineHolder* this__, int32_t id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_CoroutineHolder_EndCoroutine__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string283__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.CoroutineHolder.StartCoroutine(System.Collections.IEnumerator)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_CoroutineHolder_StartCoroutine__System_Collections_IEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_CoroutineHolder_StartCoroutine__System_Collections_IEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_CoroutineHolder_StartCoroutine__System_Collections_IEnumerator(Monocle_CoroutineHolder* this__, System_Collections_IEnumerator* functionCall)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_CoroutineHolder_StartCoroutine__System_Collections_IEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string284__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.CoroutineHolder.WaitForFrames(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_CoroutineHolder_WaitForFrames__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_CoroutineHolder_WaitForFrames__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Monocle_CoroutineHolder_WaitForFrames__System_Int32(int32_t frames)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_CoroutineHolder_WaitForFrames__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string285__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_CoroutineHolder_VTABLE_DECL__ Monocle_CoroutineHolder_VTABLE__ = {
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
    (void (*)(void*))Monocle_CoroutineHolder_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_CoroutineHolder, "Monocle.CoroutineHolder", IL2C_TYPE_REFERENCE, sizeof(Monocle_CoroutineHolder), Monocle_Component, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_CoroutineHolder, coroutineList)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_CoroutineHolder, toRemove)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.CoroutineHolder

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.CoroutineHolder.CoroutineData

extern /* public */ void Monocle_CoroutineHolder_CoroutineData__ctor__System_Int32_System_Collections_IEnumerator(Monocle_CoroutineHolder_CoroutineData* this__, int32_t id, System_Collections_IEnumerator* functionCall);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.CoroutineHolder.CoroutineData

///////////////////////////////////////
// [3] Monocle.CoroutineHolder.CoroutineData..ctor(System.Int32,System.Collections.IEnumerator)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_CoroutineHolder_CoroutineData__ctor__System_Int32_System_Collections_IEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_CoroutineHolder_CoroutineData__ctor__System_Int32_System_Collections_IEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_CoroutineHolder_CoroutineData__ctor__System_Int32_System_Collections_IEnumerator(Monocle_CoroutineHolder_CoroutineData* this__, int32_t id, System_Collections_IEnumerator* functionCall)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_CoroutineHolder_CoroutineData__ctor__System_Int32_System_Collections_IEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string286__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_CoroutineHolder_CoroutineData, "Monocle.CoroutineHolder+CoroutineData", IL2C_TYPE_REFERENCE, sizeof(Monocle_CoroutineHolder_CoroutineData), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_CoroutineHolder_CoroutineData, Data)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.CoroutineHolder

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.CoroutineHolder.<WaitForFrames>d__9

extern /* public sealed */ void Monocle_CoroutineHolder__WaitForFrames_d__9__ctor__System_Int32(Monocle_CoroutineHolder__WaitForFrames_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Monocle_CoroutineHolder__WaitForFrames_d__9_System_IDisposable_Dispose(Monocle_CoroutineHolder__WaitForFrames_d__9* this__);
extern /* private sealed */ System_Object* Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Monocle_CoroutineHolder__WaitForFrames_d__9* this__);
extern /* private sealed */ void Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_IEnumerator_Reset(Monocle_CoroutineHolder__WaitForFrames_d__9* this__);
extern /* private sealed */ System_Object* Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_IEnumerator_get_Current(Monocle_CoroutineHolder__WaitForFrames_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.CoroutineHolder.<WaitForFrames>d__9

///////////////////////////////////////
// [3] Monocle.CoroutineHolder.<WaitForFrames>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_CoroutineHolder__WaitForFrames_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_CoroutineHolder__WaitForFrames_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_CoroutineHolder__WaitForFrames_d__9__ctor__System_Int32(Monocle_CoroutineHolder__WaitForFrames_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_CoroutineHolder__WaitForFrames_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string287__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.CoroutineHolder.<WaitForFrames>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Monocle_CoroutineHolder__WaitForFrames_d__9_System_IDisposable_Dispose(Monocle_CoroutineHolder__WaitForFrames_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.CoroutineHolder.<WaitForFrames>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_CoroutineHolder__WaitForFrames_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_CoroutineHolder__WaitForFrames_d__9* stack0_0__;
    Monocle_CoroutineHolder__WaitForFrames_d__9* stack1_1__;
    il2c_boxedtype(System_Int32)* stack1_2__;
} Monocle_CoroutineHolder__WaitForFrames_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_CoroutineHolder__WaitForFrames_d__9_MoveNext(Monocle_CoroutineHolder__WaitForFrames_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_CoroutineHolder__WaitForFrames_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_0035;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_i_5__2 = stack1_0__;
    goto IL_004c;
IL_0020:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack1_2__ = il2c_box(&stack1_0__, System_Int32);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0035:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    local1__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local1__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_i_5__2 = stack1_0__;
IL_004c:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->frames;
    if (stack0_1__ < stack1_0__) goto IL_0020;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.CoroutineHolder.<WaitForFrames>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_CoroutineHolder__WaitForFrames_d__9* stack0_0__;
    System_Object* stack0_1__;
} Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Monocle_CoroutineHolder__WaitForFrames_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.CoroutineHolder.<WaitForFrames>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_IEnumerator_Reset(Monocle_CoroutineHolder__WaitForFrames_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.CoroutineHolder.<WaitForFrames>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_CoroutineHolder__WaitForFrames_d__9* stack0_0__;
    System_Object* stack0_1__;
} Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_IEnumerator_get_Current(Monocle_CoroutineHolder__WaitForFrames_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Monocle_CoroutineHolder__WaitForFrames_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_CoroutineHolder__WaitForFrames_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Monocle_CoroutineHolder__WaitForFrames_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_CoroutineHolder__WaitForFrames_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Monocle_CoroutineHolder__WaitForFrames_d__9_MoveNext,
    .Reset = (void (*)(void*))Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_CoroutineHolder__WaitForFrames_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Monocle_CoroutineHolder__WaitForFrames_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_CoroutineHolder__WaitForFrames_d__9, "Monocle.CoroutineHolder+<WaitForFrames>d__9", IL2C_TYPE_REFERENCE, sizeof(Monocle_CoroutineHolder__WaitForFrames_d__9), System_Object, 1, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_CoroutineHolder__WaitForFrames_d__9, __2__current)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_CoroutineHolder__WaitForFrames_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_CoroutineHolder__WaitForFrames_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_CoroutineHolder__WaitForFrames_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
