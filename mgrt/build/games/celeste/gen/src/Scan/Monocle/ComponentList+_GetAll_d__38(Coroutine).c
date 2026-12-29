// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.ComponentList+<GetAll>d__38(Coroutine)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.ComponentList+<GetAll>d__38(Coroutine)

extern /* private sealed */ void Monocle_ComponentList__GetAll_d__38_Coroutine____m__Finally1(Monocle_ComponentList__GetAll_d__38_Coroutine_* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.ComponentList+<GetAll>d__38(Coroutine)

///////////////////////////////////////
// [3] Monocle.ComponentList+<GetAll>d__38(Coroutine).System.IDisposable.Dispose()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_ComponentList__GetAll_d__38_Coroutine__System_IDisposable_Dispose_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList__GetAll_d__38_Coroutine__System_IDisposable_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList__GetAll_d__38_Coroutine_* stack0_0__;
} Monocle_ComponentList__GetAll_d__38_Coroutine__System_IDisposable_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ComponentList__GetAll_d__38_Coroutine__System_IDisposable_Dispose(Monocle_ComponentList__GetAll_d__38_Coroutine_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList__GetAll_d__38_Coroutine__System_IDisposable_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = -3;
    if (stack0_1__ == stack1_0__) goto IL_0010;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_001a;
IL_0010:
    il2c_try(nest0, Monocle_ComponentList__GetAll_d__38_Coroutine__System_IDisposable_Dispose_ExceptionFilter0__)
    {
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Monocle_ComponentList__GetAll_d__38_Coroutine____m__Finally1(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_001a);
    }
    il2c_end_try(nest0);
IL_001a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList+<GetAll>d__38(Coroutine).MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_ComponentList__GetAll_d__38_Coroutine__MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList__GetAll_d__38_Coroutine__MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList* local2__;
    Monocle_Component* local3__;
    Monocle_ComponentList__GetAll_d__38_Coroutine_* stack0_0__;
    Monocle_ComponentList* stack0_2__;
    Monocle_Component* stack0_5__;
    Monocle_Coroutine* stack0_6__;
    Monocle_ComponentList* stack1_1__;
    System_Collections_Generic_List_Component_* stack1_2__;
    Monocle_Component* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_3___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack1_3___value_ptr__;
} Monocle_ComponentList__GetAll_d__38_Coroutine__MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_ComponentList__GetAll_d__38_Coroutine__MoveNext(Monocle_ComponentList__GetAll_d__38_Coroutine_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local0__ = false;
    volatile int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Component__Enumerator* stack0_3__;
    bool stack0_4__;
    int32_t stack1_0__;
    System_Collections_Generic_List_Component__Enumerator stack1_3__;
    memset(&stack1_3__, 0, sizeof stack1_3__);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList__GetAll_d__38_Coroutine__MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.stack1_3___value_ptr__ = &stack1_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    il2c_try(nest0, Monocle_ComponentList__GetAll_d__38_Coroutine__MoveNext_ExceptionFilter0__)
    {
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->__1__state;
        local1__ = stack0_1__;
        frame__.stack0_0__ = this__;
        frame__.stack0_2__ = frame__.stack0_0__->__4__this;
        frame__.local2__ = frame__.stack0_2__;
        stack0_1__ = local1__;
        if (stack0_1__ == 0) goto IL_001c;
        stack0_1__ = local1__;
        stack1_0__ = 1;
        if (stack0_1__ == stack1_0__) goto IL_006e;
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_001c:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = frame__.local2__;
        frame__.stack1_2__ = frame__.stack1_1__->components;
        stack1_3__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack1_2__);
        frame__.stack0_0__->__7__wrap1 = stack1_3__;
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
        goto IL_0076;
    IL_003e:
        frame__.stack0_0__ = this__;
        stack0_3__ = &frame__.stack0_0__->__7__wrap1;
        frame__.stack0_5__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_3__);
        frame__.local3__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local3__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Monocle_Coroutine);
        if (frame__.stack0_6__ == NULL) goto IL_0076;
        frame__.stack0_0__ = this__;
        frame__.stack1_4__ = frame__.local3__;
        frame__.stack1_5__ = il2c_isinst(frame__.stack1_4__, Monocle_Coroutine);
        frame__.stack1_5__ = (Monocle_Coroutine*)frame__.stack1_5__;
        frame__.stack0_0__->__2__current = frame__.stack1_5__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 1;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_006e:
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_0076:
        frame__.stack0_0__ = this__;
        stack0_3__ = &frame__.stack0_0__->__7__wrap1;
        stack0_4__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_003e;
        frame__.stack0_0__ = this__;
        Monocle_ComponentList__GetAll_d__38_Coroutine____m__Finally1(frame__.stack0_0__);
        frame__.stack0_0__ = this__;
        stack0_3__ = &frame__.stack0_0__->__7__wrap1;
        memset(stack0_3__, 0x00, sizeof(System_Collections_Generic_List_Component__Enumerator));
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Monocle_ComponentList__GetAll_d__38_Coroutine__System_IDisposable_Dispose(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00a0);
    }
    il2c_end_try(nest0);
