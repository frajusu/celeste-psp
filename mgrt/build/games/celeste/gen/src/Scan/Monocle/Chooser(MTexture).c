// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Chooser(MTexture)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Chooser(MTexture)

extern /* private */ void Monocle_Chooser_MTexture__set_TotalWeight__System_Single(Monocle_Chooser_MTexture_* this__, float value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Chooser(MTexture)

///////////////////////////////////////
// [3] Monocle.Chooser(MTexture)..ctor(System.Array<Monocle.MTexture>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Chooser_MTexture___ctor__System_Array__Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_MTexture)* local0__;
    Monocle_MTexture* local2__;
    Monocle_Chooser_MTexture_* stack0_0__;
    il2c_arraytype(Monocle_MTexture)* stack0_1__;
    Monocle_MTexture* stack0_3__;
    il2c_arraytype(Monocle_MTexture)* stack1_0__;
    Monocle_MTexture* stack1_3__;
} Monocle_Chooser_MTexture___ctor__System_Array__Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Chooser_MTexture___ctor__System_Array__Monocle_MTexture(Monocle_Chooser_MTexture_* this__, il2c_arraytype(Monocle_MTexture)* choices)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Chooser_MTexture___ctor__System_Array__Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Chooser_MTexture___ctor(frame__.stack0_0__);
    frame__.stack0_1__ = choices;
    frame__.local0__ = frame__.stack0_1__;
    stack0_2__ = 0;
    local1__ = stack0_2__;
    goto IL_0025;
IL_000c:
    frame__.stack0_1__ = frame__.local0__;
    stack1_2__ = local1__;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_1__, Monocle_MTexture*, stack1_2__);
    frame__.local2__ = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local2__;
    stack2_0__ = 1.0f;
    frame__.stack0_0__ = Monocle_Chooser_MTexture__Add__Monocle_MTexture_System_Single(frame__.stack0_0__, frame__.stack1_3__, stack2_0__);
    stack0_2__ = local1__;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    local1__ = stack0_2__;
