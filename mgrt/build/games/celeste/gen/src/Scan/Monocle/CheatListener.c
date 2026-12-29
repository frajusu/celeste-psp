// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.CheatListener

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.CheatListener

///////////////////////////////////////
// [3] Monocle.CheatListener..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_CheatListener__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_CheatListener* stack0_0__;
    System_String* stack1_1__;
    System_Collections_Generic_List_Tuple_Char_Func_Boolean___* stack1_2__;
    System_Collections_Generic_List_Tuple_String_Action__* stack1_3__;
} Monocle_CheatListener__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_CheatListener__ctor(Monocle_CheatListener* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_CheatListener__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string18__;
    frame__.stack0_0__->CurrentInput = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Tuple_Char_Func_Boolean___);
    System_Collections_Generic_List_Tuple_Char_Func_Boolean_____ctor(frame__.stack1_2__);
    frame__.stack0_0__->inputs = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Tuple_String_Action__);
    System_Collections_Generic_List_Tuple_String_Action____ctor(frame__.stack1_3__);
    frame__.stack0_0__->cheats = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.CheatListener.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_CheatListener_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Monocle_CheatListener_Update_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_CheatListener_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_Char_Func_Boolean__* input;
    System_Tuple_String_Action_* cheat;
    Monocle_CheatListener* stack0_1__;
    System_Collections_Generic_List_Tuple_Char_Func_Boolean___* stack0_2__;
    System_Tuple_Char_Func_Boolean__* stack0_7__;
    System_Func_Boolean_* stack0_8__;
    System_String* stack0_9__;
    il2c_arraytype(System_Object)* stack0_10__;
    System_Collections_Generic_List_Tuple_String_Action__* stack0_11__;
    System_Tuple_String_Action_* stack0_13__;
    System_Action* stack0_14__;
    Monocle_CheatListener* stack1_0__;
    System_String* stack1_1__;
    il2c_arraytype(System_Object)* stack1_3__;
    System_Tuple_String_Action_* stack1_4__;
    System_Tuple_Char_Func_Boolean__* stack2_0__;
    System_String* stack2_3__;
    Monocle_CheatListener* stack2_4__;
    Monocle_CheatListener* stack3_1__;
    System_String* stack3_2__;
    System_Tuple_String_Action_* stack4_0__;
    System_String* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Tuple_Char_Func_Boolean____Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_Tuple_String_Action___Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Tuple_Char_Func_Boolean____Enumerator* stack0_3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_12___type__;
    const System_Collections_Generic_List_Tuple_String_Action___Enumerator* stack0_12___value_ptr__;
} Monocle_CheatListener_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_CheatListener_Update(Monocle_CheatListener* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool flag = false;
    volatile System_Collections_Generic_List_Tuple_Char_Func_Boolean____Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile wchar_t local3__ = L'\x0000';
    volatile System_Collections_Generic_List_Tuple_String_Action___Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    System_Collections_Generic_List_Tuple_Char_Func_Boolean____Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Tuple_Char_Func_Boolean____Enumerator* stack0_4__;
    System_Collections_Generic_List_Tuple_String_Action___Enumerator* stack0_5__;
    bool stack0_6__;
    System_Collections_Generic_List_Tuple_String_Action___Enumerator stack0_12__;
    memset(&stack0_12__, 0, sizeof stack0_12__);
    int32_t stack1_2__;
    wchar_t stack2_1__;
    wchar_t* stack2_2__;
    int32_t stack2_5__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_CheatListener_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 22, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Tuple_Char_Func_Boolean____Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Tuple_String_Action___Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Tuple_Char_Func_Boolean____Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Tuple_String_Action___Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    frame__.stack0_12___value_ptr__ = &stack0_12__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    flag = (bool)stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->inputs;
    stack0_3__ = System_Collections_Generic_List_Tuple_Char_Func_Boolean____GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Monocle_CheatListener_Update_ExceptionFilter0__)
    {
        goto IL_0049;
    IL_0010:
        stack0_4__ = &local1__;
        frame__.stack0_7__ = System_Collections_Generic_List_Tuple_Char_Func_Boolean____Enumerator_get_Current(stack0_4__);
        frame__.input = frame__.stack0_7__;
        frame__.stack0_7__ = frame__.input;
        frame__.stack0_8__ = System_Tuple_Char_Func_Boolean___get_Item2(frame__.stack0_7__);
        stack0_6__ = System_Func_Boolean__Invoke(frame__.stack0_8__);
        if (stack0_6__ == false) goto IL_0049;
        frame__.stack0_1__ = this__;
        frame__.stack1_0__ = this__;
        frame__.stack1_1__ = frame__.stack1_0__->CurrentInput;
        frame__.stack2_0__ = frame__.input;
        stack2_1__ = System_Tuple_Char_Func_Boolean___get_Item1(frame__.stack2_0__);
        local3__ = stack2_1__;
        stack2_2__ = &local3__;
        stack2_1__ = *stack2_2__;
        stack3_0__ = 1;
        frame__.stack2_3__ = System_String__ctor__System_Char_System_Int32(stack2_1__, stack3_0__);
        frame__.stack1_1__ = System_String_Concat__System_String_System_String(frame__.stack1_1__, frame__.stack2_3__);
        frame__.stack0_1__->CurrentInput = frame__.stack1_1__;
        stack0_0__ = 1;
        flag = (bool)stack0_0__;
    IL_0049:
        stack0_4__ = &local1__;
        stack0_6__ = System_Collections_Generic_List_Tuple_Char_Func_Boolean____Enumerator_MoveNext(stack0_4__);
        if (stack0_6__ != false) goto IL_0010;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Tuple_Char_Func_Boolean____Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0062);
    }
    il2c_end_try(nest0);
