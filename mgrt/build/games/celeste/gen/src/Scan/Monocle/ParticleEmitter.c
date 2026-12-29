// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.ParticleEmitter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.ParticleEmitter

///////////////////////////////////////
// [3] Monocle.ParticleEmitter..ctor(Monocle.ParticleSystem,Monocle.ParticleType,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleEmitter__ctor__Monocle_ParticleSystem_Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleEmitter* stack0_0__;
    Monocle_ParticleSystem* stack1_1__;
    Monocle_ParticleType* stack1_2__;
} Monocle_ParticleEmitter__ctor__Monocle_ParticleSystem_Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleEmitter__ctor__Monocle_ParticleSystem_Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Single(Monocle_ParticleEmitter* this__, Monocle_ParticleSystem* system, Monocle_ParticleType* type, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 range, int32_t amount, float interval)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleEmitter__ctor__Monocle_ParticleSystem_Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = system;
    frame__.stack0_0__->System = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = type;
    frame__.stack0_0__->Type = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = position;
    frame__.stack0_0__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = range;
    frame__.stack0_0__->Range = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = amount;
    frame__.stack0_0__->Amount = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = interval;
    frame__.stack0_0__->Interval = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ParticleEmitter..ctor(Monocle.ParticleSystem,Monocle.ParticleType,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single,System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleEmitter__ctor__Monocle_ParticleSystem_Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleEmitter* stack0_0__;
    Monocle_ParticleSystem* stack1_0__;
    Monocle_ParticleType* stack2_0__;
} Monocle_ParticleEmitter__ctor__Monocle_ParticleSystem_Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleEmitter__ctor__Monocle_ParticleSystem_Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Single(Monocle_ParticleEmitter* this__, Monocle_ParticleSystem* system, Monocle_ParticleType* type, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 range, float direction, int32_t amount, float interval)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    System_Nullable_Single_ stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    int32_t stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleEmitter__ctor__Monocle_ParticleSystem_Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = system;
    frame__.stack2_0__ = type;
    stack3_0__ = position;
    stack4_0__ = range;
    stack5_0__ = amount;
    stack6_0__ = interval;
    Monocle_ParticleEmitter__ctor__Monocle_ParticleSystem_Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Single(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = direction;
    memset(&stack1_2__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack1_2__, stack1_1__);
    frame__.stack0_0__->Direction = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ParticleEmitter..ctor(Monocle.ParticleSystem,Monocle.ParticleType,Monocle.Entity,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single,System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleEmitter__ctor__Monocle_ParticleSystem_Monocle_ParticleType_Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_ParticleEmitter__ctor__Monocle_ParticleSystem_Monocle_ParticleType_Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleEmitter__ctor__Monocle_ParticleSystem_Monocle_ParticleType_Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Single(Monocle_ParticleEmitter* this__, Monocle_ParticleSystem* system, Monocle_ParticleType* type, Monocle_Entity* track, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 range, float direction, int32_t amount, float interval)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleEmitter__ctor__Monocle_ParticleSystem_Monocle_ParticleType_Monocle_Entity_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string525__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.ParticleEmitter.SimulateCycle()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleEmitter_SimulateCycle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleEmitter* stack0_0__;
    Monocle_ParticleEmitter* stack1_0__;
    Monocle_ParticleType* stack1_1__;
} Monocle_ParticleEmitter_SimulateCycle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleEmitter_SimulateCycle(Monocle_ParticleEmitter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleEmitter_SimulateCycle_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Type;
    stack1_2__ = frame__.stack1_1__->LifeMax;
    Monocle_ParticleEmitter_Simulate__System_Single(frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ParticleEmitter.Simulate(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleEmitter_Simulate__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleEmitter* stack0_3__;
    Monocle_Entity* stack0_4__;
    Monocle_ParticleType* stack0_8__;
    Monocle_ParticleSystem* stack0_10__;
    Monocle_ParticleEmitter* stack1_0__;
    System_Random* stack1_4__;
    Monocle_Entity* stack1_6__;
    Monocle_ParticleEmitter* stack2_0__;
    Monocle_ParticleEmitter* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE particle_type__;
    const Monocle_Particle* particle_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const Monocle_Particle* stack0_9___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_7___type__;
    const Monocle_Particle* stack1_7___value_ptr__;
} Monocle_ParticleEmitter_Simulate__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleEmitter_Simulate__System_Single(Monocle_ParticleEmitter* this__, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t i = 0;
    int32_t j = 0;
    Monocle_Particle particle;
    memset(&particle, 0x00, sizeof particle);
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    float duration2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;
    Monocle_Particle* stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    System_Nullable_Single_* stack0_6__;
    bool stack0_7__;
    Monocle_Particle stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Monocle_Particle* stack1_5__;
    Monocle_Particle stack1_7__;
    memset(&stack1_7__, 0, sizeof stack1_7__);
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    System_Nullable_Single_* stack3_2__;
    float stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleEmitter_Simulate__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 3, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Monocle_Particle), NULL, il2c_typeof(Monocle_Particle), NULL, il2c_typeof(Monocle_Particle), NULL };
    frame__.particle_value_ptr__ = &particle;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
    frame__.stack1_7___value_ptr__ = &stack1_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = duration;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Interval;
    stack0_0__ = stack0_0__ / stack1_1__;
    num = stack0_0__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_00d5;
IL_0010:
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_00c5;
IL_0017:
    stack0_2__ = &particle;
    memset(stack0_2__, 0x00, sizeof(Monocle_Particle));
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_3__);
    stack0_5__ = frame__.stack0_4__->Position;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_3__);
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Range;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack2_1__);
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Range;
    stack1_3__ = Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack1_4__, stack2_1__, stack3_1__);
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_3__);
    position = stack0_5__;
    frame__.stack0_3__ = this__;
    stack0_6__ = &frame__.stack0_3__->Direction;
    stack0_7__ = System_Nullable_Single__get_HasValue(stack0_6__);
    if (stack0_7__ == false) goto IL_0080;
    frame__.stack0_3__ = this__;
    frame__.stack0_8__ = frame__.stack0_3__->Type;
    stack1_5__ = &particle;
    stack2_1__ = position;
    frame__.stack3_0__ = this__;
    stack3_2__ = &frame__.stack3_0__->Direction;
    stack3_3__ = System_Nullable_Single__get_Value(stack3_2__);
    stack0_9__ = Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_8__, stack1_5__, stack2_1__, stack3_3__);
    goto IL_008f;
