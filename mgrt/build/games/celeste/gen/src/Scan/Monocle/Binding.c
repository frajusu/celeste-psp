// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Binding

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Binding

///////////////////////////////////////
// [3] Monocle.Binding.get_HasInput()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Binding_get_HasInput_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Binding* stack0_0__;
    System_Collections_Generic_List_Keys_* stack0_1__;
    System_Collections_Generic_List_Buttons_* stack0_3__;
} Monocle_Binding_get_HasInput_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Binding_get_HasInput(Monocle_Binding* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Binding_get_HasInput_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Keyboard;
    stack0_2__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ > stack1_0__) goto IL_001d;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Controller;
    stack0_2__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_3__);
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_2__ > (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_001d:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Binding.Add(System.Array<Microsoft.Xna.Framework.Input.Keys>)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* local1__;
    il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* stack0_1__;
    Monocle_Binding* stack0_4__;
    System_Collections_Generic_List_Keys_* stack0_5__;
    System_Collections_Generic_List_Binding_* stack0_6__;
    il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_Binding__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_Binding__Enumerator* stack0_7___value_ptr__;
} Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(Monocle_Binding* this__, il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* keys)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool result = false;
    volatile int32_t local2__ = 0;
    volatile Microsoft_Xna_Framework_Input_Keys val;
    memset((void*)&val, 0x00, sizeof val);
    volatile System_Collections_Generic_List_Binding__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    System_Collections_Generic_List_Binding__Enumerator* stack0_2__;
    bool stack0_3__;
    System_Collections_Generic_List_Binding__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    uintptr_t stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Input_Keys stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Binding__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Binding__Enumerator), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    result = (bool)stack0_0__;
    frame__.stack0_1__ = keys;
    frame__.local1__ = frame__.stack0_1__;
    stack0_0__ = 0;
    local2__ = stack0_0__;
    goto IL_0065;
IL_0008:
    frame__.stack0_1__ = frame__.local1__;
    stack1_2__ = local2__;
    stack0_0__ = (int32_t)il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Input_Keys, stack1_2__);
    val = (Microsoft_Xna_Framework_Input_Keys)stack0_0__;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->Keyboard;
    stack1_3__ = val;
    stack0_3__ = System_Collections_Generic_List_Keys__Contains__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_5__, stack1_3__);
    if (stack0_3__ != false) goto IL_0061;
    frame__.stack0_4__ = this__;
    frame__.stack0_6__ = frame__.stack0_4__->ExclusiveFrom;
    stack0_7__ = System_Collections_Generic_List_Binding__GetEnumerator(frame__.stack0_6__);
    local4__ = stack0_7__;
    il2c_try(nest0, Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys_ExceptionFilter0__)
    {
        goto IL_003a;
    IL_0029:
        stack0_2__ = &local4__;
        frame__.stack0_4__ = System_Collections_Generic_List_Binding__Enumerator_get_Current(stack0_2__);
        stack1_3__ = val;
        stack0_3__ = Monocle_Binding_Needs__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_4__, stack1_3__);
        if (stack0_3__ == false) goto IL_003a;
        il2c_leave(nest0, 1);
    IL_003a:
        stack0_2__ = &local4__;
        stack0_3__ = System_Collections_Generic_List_Binding__Enumerator_MoveNext(stack0_2__);
        if (stack0_3__ != false) goto IL_0029;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local4__;
        System_Collections_Generic_List_Binding__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0053);
        il2c_leave_bind(nest0, 1, IL_0061);
    }
    il2c_end_try(nest0);
IL_0053:
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->Keyboard;
    stack1_3__ = val;
    System_Collections_Generic_List_Keys__Add__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_5__, stack1_3__);
    stack0_0__ = 1;
    result = (bool)stack0_0__;
IL_0061:
    stack0_0__ = local2__;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    local2__ = stack0_0__;
