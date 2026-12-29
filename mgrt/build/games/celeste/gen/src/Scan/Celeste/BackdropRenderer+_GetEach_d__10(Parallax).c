// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BackdropRenderer+<GetEach>d__10(Parallax)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BackdropRenderer+<GetEach>d__10(Parallax)

extern /* private sealed */ void Celeste_BackdropRenderer__GetEach_d__10_Parallax____m__Finally1(Celeste_BackdropRenderer__GetEach_d__10_Parallax_* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BackdropRenderer+<GetEach>d__10(Parallax)

///////////////////////////////////////
// [3] Celeste.BackdropRenderer+<GetEach>d__10(Parallax).System.IDisposable.Dispose()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_IDisposable_Dispose_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_IDisposable_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackdropRenderer__GetEach_d__10_Parallax_* stack0_0__;
} Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_IDisposable_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_IDisposable_Dispose(Celeste_BackdropRenderer__GetEach_d__10_Parallax_* this__)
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

    Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_IDisposable_Dispose_EXECUTION_FRAME__ frame__ =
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
    il2c_try(nest0, Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_IDisposable_Dispose_ExceptionFilter0__)
    {
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_BackdropRenderer__GetEach_d__10_Parallax____m__Finally1(frame__.stack0_0__);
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
// [3] Celeste.BackdropRenderer+<GetEach>d__10(Parallax).MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BackdropRenderer__GetEach_d__10_Parallax__MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer__GetEach_d__10_Parallax__MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackdropRenderer* local2__;
    Celeste_Backdrop* local3__;
    Celeste_BackdropRenderer__GetEach_d__10_Parallax_* stack0_0__;
    Celeste_BackdropRenderer* stack0_2__;
    Celeste_Backdrop* stack0_5__;
    Celeste_Parallax* stack0_6__;
    System_Collections_Generic_HashSet_String_* stack0_7__;
    Celeste_BackdropRenderer* stack1_1__;
    System_Collections_Generic_List_Backdrop_* stack1_2__;
    Celeste_BackdropRenderer__GetEach_d__10_Parallax_* stack1_4__;
    System_String* stack1_5__;
    Celeste_Backdrop* stack1_6__;
    Celeste_Parallax* stack1_7__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_3___type__;
    const System_Collections_Generic_List_Backdrop__Enumerator* stack1_3___value_ptr__;
} Celeste_BackdropRenderer__GetEach_d__10_Parallax__MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BackdropRenderer__GetEach_d__10_Parallax__MoveNext(Celeste_BackdropRenderer__GetEach_d__10_Parallax_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local0__ = false;
    volatile int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Backdrop__Enumerator* stack0_3__;
    bool stack0_4__;
    int32_t stack1_0__;
    System_Collections_Generic_List_Backdrop__Enumerator stack1_3__;
    memset(&stack1_3__, 0, sizeof stack1_3__);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer__GetEach_d__10_Parallax__MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 13, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Backdrop__Enumerator), NULL };
    frame__.stack1_3___value_ptr__ = &stack1_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    il2c_try(nest0, Celeste_BackdropRenderer__GetEach_d__10_Parallax__MoveNext_ExceptionFilter0__)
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
        if (stack0_1__ == stack1_0__) goto IL_0081;
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_001c:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = frame__.local2__;
        frame__.stack1_2__ = frame__.stack1_1__->Backdrops;
        stack1_3__ = System_Collections_Generic_List_Backdrop__GetEnumerator(frame__.stack1_2__);
        frame__.stack0_0__->__7__wrap1 = stack1_3__;
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
        goto IL_0089;
    IL_003e:
        frame__.stack0_0__ = this__;
        stack0_3__ = &frame__.stack0_0__->__7__wrap1;
        frame__.stack0_5__ = System_Collections_Generic_List_Backdrop__Enumerator_get_Current(stack0_3__);
        frame__.local3__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local3__;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Parallax);
        if (frame__.stack0_6__ == NULL) goto IL_0089;
        frame__.stack0_5__ = frame__.local3__;
        frame__.stack0_7__ = frame__.stack0_5__->Tags;
        frame__.stack1_4__ = this__;
        frame__.stack1_5__ = frame__.stack1_4__->tag;
        stack0_4__ = System_Collections_Generic_HashSet_String__Contains__System_String(frame__.stack0_7__, frame__.stack1_5__);
        if (stack0_4__ == false) goto IL_0089;
        frame__.stack0_0__ = this__;
        frame__.stack1_6__ = frame__.local3__;
        frame__.stack1_7__ = il2c_isinst(frame__.stack1_6__, Celeste_Parallax);
        frame__.stack1_7__ = (Celeste_Parallax*)frame__.stack1_7__;
        frame__.stack0_0__->__2__current = frame__.stack1_7__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 1;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0081:
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_0089:
        frame__.stack0_0__ = this__;
        stack0_3__ = &frame__.stack0_0__->__7__wrap1;
        stack0_4__ = System_Collections_Generic_List_Backdrop__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_003e;
        frame__.stack0_0__ = this__;
        Celeste_BackdropRenderer__GetEach_d__10_Parallax____m__Finally1(frame__.stack0_0__);
        frame__.stack0_0__ = this__;
        stack0_3__ = &frame__.stack0_0__->__7__wrap1;
        memset(stack0_3__, 0x00, sizeof(System_Collections_Generic_List_Backdrop__Enumerator));
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_IDisposable_Dispose(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00b3);
    }
    il2c_end_try(nest0);
