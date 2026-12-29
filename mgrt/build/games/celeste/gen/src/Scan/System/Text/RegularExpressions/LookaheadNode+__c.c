// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.LookaheadNode+<>c

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.RegularExpressions.LookaheadNode+<>c

static void System_Text_RegularExpressions_LookaheadNode___c__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Text_RegularExpressions_LookaheadNode___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct System_Text_RegularExpressions_LookaheadNode___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_LookaheadNode___c* __9;
    System_Func_Int32_Boolean_* __9__3_0;
} System_Text_RegularExpressions_LookaheadNode___c_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Text_RegularExpressions_LookaheadNode___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Text_RegularExpressions_LookaheadNode___c_TYPE_INITIALIZER_INFORMATION__, &System_Text_RegularExpressions_LookaheadNode___c_STATIC_FIELDS__, System_Text_RegularExpressions_LookaheadNode___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Text_RegularExpressions_LookaheadNode___c** System_Text_RegularExpressions_LookaheadNode___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Text_RegularExpressions_LookaheadNode___c_TYPE_INITIALIZER_INFORMATION__))
    {
        System_Text_RegularExpressions_LookaheadNode___c__TryIntialize__();
    }
    return &System_Text_RegularExpressions_LookaheadNode___c_STATIC_FIELDS__.__9;
}

System_Func_Int32_Boolean_** System_Text_RegularExpressions_LookaheadNode___c___9__3_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Text_RegularExpressions_LookaheadNode___c_TYPE_INITIALIZER_INFORMATION__))
    {
        System_Text_RegularExpressions_LookaheadNode___c__TryIntialize__();
    }
    return &System_Text_RegularExpressions_LookaheadNode___c_STATIC_FIELDS__.__9__3_0;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.LookaheadNode+<>c

///////////////////////////////////////
// [3] System.Text.RegularExpressions.LookaheadNode+<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_LookaheadNode___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_LookaheadNode___c* stack0_0__;
} System_Text_RegularExpressions_LookaheadNode___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_LookaheadNode___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_LookaheadNode___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_LookaheadNode___c);
    System_Text_RegularExpressions_LookaheadNode___c__ctor(frame__.stack0_0__);
    System_Text_RegularExpressions_LookaheadNode___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.LookaheadNode+<>c.<Match>b__3_0(System.Int32)

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_LookaheadNode___c__Match_b__3_0__System_Int32(System_Text_RegularExpressions_LookaheadNode___c* this__, int32_t p)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.LookaheadNode+<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_LookaheadNode___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_LookaheadNode___c* stack0_0__;
} System_Text_RegularExpressions_LookaheadNode___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_LookaheadNode___c__ctor(System_Text_RegularExpressions_LookaheadNode___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_LookaheadNode___c__ctor_EXECUTION_FRAME__ frame__ =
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

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_RegularExpressions_LookaheadNode___c, "System.Text.RegularExpressions.LookaheadNode+<>c", IL2C_TYPE_REFERENCE, sizeof(System_Text_RegularExpressions_LookaheadNode___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