IL_0065:
    stack0_0__ = local2__;
    frame__.stack1_0__ = frame__.local1__;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_0__ < stack1_2__) goto IL_0008;
    stack0_3__ = result;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Binding.Add(System.Array<Microsoft.Xna.Framework.Input.Buttons>)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)* local1__;
    il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)* stack0_1__;
    Monocle_Binding* stack0_4__;
    System_Collections_Generic_List_Buttons_* stack0_5__;
    System_Collections_Generic_List_Binding_* stack0_6__;
    il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_Binding__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_Binding__Enumerator* stack0_7___value_ptr__;
} Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(Monocle_Binding* this__, il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)* buttons)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool result = false;
    volatile int32_t local2__ = 0;
    volatile Microsoft_Xna_Framework_Input_Buttons val;
    memset((void*)&val, 0x00, sizeof val);
    volatile System_Collections_Generic_List_Binding__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    System_Collections_Generic_List_Binding__Enumerator* stack0_2__;
    bool stack0_3__;
    System_Collections_Generic_List_Binding__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    uintptr_t stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Input_Buttons stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Binding__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Binding__Enumerator), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    result = (bool)stack0_0__;
    frame__.stack0_1__ = buttons;
    frame__.local1__ = frame__.stack0_1__;
    stack0_0__ = 0;
    local2__ = stack0_0__;
    goto IL_0065;
IL_0008:
    frame__.stack0_1__ = frame__.local1__;
    stack1_2__ = local2__;
    stack0_0__ = (int32_t)il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Input_Buttons, stack1_2__);
    val = (Microsoft_Xna_Framework_Input_Buttons)stack0_0__;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->Controller;
    stack1_3__ = val;
    stack0_3__ = System_Collections_Generic_List_Buttons__Contains__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_5__, stack1_3__);
    if (stack0_3__ != false) goto IL_0061;
    frame__.stack0_4__ = this__;
    frame__.stack0_6__ = frame__.stack0_4__->ExclusiveFrom;
    stack0_7__ = System_Collections_Generic_List_Binding__GetEnumerator(frame__.stack0_6__);
    local4__ = stack0_7__;
    il2c_try(nest0, Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons_ExceptionFilter0__)
    {
        goto IL_003a;
    IL_0029:
        stack0_2__ = &local4__;
        frame__.stack0_4__ = System_Collections_Generic_List_Binding__Enumerator_get_Current(stack0_2__);
        stack1_3__ = val;
        stack0_3__ = Monocle_Binding_Needs__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_4__, stack1_3__);
        if (stack0_3__ == false) goto IL_003a;
        il2c_leave(nest0, 1);
    IL_003a:
        stack0_2__ = &local4__;
        stack0_3__ = System_Collections_Generic_List_Binding__Enumerator_MoveNext(stack0_2__);
        if (stack0_3__ != false) goto IL_0029;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local4__;
        System_Collections_Generic_List_Binding__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0053);
        il2c_leave_bind(nest0, 1, IL_0061);
    }
    il2c_end_try(nest0);
IL_0053:
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->Controller;
    stack1_3__ = val;
    System_Collections_Generic_List_Buttons__Add__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_5__, stack1_3__);
    stack0_0__ = 1;
    result = (bool)stack0_0__;
IL_0061:
    stack0_0__ = local2__;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    local2__ = stack0_0__;
IL_0065:
    stack0_0__ = local2__;
    frame__.stack1_0__ = frame__.local1__;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_0__ < stack1_2__) goto IL_0008;
    stack0_3__ = result;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Binding.Needs(Microsoft.Xna.Framework.Input.Buttons)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Binding_Needs__Microsoft_Xna_Framework_Input_Buttons_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Binding_Needs__Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Binding* stack0_0__;
    System_Collections_Generic_List_Buttons_* stack0_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Buttons__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Buttons__Enumerator* stack0_5___value_ptr__;
} Monocle_Binding_Needs__Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Binding_Needs__Microsoft_Xna_Framework_Input_Buttons(Monocle_Binding* this__, Microsoft_Xna_Framework_Input_Buttons button)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Buttons__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile Microsoft_Xna_Framework_Input_Buttons item;
    memset((void*)&item, 0x00, sizeof item);
    volatile bool local2__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    System_Collections_Generic_List_Buttons__Enumerator* stack0_4__;
    System_Collections_Generic_List_Buttons__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    Microsoft_Xna_Framework_Input_Buttons stack0_6__;
    Microsoft_Xna_Framework_Input_Buttons stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Binding_Needs__Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 2, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Buttons__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Buttons__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Controller;
    stack1_0__ = button;
    stack0_2__ = System_Collections_Generic_List_Buttons__Contains__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_1__, stack1_0__);
    if (stack0_2__ == false) goto IL_006b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Controller;
    stack0_3__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_1__);
    stack1_1__ = 1;
    if (stack0_3__ > stack1_1__) goto IL_001e;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001e:
    frame__.stack0_0__ = this__;
    stack1_0__ = button;
    stack0_2__ = Monocle_Binding_IsExclusive__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_0__, stack1_0__);
    if (stack0_2__ != false) goto IL_0029;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0029:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Controller;
    stack0_5__ = System_Collections_Generic_List_Buttons__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_5__;
    il2c_try(nest0, Monocle_Binding_Needs__Microsoft_Xna_Framework_Input_Buttons_ExceptionFilter0__)
    {
        goto IL_0050;
    IL_0037:
        stack0_4__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Buttons__Enumerator_get_Current(stack0_4__);
        item = stack0_6__;
        stack0_6__ = item;
        stack1_0__ = button;
        if (stack0_6__ == stack1_0__) goto IL_0050;
        frame__.stack0_0__ = this__;
        stack1_0__ = item;
        stack0_2__ = Monocle_Binding_IsExclusive__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_0__, stack1_0__);
        if (stack0_2__ == false) goto IL_0050;
        stack0_3__ = 0;
        local2__ = (bool)stack0_3__;
        il2c_leave(nest0, 1);
    IL_0050:
        stack0_4__ = &local0__;
        stack0_2__ = System_Collections_Generic_List_Buttons__Enumerator_MoveNext(stack0_4__);
        if (stack0_2__ != false) goto IL_0037;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_Buttons__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0069);
        il2c_leave_bind(nest0, 1, IL_006d);
    }
    il2c_end_try(nest0);