IL_00a0:
    stack0_4__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList+<GetAll>d__38(Coroutine).System.Collections.Generic.IEnumerator<T>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_Generic_IEnumerator_T__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList__GetAll_d__38_Coroutine_* stack0_0__;
    Monocle_Coroutine* stack0_1__;
} Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_Generic_IEnumerator_T__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Coroutine* Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_Generic_IEnumerator_T__get_Current(Monocle_ComponentList__GetAll_d__38_Coroutine_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_Generic_IEnumerator_T__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList+<GetAll>d__38(Coroutine).System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_IEnumerator_Reset(Monocle_ComponentList__GetAll_d__38_Coroutine_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList+<GetAll>d__38(Coroutine).System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList__GetAll_d__38_Coroutine_* stack0_0__;
    Monocle_Coroutine* stack0_1__;
} Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_IEnumerator_get_Current(Monocle_ComponentList__GetAll_d__38_Coroutine_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList+<GetAll>d__38(Coroutine).System.Collections.Generic.IEnumerable<T>.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList__GetAll_d__38_Coroutine_* local0__;
    Monocle_ComponentList__GetAll_d__38_Coroutine_* stack0_0__;
    Monocle_ComponentList__GetAll_d__38_Coroutine_* stack1_1__;
    Monocle_ComponentList* stack1_2__;
} Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_Coroutine_* Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_Generic_IEnumerable_T__GetEnumerator(Monocle_ComponentList__GetAll_d__38_Coroutine_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    stack1_0__ = -2;
    if (stack0_1__ != stack1_0__) goto IL_0022;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__l__initialThreadId;
    stack1_0__ = System_Environment_get_CurrentManagedThreadId();
    if (stack0_1__ != stack1_0__) goto IL_0022;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.local0__ = frame__.stack0_0__;
    goto IL_0035;
IL_0022:
    stack0_1__ = 0;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Monocle_ComponentList__GetAll_d__38_Coroutine_);
    Monocle_ComponentList__GetAll_d__38_Coroutine___ctor__System_Int32(frame__.stack0_0__, stack0_1__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->__4__this;
    frame__.stack0_0__->__4__this = frame__.stack1_2__;
IL_0035:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_Generic_IEnumerator_Coroutine_, Monocle_ComponentList__GetAll_d__38_Coroutine_, frame__.stack0_0__));
}

///////////////////////////////////////
// [3] Monocle.ComponentList+<GetAll>d__38(Coroutine).System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList__GetAll_d__38_Coroutine_* stack0_0__;
    System_Collections_Generic_IEnumerator_Coroutine_* stack0_1__;
} Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_IEnumerable_GetEnumerator(Monocle_ComponentList__GetAll_d__38_Coroutine_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_Generic_IEnumerable_T__GetEnumerator(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_IEnumerator))));
}

///////////////////////////////////////
// [3] Monocle.ComponentList+<GetAll>d__38(Coroutine)..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList__GetAll_d__38_Coroutine___ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList__GetAll_d__38_Coroutine_* stack0_0__;
} Monocle_ComponentList__GetAll_d__38_Coroutine___ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ComponentList__GetAll_d__38_Coroutine___ctor__System_Int32(Monocle_ComponentList__GetAll_d__38_Coroutine_* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList__GetAll_d__38_Coroutine___ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = System_Environment_get_CurrentManagedThreadId();
    frame__.stack0_0__->__l__initialThreadId = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ComponentList+<GetAll>d__38(Coroutine).<>m__Finally1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ComponentList__GetAll_d__38_Coroutine____m__Finally1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ComponentList__GetAll_d__38_Coroutine_* stack0_0__;
} Monocle_ComponentList__GetAll_d__38_Coroutine____m__Finally1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ComponentList__GetAll_d__38_Coroutine____m__Finally1(Monocle_ComponentList__GetAll_d__38_Coroutine_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Component__Enumerator* stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ComponentList__GetAll_d__38_Coroutine____m__Finally1_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->__7__wrap1;
    System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Monocle_ComponentList__GetAll_d__38_Coroutine__System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_ComponentList__GetAll_d__38_Coroutine_, System_IDisposable),
    .Dispose = (void (*)(void*))Monocle_ComponentList__GetAll_d__38_Coroutine__System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_ComponentList__GetAll_d__38_Coroutine_, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Monocle_ComponentList__GetAll_d__38_Coroutine__MoveNext,
    .Reset = (void (*)(void*))Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Coroutine)
System_Collections_Generic_IEnumerator_Coroutine__VTABLE_DECL__ Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_Generic_IEnumerator_Coroutine__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_ComponentList__GetAll_d__38_Coroutine_, System_Collections_Generic_IEnumerator_Coroutine_),
    .get_Current = (Monocle_Coroutine* (*)(void*))Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_Generic_IEnumerator_T__get_Current,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_ComponentList__GetAll_d__38_Coroutine_, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Coroutine)
System_Collections_Generic_IEnumerable_Coroutine__VTABLE_DECL__ Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_Generic_IEnumerable_Coroutine__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_ComponentList__GetAll_d__38_Coroutine_, System_Collections_Generic_IEnumerable_Coroutine_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Coroutine_* (*)(void*))Monocle_ComponentList__GetAll_d__38_Coroutine__System_Collections_Generic_IEnumerable_T__GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_ComponentList__GetAll_d__38_Coroutine_, "Monocle.ComponentList+<GetAll>d__38(Coroutine)", IL2C_TYPE_REFERENCE, sizeof(Monocle_ComponentList__GetAll_d__38_Coroutine_), System_Object, 3, 5)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_ComponentList__GetAll_d__38_Coroutine_, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_ComponentList__GetAll_d__38_Coroutine_, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_ComponentList__GetAll_d__38_Coroutine_, System_Collections_Generic_List_Component__Enumerator, __7__wrap1)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_ComponentList__GetAll_d__38_Coroutine_, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_ComponentList__GetAll_d__38_Coroutine_, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_ComponentList__GetAll_d__38_Coroutine_, System_Collections_Generic_IEnumerator_Coroutine_)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_ComponentList__GetAll_d__38_Coroutine_, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_ComponentList__GetAll_d__38_Coroutine_, System_Collections_Generic_IEnumerable_Coroutine_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
