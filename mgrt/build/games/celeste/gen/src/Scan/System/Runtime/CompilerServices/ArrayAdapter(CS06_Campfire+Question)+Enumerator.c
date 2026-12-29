// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question)+Enumerator

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question)+Enumerator

extern /* private sealed */ System_Object* System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_System_Collections_IEnumerator_get_Current(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question)+Enumerator

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question)+Enumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Celeste_CS06_Campfire_Question)* stack0_1__;
    Celeste_CS06_Campfire_Question* stack0_2__;
} System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_CS06_Campfire_Question* System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_get_Current(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* stack0_0__;
    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack0_1__ = stack0_0__->_array;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->_index;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Celeste_CS06_Campfire_Question*, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question)+Enumerator.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Celeste_CS06_Campfire_Question)* stack0_1__;
    Celeste_CS06_Campfire_Question* stack0_2__;
} System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_System_Collections_IEnumerator_get_Current(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* stack0_0__;
    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack0_1__ = stack0_0__->_array;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->_index;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Celeste_CS06_Campfire_Question*, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question)+Enumerator.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Celeste_CS06_Campfire_Question)* stack1_1__;
} System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_MoveNext(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* stack0_0__;
    int32_t stack0_1__;
    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* stack1_0__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_index;
    stack1_0__ = this__;
    frame__.stack1_1__ = stack1_0__->_array;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_1__ >= stack1_3__) goto IL_001e;
    stack0_0__ = this__;
    stack1_0__ = this__;
    stack1_3__ = stack1_0__->_index;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ + stack2_0__;
    stack0_0__->_index = stack1_3__;
IL_001e:
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_index;
    stack1_0__ = this__;
    frame__.stack1_1__ = stack1_0__->_array;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    stack0_1__ = (int32_t)stack0_1__ < (int32_t)stack1_3__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question)+Enumerator.Reset()

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_Reset(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = -1;
    stack0_0__->_index = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question)+Enumerator.Dispose()

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_Dispose(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question)+Enumerator..ctor(System.Array<Celeste.CS06_Campfire.Question>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator__ctor__System_Array__Celeste_CS06_Campfire_Question_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Celeste_CS06_Campfire_Question)* stack1_0__;
} System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator__ctor__System_Array__Celeste_CS06_Campfire_Question_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator__ctor__System_Array__Celeste_CS06_Campfire_Question(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* this__, il2c_arraytype(Celeste_CS06_Campfire_Question)* array)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* stack0_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator__ctor__System_Array__Celeste_CS06_Campfire_Question_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack1_0__ = array;
    stack0_0__->_array = frame__.stack1_0__;
    stack0_0__ = this__;
    stack1_1__ = -1;
    stack0_0__->_index = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question)+Enumerator.get_Current()
static Celeste_CS06_Campfire_Question* System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_get_Current__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator);
    return System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_get_Current(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question)+Enumerator.System.Collections.IEnumerator.get_Current()
static System_Object* System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_System_Collections_IEnumerator_get_Current__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator);
    return System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_System_Collections_IEnumerator_get_Current(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question)+Enumerator.MoveNext()
static bool System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_MoveNext__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator);
    return System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_MoveNext(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question)+Enumerator.Reset()
static void System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_Reset__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator);
    return System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_Reset(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question)+Enumerator.Dispose()
static void System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_Dispose__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator);
    return System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_Dispose(pUnboxedValue__);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator) + 0 * sizeof(void*),
    .get_Current = (System_Object* (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_System_Collections_IEnumerator_get_Current__Trampoline_VFunc__,
    .MoveNext = (bool (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_MoveNext__Trampoline_VFunc__,
    .Reset = (void (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_Reset__Trampoline_VFunc__,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_System_IDisposable_VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator) + 1 * sizeof(void*),
    .Dispose = (void (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_Dispose__Trampoline_VFunc__,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(CS06_Campfire+Question)
System_Collections_Generic_IEnumerator_CS06_Campfire_Question__VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_System_Collections_Generic_IEnumerator_CS06_Campfire_Question__VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator) + 2 * sizeof(void*),
    .get_Current = (Celeste_CS06_Campfire_Question* (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator_get_Current__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator, "System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question)+Enumerator", IL2C_TYPE_VALUE, sizeof(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator), System_ValueType, 1, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator, _array)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator, System_Collections_Generic_IEnumerator_CS06_Campfire_Question_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