IL_0062:
    stack0_6__ = flag;
    if (stack0_6__ != false) goto IL_0066;
    il2c_return_unlink(&frame__);
IL_0066:
    frame__.stack0_1__ = this__;
    frame__.stack0_9__ = frame__.stack0_1__->CurrentInput;
    stack0_0__ = System_String_get_Length(frame__.stack0_9__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->maxInput;
    if (stack0_0__ <= stack1_2__) goto IL_009c;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->CurrentInput;
    frame__.stack2_4__ = this__;
    frame__.stack2_3__ = frame__.stack2_4__->CurrentInput;
    stack2_5__ = System_String_get_Length(frame__.stack2_3__);
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->maxInput;
    stack2_5__ = stack2_5__ - stack3_0__;
    frame__.stack1_1__ = System_String_Substring__System_Int32(frame__.stack1_1__, stack2_5__);
    frame__.stack0_1__->CurrentInput = frame__.stack1_1__;
IL_009c:
    frame__.stack0_1__ = this__;
    stack0_6__ = frame__.stack0_1__->Logging;
    if (stack0_6__ == false) goto IL_00b8;
    stack0_0__ = 1;
    frame__.stack0_10__ = il2c_new_array(System_Object, stack0_0__);
    frame__.stack1_3__ = frame__.stack0_10__;
    stack2_5__ = 0;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->CurrentInput;
    il2c_array_item(frame__.stack1_3__, System_Object*, stack2_5__) = (System_Object*)frame__.stack3_2__;
    Monocle_Calc_Log__System_Array__System_Object(frame__.stack0_10__);
IL_00b8:
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->cheats;
    stack0_12__ = System_Collections_Generic_List_Tuple_String_Action___GetEnumerator(frame__.stack0_11__);
    local4__ = stack0_12__;
    il2c_try(nest0, Monocle_CheatListener_Update_ExceptionFilter1__)
    {
        goto IL_013e;
    IL_00ca:
        stack0_5__ = &local4__;
        frame__.stack0_13__ = System_Collections_Generic_List_Tuple_String_Action___Enumerator_get_Current(stack0_5__);
        frame__.cheat = frame__.stack0_13__;
        frame__.stack0_1__ = this__;
        frame__.stack0_9__ = frame__.stack0_1__->CurrentInput;
        frame__.stack1_4__ = frame__.cheat;
        frame__.stack1_1__ = System_Tuple_String_Action__get_Item1(frame__.stack1_4__);
        stack0_6__ = System_String_Contains__System_String(frame__.stack0_9__, frame__.stack1_1__);
        if (stack0_6__ == false) goto IL_013e;
        frame__.stack0_1__ = this__;
        frame__.stack1_1__ = Scan_string18__;
        frame__.stack0_1__->CurrentInput = frame__.stack1_1__;
        frame__.stack0_13__ = frame__.cheat;
        frame__.stack0_14__ = System_Tuple_String_Action__get_Item2(frame__.stack0_13__);
        if (frame__.stack0_14__ == NULL) goto IL_0107;
        frame__.stack0_13__ = frame__.cheat;
        frame__.stack0_14__ = System_Tuple_String_Action__get_Item2(frame__.stack0_13__);
        System_Action_Invoke(frame__.stack0_14__);
    IL_0107:
        frame__.stack0_1__ = this__;
        frame__.stack0_11__ = frame__.stack0_1__->cheats;
        frame__.stack1_4__ = frame__.cheat;
        stack0_6__ = System_Collections_Generic_List_Tuple_String_Action___Remove__System_Tuple_String_Action_(frame__.stack0_11__, frame__.stack1_4__);
        frame__.stack0_1__ = this__;
        stack0_6__ = frame__.stack0_1__->Logging;
        if (stack0_6__ == false) goto IL_0147;
        stack0_0__ = 1;
        frame__.stack0_10__ = il2c_new_array(System_Object, stack0_0__);
        frame__.stack1_3__ = frame__.stack0_10__;
        stack2_5__ = 0;
        frame__.stack3_2__ = Scan_string182__;
        frame__.stack4_0__ = frame__.cheat;
        frame__.stack4_1__ = System_Tuple_String_Action__get_Item1(frame__.stack4_0__);
        frame__.stack3_2__ = System_String_Concat__System_String_System_String(frame__.stack3_2__, frame__.stack4_1__);
        il2c_array_item(frame__.stack1_3__, System_Object*, stack2_5__) = (System_Object*)frame__.stack3_2__;
        Monocle_Calc_Log__System_Array__System_Object(frame__.stack0_10__);
        il2c_leave(nest0, 1);
    IL_013e:
        stack0_5__ = &local4__;
        stack0_6__ = System_Collections_Generic_List_Tuple_String_Action___Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_00ca;
    IL_0147:
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local4__;
        System_Collections_Generic_List_Tuple_String_Action___Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0157);
    }
    il2c_end_try(nest0);