IL_0069:
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_006b:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_006d:
    stack0_2__ = local2__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Binding.Needs(Microsoft.Xna.Framework.Input.Keys)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Binding_Needs__Microsoft_Xna_Framework_Input_Keys_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Binding_Needs__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Binding* stack0_0__;
    System_Collections_Generic_List_Keys_* stack0_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Keys__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_Keys__Enumerator* stack0_5___value_ptr__;
} Monocle_Binding_Needs__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Binding_Needs__Microsoft_Xna_Framework_Input_Keys(Monocle_Binding* this__, Microsoft_Xna_Framework_Input_Keys key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Keys__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile Microsoft_Xna_Framework_Input_Keys item;
    memset((void*)&item, 0x00, sizeof item);
    volatile bool local2__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    System_Collections_Generic_List_Keys__Enumerator* stack0_4__;
    System_Collections_Generic_List_Keys__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    Microsoft_Xna_Framework_Input_Keys stack0_6__;
    Microsoft_Xna_Framework_Input_Keys stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Binding_Needs__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 2, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Keys__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Keys__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Keyboard;
    stack1_0__ = key;
    stack0_2__ = System_Collections_Generic_List_Keys__Contains__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, stack1_0__);
    if (stack0_2__ == false) goto IL_006b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Keyboard;
    stack0_3__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_1__);
    stack1_1__ = 1;
    if (stack0_3__ > stack1_1__) goto IL_001e;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_001e:
    frame__.stack0_0__ = this__;
    stack1_0__ = key;
    stack0_2__ = Monocle_Binding_IsExclusive__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_0__, stack1_0__);
    if (stack0_2__ != false) goto IL_0029;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0029:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Keyboard;
    stack0_5__ = System_Collections_Generic_List_Keys__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_5__;
    il2c_try(nest0, Monocle_Binding_Needs__Microsoft_Xna_Framework_Input_Keys_ExceptionFilter0__)
    {
        goto IL_0050;
    IL_0037:
        stack0_4__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Keys__Enumerator_get_Current(stack0_4__);
        item = stack0_6__;
        stack0_6__ = item;
        stack1_0__ = key;
        if (stack0_6__ == stack1_0__) goto IL_0050;
        frame__.stack0_0__ = this__;
        stack1_0__ = item;
        stack0_2__ = Monocle_Binding_IsExclusive__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_0__, stack1_0__);
        if (stack0_2__ == false) goto IL_0050;
        stack0_3__ = 0;
        local2__ = (bool)stack0_3__;
        il2c_leave(nest0, 1);
    IL_0050:
        stack0_4__ = &local0__;
        stack0_2__ = System_Collections_Generic_List_Keys__Enumerator_MoveNext(stack0_4__);
        if (stack0_2__ != false) goto IL_0037;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_Keys__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0069);
        il2c_leave_bind(nest0, 1, IL_006d);
    }
    il2c_end_try(nest0);