IL_00b3:
    stack0_4__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.BackdropRenderer+<GetEach>d__10(Parallax).System.Collections.Generic.IEnumerator<T>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_Generic_IEnumerator_T__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackdropRenderer__GetEach_d__10_Parallax_* stack0_0__;
    Celeste_Parallax* stack0_1__;
} Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_Generic_IEnumerator_T__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Parallax* Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_Generic_IEnumerator_T__get_Current(Celeste_BackdropRenderer__GetEach_d__10_Parallax_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_Generic_IEnumerator_T__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BackdropRenderer+<GetEach>d__10(Parallax).System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_IEnumerator_Reset(Celeste_BackdropRenderer__GetEach_d__10_Parallax_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BackdropRenderer+<GetEach>d__10(Parallax).System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackdropRenderer__GetEach_d__10_Parallax_* stack0_0__;
    Celeste_Parallax* stack0_1__;
} Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_IEnumerator_get_Current(Celeste_BackdropRenderer__GetEach_d__10_Parallax_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BackdropRenderer+<GetEach>d__10(Parallax).System.Collections.Generic.IEnumerable<T>.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackdropRenderer__GetEach_d__10_Parallax_* local0__;
    Celeste_BackdropRenderer__GetEach_d__10_Parallax_* stack0_0__;
    Celeste_BackdropRenderer__GetEach_d__10_Parallax_* stack1_1__;
    Celeste_BackdropRenderer* stack1_2__;
    System_String* stack1_3__;
} Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_Parallax_* Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_Generic_IEnumerable_T__GetEnumerator(Celeste_BackdropRenderer__GetEach_d__10_Parallax_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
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
    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_BackdropRenderer__GetEach_d__10_Parallax_);
    Celeste_BackdropRenderer__GetEach_d__10_Parallax___ctor__System_Int32(frame__.stack0_0__, stack0_1__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->__4__this;
    frame__.stack0_0__->__4__this = frame__.stack1_2__;
IL_0035:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->__3__tag;
    frame__.stack0_0__->tag = frame__.stack1_3__;
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_Generic_IEnumerator_Parallax_, Celeste_BackdropRenderer__GetEach_d__10_Parallax_, frame__.stack0_0__));
}

