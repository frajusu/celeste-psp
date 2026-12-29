// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.Generic.EqualityComparer(Buttons)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.EqualityComparer(Buttons)

extern System_Collections_Generic_EqualityComparer_Buttons_** System_Collections_Generic_EqualityComparer_Buttons__s_default_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_EqualityComparer_Buttons__s_default_REF__ (System_Collections_Generic_EqualityComparer_Buttons__s_default_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.EqualityComparer(Buttons)

static void System_Collections_Generic_EqualityComparer_Buttons___cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Collections_Generic_EqualityComparer_Buttons__TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct System_Collections_Generic_EqualityComparer_Buttons__STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_Buttons_* s_default;
} System_Collections_Generic_EqualityComparer_Buttons__STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Collections_Generic_EqualityComparer_Buttons___TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Collections_Generic_EqualityComparer_Buttons__TYPE_INITIALIZER_INFORMATION__, &System_Collections_Generic_EqualityComparer_Buttons__STATIC_FIELDS__, System_Collections_Generic_EqualityComparer_Buttons___cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_EqualityComparer_Buttons_** System_Collections_Generic_EqualityComparer_Buttons__s_default_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Collections_Generic_EqualityComparer_Buttons__TYPE_INITIALIZER_INFORMATION__))
    {
        System_Collections_Generic_EqualityComparer_Buttons___TryIntialize__();
    }
    return &System_Collections_Generic_EqualityComparer_Buttons__STATIC_FIELDS__.s_default;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.Generic.EqualityComparer(Buttons)

///////////////////////////////////////
// [3] System.Collections.Generic.EqualityComparer(Buttons)..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_EqualityComparer_Buttons___cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_Buttons_* stack0_0__;
} System_Collections_Generic_EqualityComparer_Buttons___cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_EqualityComparer_Buttons___cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_EqualityComparer_Buttons___cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_EqualityComparer_Buttons_);
    System_Collections_Generic_EqualityComparer_Buttons___ctor(frame__.stack0_0__);
    System_Collections_Generic_EqualityComparer_Buttons__STATIC_FIELDS__.s_default = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.Collections.Generic.EqualityComparer(Buttons).Equals(Microsoft.Xna.Framework.Input.Buttons,Microsoft.Xna.Framework.Input.Buttons)

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_EqualityComparer_Buttons__Equals__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons(System_Collections_Generic_EqualityComparer_Buttons_* this__, Microsoft_Xna_Framework_Input_Buttons x, Microsoft_Xna_Framework_Input_Buttons y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_Buttons stack0_0__;
    bool stack0_1__;
    Microsoft_Xna_Framework_Input_Buttons stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = y;
    stack0_1__ = System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_Buttons___Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons(stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.Collections.Generic.EqualityComparer(Buttons).GetHashCode(Microsoft.Xna.Framework.Input.Buttons)

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_EqualityComparer_Buttons__GetHashCode__Microsoft_Xna_Framework_Input_Buttons(System_Collections_Generic_EqualityComparer_Buttons_* this__, Microsoft_Xna_Framework_Input_Buttons obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_Buttons stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = obj;
    stack0_1__ = System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_Buttons___Microsoft_Xna_Framework_Input_Buttons(stack0_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.EqualityComparer(Buttons).get_Default()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_EqualityComparer_Buttons__get_Default_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_Buttons_* stack0_0__;
} System_Collections_Generic_EqualityComparer_Buttons__get_Default_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_EqualityComparer_Buttons_* System_Collections_Generic_EqualityComparer_Buttons__get_Default(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_EqualityComparer_Buttons__get_Default_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *System_Collections_Generic_EqualityComparer_Buttons__s_default_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.EqualityComparer(Buttons)..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_EqualityComparer_Buttons___ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_Buttons_* stack0_0__;
} System_Collections_Generic_EqualityComparer_Buttons___ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_EqualityComparer_Buttons___ctor(System_Collections_Generic_EqualityComparer_Buttons_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_EqualityComparer_Buttons___ctor_EXECUTION_FRAME__ frame__ =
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
System_Collections_Generic_EqualityComparer_Buttons__VTABLE_DECL__ System_Collections_Generic_EqualityComparer_Buttons__VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (bool (*)(void*, Microsoft_Xna_Framework_Input_Buttons, Microsoft_Xna_Framework_Input_Buttons))System_Collections_Generic_EqualityComparer_Buttons__Equals__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons,
    (int32_t (*)(void*, Microsoft_Xna_Framework_Input_Buttons))System_Collections_Generic_EqualityComparer_Buttons__GetHashCode__Microsoft_Xna_Framework_Input_Buttons,
};

// [7-13] VTable for System.Collections.Generic.IEqualityComparer(Buttons)
System_Collections_Generic_IEqualityComparer_Buttons__VTABLE_DECL__ System_Collections_Generic_EqualityComparer_Buttons__System_Collections_Generic_IEqualityComparer_Buttons__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_EqualityComparer_Buttons_, System_Collections_Generic_IEqualityComparer_Buttons_),
    .Equals__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons = (bool (*)(void*, Microsoft_Xna_Framework_Input_Buttons, Microsoft_Xna_Framework_Input_Buttons))System_Collections_Generic_EqualityComparer_Buttons__Equals__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons,
    .GetHashCode__Microsoft_Xna_Framework_Input_Buttons = (int32_t (*)(void*, Microsoft_Xna_Framework_Input_Buttons))System_Collections_Generic_EqualityComparer_Buttons__GetHashCode__Microsoft_Xna_Framework_Input_Buttons,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_Generic_EqualityComparer_Buttons_, "System.Collections.Generic.EqualityComparer(Buttons)", IL2C_TYPE_REFERENCE, sizeof(System_Collections_Generic_EqualityComparer_Buttons_), System_Object, 0, 1)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_EqualityComparer_Buttons_, System_Collections_Generic_IEqualityComparer_Buttons_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
