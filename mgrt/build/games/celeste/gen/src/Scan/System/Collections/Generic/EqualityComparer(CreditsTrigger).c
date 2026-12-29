// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.Generic.EqualityComparer(CreditsTrigger)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.EqualityComparer(CreditsTrigger)

extern System_Collections_Generic_EqualityComparer_CreditsTrigger_** System_Collections_Generic_EqualityComparer_CreditsTrigger__s_default_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_EqualityComparer_CreditsTrigger__s_default_REF__ (System_Collections_Generic_EqualityComparer_CreditsTrigger__s_default_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.EqualityComparer(CreditsTrigger)

static void System_Collections_Generic_EqualityComparer_CreditsTrigger___cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Collections_Generic_EqualityComparer_CreditsTrigger__TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct System_Collections_Generic_EqualityComparer_CreditsTrigger__STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_CreditsTrigger_* s_default;
} System_Collections_Generic_EqualityComparer_CreditsTrigger__STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Collections_Generic_EqualityComparer_CreditsTrigger___TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Collections_Generic_EqualityComparer_CreditsTrigger__TYPE_INITIALIZER_INFORMATION__, &System_Collections_Generic_EqualityComparer_CreditsTrigger__STATIC_FIELDS__, System_Collections_Generic_EqualityComparer_CreditsTrigger___cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_EqualityComparer_CreditsTrigger_** System_Collections_Generic_EqualityComparer_CreditsTrigger__s_default_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Collections_Generic_EqualityComparer_CreditsTrigger__TYPE_INITIALIZER_INFORMATION__))
    {
        System_Collections_Generic_EqualityComparer_CreditsTrigger___TryIntialize__();
    }
    return &System_Collections_Generic_EqualityComparer_CreditsTrigger__STATIC_FIELDS__.s_default;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.Generic.EqualityComparer(CreditsTrigger)

///////////////////////////////////////
// [3] System.Collections.Generic.EqualityComparer(CreditsTrigger)..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_EqualityComparer_CreditsTrigger___cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_CreditsTrigger_* stack0_0__;
} System_Collections_Generic_EqualityComparer_CreditsTrigger___cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_EqualityComparer_CreditsTrigger___cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_EqualityComparer_CreditsTrigger___cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_EqualityComparer_CreditsTrigger_);
    System_Collections_Generic_EqualityComparer_CreditsTrigger___ctor(frame__.stack0_0__);
    System_Collections_Generic_EqualityComparer_CreditsTrigger__STATIC_FIELDS__.s_default = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.Collections.Generic.EqualityComparer(CreditsTrigger).Equals(Celeste.CreditsTrigger,Celeste.CreditsTrigger)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_EqualityComparer_CreditsTrigger__Equals__Celeste_CreditsTrigger_Celeste_CreditsTrigger_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CreditsTrigger* stack0_0__;
    Celeste_CreditsTrigger* stack1_0__;
} System_Collections_Generic_EqualityComparer_CreditsTrigger__Equals__Celeste_CreditsTrigger_Celeste_CreditsTrigger_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_EqualityComparer_CreditsTrigger__Equals__Celeste_CreditsTrigger_Celeste_CreditsTrigger(System_Collections_Generic_EqualityComparer_CreditsTrigger_* this__, Celeste_CreditsTrigger* x, Celeste_CreditsTrigger* y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_EqualityComparer_CreditsTrigger__Equals__Celeste_CreditsTrigger_Celeste_CreditsTrigger_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    frame__.stack1_0__ = y;
    stack0_1__ = System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_CreditsTrigger___Celeste_CreditsTrigger_Celeste_CreditsTrigger(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.Collections.Generic.EqualityComparer(CreditsTrigger).GetHashCode(Celeste.CreditsTrigger)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_EqualityComparer_CreditsTrigger__GetHashCode__Celeste_CreditsTrigger_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CreditsTrigger* stack0_0__;
} System_Collections_Generic_EqualityComparer_CreditsTrigger__GetHashCode__Celeste_CreditsTrigger_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_EqualityComparer_CreditsTrigger__GetHashCode__Celeste_CreditsTrigger(System_Collections_Generic_EqualityComparer_CreditsTrigger_* this__, Celeste_CreditsTrigger* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_EqualityComparer_CreditsTrigger__GetHashCode__Celeste_CreditsTrigger_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    stack0_1__ = System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_CreditsTrigger___Celeste_CreditsTrigger(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.EqualityComparer(CreditsTrigger).get_Default()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_EqualityComparer_CreditsTrigger__get_Default_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_CreditsTrigger_* stack0_0__;
} System_Collections_Generic_EqualityComparer_CreditsTrigger__get_Default_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_EqualityComparer_CreditsTrigger_* System_Collections_Generic_EqualityComparer_CreditsTrigger__get_Default(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_EqualityComparer_CreditsTrigger__get_Default_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *System_Collections_Generic_EqualityComparer_CreditsTrigger__s_default_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.EqualityComparer(CreditsTrigger)..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_EqualityComparer_CreditsTrigger___ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_CreditsTrigger_* stack0_0__;
} System_Collections_Generic_EqualityComparer_CreditsTrigger___ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_EqualityComparer_CreditsTrigger___ctor(System_Collections_Generic_EqualityComparer_CreditsTrigger_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_EqualityComparer_CreditsTrigger___ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Collections_Generic_EqualityComparer_CreditsTrigger__VTABLE_DECL__ System_Collections_Generic_EqualityComparer_CreditsTrigger__VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (bool (*)(void*, Celeste_CreditsTrigger*, Celeste_CreditsTrigger*))System_Collections_Generic_EqualityComparer_CreditsTrigger__Equals__Celeste_CreditsTrigger_Celeste_CreditsTrigger,
    (int32_t (*)(void*, Celeste_CreditsTrigger*))System_Collections_Generic_EqualityComparer_CreditsTrigger__GetHashCode__Celeste_CreditsTrigger,
};

// [7-13] VTable for System.Collections.Generic.IEqualityComparer(CreditsTrigger)
System_Collections_Generic_IEqualityComparer_CreditsTrigger__VTABLE_DECL__ System_Collections_Generic_EqualityComparer_CreditsTrigger__System_Collections_Generic_IEqualityComparer_CreditsTrigger__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_EqualityComparer_CreditsTrigger_, System_Collections_Generic_IEqualityComparer_CreditsTrigger_),
    .Equals__Celeste_CreditsTrigger_Celeste_CreditsTrigger = (bool (*)(void*, Celeste_CreditsTrigger*, Celeste_CreditsTrigger*))System_Collections_Generic_EqualityComparer_CreditsTrigger__Equals__Celeste_CreditsTrigger_Celeste_CreditsTrigger,
    .GetHashCode__Celeste_CreditsTrigger = (int32_t (*)(void*, Celeste_CreditsTrigger*))System_Collections_Generic_EqualityComparer_CreditsTrigger__GetHashCode__Celeste_CreditsTrigger,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_Generic_EqualityComparer_CreditsTrigger_, "System.Collections.Generic.EqualityComparer(CreditsTrigger)", IL2C_TYPE_REFERENCE, sizeof(System_Collections_Generic_EqualityComparer_CreditsTrigger_), System_Object, 0, 1)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_EqualityComparer_CreditsTrigger_, System_Collections_Generic_IEqualityComparer_CreditsTrigger_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