///////////////////////////////////////
// [3] Celeste.BackdropRenderer+<GetEach>d__10(Parallax).System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackdropRenderer__GetEach_d__10_Parallax_* stack0_0__;
    System_Collections_Generic_IEnumerator_Parallax_* stack0_1__;
} Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_IEnumerable_GetEnumerator(Celeste_BackdropRenderer__GetEach_d__10_Parallax_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_Generic_IEnumerable_T__GetEnumerator(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_IEnumerator))));
}

///////////////////////////////////////
// [3] Celeste.BackdropRenderer+<GetEach>d__10(Parallax)..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer__GetEach_d__10_Parallax___ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackdropRenderer__GetEach_d__10_Parallax_* stack0_0__;
} Celeste_BackdropRenderer__GetEach_d__10_Parallax___ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BackdropRenderer__GetEach_d__10_Parallax___ctor__System_Int32(Celeste_BackdropRenderer__GetEach_d__10_Parallax_* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer__GetEach_d__10_Parallax___ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BackdropRenderer+<GetEach>d__10(Parallax).<>m__Finally1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BackdropRenderer__GetEach_d__10_Parallax____m__Finally1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BackdropRenderer__GetEach_d__10_Parallax_* stack0_0__;
} Celeste_BackdropRenderer__GetEach_d__10_Parallax____m__Finally1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BackdropRenderer__GetEach_d__10_Parallax____m__Finally1(Celeste_BackdropRenderer__GetEach_d__10_Parallax_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Backdrop__Enumerator* stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BackdropRenderer__GetEach_d__10_Parallax____m__Finally1_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->__7__wrap1;
    System_Collections_Generic_List_Backdrop__Enumerator_Dispose(stack0_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BackdropRenderer__GetEach_d__10_Parallax_, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BackdropRenderer__GetEach_d__10_Parallax_, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BackdropRenderer__GetEach_d__10_Parallax__MoveNext,
    .Reset = (void (*)(void*))Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Parallax)
System_Collections_Generic_IEnumerator_Parallax__VTABLE_DECL__ Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_Generic_IEnumerator_Parallax__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BackdropRenderer__GetEach_d__10_Parallax_, System_Collections_Generic_IEnumerator_Parallax_),
    .get_Current = (Celeste_Parallax* (*)(void*))Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_Generic_IEnumerator_T__get_Current,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BackdropRenderer__GetEach_d__10_Parallax_, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Parallax)
System_Collections_Generic_IEnumerable_Parallax__VTABLE_DECL__ Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_Generic_IEnumerable_Parallax__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BackdropRenderer__GetEach_d__10_Parallax_, System_Collections_Generic_IEnumerable_Parallax_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Parallax_* (*)(void*))Celeste_BackdropRenderer__GetEach_d__10_Parallax__System_Collections_Generic_IEnumerable_T__GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BackdropRenderer__GetEach_d__10_Parallax_, "Celeste.BackdropRenderer+<GetEach>d__10(Parallax)", IL2C_TYPE_REFERENCE, sizeof(Celeste_BackdropRenderer__GetEach_d__10_Parallax_), System_Object, 5, 5)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BackdropRenderer__GetEach_d__10_Parallax_, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BackdropRenderer__GetEach_d__10_Parallax_, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BackdropRenderer__GetEach_d__10_Parallax_, tag)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BackdropRenderer__GetEach_d__10_Parallax_, __3__tag)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BackdropRenderer__GetEach_d__10_Parallax_, System_Collections_Generic_List_Backdrop__Enumerator, __7__wrap1)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BackdropRenderer__GetEach_d__10_Parallax_, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BackdropRenderer__GetEach_d__10_Parallax_, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BackdropRenderer__GetEach_d__10_Parallax_, System_Collections_Generic_IEnumerator_Parallax_)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BackdropRenderer__GetEach_d__10_Parallax_, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BackdropRenderer__GetEach_d__10_Parallax_, System_Collections_Generic_IEnumerable_Parallax_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
