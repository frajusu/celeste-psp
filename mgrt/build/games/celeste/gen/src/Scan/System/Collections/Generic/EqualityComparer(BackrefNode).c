// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.Generic.EqualityComparer(BackrefNode)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.EqualityComparer(BackrefNode)

extern System_Collections_Generic_EqualityComparer_BackrefNode_** System_Collections_Generic_EqualityComparer_BackrefNode__s_default_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_EqualityComparer_BackrefNode__s_default_REF__ (System_Collections_Generic_EqualityComparer_BackrefNode__s_default_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.EqualityComparer(BackrefNode)

static void System_Collections_Generic_EqualityComparer_BackrefNode___cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Collections_Generic_EqualityComparer_BackrefNode__TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct System_Collections_Generic_EqualityComparer_BackrefNode__STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_BackrefNode_* s_default;
} System_Collections_Generic_EqualityComparer_BackrefNode__STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Collections_Generic_EqualityComparer_BackrefNode___TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Collections_Generic_EqualityComparer_BackrefNode__TYPE_INITIALIZER_INFORMATION__, &System_Collections_Generic_EqualityComparer_BackrefNode__STATIC_FIELDS__, System_Collections_Generic_EqualityComparer_BackrefNode___cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_EqualityComparer_BackrefNode_** System_Collections_Generic_EqualityComparer_BackrefNode__s_default_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Collections_Generic_EqualityComparer_BackrefNode__TYPE_INITIALIZER_INFORMATION__))
    {
        System_Collections_Generic_EqualityComparer_BackrefNode___TryIntialize__();
    }
    return &System_Collections_Generic_EqualityComparer_BackrefNode__STATIC_FIELDS__.s_default;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.Generic.EqualityComparer(BackrefNode)

