// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.Regex+<>c__DisplayClass14_0

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.Regex+<>c__DisplayClass14_0

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Regex+<>c__DisplayClass14_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Regex___c__DisplayClass14_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Regex___c__DisplayClass14_0* stack0_0__;
} System_Text_RegularExpressions_Regex___c__DisplayClass14_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_Regex___c__DisplayClass14_0__ctor(System_Text_RegularExpressions_Regex___c__DisplayClass14_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Regex___c__DisplayClass14_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Regex+<>c__DisplayClass14_0.<Match>b__0(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Regex___c__DisplayClass14_0__Match_b__0__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Regex___c__DisplayClass14_0* stack0_0__;
} System_Text_RegularExpressions_Regex___c__DisplayClass14_0__Match_b__0__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_Regex___c__DisplayClass14_0__Match_b__0__System_Int32(System_Text_RegularExpressions_Regex___c__DisplayClass14_0* this__, int32_t p)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Regex___c__DisplayClass14_0__Match_b__0__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = p;
    frame__.stack0_0__->end = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_RegularExpressions_Regex___c__DisplayClass14_0, "System.Text.RegularExpressions.Regex+<>c__DisplayClass14_0", IL2C_TYPE_REFERENCE, sizeof(System_Text_RegularExpressions_Regex___c__DisplayClass14_0), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