IL_0025:
    stack0_2__ = local1__;
    frame__.stack1_0__ = frame__.local0__;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_2__ < stack1_2__) goto IL_000c;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Chooser(MTexture).Choose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Chooser_MTexture__Choose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* local2__;
    Monocle_Chooser_MTexture_* stack0_0__;
    Monocle_MTexture* stack0_3__;
    System_Collections_Generic_List_Chooser_MTexture__Choice_* stack0_4__;
    Monocle_Chooser_MTexture__Choice* stack0_6__;
    System_Random* stack0_7__;
    Monocle_Chooser_MTexture_* stack1_3__;
    System_Collections_Generic_List_Chooser_MTexture__Choice_* stack1_5__;
    Monocle_Chooser_MTexture__Choice* stack1_6__;
} Monocle_Chooser_MTexture__Choose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Monocle_Chooser_MTexture__Choose(Monocle_Chooser_MTexture_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    double local0__ = 0.0;
    float local1__ = 0.0f;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Monocle_MTexture** stack0_2__;
    int32_t stack0_5__;
    double stack0_8__;
    float stack1_0__;
    untyped_ptr stack1_1__;
    int32_t stack1_2__;
    double stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Chooser_MTexture__Choose_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Chooser_MTexture__get_TotalWeight(frame__.stack0_0__);
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_0013;
    stack0_2__ = &frame__.local2__;
    stack1_1__ = NULL;
    *stack0_2__ = (Monocle_MTexture*)stack1_1__;
    frame__.stack0_3__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0013:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->choices;
    stack0_5__ = System_Collections_Generic_List_Chooser_MTexture__Choice__get_Count(frame__.stack0_4__);
    stack1_2__ = 1;
    if (stack0_5__ != stack1_2__) goto IL_0033;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->choices;
    stack1_2__ = 0;
    frame__.stack0_6__ = System_Collections_Generic_List_Chooser_MTexture__Choice__get_Item__System_Int32(frame__.stack0_4__, stack1_2__);
    frame__.stack0_3__ = frame__.stack0_6__->Value;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0033:
    frame__.stack0_7__ = *Monocle_Calc_Random_REF__;
    stack0_8__ = frame__.stack0_7__->vptr0__->NextDouble(frame__.stack0_7__);
    frame__.stack1_3__ = this__;
    stack1_0__ = Monocle_Chooser_MTexture__get_TotalWeight(frame__.stack1_3__);
    stack1_4__ = (double)stack1_0__;
    stack0_8__ = (double)stack0_8__ * (double)stack1_4__;
    local0__ = stack0_8__;
    stack0_1__ = 0.0f;
    local1__ = stack0_1__;
    stack0_5__ = 0;
    local3__ = stack0_5__;
    goto IL_007f;
IL_0050:
    stack0_1__ = local1__;
    frame__.stack1_3__ = this__;
    frame__.stack1_5__ = frame__.stack1_3__->choices;
    stack2_0__ = local3__;
    frame__.stack1_6__ = System_Collections_Generic_List_Chooser_MTexture__Choice__get_Item__System_Int32(frame__.stack1_5__, stack2_0__);
    stack1_0__ = frame__.stack1_6__->Weight;
    stack0_1__ = stack0_1__ + stack1_0__;
    local1__ = stack0_1__;
    stack0_8__ = local0__;
    stack1_0__ = local1__;
    stack1_4__ = (double)stack1_0__;
    if (!(stack0_8__ < stack1_4__)) goto IL_007b;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->choices;
    stack1_2__ = local3__;
    frame__.stack0_6__ = System_Collections_Generic_List_Chooser_MTexture__Choice__get_Item__System_Int32(frame__.stack0_4__, stack1_2__);
    frame__.stack0_3__ = frame__.stack0_6__->Value;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_007b:
    stack0_5__ = local3__;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    local3__ = stack0_5__;
IL_007f:
    stack0_5__ = local3__;
    frame__.stack1_3__ = this__;
    frame__.stack1_5__ = frame__.stack1_3__->choices;
    stack1_2__ = System_Collections_Generic_List_Chooser_MTexture__Choice__get_Count(frame__.stack1_5__);
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ - stack2_0__;
    if (stack0_5__ < stack1_2__) goto IL_0050;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->choices;
    frame__.stack1_3__ = this__;
    frame__.stack1_5__ = frame__.stack1_3__->choices;
    stack1_2__ = System_Collections_Generic_List_Chooser_MTexture__Choice__get_Count(frame__.stack1_5__);
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_6__ = System_Collections_Generic_List_Chooser_MTexture__Choice__get_Item__System_Int32(frame__.stack0_4__, stack1_2__);
    frame__.stack0_3__ = frame__.stack0_6__->Value;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Monocle.Chooser(MTexture)..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Chooser_MTexture___ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Chooser_MTexture_* stack0_0__;
    System_Collections_Generic_List_Chooser_MTexture__Choice_* stack1_0__;
} Monocle_Chooser_MTexture___ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Chooser_MTexture___ctor(Monocle_Chooser_MTexture_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Chooser_MTexture___ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Chooser_MTexture__Choice_);
    System_Collections_Generic_List_Chooser_MTexture__Choice___ctor(frame__.stack1_0__);
    frame__.stack0_0__->choices = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Chooser(MTexture).Add(Monocle.MTexture,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Chooser_MTexture__Add__Monocle_MTexture_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Chooser_MTexture_* stack0_1__;
    System_Collections_Generic_List_Chooser_MTexture__Choice_* stack0_2__;
    Monocle_MTexture* stack1_1__;
    Monocle_Chooser_MTexture__Choice* stack1_2__;
    Monocle_Chooser_MTexture_* stack1_3__;
} Monocle_Chooser_MTexture__Add__Monocle_MTexture_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Chooser_MTexture_* Monocle_Chooser_MTexture__Add__Monocle_MTexture_System_Single(Monocle_Chooser_MTexture_* this__, Monocle_MTexture* choice, float weight)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Chooser_MTexture__Add__Monocle_MTexture_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = weight;
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    stack1_0__ = 0.0f;
    stack0_0__ = System_Math_Max__System_Single_System_Single(stack0_0__, stack1_0__);
    local0__ = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->choices;
    frame__.stack1_1__ = choice;
    stack2_0__ = local0__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Chooser_MTexture__Choice);
    Monocle_Chooser_MTexture__Choice__ctor__Monocle_MTexture_System_Single(frame__.stack1_2__, frame__.stack1_1__, stack2_0__);
    System_Collections_Generic_List_Chooser_MTexture__Choice__Add__Monocle_Chooser_MTexture__Choice(frame__.stack0_2__, frame__.stack1_2__);
    frame__.stack0_1__ = this__;
    frame__.stack1_3__ = this__;
    stack1_0__ = Monocle_Chooser_MTexture__get_TotalWeight(frame__.stack1_3__);
    stack2_0__ = local0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    Monocle_Chooser_MTexture__set_TotalWeight__System_Single(frame__.stack0_1__, stack1_0__);
    frame__.stack0_1__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Chooser(MTexture).get_TotalWeight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Chooser_MTexture__get_TotalWeight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Chooser_MTexture_* stack0_0__;
} Monocle_Chooser_MTexture__get_TotalWeight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Chooser_MTexture__get_TotalWeight(Monocle_Chooser_MTexture_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Chooser_MTexture__get_TotalWeight_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_TotalWeight_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Chooser(MTexture).set_TotalWeight(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Chooser_MTexture__set_TotalWeight__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Chooser_MTexture_* stack0_0__;
} Monocle_Chooser_MTexture__set_TotalWeight__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Chooser_MTexture__set_TotalWeight__System_Single(Monocle_Chooser_MTexture_* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Chooser_MTexture__set_TotalWeight__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_TotalWeight_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Chooser_MTexture_, "Monocle.Chooser(MTexture)", IL2C_TYPE_REFERENCE, sizeof(Monocle_Chooser_MTexture_), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Chooser_MTexture_, choices)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