IL_0069:
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_006b:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_006d:
    stack0_2__ = local2__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Binding.IsExclusive(Microsoft.Xna.Framework.Input.Buttons)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Binding_IsExclusive__Microsoft_Xna_Framework_Input_Buttons_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Binding_IsExclusive__Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Binding* stack0_0__;
    System_Collections_Generic_List_Binding_* stack0_1__;
    System_Collections_Generic_List_Buttons_* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Binding__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Binding__Enumerator* stack0_2___value_ptr__;
} Monocle_Binding_IsExclusive__Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Binding_IsExclusive__Microsoft_Xna_Framework_Input_Buttons(Monocle_Binding* this__, Microsoft_Xna_Framework_Input_Buttons button)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Binding__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Binding__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Binding__Enumerator* stack0_3__;
    bool stack0_4__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Input_Buttons stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Binding_IsExclusive__Microsoft_Xna_Framework_Input_Buttons_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Binding__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Binding__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ExclusiveFrom;
    stack0_2__ = System_Collections_Generic_List_Binding__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_Binding_IsExclusive__Microsoft_Xna_Framework_Input_Buttons_ExceptionFilter0__)
    {
        goto IL_0026;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_0__ = System_Collections_Generic_List_Binding__Enumerator_get_Current(stack0_3__);
        frame__.stack0_5__ = frame__.stack0_0__->Controller;
        stack1_0__ = button;
        stack0_4__ = System_Collections_Generic_List_Buttons__Contains__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_5__, stack1_0__);
        if (stack0_4__ == false) goto IL_0026;
        stack0_6__ = 0;
        local1__ = (bool)stack0_6__;
        il2c_leave(nest0, 1);
    IL_0026:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Binding__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Binding__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003f);
        il2c_leave_bind(nest0, 1, IL_0041);
    }
    il2c_end_try(nest0);
IL_003f:
    stack0_6__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_0041:
    stack0_4__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Binding.IsExclusive(Microsoft.Xna.Framework.Input.Keys)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Binding_IsExclusive__Microsoft_Xna_Framework_Input_Keys_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Binding_IsExclusive__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Binding* stack0_0__;
    System_Collections_Generic_List_Binding_* stack0_1__;
    System_Collections_Generic_List_Keys_* stack0_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Binding__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Binding__Enumerator* stack0_2___value_ptr__;
} Monocle_Binding_IsExclusive__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Binding_IsExclusive__Microsoft_Xna_Framework_Input_Keys(Monocle_Binding* this__, Microsoft_Xna_Framework_Input_Keys key)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Binding__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Binding__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Binding__Enumerator* stack0_3__;
    bool stack0_4__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Input_Keys stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Binding_IsExclusive__Microsoft_Xna_Framework_Input_Keys_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Binding__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Binding__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ExclusiveFrom;
    stack0_2__ = System_Collections_Generic_List_Binding__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_Binding_IsExclusive__Microsoft_Xna_Framework_Input_Keys_ExceptionFilter0__)
    {
        goto IL_0026;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_0__ = System_Collections_Generic_List_Binding__Enumerator_get_Current(stack0_3__);
        frame__.stack0_5__ = frame__.stack0_0__->Keyboard;
        stack1_0__ = key;
        stack0_4__ = System_Collections_Generic_List_Keys__Contains__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_5__, stack1_0__);
        if (stack0_4__ == false) goto IL_0026;
        stack0_6__ = 0;
        local1__ = (bool)stack0_6__;
        il2c_leave(nest0, 1);
    IL_0026:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Binding__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Binding__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003f);
        il2c_leave_bind(nest0, 1, IL_0041);
    }
    il2c_end_try(nest0);
IL_003f:
    stack0_6__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_0041:
    stack0_4__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Monocle.Binding.ClearKeyboard()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Binding_ClearKeyboard_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Binding* stack0_0__;
    System_Collections_Generic_List_Binding_* stack0_1__;
    System_Collections_Generic_List_Keys_* stack0_3__;
    Monocle_Binding* stack1_1__;
    System_Collections_Generic_List_Keys_* stack1_2__;
} Monocle_Binding_ClearKeyboard_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Binding_ClearKeyboard(Monocle_Binding* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t index = 0;
    Microsoft_Xna_Framework_Input_Keys item;
    memset(&item, 0x00, sizeof item);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Input_Keys stack0_4__;
    bool stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Input_Keys stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Binding_ClearKeyboard_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ExclusiveFrom;
    stack0_2__ = System_Collections_Generic_List_Binding__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_0072;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Keyboard;
    stack0_2__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack0_3__);
    stack1_0__ = 1;
    if (stack0_2__ > stack1_0__) goto IL_001e;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_001e:
    stack0_2__ = 0;
    index = stack0_2__;
    stack0_2__ = 1;
    i = stack0_2__;
    goto IL_003e;