IL_0157:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.CheatListener.AddCheat(System.String,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_CheatListener_AddCheat__System_String_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_CheatListener* stack0_0__;
    System_Collections_Generic_List_Tuple_String_Action__* stack0_1__;
    System_String* stack1_0__;
    System_Tuple_String_Action_* stack1_1__;
    System_Action* stack2_0__;
    Monocle_CheatListener* stack2_1__;
} Monocle_CheatListener_AddCheat__System_String_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_CheatListener_AddCheat__System_String_System_Action(Monocle_CheatListener* this__, System_String* code, System_Action* onEntered)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_CheatListener_AddCheat__System_String_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->cheats;
    frame__.stack1_0__ = code;
    frame__.stack2_0__ = onEntered;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Tuple_String_Action_);
    System_Tuple_String_Action___ctor__System_String_System_Action(frame__.stack1_1__, frame__.stack1_0__, frame__.stack2_0__);
    System_Collections_Generic_List_Tuple_String_Action___Add__System_Tuple_String_Action_(frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = code;
    stack1_2__ = System_String_get_Length(frame__.stack1_0__);
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->maxInput;
    stack1_2__ = System_Math_Max__System_Int32_System_Int32(stack1_2__, stack2_2__);
    frame__.stack0_0__->maxInput = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.CheatListener.AddInput(System.Char,System.Func(Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_CheatListener_AddInput__System_Char_System_Func_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_CheatListener* stack0_0__;
    System_Collections_Generic_List_Tuple_Char_Func_Boolean___* stack0_1__;
    System_Tuple_Char_Func_Boolean__* stack1_1__;
    System_Func_Boolean_* stack2_0__;
} Monocle_CheatListener_AddInput__System_Char_System_Func_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_CheatListener_AddInput__System_Char_System_Func_Boolean_(Monocle_CheatListener* this__, wchar_t id, System_Func_Boolean_* checker)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_CheatListener_AddInput__System_Char_System_Func_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->inputs;
    stack1_0__ = id;
    frame__.stack2_0__ = checker;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Tuple_Char_Func_Boolean__);
    System_Tuple_Char_Func_Boolean____ctor__System_Char_System_Func_Boolean_(frame__.stack1_1__, stack1_0__, frame__.stack2_0__);
    System_Collections_Generic_List_Tuple_Char_Func_Boolean____Add__System_Tuple_Char_Func_Boolean__(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_CheatListener_VTABLE_DECL__ Monocle_CheatListener_VTABLE__ = {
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
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_CheatListener_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Monocle_CheatListener_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_CheatListener, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Monocle_CheatListener_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Monocle_CheatListener, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_CheatListener, "Monocle.CheatListener", IL2C_TYPE_REFERENCE, sizeof(Monocle_CheatListener), Monocle_Entity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_CheatListener, CurrentInput)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_CheatListener, inputs)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_CheatListener, cheats)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_CheatListener, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Monocle_CheatListener, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
