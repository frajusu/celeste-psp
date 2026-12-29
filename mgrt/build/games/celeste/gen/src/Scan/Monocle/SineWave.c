// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>
extern int32_t mgrt_bg_disabled(void);
extern int32_t mgrt_anim_disabled(void);

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.SineWave

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.SineWave

extern /* private */ void Monocle_SineWave_set_Value__System_Single(Monocle_SineWave* this__, float value);
extern /* private */ void Monocle_SineWave_set_ValueOverTwo__System_Single(Monocle_SineWave* this__, float value);
extern /* private */ void Monocle_SineWave_set_TwoValue__System_Single(Monocle_SineWave* this__, float value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.SineWave

///////////////////////////////////////
// [3] Monocle.SineWave.get_Value()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SineWave_get_Value_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SineWave* stack0_0__;
} Monocle_SineWave_get_Value_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_SineWave_get_Value(Monocle_SineWave* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SineWave_get_Value_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Value_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.SineWave.set_Value(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SineWave_set_Value__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SineWave* stack0_0__;
} Monocle_SineWave_set_Value__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SineWave_set_Value__System_Single(Monocle_SineWave* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SineWave_set_Value__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Value_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.SineWave.get_ValueOverTwo()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SineWave_get_ValueOverTwo_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SineWave* stack0_0__;
} Monocle_SineWave_get_ValueOverTwo_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_SineWave_get_ValueOverTwo(Monocle_SineWave* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SineWave_get_ValueOverTwo_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_ValueOverTwo_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.SineWave.set_ValueOverTwo(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SineWave_set_ValueOverTwo__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SineWave* stack0_0__;
} Monocle_SineWave_set_ValueOverTwo__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SineWave_set_ValueOverTwo__System_Single(Monocle_SineWave* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SineWave_set_ValueOverTwo__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_ValueOverTwo_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.SineWave.get_TwoValue()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SineWave_get_TwoValue_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_SineWave_get_TwoValue_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_SineWave_get_TwoValue(Monocle_SineWave* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SineWave_get_TwoValue_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string618__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.SineWave.set_TwoValue(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SineWave_set_TwoValue__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SineWave* stack0_0__;
} Monocle_SineWave_set_TwoValue__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SineWave_set_TwoValue__System_Single(Monocle_SineWave* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SineWave_set_TwoValue__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_TwoValue_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.SineWave.get_Counter()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SineWave_get_Counter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SineWave* stack0_0__;
} Monocle_SineWave_get_Counter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_SineWave_get_Counter(Monocle_SineWave* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SineWave_get_Counter_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->counter;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.SineWave.set_Counter(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SineWave_set_Counter__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SineWave* stack0_0__;
    Monocle_SineWave* stack1_2__;
} Monocle_SineWave_set_Counter__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SineWave_set_Counter__System_Single(Monocle_SineWave* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    double stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SineWave_set_Counter__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    stack2_0__ = 25.132742f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 25.132742f;
    stack1_1__ = il2c_fmod(stack1_0__, stack2_0__);
    frame__.stack0_0__->counter = (float)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->counter;
    stack1_0__ = Microsoft_Xna_Framework_MathHelper_Sin__System_Single(stack1_0__);
    Monocle_SineWave_set_Value__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->counter;
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack1_0__ = Microsoft_Xna_Framework_MathHelper_Sin__System_Single(stack1_0__);
    Monocle_SineWave_set_ValueOverTwo__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->counter;
    stack2_0__ = 2.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack1_0__ = Microsoft_Xna_Framework_MathHelper_Sin__System_Single(stack1_0__);
    Monocle_SineWave_set_TwoValue__System_Single(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.SineWave..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SineWave__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SineWave* stack0_0__;
} Monocle_SineWave__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SineWave__ctor(Monocle_SineWave* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SineWave__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->Frequency = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->Rate = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_1__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.SineWave..ctor(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SineWave__ctor__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SineWave* stack0_0__;
} Monocle_SineWave__ctor__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SineWave__ctor__System_Single_System_Single(Monocle_SineWave* this__, float frequency, float offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SineWave__ctor__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_SineWave__ctor(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = frequency;
    frame__.stack0_0__->Frequency = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = offset;
    Monocle_SineWave_set_Counter__System_Single(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.SineWave.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SineWave_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SineWave* stack0_0__;
    System_Action_Single_* stack0_1__;
    Monocle_SineWave* stack1_0__;
    Monocle_SineWave* stack3_0__;
} Monocle_SineWave_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SineWave_Update(Monocle_SineWave* this__)
{
    if (mgrt_anim_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;
    float stack3_1__;
    bool stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SineWave_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_SineWave_get_Counter(frame__.stack1_0__);
    stack2_0__ = 6.2831855f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Frequency;
    stack2_0__ = stack2_0__ * stack3_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Rate;
    stack2_0__ = stack2_0__ * stack3_1__;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->UseRawDeltaTime;
    if (stack3_2__ != false) goto IL_0029;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    goto IL_002e;
IL_0029:
    stack3_1__ = Monocle_Engine_get_RawDeltaTime();
IL_002e:
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_0__;
    Monocle_SineWave_set_Counter__System_Single(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnUpdate;
    if (frame__.stack0_1__ == NULL) goto IL_004e;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OnUpdate;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_SineWave_get_Value(frame__.stack1_0__);
    System_Action_Single__Invoke__System_Single(frame__.stack0_1__, stack1_1__);
IL_004e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.SineWave.ValueOffset(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SineWave_ValueOffset__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_SineWave_ValueOffset__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_SineWave_ValueOffset__System_Single(Monocle_SineWave* this__, float offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SineWave_ValueOffset__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string619__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.SineWave.Randomize()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SineWave_Randomize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SineWave* stack0_0__;
    System_Random* stack1_0__;
} Monocle_SineWave_Randomize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_SineWave* Monocle_SineWave_Randomize(Monocle_SineWave* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SineWave_Randomize_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Monocle_Calc_Random_REF__;
    stack1_1__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_0__);
    stack2_0__ = 6.2831855f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack2_0__ = 2.0f;
    stack1_1__ = stack1_1__ * stack2_0__;
    Monocle_SineWave_set_Counter__System_Single(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Monocle.SineWave.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SineWave_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SineWave* stack0_0__;
} Monocle_SineWave_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SineWave_Reset(Monocle_SineWave* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SineWave_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    Monocle_SineWave_set_Counter__System_Single(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.SineWave.StartUp()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SineWave_StartUp_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_SineWave_StartUp_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SineWave_StartUp(Monocle_SineWave* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SineWave_StartUp_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string620__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.SineWave.StartDown()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SineWave_StartDown_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_SineWave_StartDown_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SineWave_StartDown(Monocle_SineWave* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SineWave_StartDown_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string621__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_SineWave_VTABLE_DECL__ Monocle_SineWave_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_SineWave_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_SineWave, "Monocle.SineWave", IL2C_TYPE_REFERENCE, sizeof(Monocle_SineWave), Monocle_Component, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_SineWave, OnUpdate)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
