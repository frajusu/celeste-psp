// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Dust

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Dust

///////////////////////////////////////
// [3] Celeste.Dust.Burst(Microsoft.Xna.Framework.Vector2,System.Single,System.Int32,Monocle.ParticleType)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Dust_Burst__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Monocle_ParticleType_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Monocle_ParticleType* local3__;
    Monocle_ParticleType* stack0_0__;
    Monocle_Scene* stack0_4__;
    Celeste_Level* stack0_5__;
    Monocle_ParticleSystem* stack0_7__;
    Monocle_ParticleType* stack1_3__;
    System_Random* stack3_0__;
} Celeste_Dust_Burst__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Monocle_ParticleType_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Dust_Burst__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Monocle_ParticleType(Microsoft_Xna_Framework_Vector2 position, float direction, int32_t count, Monocle_ParticleType* particleType)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    int32_t stack0_6__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Dust_Burst__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Monocle_ParticleType_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = particleType;
    frame__.local3__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local3__;
    if (frame__.stack0_0__ != NULL) goto IL_000b;
    frame__.stack0_0__ = *Celeste_ParticleTypes_Dust_REF__;
    frame__.local3__ = frame__.stack0_0__;
IL_000b:
    stack0_1__ = direction;
    stack1_0__ = 1.5707964f;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = 4.0f;
    stack0_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_1__, stack1_0__);
    val = stack0_2__;
    stack0_3__ = &val;
    stack1_1__ = val;
    stack1_0__ = stack1_1__.X;
    stack1_0__ = System_Math_Abs__System_Single(stack1_0__);
    stack0_3__->X = stack1_0__;
    stack0_3__ = &val;
    stack1_1__ = val;
    stack1_0__ = stack1_1__.Y;
    stack1_0__ = System_Math_Abs__System_Single(stack1_0__);
    stack0_3__->Y = stack1_0__;
    frame__.stack0_4__ = Monocle_Engine_get_Scene();
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_Level);
    frame__.level = frame__.stack0_5__;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_0078;
IL_0050:
    frame__.stack0_5__ = frame__.level;
    frame__.stack0_7__ = frame__.stack0_5__->Particles;
    frame__.stack1_3__ = frame__.local3__;
    stack2_0__ = position;
    frame__.stack3_0__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = val;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack4_0__);
    stack5_0__ = val;
    stack3_1__ = Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack3_0__, stack4_0__, stack5_0__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_0__, stack3_1__);
    stack3_2__ = direction;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_7__, frame__.stack1_3__, stack2_0__, stack3_2__);
    stack0_6__ = i;
    stack1_2__ = 1;
    stack0_6__ = stack0_6__ + stack1_2__;
    i = stack0_6__;
IL_0078:
    stack0_6__ = i;
    stack1_2__ = count;
    if (stack0_6__ < stack1_2__) goto IL_0050;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Dust.BurstFG(Microsoft.Xna.Framework.Vector2,System.Single,System.Int32,System.Single,Monocle.ParticleType)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Dust_BurstFG__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Single_Monocle_ParticleType_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Monocle_ParticleType* local3__;
    Monocle_ParticleType* stack0_0__;
    Monocle_Scene* stack0_4__;
    Celeste_Level* stack0_5__;
    Monocle_ParticleSystem* stack0_7__;
    Monocle_ParticleType* stack1_3__;
    System_Random* stack3_0__;
} Celeste_Dust_BurstFG__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Single_Monocle_ParticleType_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Dust_BurstFG__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Single_Monocle_ParticleType(Microsoft_Xna_Framework_Vector2 position, float direction, int32_t count, float range, Monocle_ParticleType* particleType)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    int32_t stack0_6__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Dust_BurstFG__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Single_Monocle_ParticleType_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = particleType;
    frame__.local3__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local3__;
    if (frame__.stack0_0__ != NULL) goto IL_000c;
    frame__.stack0_0__ = *Celeste_ParticleTypes_Dust_REF__;
    frame__.local3__ = frame__.stack0_0__;
IL_000c:
    stack0_1__ = direction;
    stack1_0__ = 1.5707964f;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = range;
    stack0_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_1__, stack1_0__);
    val = stack0_2__;
    stack0_3__ = &val;
    stack1_1__ = val;
    stack1_0__ = stack1_1__.X;
    stack1_0__ = System_Math_Abs__System_Single(stack1_0__);
    stack0_3__->X = stack1_0__;
    stack0_3__ = &val;
    stack1_1__ = val;
    stack1_0__ = stack1_1__.Y;
    stack1_0__ = System_Math_Abs__System_Single(stack1_0__);
    stack0_3__->Y = stack1_0__;
    frame__.stack0_4__ = Monocle_Engine_get_Scene();
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_Level);
    frame__.level = frame__.stack0_5__;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_0075;
IL_004d:
    frame__.stack0_5__ = frame__.level;
    frame__.stack0_7__ = frame__.stack0_5__->ParticlesFG;
    frame__.stack1_3__ = frame__.local3__;
    stack2_0__ = position;
    frame__.stack3_0__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = val;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack4_0__);
    stack5_0__ = val;
    stack3_1__ = Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack3_0__, stack4_0__, stack5_0__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_0__, stack3_1__);
    stack3_2__ = direction;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_7__, frame__.stack1_3__, stack2_0__, stack3_2__);
    stack0_6__ = i;
    stack1_2__ = 1;
    stack0_6__ = stack0_6__ + stack1_2__;
    i = stack0_6__;
IL_0075:
    stack0_6__ = i;
    stack1_2__ = count;
    if (stack0_6__ < stack1_2__) goto IL_004d;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Dust, "Celeste.Dust", IL2C_TYPE_REFERENCE, sizeof(Celeste_Dust), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