IL_0024:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Keyboard;
    stack2_0__ = i;
    stack1_3__ = System_Collections_Generic_List_Keys__get_Item__System_Int32(frame__.stack1_2__, stack2_0__);
    stack0_5__ = Monocle_Binding_IsExclusive__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_0__, stack1_3__);
    if (stack0_5__ == false) goto IL_003a;
    stack0_2__ = i;
    index = stack0_2__;
IL_003a:
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_003e:
    stack0_2__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Keyboard;
    stack1_0__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack1_2__);
    if (stack0_2__ < stack1_0__) goto IL_0024;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Keyboard;
    stack1_0__ = index;
    stack0_4__ = System_Collections_Generic_List_Keys__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    item = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Keyboard;
    stack1_3__ = item;
    System_Collections_Generic_List_Keys__Add__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_3__, stack1_3__);
    goto IL_007d;
IL_0072:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Keyboard;
    System_Collections_Generic_List_Keys__Clear(frame__.stack0_3__);
IL_007d:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Binding.ClearGamepad()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Binding_ClearGamepad_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Binding* stack0_0__;
    System_Collections_Generic_List_Binding_* stack0_1__;
    System_Collections_Generic_List_Buttons_* stack0_3__;
    Monocle_Binding* stack1_1__;
    System_Collections_Generic_List_Buttons_* stack1_2__;
} Monocle_Binding_ClearGamepad_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Binding_ClearGamepad(Monocle_Binding* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t index = 0;
    Microsoft_Xna_Framework_Input_Buttons item;
    memset(&item, 0x00, sizeof item);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Input_Buttons stack0_4__;
    bool stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Input_Buttons stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Binding_ClearGamepad_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->ExclusiveFrom;
    stack0_2__ = System_Collections_Generic_List_Binding__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_0072;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Controller;
    stack0_2__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack0_3__);
    stack1_0__ = 1;
    if (stack0_2__ > stack1_0__) goto IL_001e;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_001e:
    stack0_2__ = 0;
    index = stack0_2__;
    stack0_2__ = 1;
    i = stack0_2__;
    goto IL_003e;
IL_0024:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Controller;
    stack2_0__ = i;
    stack1_3__ = System_Collections_Generic_List_Buttons__get_Item__System_Int32(frame__.stack1_2__, stack2_0__);
    stack0_5__ = Monocle_Binding_IsExclusive__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_0__, stack1_3__);
    if (stack0_5__ == false) goto IL_003a;
    stack0_2__ = i;
    index = stack0_2__;
IL_003a:
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_003e:
    stack0_2__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Controller;
    stack1_0__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack1_2__);
    if (stack0_2__ < stack1_0__) goto IL_0024;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Controller;
    stack1_0__ = index;
    stack0_4__ = System_Collections_Generic_List_Buttons__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    item = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Controller;
    stack1_3__ = item;
    System_Collections_Generic_List_Buttons__Add__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_3__, stack1_3__);
    goto IL_007d;
IL_0072:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Controller;
    System_Collections_Generic_List_Buttons__Clear(frame__.stack0_3__);
IL_007d:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Binding.Axis(System.Int32,System.Single)

//-------------------
// [3-1] Exception filters:

static int16_t Monocle_Binding_Axis__System_Int32_System_Single_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Monocle_Binding_Axis__System_Int32_System_Single_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Binding_Axis__System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Binding* stack0_0__;
    System_Collections_Generic_List_Keys_* stack0_1__;
    Monocle_MInput_KeyboardData* stack0_7__;
    System_Collections_Generic_List_Buttons_* stack0_9__;
    il2c_arraytype(Monocle_MInput_GamePadData)* stack0_12__;
    Monocle_MInput_GamePadData* stack0_13__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Keys__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Buttons__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Keys__Enumerator* stack0_2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_10___type__;
    const System_Collections_Generic_List_Buttons__Enumerator* stack0_10___value_ptr__;
} Monocle_Binding_Axis__System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Binding_Axis__System_Int32_System_Single(Monocle_Binding* this__, int32_t gamepadIndex, float threshold)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Keys__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile Microsoft_Xna_Framework_Input_Keys item;
    memset((void*)&item, 0x00, sizeof item);
    volatile float local2__ = 0.0f;
    volatile System_Collections_Generic_List_Buttons__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile Microsoft_Xna_Framework_Input_Buttons item2;
    memset((void*)&item2, 0x00, sizeof item2);
    volatile float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Keys__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Keys__Enumerator* stack0_3__;
    System_Collections_Generic_List_Buttons__Enumerator* stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Input_Keys stack0_6__;
    float stack0_8__;
    System_Collections_Generic_List_Buttons__Enumerator stack0_10__;
    memset(&stack0_10__, 0, sizeof stack0_10__);
    Microsoft_Xna_Framework_Input_Buttons stack0_11__;
    Microsoft_Xna_Framework_Input_Keys stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Input_Buttons stack1_2__;
    float stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Binding_Axis__System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 4, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Keys__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Buttons__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Keys__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Buttons__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    frame__.stack0_10___value_ptr__ = &stack0_10__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Keyboard;
    stack0_2__ = System_Collections_Generic_List_Keys__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Monocle_Binding_Axis__System_Int32_System_Single_ExceptionFilter0__)
    {
        goto IL_002e;
    IL_000e:
        stack0_3__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Keys__Enumerator_get_Current(stack0_3__);
        item = stack0_6__;
        frame__.stack0_7__ = Monocle_MInput_get_Keyboard();
        stack1_0__ = item;
        stack0_5__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_7__, stack1_0__);
        if (stack0_5__ == false) goto IL_002e;
        stack0_8__ = 1.0f;
        local2__ = stack0_8__;
        il2c_leave(nest0, 1);
    IL_002e:
        stack0_3__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_Keys__Enumerator_MoveNext(stack0_3__);
        if (stack0_5__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Keys__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0047);
        il2c_leave_bind(nest0, 1, IL_009c);
    }
    il2c_end_try(nest0);
IL_0047:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->Controller;
    stack0_10__ = System_Collections_Generic_List_Buttons__GetEnumerator(frame__.stack0_9__);
    local3__ = stack0_10__;
    il2c_try(nest0, Monocle_Binding_Axis__System_Int32_System_Single_ExceptionFilter1__)
    {
        goto IL_007d;
    IL_0055:
        stack0_4__ = &local3__;
        stack0_11__ = System_Collections_Generic_List_Buttons__Enumerator_get_Current(stack0_4__);
        item2 = stack0_11__;
        frame__.stack0_12__ = Monocle_MInput_get_GamePads();
        stack1_1__ = gamepadIndex;
        frame__.stack0_13__ = il2c_array_item(frame__.stack0_12__, Monocle_MInput_GamePadData*, stack1_1__);
        stack1_2__ = item2;
        stack2_0__ = threshold;
        stack0_8__ = Monocle_MInput_GamePadData_Axis__Microsoft_Xna_Framework_Input_Buttons_System_Single(frame__.stack0_13__, stack1_2__, stack2_0__);
        num = stack0_8__;
        stack0_8__ = num;
        stack1_3__ = 0.0f;
        if (stack0_8__ == stack1_3__) goto IL_007d;
        stack0_8__ = num;
        local2__ = stack0_8__;
        il2c_leave(nest0, 1);
    IL_007d:
        stack0_4__ = &local3__;
        stack0_5__ = System_Collections_Generic_List_Buttons__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0055;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local3__;
        System_Collections_Generic_List_Buttons__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_009c);
        il2c_leave_bind(nest0, 2, IL_0096);
    }
    il2c_end_try(nest0);
IL_0096:
    stack0_8__ = 0.0f;
    il2c_return_unlink_with_value(&frame__, stack0_8__);
IL_009c:
    stack0_8__ = local2__;
    il2c_return_unlink_with_value(&frame__, stack0_8__);
}

///////////////////////////////////////
// [3] Monocle.Binding.Check(System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Binding_Check__System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_KeyboardData* stack0_1__;
    il2c_arraytype(Monocle_MInput_GamePadData)* stack0_3__;
    Monocle_MInput_GamePadData* stack0_4__;
    Monocle_Binding* stack1_0__;
    System_Collections_Generic_List_Keys_* stack1_1__;
    System_Collections_Generic_List_Buttons_* stack1_4__;
} Monocle_Binding_Check__System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Binding_Check__System_Int32_System_Single(Monocle_Binding* this__, int32_t gamepadIndex, float threshold)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_2__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Input_Keys stack1_3__;
    Microsoft_Xna_Framework_Input_Buttons stack1_5__;
    int32_t stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Binding_Check__System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0022;
