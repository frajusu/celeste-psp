// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.Generic.List(List(ClutterBlockGenerator+TextureSet))+Enumerator

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(List(ClutterBlockGenerator+TextureSet))+Enumerator

extern /* private sealed */ System_Object* System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_System_Collections_IEnumerator_get_Current(System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.Generic.List(List(ClutterBlockGenerator+TextureSet))+Enumerator

///////////////////////////////////////
// [3] System.Collections.Generic.List(List(ClutterBlockGenerator+TextureSet))+Enumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_1__;
} System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_get_Current(System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator* stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack0_1__ = stack0_0__->_current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(List(ClutterBlockGenerator+TextureSet))+Enumerator.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack0_1__;
} System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_System_Collections_IEnumerator_get_Current(System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator* stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack0_1__ = stack0_0__->_current;
    il2c_return_unlink_with_objref(&frame__, (System_Object*)frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(List(ClutterBlockGenerator+TextureSet))+Enumerator.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet__* stack1_1__;
    il2c_arraytype(System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_)* stack1_3__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* stack1_4__;
} System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_MoveNext(System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator* stack0_0__;
    int32_t stack0_1__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_** stack0_2__;
    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator* stack1_0__;
    int32_t stack1_2__;
    untyped_ptr stack1_5__;
    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator* stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_version;
    stack1_0__ = this__;
    frame__.stack1_1__ = stack1_0__->_list;
    stack1_2__ = frame__.stack1_1__->_version;
    if (stack0_1__ == stack1_2__) goto IL_0018;
    System_ThrowHelper_CollectionModified();
IL_0018:
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_index;
    stack1_0__ = this__;
    frame__.stack1_1__ = stack1_0__->_list;
    stack1_2__ = frame__.stack1_1__->_size;
    if (stack0_1__ >= stack1_2__) goto IL_0057;
    stack0_0__ = this__;
    stack1_0__ = this__;
    frame__.stack1_1__ = stack1_0__->_list;
    frame__.stack1_3__ = frame__.stack1_1__->_items;
    stack2_0__ = this__;
    stack2_1__ = stack2_0__->_index;
    frame__.stack1_4__ = il2c_array_item(frame__.stack1_3__, System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_*, stack2_1__);
    stack0_0__->_current = frame__.stack1_4__;
    stack0_0__ = this__;
    stack1_0__ = this__;
    stack1_2__ = stack1_0__->_index;
    stack2_1__ = 1;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack0_0__->_index = stack1_2__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0057:
    stack0_0__ = this__;
    stack0_2__ = &stack0_0__->_current;
    stack1_5__ = NULL;
    *stack0_2__ = (System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_*)stack1_5__;
    stack0_0__ = this__;
    stack1_0__ = this__;
    frame__.stack1_1__ = stack1_0__->_list;
    stack1_2__ = frame__.stack1_1__->_size;
    stack2_1__ = 1;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack0_0__->_index = stack1_2__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(List(ClutterBlockGenerator+TextureSet))+Enumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet__* stack1_1__;
} System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_Reset(System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator* stack0_0__;
    int32_t stack0_1__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_** stack0_2__;
    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator* stack1_0__;
    int32_t stack1_2__;
    untyped_ptr stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_version;
    stack1_0__ = this__;
    frame__.stack1_1__ = stack1_0__->_list;
    stack1_2__ = frame__.stack1_1__->_version;
    if (stack0_1__ == stack1_2__) goto IL_0018;
    System_ThrowHelper_CollectionModified();
IL_0018:
    stack0_0__ = this__;
    stack1_2__ = 0;
    stack0_0__->_index = stack1_2__;
    stack0_0__ = this__;
    stack0_2__ = &stack0_0__->_current;
    stack1_3__ = NULL;
    *stack0_2__ = (System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_*)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(List(ClutterBlockGenerator+TextureSet))+Enumerator.Dispose()

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_Dispose(System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] System.Collections.Generic.List(List(ClutterBlockGenerator+TextureSet))+Enumerator..ctor(System.Collections.Generic.List(List(ClutterBlockGenerator+TextureSet)))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator__ctor__System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet__* stack1_0__;
} System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator__ctor__System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator__ctor__System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet__(System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator* this__, System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet__* list)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator* stack0_0__;
    System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_** stack0_1__;
    int32_t stack1_1__;
    untyped_ptr stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator__ctor__System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack1_0__ = list;
    stack0_0__->_list = frame__.stack1_0__;
    stack0_0__ = this__;
    stack1_1__ = 0;
    stack0_0__->_index = stack1_1__;
    stack0_0__ = this__;
    frame__.stack1_0__ = list;
    stack1_1__ = frame__.stack1_0__->_version;
    stack0_0__->_version = stack1_1__;
    stack0_0__ = this__;
    stack0_1__ = &stack0_0__->_current;
    stack1_2__ = NULL;
    *stack0_1__ = (System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_*)stack1_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: System.Collections.Generic.List(List(ClutterBlockGenerator+TextureSet))+Enumerator.get_Current()
static System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_get_Current__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator);
    return System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_get_Current(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Collections.Generic.List(List(ClutterBlockGenerator+TextureSet))+Enumerator.System.Collections.IEnumerator.get_Current()
static System_Object* System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_System_Collections_IEnumerator_get_Current__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator);
    return System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_System_Collections_IEnumerator_get_Current(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Collections.Generic.List(List(ClutterBlockGenerator+TextureSet))+Enumerator.MoveNext()
static bool System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_MoveNext__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator);
    return System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_MoveNext(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Collections.Generic.List(List(ClutterBlockGenerator+TextureSet))+Enumerator.Reset()
static void System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_Reset__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator);
    return System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_Reset(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Collections.Generic.List(List(ClutterBlockGenerator+TextureSet))+Enumerator.Dispose()
static void System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_Dispose__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator);
    return System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_Dispose(pUnboxedValue__);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator) + 0 * sizeof(void*),
    .get_Current = (System_Object* (*)(void*))System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_System_Collections_IEnumerator_get_Current__Trampoline_VFunc__,
    .MoveNext = (bool (*)(void*))System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_MoveNext__Trampoline_VFunc__,
    .Reset = (void (*)(void*))System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_Reset__Trampoline_VFunc__,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_System_IDisposable_VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator) + 1 * sizeof(void*),
    .Dispose = (void (*)(void*))System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_Dispose__Trampoline_VFunc__,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(List(ClutterBlockGenerator+TextureSet))
System_Collections_Generic_IEnumerator_List_ClutterBlockGenerator_TextureSet___VTABLE_DECL__ System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_System_Collections_Generic_IEnumerator_List_ClutterBlockGenerator_TextureSet___VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator) + 2 * sizeof(void*),
    .get_Current = (System_Collections_Generic_List_ClutterBlockGenerator_TextureSet_* (*)(void*))System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator_get_Current__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator, "System.Collections.Generic.List(List(ClutterBlockGenerator+TextureSet))+Enumerator", IL2C_TYPE_VALUE, sizeof(System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator), System_ValueType, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator, _list)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator, _current)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_List_List_ClutterBlockGenerator_TextureSet___Enumerator, System_Collections_Generic_IEnumerator_List_ClutterBlockGenerator_TextureSet__)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
