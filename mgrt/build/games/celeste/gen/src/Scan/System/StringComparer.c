// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.StringComparer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.StringComparer

extern System_StringComparer** System_StringComparer_ordinal_HANDLER__(void);
/* private static readonly */ #define System_StringComparer_ordinal_REF__ (System_StringComparer_ordinal_HANDLER__())

extern System_StringComparer** System_StringComparer_ordinalIgnoreCase_HANDLER__(void);
/* private static readonly */ #define System_StringComparer_ordinalIgnoreCase_REF__ (System_StringComparer_ordinalIgnoreCase_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.StringComparer

static void System_StringComparer__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_StringComparer_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct System_StringComparer_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_StringComparer* ordinal;
    System_StringComparer* ordinalIgnoreCase;
} System_StringComparer_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_StringComparer__TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_StringComparer_TYPE_INITIALIZER_INFORMATION__, &System_StringComparer_STATIC_FIELDS__, System_StringComparer__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_StringComparer** System_StringComparer_ordinal_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_StringComparer_TYPE_INITIALIZER_INFORMATION__))
    {
        System_StringComparer__TryIntialize__();
    }
    return &System_StringComparer_STATIC_FIELDS__.ordinal;
}

System_StringComparer** System_StringComparer_ordinalIgnoreCase_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_StringComparer_TYPE_INITIALIZER_INFORMATION__))
    {
        System_StringComparer__TryIntialize__();
    }
    return &System_StringComparer_STATIC_FIELDS__.ordinalIgnoreCase;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.StringComparer

///////////////////////////////////////
// [3] System.StringComparer..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_StringComparer__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_StringComparer_OrdinalComparer* stack0_1__;
} System_StringComparer__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_StringComparer__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_StringComparer__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_StringComparer_OrdinalComparer);
    System_StringComparer_OrdinalComparer__ctor__System_Boolean(frame__.stack0_1__, (bool)stack0_0__);
    System_StringComparer_STATIC_FIELDS__.ordinal = (System_StringComparer*)frame__.stack0_1__;
    stack0_0__ = 1;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_StringComparer_OrdinalComparer);
    System_StringComparer_OrdinalComparer__ctor__System_Boolean(frame__.stack0_1__, (bool)stack0_0__);
    System_StringComparer_STATIC_FIELDS__.ordinalIgnoreCase = (System_StringComparer*)frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.StringComparer.get_InvariantCultureIgnoreCase()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_StringComparer_get_InvariantCultureIgnoreCase_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_StringComparer* stack0_0__;
} System_StringComparer_get_InvariantCultureIgnoreCase_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_StringComparer* System_StringComparer_get_InvariantCultureIgnoreCase(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_StringComparer_get_InvariantCultureIgnoreCase_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *System_StringComparer_ordinalIgnoreCase_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.StringComparer.get_OrdinalIgnoreCase()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_StringComparer_get_OrdinalIgnoreCase_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_StringComparer* stack0_0__;
} System_StringComparer_get_OrdinalIgnoreCase_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_StringComparer* System_StringComparer_get_OrdinalIgnoreCase(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_StringComparer_get_OrdinalIgnoreCase_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *System_StringComparer_ordinalIgnoreCase_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.StringComparer..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_StringComparer__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_StringComparer* stack0_0__;
} System_StringComparer__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_StringComparer__ctor(System_StringComparer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_StringComparer__ctor_EXECUTION_FRAME__ frame__ =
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

// [7-13] VTable for System.Collections.Generic.IComparer(String)
System_Collections_Generic_IComparer_String__VTABLE_DECL__ System_StringComparer_System_Collections_Generic_IComparer_String__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_StringComparer, System_Collections_Generic_IComparer_String_),
    .Compare__System_String_System_String = NULL,
};

// [7-13] VTable for System.Collections.Generic.IEqualityComparer(String)
System_Collections_Generic_IEqualityComparer_String__VTABLE_DECL__ System_StringComparer_System_Collections_Generic_IEqualityComparer_String__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_StringComparer, System_Collections_Generic_IEqualityComparer_String_),
    .Equals__System_String_System_String = NULL,
    .GetHashCode__System_String = NULL,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_ABSTRACT_BEGIN(System_StringComparer, "System.StringComparer", sizeof(System_StringComparer), System_Object, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(System_StringComparer, System_Collections_Generic_IComparer_String_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_StringComparer, System_Collections_Generic_IEqualityComparer_String_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