IL_0004:
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Keyboard;
    stack2_0__ = i;
    stack1_3__ = System_Collections_Generic_List_Keys__get_Item__System_Int32(frame__.stack1_1__, stack2_0__);
    stack0_2__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, stack1_3__);
    if (stack0_2__ == false) goto IL_001e;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_001e:
    stack0_0__ = i;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    i = stack0_0__;
IL_0022:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Keyboard;
    stack1_2__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_0004;
    stack0_0__ = 0;
    j = stack0_0__;
    goto IL_0055;
IL_0034:
    frame__.stack0_3__ = Monocle_MInput_get_GamePads();
    stack1_2__ = gamepadIndex;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Monocle_MInput_GamePadData*, stack1_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->Controller;
    stack2_0__ = j;
    stack1_5__ = System_Collections_Generic_List_Buttons__get_Item__System_Int32(frame__.stack1_4__, stack2_0__);
    stack2_1__ = threshold;
    stack0_2__ = Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons_System_Single(frame__.stack0_4__, stack1_5__, stack2_1__);
    if (stack0_2__ == false) goto IL_0051;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0051:
    stack0_0__ = j;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    j = stack0_0__;
IL_0055:
    stack0_0__ = j;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->Controller;
    stack1_2__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack1_4__);
    if (stack0_0__ < stack1_2__) goto IL_0034;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Binding.Pressed(System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Binding_Pressed__System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MInput_KeyboardData* stack0_1__;
    il2c_arraytype(Monocle_MInput_GamePadData)* stack0_3__;
    Monocle_MInput_GamePadData* stack0_4__;
    Monocle_Binding* stack1_0__;
    System_Collections_Generic_List_Keys_* stack1_1__;
    System_Collections_Generic_List_Buttons_* stack1_4__;
} Monocle_Binding_Pressed__System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Binding_Pressed__System_Int32_System_Single(Monocle_Binding* this__, int32_t gamepadIndex, float threshold)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_2__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Input_Keys stack1_3__;
    Microsoft_Xna_Framework_Input_Buttons stack1_5__;
    int32_t stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Binding_Pressed__System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0022;
IL_0004:
    frame__.stack0_1__ = Monocle_MInput_get_Keyboard();
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Keyboard;
    stack2_0__ = i;
    stack1_3__ = System_Collections_Generic_List_Keys__get_Item__System_Int32(frame__.stack1_1__, stack2_0__);
    stack0_2__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_1__, stack1_3__);
    if (stack0_2__ == false) goto IL_001e;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_001e:
    stack0_0__ = i;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    i = stack0_0__;
IL_0022:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Keyboard;
    stack1_2__ = System_Collections_Generic_List_Keys__get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_0004;
    stack0_0__ = 0;
    j = stack0_0__;
    goto IL_0055;
IL_0034:
    frame__.stack0_3__ = Monocle_MInput_get_GamePads();
    stack1_2__ = gamepadIndex;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Monocle_MInput_GamePadData*, stack1_2__);
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->Controller;
    stack2_0__ = j;
    stack1_5__ = System_Collections_Generic_List_Buttons__get_Item__System_Int32(frame__.stack1_4__, stack2_0__);
    stack2_1__ = threshold;
    stack0_2__ = Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons_System_Single(frame__.stack0_4__, stack1_5__, stack2_1__);
    if (stack0_2__ == false) goto IL_0051;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0051:
    stack0_0__ = j;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    j = stack0_0__;