///////////////////////////////////////
// [3] System.Collections.Generic.EqualityComparer(BackrefNode)..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_EqualityComparer_BackrefNode___cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_BackrefNode_* stack0_0__;
} System_Collections_Generic_EqualityComparer_BackrefNode___cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_EqualityComparer_BackrefNode___cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_EqualityComparer_BackrefNode___cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_EqualityComparer_BackrefNode_);
    System_Collections_Generic_EqualityComparer_BackrefNode___ctor(frame__.stack0_0__);
    System_Collections_Generic_EqualityComparer_BackrefNode__STATIC_FIELDS__.s_default = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.Collections.Generic.EqualityComparer(BackrefNode).Equals(System.Text.RegularExpressions.BackrefNode,System.Text.RegularExpressions.BackrefNode)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_EqualityComparer_BackrefNode__Equals__System_Text_RegularExpressions_BackrefNode_System_Text_RegularExpressions_BackrefNode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_BackrefNode* stack0_0__;
    System_Text_RegularExpressions_BackrefNode* stack1_0__;
} System_Collections_Generic_EqualityComparer_BackrefNode__Equals__System_Text_RegularExpressions_BackrefNode_System_Text_RegularExpressions_BackrefNode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_Generic_EqualityComparer_BackrefNode__Equals__System_Text_RegularExpressions_BackrefNode_System_Text_RegularExpressions_BackrefNode(System_Collections_Generic_EqualityComparer_BackrefNode_* this__, System_Text_RegularExpressions_BackrefNode* x, System_Text_RegularExpressions_BackrefNode* y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_EqualityComparer_BackrefNode__Equals__System_Text_RegularExpressions_BackrefNode_System_Text_RegularExpressions_BackrefNode_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    frame__.stack1_0__ = y;
    stack0_1__ = System_Runtime_CompilerServices_RuntimeIntrinsics_Equals_BackrefNode___System_Text_RegularExpressions_BackrefNode_System_Text_RegularExpressions_BackrefNode(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.Collections.Generic.EqualityComparer(BackrefNode).GetHashCode(System.Text.RegularExpressions.BackrefNode)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_EqualityComparer_BackrefNode__GetHashCode__System_Text_RegularExpressions_BackrefNode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_BackrefNode* stack0_0__;
} System_Collections_Generic_EqualityComparer_BackrefNode__GetHashCode__System_Text_RegularExpressions_BackrefNode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_EqualityComparer_BackrefNode__GetHashCode__System_Text_RegularExpressions_BackrefNode(System_Collections_Generic_EqualityComparer_BackrefNode_* this__, System_Text_RegularExpressions_BackrefNode* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_EqualityComparer_BackrefNode__GetHashCode__System_Text_RegularExpressions_BackrefNode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    stack0_1__ = System_Runtime_CompilerServices_RuntimeIntrinsics_GetHashCode_BackrefNode___System_Text_RegularExpressions_BackrefNode(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.EqualityComparer(BackrefNode).get_Default()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_EqualityComparer_BackrefNode__get_Default_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_BackrefNode_* stack0_0__;
} System_Collections_Generic_EqualityComparer_BackrefNode__get_Default_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_EqualityComparer_BackrefNode_* System_Collections_Generic_EqualityComparer_BackrefNode__get_Default(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_EqualityComparer_BackrefNode__get_Default_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *System_Collections_Generic_EqualityComparer_BackrefNode__s_default_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.EqualityComparer(BackrefNode)..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_EqualityComparer_BackrefNode___ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_BackrefNode_* stack0_0__;
} System_Collections_Generic_EqualityComparer_BackrefNode___ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_EqualityComparer_BackrefNode___ctor(System_Collections_Generic_EqualityComparer_BackrefNode_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_EqualityComparer_BackrefNode___ctor_EXECUTION_FRAME__ frame__ =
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
System_Collections_Generic_EqualityComparer_BackrefNode__VTABLE_DECL__ System_Collections_Generic_EqualityComparer_BackrefNode__VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (bool (*)(void*, System_Text_RegularExpressions_BackrefNode*, System_Text_RegularExpressions_BackrefNode*))System_Collections_Generic_EqualityComparer_BackrefNode__Equals__System_Text_RegularExpressions_BackrefNode_System_Text_RegularExpressions_BackrefNode,
    (int32_t (*)(void*, System_Text_RegularExpressions_BackrefNode*))System_Collections_Generic_EqualityComparer_BackrefNode__GetHashCode__System_Text_RegularExpressions_BackrefNode,
};

// [7-13] VTable for System.Collections.Generic.IEqualityComparer(BackrefNode)
System_Collections_Generic_IEqualityComparer_BackrefNode__VTABLE_DECL__ System_Collections_Generic_EqualityComparer_BackrefNode__System_Collections_Generic_IEqualityComparer_BackrefNode__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_EqualityComparer_BackrefNode_, System_Collections_Generic_IEqualityComparer_BackrefNode_),
    .Equals__System_Text_RegularExpressions_BackrefNode_System_Text_RegularExpressions_BackrefNode = (bool (*)(void*, System_Text_RegularExpressions_BackrefNode*, System_Text_RegularExpressions_BackrefNode*))System_Collections_Generic_EqualityComparer_BackrefNode__Equals__System_Text_RegularExpressions_BackrefNode_System_Text_RegularExpressions_BackrefNode,
    .GetHashCode__System_Text_RegularExpressions_BackrefNode = (int32_t (*)(void*, System_Text_RegularExpressions_BackrefNode*))System_Collections_Generic_EqualityComparer_BackrefNode__GetHashCode__System_Text_RegularExpressions_BackrefNode,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_Generic_EqualityComparer_BackrefNode_, "System.Collections.Generic.EqualityComparer(BackrefNode)", IL2C_TYPE_REFERENCE, sizeof(System_Collections_Generic_EqualityComparer_BackrefNode_), System_Object, 0, 1)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_EqualityComparer_BackrefNode_, System_Collections_Generic_IEqualityComparer_BackrefNode_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
