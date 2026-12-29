// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.Generic.Primes

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.Primes

extern il2c_arraytype(System_Int32)** System_Collections_Generic_Primes_s_primes_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Primes_s_primes_REF__ (System_Collections_Generic_Primes_s_primes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.Primes

static void System_Collections_Generic_Primes__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Collections_Generic_Primes_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct System_Collections_Generic_Primes_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* s_primes;
} System_Collections_Generic_Primes_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Collections_Generic_Primes__TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Collections_Generic_Primes_TYPE_INITIALIZER_INFORMATION__, &System_Collections_Generic_Primes_STATIC_FIELDS__, System_Collections_Generic_Primes__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

il2c_arraytype(System_Int32)** System_Collections_Generic_Primes_s_primes_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Collections_Generic_Primes_TYPE_INITIALIZER_INFORMATION__))
    {
        System_Collections_Generic_Primes__TryIntialize__();
    }
    return &System_Collections_Generic_Primes_STATIC_FIELDS__.s_primes;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.Generic.Primes

///////////////////////////////////////
// [3] System.Collections.Generic.Primes..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Primes__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* stack0_1__;
    il2c_arraytype(System_Int32)* stack1_0__;
} System_Collections_Generic_Primes__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Primes__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    System_RuntimeFieldHandle stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Primes__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 48;
    frame__.stack0_1__ = il2c_new_array(System_Int32, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__.size__ = sizeof(Scan_declaredValue22__);
    stack2_0__.field__ = Scan_declaredValue22__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack1_0__, stack2_0__);
    System_Collections_Generic_Primes_STATIC_FIELDS__.s_primes = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Primes.Get(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Primes_Get__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* stack0_1__;
    il2c_arraytype(System_Int32)* stack1_0__;
} System_Collections_Generic_Primes_Get__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_Primes_Get__System_Int32(int32_t min)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    bool local2__ = false;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_2__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Primes_Get__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_001a;
IL_0004:
    frame__.stack0_1__ = *System_Collections_Generic_Primes_s_primes_REF__;
    stack1_2__ = local0__;
    stack0_0__ = il2c_array_item(frame__.stack0_1__, int32_t, stack1_2__);
    stack1_2__ = min;
    if (stack0_0__ < stack1_2__) goto IL_0016;
    frame__.stack0_1__ = *System_Collections_Generic_Primes_s_primes_REF__;
    stack1_2__ = local0__;
    stack0_0__ = il2c_array_item(frame__.stack0_1__, int32_t, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_0016:
    stack0_0__ = local0__;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    local0__ = stack0_0__;
IL_001a:
    stack0_0__ = local0__;
    frame__.stack1_0__ = *System_Collections_Generic_Primes_s_primes_REF__;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_0__ < stack1_2__) goto IL_0004;
    stack0_0__ = min;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ | stack1_2__;
    local1__ = stack0_0__;
IL_0028:
    stack0_0__ = 1;
    local2__ = (bool)stack0_0__;
    stack0_0__ = 3;
    local3__ = stack0_0__;
    goto IL_003b;
IL_002e:
    stack0_0__ = local1__;
    stack1_2__ = local3__;
    stack0_0__ = stack0_0__ % stack1_2__;
    if (stack0_0__ != 0) goto IL_0037;
    stack0_0__ = 0;
    local2__ = (bool)stack0_0__;
    goto IL_0041;
IL_0037:
    stack0_0__ = local3__;
    stack1_2__ = 2;
    stack0_0__ = stack0_0__ + stack1_2__;
    local3__ = stack0_0__;
IL_003b:
    stack0_0__ = local3__;
    stack1_2__ = local3__;
    stack0_0__ = stack0_0__ * stack1_2__;
    stack1_2__ = local1__;
    if (stack0_0__ <= stack1_2__) goto IL_002e;
IL_0041:
    stack0_2__ = local2__;
    if (stack0_2__ == false) goto IL_0046;
    stack0_0__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_0046:
    stack0_0__ = local1__;
    stack1_2__ = 2;
    stack0_0__ = stack0_0__ + stack1_2__;
    local1__ = stack0_0__;
    goto IL_0028;
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_Generic_Primes, "System.Collections.Generic.Primes", IL2C_TYPE_REFERENCE, sizeof(System_Collections_Generic_Primes), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