IL_0055:
    stack0_0__ = j;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->Controller;
    stack1_2__ = System_Collections_Generic_List_Buttons__get_Count(frame__.stack1_4__);
    if (stack0_0__ < stack1_2__) goto IL_0034;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.Binding.Released(System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Binding_Released__System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Binding_Released__System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Binding_Released__System_Int32_System_Single(Monocle_Binding* this__, int32_t gamepadIndex, float threshold)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Binding_Released__System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string48__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Binding.SetExclusive(System.Array<Monocle.Binding>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Binding_SetExclusive__System_Array__Monocle_Binding_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_Binding)* array;
    il2c_arraytype(Monocle_Binding)* local2__;
    Monocle_Binding* binding;
    il2c_arraytype(Monocle_Binding)* local5__;
    Monocle_Binding* binding2;
    il2c_arraytype(Monocle_Binding)* stack0_0__;
    Monocle_Binding* stack0_2__;
    System_Collections_Generic_List_Binding_* stack0_3__;
    il2c_arraytype(Monocle_Binding)* stack1_0__;
    Monocle_Binding* stack1_3__;
} Monocle_Binding_SetExclusive__System_Array__Monocle_Binding_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Binding_SetExclusive__System_Array__Monocle_Binding(il2c_arraytype(Monocle_Binding)* list)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t local3__ = 0;
    int32_t local6__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Binding_SetExclusive__System_Array__Monocle_Binding_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = list;
    frame__.array = frame__.stack0_0__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0017;
IL_0006:
    frame__.stack0_0__ = frame__.array;
    stack1_2__ = i;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_0__, Monocle_Binding*, stack1_2__);
    frame__.stack0_3__ = frame__.stack0_2__->ExclusiveFrom;
    System_Collections_Generic_List_Binding__Clear(frame__.stack0_3__);
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_0017:
    stack0_1__ = i;
    frame__.stack1_0__ = frame__.array;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_1__ < stack1_2__) goto IL_0006;
    frame__.stack0_0__ = list;
    frame__.array = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.array;
    frame__.local2__ = frame__.stack0_0__;
    stack0_1__ = 0;
    local3__ = stack0_1__;
    goto IL_006d;
IL_0025:
    frame__.stack0_0__ = frame__.local2__;
    stack1_2__ = local3__;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_0__, Monocle_Binding*, stack1_2__);
    frame__.binding = frame__.stack0_2__;
    frame__.stack0_0__ = list;
    frame__.local5__ = frame__.stack0_0__;
    stack0_1__ = 0;
    local6__ = stack0_1__;
    goto IL_0061;
IL_0032:
    frame__.stack0_0__ = frame__.local5__;
    stack1_2__ = local6__;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_0__, Monocle_Binding*, stack1_2__);
    frame__.binding2 = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.binding;
    frame__.stack1_3__ = frame__.binding2;
    if (frame__.stack0_2__ == frame__.stack1_3__) goto IL_005b;
    frame__.stack0_2__ = frame__.binding;
    frame__.stack0_3__ = frame__.stack0_2__->ExclusiveFrom;
    frame__.stack1_3__ = frame__.binding2;
    System_Collections_Generic_List_Binding__Add__Monocle_Binding(frame__.stack0_3__, frame__.stack1_3__);
    frame__.stack0_2__ = frame__.binding2;
    frame__.stack0_3__ = frame__.stack0_2__->ExclusiveFrom;
    frame__.stack1_3__ = frame__.binding;
    System_Collections_Generic_List_Binding__Add__Monocle_Binding(frame__.stack0_3__, frame__.stack1_3__);
IL_005b:
    stack0_1__ = local6__;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    local6__ = stack0_1__;
IL_0061:
    stack0_1__ = local6__;
    frame__.stack1_0__ = frame__.local5__;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_1__ < stack1_2__) goto IL_0032;
    stack0_1__ = local3__;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    local3__ = stack0_1__;
IL_006d:
    stack0_1__ = local3__;
    frame__.stack1_0__ = frame__.local2__;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_1__ < stack1_2__) goto IL_0025;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Binding..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Binding__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Binding* stack0_0__;
    System_Collections_Generic_List_Keys_* stack1_0__;
    System_Collections_Generic_List_Buttons_* stack1_1__;
    System_Collections_Generic_List_Binding_* stack1_2__;
} Monocle_Binding__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Binding__ctor(Monocle_Binding* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Binding__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Keys_);
    System_Collections_Generic_List_Keys___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Keyboard = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Buttons_);
    System_Collections_Generic_List_Buttons___ctor(frame__.stack1_1__);
    frame__.stack0_0__->Controller = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Binding_);
    System_Collections_Generic_List_Binding___ctor(frame__.stack1_2__);
    frame__.stack0_0__->ExclusiveFrom = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Binding, "Monocle.Binding", IL2C_TYPE_REFERENCE, sizeof(Monocle_Binding), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Binding, Keyboard)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Binding, Controller)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Binding, ExclusiveFrom)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