IL_0080:
    frame__.stack0_3__ = this__;
    frame__.stack0_8__ = frame__.stack0_3__->Type;
    stack1_5__ = &particle;
    stack2_1__ = position;
    stack0_9__ = Monocle_ParticleType_Create__Monocle_Particle_REF_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_5__, stack2_1__);
IL_008f:
    particle = stack0_9__;
    stack0_2__ = &particle;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->Track;
    stack0_2__->Track = frame__.stack1_6__;
    stack0_0__ = duration;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Interval;
    stack2_2__ = i;
    stack2_3__ = (float)stack2_2__;
    stack1_1__ = stack1_1__ * stack2_3__;
    stack0_0__ = stack0_0__ - stack1_1__;
    duration2 = stack0_0__;
    stack0_2__ = &particle;
    stack1_1__ = duration2;
    stack0_7__ = Monocle_Particle_SimulateFor__System_Single(stack0_2__, stack1_1__);
    if (stack0_7__ == false) goto IL_00c1;
    frame__.stack0_3__ = this__;
    frame__.stack0_10__ = frame__.stack0_3__->System;
    stack1_7__ = particle;
    Monocle_ParticleSystem_Add__Monocle_Particle(frame__.stack0_10__, stack1_7__);
IL_00c1:
    stack0_1__ = j;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    j = stack0_1__;
IL_00c5:
    stack0_1__ = j;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Amount;
    if (stack0_1__ < stack1_2__) goto IL_0017;
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_00d5:
    stack0_1__ = i;
    stack0_0__ = (float)stack0_1__;
    stack1_1__ = num;
    if (stack0_0__ < stack1_1__) goto IL_0010;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ParticleEmitter.Emit()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleEmitter_Emit_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleEmitter* stack0_0__;
    Monocle_ParticleSystem* stack0_3__;
    Monocle_ParticleEmitter* stack1_0__;
    Monocle_ParticleType* stack1_1__;
    Monocle_ParticleEmitter* stack2_0__;
    Monocle_ParticleEmitter* stack3_0__;
    Monocle_Entity* stack3_1__;
    Monocle_ParticleEmitter* stack4_0__;
    Monocle_ParticleEmitter* stack5_0__;
} Monocle_ParticleEmitter_Emit_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleEmitter_Emit(Monocle_ParticleEmitter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Single_* stack0_1__;
    bool stack0_2__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    System_Nullable_Single_* stack5_1__;
    float stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleEmitter_Emit_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Direction;
    stack0_2__ = System_Nullable_Single__get_HasValue(stack0_1__);
    if (stack0_2__ == false) goto IL_004c;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->System;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Type;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Amount;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack3_0__);
    stack3_2__ = frame__.stack3_1__->Position;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Position;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_1__);
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Range;
    frame__.stack5_0__ = this__;
    stack5_1__ = &frame__.stack5_0__->Direction;
    stack5_2__ = System_Nullable_Single__get_Value(stack5_1__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_3__, frame__.stack1_1__, stack2_1__, stack3_2__, stack4_1__, stack5_2__);
    il2c_return_unlink(&frame__);
IL_004c:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->System;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Type;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Amount;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack3_0__);
    stack3_2__ = frame__.stack3_1__->Position;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Position;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_1__);
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Range;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, frame__.stack1_1__, stack2_1__, stack3_2__, stack4_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.ParticleEmitter.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ParticleEmitter_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleEmitter* stack0_0__;
    Monocle_ParticleEmitter* stack1_0__;
} Monocle_ParticleEmitter_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ParticleEmitter_Update(Monocle_ParticleEmitter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ParticleEmitter_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->timer;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ <= stack1_1__)) goto IL_0031;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Interval;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_ParticleEmitter_Emit(frame__.stack0_0__);
IL_0031:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_ParticleEmitter_VTABLE_DECL__ Monocle_ParticleEmitter_VTABLE__ = {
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
    (void (*)(void*))Monocle_ParticleEmitter_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_ParticleEmitter, "Monocle.ParticleEmitter", IL2C_TYPE_REFERENCE, sizeof(Monocle_ParticleEmitter), Monocle_Component, 6, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_ParticleEmitter, System)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_ParticleEmitter, Type)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_ParticleEmitter, Track)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_ParticleEmitter, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_ParticleEmitter, Microsoft_Xna_Framework_Vector2, Range)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_ParticleEmitter, System_Nullable_Single_, Direction)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
