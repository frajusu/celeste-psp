// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBossMovingBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBossMovingBlock

extern /* private */ System_Collections_IEnumerator* Celeste_FinalBossMovingBlock_MoveSequence(Celeste_FinalBossMovingBlock* this__);
extern /* private */ void Celeste_FinalBossMovingBlock_StopParticles__Microsoft_Xna_Framework_Vector2(Celeste_FinalBossMovingBlock* this__, Microsoft_Xna_Framework_Vector2 moved);
extern /* private */ void Celeste_FinalBossMovingBlock_BreakParticles(Celeste_FinalBossMovingBlock* this__);
extern /* private */ void Celeste_FinalBossMovingBlock_ImpactParticles__Microsoft_Xna_Framework_Vector2(Celeste_FinalBossMovingBlock* this__, Microsoft_Xna_Framework_Vector2 moved);
extern /* private */ void Celeste_FinalBossMovingBlock_Finish(Celeste_FinalBossMovingBlock* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_FinalBossMovingBlock_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_FinalBossMovingBlock_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Stop;
    Monocle_ParticleType* P_Break;
} Celeste_FinalBossMovingBlock_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_FinalBossMovingBlock__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_FinalBossMovingBlock_TYPE_INITIALIZER_INFORMATION__, &Celeste_FinalBossMovingBlock_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_FinalBossMovingBlock_P_Stop_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBossMovingBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBossMovingBlock__TryIntialize__();
    }
    return &Celeste_FinalBossMovingBlock_STATIC_FIELDS__.P_Stop;
}

Monocle_ParticleType** Celeste_FinalBossMovingBlock_P_Break_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBossMovingBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBossMovingBlock__TryIntialize__();
    }
    return &Celeste_FinalBossMovingBlock_STATIC_FIELDS__.P_Break;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBossMovingBlock

///////////////////////////////////////
// [3] Celeste.FinalBossMovingBlock..ctor(System.Array<Microsoft.Xna.Framework.Vector2>,System.Single,System.Single,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossMovingBlock__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossMovingBlock* stack0_0__;
    System_Random* stack0_1__;
    Monocle_TileGrid* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_0__;
    Celeste_FinalBossMovingBlock* stack1_3__;
    Celeste_Autotiler* stack1_4__;
    Monocle_TileGrid* stack1_6__;
    Celeste_TileInterceptor* stack1_8__;
    Celeste_LightOcclude* stack1_9__;
    Celeste_Autotiler* stack2_2__;
    Monocle_TileGrid* stack2_4__;
    Celeste_FinalBossMovingBlock* stack2_5__;
    Celeste_FinalBossMovingBlock* stack3_2__;
    Celeste_FinalBossMovingBlock* stack4_1__;
    Celeste_FinalBossMovingBlock* stack5_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_5___type__;
    const Celeste_Autotiler_Generated* stack1_5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_3___type__;
    const Celeste_Autotiler_Generated* stack2_3___value_ptr__;
} Celeste_FinalBossMovingBlock__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossMovingBlock__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Int32(Celeste_FinalBossMovingBlock* this__, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes, float width, float height, int32_t bossNodeIndex)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    Celeste_Autotiler_Generated stack1_5__;
    memset(&stack1_5__, 0, sizeof stack1_5__);
    float stack1_7__;
    int32_t stack2_0__;
    float stack2_1__;
    Celeste_Autotiler_Generated stack2_3__;
    memset(&stack2_3__, 0, sizeof stack2_3__);
    float stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    float stack4_2__;
    int32_t stack5_0__;
    float stack5_2__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossMovingBlock__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 15, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL };
    frame__.stack1_5___value_ptr__ = &stack1_5__;
    frame__.stack2_3___value_ptr__ = &stack2_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = nodes;
    stack2_0__ = 0;
    stack1_1__ = il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Vector2, stack2_0__);
    stack2_1__ = width;
    stack3_0__ = height;
    stack4_0__ = 0;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_1__, stack2_1__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = bossNodeIndex;
    frame__.stack0_0__->BossNodeIndex = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = nodes;
    frame__.stack0_0__->nodes = frame__.stack1_0__;
    frame__.stack0_1__ = *Monocle_Calc_Random_REF__;
    stack0_2__ = frame__.stack0_1__->vptr0__->Next(frame__.stack0_1__);
    stack1_2__ = stack0_2__;
    Monocle_Calc_PushRandom__System_Int32(stack1_2__);
    frame__.stack1_3__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_FGAutotiler_REF__;
    stack3_1__ = 103;
    frame__.stack4_1__ = this__;
    stack4_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack4_1__);
    stack4_0__ = (int32_t)stack4_2__;
    stack5_0__ = 8;
    stack4_0__ = stack4_0__ / stack5_0__;
    frame__.stack5_1__ = this__;
    stack5_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack5_1__);
    stack5_0__ = (int32_t)stack5_2__;
    stack6_0__ = 8;
    stack5_0__ = stack5_0__ / stack6_0__;
    stack2_3__ = Celeste_Autotiler_GenerateBox__System_Char_System_Int32_System_Int32(frame__.stack2_2__, (wchar_t)stack3_1__, stack4_0__, stack5_0__);
    frame__.stack2_4__ = stack2_3__.TileGrid;
    frame__.stack1_3__->sprite = frame__.stack2_4__;
    frame__.stack1_3__ = this__;
    frame__.stack2_5__ = this__;
    frame__.stack2_4__ = frame__.stack2_5__->sprite;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack1_3__, (Monocle_Component*)frame__.stack2_4__);
    Monocle_Calc_PopRandom();
    Monocle_Calc_PushRandom__System_Int32(stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_GFX_FGAutotiler_REF__;
    stack2_0__ = 71;
    frame__.stack3_2__ = this__;
    stack3_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack3_2__);
    stack4_2__ = 8.0f;
    stack3_0__ = stack3_0__ / stack4_2__;
    stack3_1__ = (int32_t)stack3_0__;
    frame__.stack4_1__ = this__;
    stack4_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack4_1__);
    stack4_0__ = (int32_t)stack4_2__;
    stack5_0__ = 8;
    stack4_0__ = stack4_0__ / stack5_0__;
    stack1_5__ = Celeste_Autotiler_GenerateBox__System_Char_System_Int32_System_Int32(frame__.stack1_4__, (wchar_t)stack2_0__, stack3_1__, stack4_0__);
    frame__.stack1_6__ = stack1_5__.TileGrid;
    frame__.stack0_0__->highlight = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->highlight;
    stack1_7__ = 0.0f;
    frame__.stack0_3__->Alpha = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_6__ = frame__.stack1_3__->highlight;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    Monocle_Calc_PopRandom();
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_6__ = frame__.stack1_3__->sprite;
    stack2_0__ = 0;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_TileInterceptor);
    Celeste_TileInterceptor__ctor__Monocle_TileGrid_System_Boolean(frame__.stack1_8__, frame__.stack1_6__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_7__ = 1.0f;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack1_9__, stack1_7__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossMovingBlock..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossMovingBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossMovingBlock* stack0_0__;
    Celeste_EntityData* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_1__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
    Celeste_EntityData* stack4_0__;
    System_String* stack5_0__;
} Celeste_FinalBossMovingBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossMovingBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FinalBossMovingBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_1__;
    float stack3_2__;
    int32_t stack4_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossMovingBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    frame__.stack1_1__ = Celeste_EntityData_NodesWithPosition__Microsoft_Xna_Framework_Vector2(frame__.stack1_0__, stack2_0__);
    frame__.stack2_1__ = data;
    stack2_2__ = frame__.stack2_1__->Width;
    stack2_3__ = (float)stack2_2__;
    frame__.stack3_0__ = data;
    stack3_1__ = frame__.stack3_0__->Height;
    stack3_2__ = (float)stack3_1__;
    frame__.stack4_0__ = data;
    frame__.stack5_0__ = Scan_string2710__;
    stack6_0__ = 0;
    stack4_1__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack4_0__, frame__.stack5_0__, stack6_0__);
    Celeste_FinalBossMovingBlock__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Int32(frame__.stack0_0__, frame__.stack1_1__, stack2_3__, stack3_2__, stack4_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FinalBossMovingBlock.OnShake(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossMovingBlock_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossMovingBlock* stack0_0__;
    Monocle_TileGrid* stack0_1__;
} Celeste_FinalBossMovingBlock_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossMovingBlock_OnShake__Microsoft_Xna_Framework_Vector2(Celeste_FinalBossMovingBlock* this__, Microsoft_Xna_Framework_Vector2 amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossMovingBlock_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = amount;
    Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = amount;
    frame__.stack0_1__->Position = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossMovingBlock.StartMoving(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossMovingBlock_StartMoving__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Coroutine* local0__;
    Celeste_FinalBossMovingBlock* stack0_0__;
    Celeste_FinalBossMovingBlock* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_FinalBossMovingBlock* stack2_0__;
    System_Collections_IEnumerator* stack2_1__;
    Monocle_Coroutine* stack2_2__;
    Monocle_Coroutine* stack3_1__;
} Celeste_FinalBossMovingBlock_StartMoving__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossMovingBlock_StartMoving__System_Single(Celeste_FinalBossMovingBlock* this__, float delay)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossMovingBlock_StartMoving__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = delay;
    frame__.stack0_0__->startDelay = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Celeste_FinalBossMovingBlock_MoveSequence(frame__.stack2_0__);
    stack3_0__ = 1;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_2__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->moveCoroutine = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossMovingBlock.MoveSequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossMovingBlock_MoveSequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossMovingBlock__MoveSequence_d__14* stack0_1__;
    Celeste_FinalBossMovingBlock__MoveSequence_d__14* stack1_0__;
    Celeste_FinalBossMovingBlock* stack2_0__;
} Celeste_FinalBossMovingBlock_MoveSequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FinalBossMovingBlock_MoveSequence(Celeste_FinalBossMovingBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossMovingBlock_MoveSequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FinalBossMovingBlock__MoveSequence_d__14);
    Celeste_FinalBossMovingBlock__MoveSequence_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FinalBossMovingBlock__MoveSequence_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FinalBossMovingBlock.StopParticles(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossMovingBlock_StopParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_FinalBossMovingBlock* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_ParticleSystem* stack0_6__;
    Celeste_FinalBossMovingBlock* stack1_1__;
    Monocle_ParticleType* stack1_2__;
    Celeste_FinalBossMovingBlock* stack2_1__;
    System_Random* stack5_1__;
} Celeste_FinalBossMovingBlock_StopParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossMovingBlock_StopParticles__Microsoft_Xna_Framework_Vector2(Celeste_FinalBossMovingBlock* this__, Microsoft_Xna_Framework_Vector2 moved)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float direction = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t j = 0;
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    int32_t k = 0;
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    int32_t l = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    int32_t stack0_5__;
    float stack1_0__;
    int32_t stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossMovingBlock_StopParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.level = frame__.stack0_1__;
    stack0_2__ = moved;
    stack0_3__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_2__);
    direction = stack0_3__;
    stack0_2__ = moved;
    stack0_3__ = stack0_2__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_3__ > stack1_0__)) goto IL_0082;
    stack0_4__ = &val;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_4__ = &val;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 1.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_1__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_0__, stack2_0__);
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_0076;
IL_0040:
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_6__ = frame__.stack0_1__->Particles;
    frame__.stack1_2__ = *Celeste_FinalBossMovingBlock_P_Stop_REF__;
    stack2_2__ = val;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack4_0__ = 2;
    stack5_0__ = i;
    stack4_0__ = stack4_0__ + stack5_0__;
    frame__.stack5_1__ = *Monocle_Calc_Random_REF__;
    stack6_0__ = -1;
    stack7_0__ = 1;
    stack5_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack5_1__, stack6_0__, stack7_0__);
    stack4_0__ = stack4_0__ + stack5_0__;
    stack4_1__ = (float)stack4_0__;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    stack3_0__ = direction;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_6__, frame__.stack1_2__, stack2_2__, stack3_0__);
    stack0_5__ = i;
    stack1_3__ = 4;
    stack0_5__ = stack0_5__ + stack1_3__;
    i = stack0_5__;
IL_0076:
    stack0_5__ = i;
    stack0_3__ = (float)stack0_5__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_1__);
    if (stack0_3__ < stack1_0__) goto IL_0040;
    goto IL_00f4;
IL_0082:
    stack0_2__ = moved;
    stack0_3__ = stack0_2__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_3__ < stack1_0__)) goto IL_00f4;
    stack0_4__ = &val2;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_4__ = &val2;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_1__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_0__, stack2_0__);
    stack0_5__ = 0;
    j = stack0_5__;
    goto IL_00e9;
IL_00af:
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_6__ = frame__.stack0_1__->Particles;
    frame__.stack1_2__ = *Celeste_FinalBossMovingBlock_P_Stop_REF__;
    stack2_2__ = val2;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack4_0__ = 2;
    stack5_0__ = j;
    stack4_0__ = stack4_0__ + stack5_0__;
    frame__.stack5_1__ = *Monocle_Calc_Random_REF__;
    stack6_0__ = -1;
    stack7_0__ = 1;
    stack5_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack5_1__, stack6_0__, stack7_0__);
    stack4_0__ = stack4_0__ + stack5_0__;
    stack4_1__ = (float)stack4_0__;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    stack3_0__ = direction;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_6__, frame__.stack1_2__, stack2_2__, stack3_0__);
    stack0_5__ = j;
    stack1_3__ = 4;
    stack0_5__ = stack0_5__ + stack1_3__;
    j = stack0_5__;
IL_00e9:
    stack0_5__ = j;
    stack0_3__ = (float)stack0_5__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_1__);
    if (stack0_3__ < stack1_0__) goto IL_00af;
IL_00f4:
    stack0_2__ = moved;
    stack0_3__ = stack0_2__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_3__ > stack1_0__)) goto IL_016d;
    stack0_4__ = &val3;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_4__ = &val3;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 1.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_0__, stack2_0__);
    stack0_5__ = 0;
    k = stack0_5__;
    goto IL_0161;
IL_0127:
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_6__ = frame__.stack0_1__->Particles;
    frame__.stack1_2__ = *Celeste_FinalBossMovingBlock_P_Stop_REF__;
    stack2_2__ = val3;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack4_0__ = 2;
    stack5_0__ = k;
    stack4_0__ = stack4_0__ + stack5_0__;
    frame__.stack5_1__ = *Monocle_Calc_Random_REF__;
    stack6_0__ = -1;
    stack7_0__ = 1;
    stack5_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack5_1__, stack6_0__, stack7_0__);
    stack4_0__ = stack4_0__ + stack5_0__;
    stack4_1__ = (float)stack4_0__;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    stack3_0__ = direction;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_6__, frame__.stack1_2__, stack2_2__, stack3_0__);
    stack0_5__ = k;
    stack1_3__ = 4;
    stack0_5__ = stack0_5__ + stack1_3__;
    k = stack0_5__;
IL_0161:
    stack0_5__ = k;
    stack0_3__ = (float)stack0_5__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    if (stack0_3__ < stack1_0__) goto IL_0127;
    il2c_return_unlink(&frame__);
IL_016d:
    stack0_2__ = moved;
    stack0_3__ = stack0_2__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_3__ < stack1_0__)) goto IL_01df;
    stack0_4__ = &val4;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_4__ = &val4;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_1__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_0__, stack2_0__);
    stack0_5__ = 0;
    l = stack0_5__;
    goto IL_01d4;
IL_019a:
    frame__.stack0_1__ = frame__.level;
    frame__.stack0_6__ = frame__.stack0_1__->Particles;
    frame__.stack1_2__ = *Celeste_FinalBossMovingBlock_P_Stop_REF__;
    stack2_2__ = val4;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack4_0__ = 2;
    stack5_0__ = l;
    stack4_0__ = stack4_0__ + stack5_0__;
    frame__.stack5_1__ = *Monocle_Calc_Random_REF__;
    stack6_0__ = -1;
    stack7_0__ = 1;
    stack5_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack5_1__, stack6_0__, stack7_0__);
    stack4_0__ = stack4_0__ + stack5_0__;
    stack4_1__ = (float)stack4_0__;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    stack3_0__ = direction;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_6__, frame__.stack1_2__, stack2_2__, stack3_0__);
    stack0_5__ = l;
    stack1_3__ = 4;
    stack0_5__ = stack0_5__ + stack1_3__;
    l = stack0_5__;
IL_01d4:
    stack0_5__ = l;
    stack0_3__ = (float)stack0_5__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    if (stack0_3__ < stack1_0__) goto IL_019a;
IL_01df:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossMovingBlock.BreakParticles()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossMovingBlock_BreakParticles_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossMovingBlock* stack0_0__;
    Celeste_Level* stack0_4__;
    Monocle_ParticleSystem* stack0_5__;
    Celeste_FinalBossMovingBlock* stack1_0__;
    Monocle_ParticleType* stack1_4__;
} Celeste_FinalBossMovingBlock_BreakParticles_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossMovingBlock_BreakParticles(Celeste_FinalBossMovingBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 center;
    memset(&center, 0x00, sizeof center);
    int32_t i = 0;
    int32_t j = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    int32_t stack0_2__;
    float stack0_3__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossMovingBlock_BreakParticles_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    center = stack0_1__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_006c;
IL_000b:
    stack0_2__ = 0;
    j = stack0_2__;
    goto IL_005e;
IL_000f:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    stack1_2__ = 2;
    stack2_0__ = i;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = 2;
    stack3_0__ = j;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack2_1__ = (float)stack2_0__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_1__, stack2_1__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    val = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = frame__.stack0_4__->Particles;
    frame__.stack1_4__ = *Celeste_FinalBossMovingBlock_P_Break_REF__;
    stack2_0__ = 1;
    stack3_1__ = val;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 2.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack5_1__ = val;
    stack6_0__ = center;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack5_1__, stack6_0__);
    stack5_0__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack5_1__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_5__, frame__.stack1_4__, stack2_0__, stack3_1__, stack4_0__, stack5_0__);
    stack0_2__ = j;
    stack1_2__ = 4;
    stack0_2__ = stack0_2__ + stack1_2__;
    j = stack0_2__;
IL_005e:
    stack0_2__ = j;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_3__ < stack1_1__) goto IL_000f;
    stack0_2__ = i;
    stack1_2__ = 4;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_006c:
    stack0_2__ = i;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_3__ < stack1_1__) goto IL_000b;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossMovingBlock.ImpactParticles(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossMovingBlock_ImpactParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossMovingBlock* stack0_4__;
    Monocle_Scene* stack0_5__;
    Celeste_Level* stack0_7__;
    Monocle_ParticleSystem* stack0_8__;
    Celeste_FinalBossMovingBlock* stack1_1__;
    Monocle_ParticleType* stack1_3__;
    Celeste_FinalBossMovingBlock* stack2_1__;
} Celeste_FinalBossMovingBlock_ImpactParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossMovingBlock_ImpactParticles__Microsoft_Xna_Framework_Vector2(Celeste_FinalBossMovingBlock* this__, Microsoft_Xna_Framework_Vector2 moved)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    int32_t j = 0;
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    Microsoft_Xna_Framework_Vector2 val6;
    memset(&val6, 0x00, sizeof val6);
    int32_t k = 0;
    Microsoft_Xna_Framework_Vector2 val7;
    memset(&val7, 0x00, sizeof val7);
    Microsoft_Xna_Framework_Vector2 val8;
    memset(&val8, 0x00, sizeof val8);
    int32_t l = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    int32_t stack0_3__;
    bool stack0_6__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossMovingBlock_ImpactParticles__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = moved;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ < stack1_0__)) goto IL_00d6;
    stack0_2__ = &val;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_2__ = &val;
    stack1_0__ = 0.0f;
    stack2_0__ = 2.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    stack0_2__ = &val2;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_00be;
IL_0038:
    stack0_2__ = &val2;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 1.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_1__ = i;
    stack4_0__ = 8;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack3_0__ = (float)stack3_1__;
    stack2_0__ = stack2_0__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_4__);
    stack1_2__ = val2;
    stack0_6__ = Monocle_Scene_CollideCheck_Water___Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_2__);
    if (stack0_6__ != false) goto IL_00ba;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_4__);
    stack1_2__ = val2;
    stack0_6__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_2__);
    if (stack0_6__ == false) goto IL_00ba;
    frame__.stack0_4__ = this__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack0_8__ = frame__.stack0_7__->ParticlesFG;
    frame__.stack1_3__ = *Celeste_CrushBlock_P_Impact_REF__;
    stack2_2__ = val2;
    stack3_2__ = val;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_0__ = 0.0f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_8__, frame__.stack1_3__, stack2_2__, stack3_0__);
    frame__.stack0_4__ = this__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack0_8__ = frame__.stack0_7__->ParticlesFG;
    frame__.stack1_3__ = *Celeste_CrushBlock_P_Impact_REF__;
    stack2_2__ = val2;
    stack3_2__ = val;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_0__ = 0.0f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_8__, frame__.stack1_3__, stack2_2__, stack3_0__);
IL_00ba:
    stack0_3__ = i;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    i = stack0_3__;
IL_00be:
    stack0_3__ = i;
    stack0_1__ = (float)stack0_3__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 8.0f;
    stack1_0__ = stack1_0__ / stack2_0__;
    if (stack0_1__ < stack1_0__) goto IL_0038;
    goto IL_01b0;
IL_00d6:
    stack0_0__ = moved;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_01b0;
    stack0_2__ = &val3;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_2__ = &val3;
    stack1_0__ = 0.0f;
    stack2_0__ = 2.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    stack0_2__ = &val4;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_019c;
IL_010f:
    stack0_2__ = &val4;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 1.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_1__ = j;
    stack4_0__ = 8;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack3_0__ = (float)stack3_1__;
    stack2_0__ = stack2_0__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_4__);
    stack1_2__ = val4;
    stack0_6__ = Monocle_Scene_CollideCheck_Water___Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_2__);
    if (stack0_6__ != false) goto IL_0196;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_4__);
    stack1_2__ = val4;
    stack0_6__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_2__);
    if (stack0_6__ == false) goto IL_0196;
    frame__.stack0_4__ = this__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack0_8__ = frame__.stack0_7__->ParticlesFG;
    frame__.stack1_3__ = *Celeste_CrushBlock_P_Impact_REF__;
    stack2_2__ = val4;
    stack3_2__ = val3;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_0__ = 3.1415927f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_8__, frame__.stack1_3__, stack2_2__, stack3_0__);
    frame__.stack0_4__ = this__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack0_8__ = frame__.stack0_7__->ParticlesFG;
    frame__.stack1_3__ = *Celeste_CrushBlock_P_Impact_REF__;
    stack2_2__ = val4;
    stack3_2__ = val3;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_0__ = 3.1415927f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_8__, frame__.stack1_3__, stack2_2__, stack3_0__);
IL_0196:
    stack0_3__ = j;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    j = stack0_3__;
IL_019c:
    stack0_3__ = j;
    stack0_1__ = (float)stack0_3__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 8.0f;
    stack1_0__ = stack1_0__ / stack2_0__;
    if (stack0_1__ < stack1_0__) goto IL_010f;
IL_01b0:
    stack0_0__ = moved;
    stack0_1__ = stack0_0__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ < stack1_0__)) goto IL_028d;
    stack0_2__ = &val5;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_2__ = &val5;
    stack1_0__ = 2.0f;
    stack2_0__ = 0.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    stack0_2__ = &val6;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = 0;
    k = stack0_3__;
    goto IL_0278;
IL_01e9:
    stack0_2__ = &val6;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 4.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_3__ = k;
    stack3_1__ = 8;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack2_0__ = (float)stack2_3__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 1.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_4__);
    stack1_2__ = val6;
    stack0_6__ = Monocle_Scene_CollideCheck_Water___Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_2__);
    if (stack0_6__ != false) goto IL_0272;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_4__);
    stack1_2__ = val6;
    stack0_6__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_2__);
    if (stack0_6__ == false) goto IL_0272;
    frame__.stack0_4__ = this__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack0_8__ = frame__.stack0_7__->ParticlesFG;
    frame__.stack1_3__ = *Celeste_CrushBlock_P_Impact_REF__;
    stack2_2__ = val6;
    stack3_2__ = val5;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_0__ = 1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_8__, frame__.stack1_3__, stack2_2__, stack3_0__);
    frame__.stack0_4__ = this__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack0_8__ = frame__.stack0_7__->ParticlesFG;
    frame__.stack1_3__ = *Celeste_CrushBlock_P_Impact_REF__;
    stack2_2__ = val6;
    stack3_2__ = val5;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_0__ = 1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_8__, frame__.stack1_3__, stack2_2__, stack3_0__);
IL_0272:
    stack0_3__ = k;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    k = stack0_3__;
IL_0278:
    stack0_3__ = k;
    stack0_1__ = (float)stack0_3__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 8.0f;
    stack1_0__ = stack1_0__ / stack2_0__;
    if (stack0_1__ < stack1_0__) goto IL_01e9;
    il2c_return_unlink(&frame__);
IL_028d:
    stack0_0__ = moved;
    stack0_1__ = stack0_0__.Y;
    stack1_0__ = 0.0f;
    if (stack0_1__ > stack1_0__) goto IL_029b;
    il2c_return_unlink(&frame__);
IL_029b:
    stack0_2__ = &val7;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_2__ = &val7;
    stack1_0__ = 2.0f;
    stack2_0__ = 0.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    stack0_2__ = &val8;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = 0;
    l = stack0_3__;
    goto IL_0353;
IL_02c4:
    stack0_2__ = &val8;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 4.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_3__ = l;
    stack3_1__ = 8;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack2_0__ = (float)stack2_3__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 1.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_4__);
    stack1_2__ = val8;
    stack0_6__ = Monocle_Scene_CollideCheck_Water___Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_2__);
    if (stack0_6__ != false) goto IL_034d;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_4__);
    stack1_2__ = val8;
    stack0_6__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_2__);
    if (stack0_6__ == false) goto IL_034d;
    frame__.stack0_4__ = this__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack0_8__ = frame__.stack0_7__->ParticlesFG;
    frame__.stack1_3__ = *Celeste_CrushBlock_P_Impact_REF__;
    stack2_2__ = val8;
    stack3_2__ = val7;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_0__ = -1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_8__, frame__.stack1_3__, stack2_2__, stack3_0__);
    frame__.stack0_4__ = this__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack0_8__ = frame__.stack0_7__->ParticlesFG;
    frame__.stack1_3__ = *Celeste_CrushBlock_P_Impact_REF__;
    stack2_2__ = val8;
    stack3_2__ = val7;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_0__ = -1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_8__, frame__.stack1_3__, stack2_2__, stack3_0__);
IL_034d:
    stack0_3__ = l;
    stack1_4__ = 1;
    stack0_3__ = stack0_3__ + stack1_4__;
    l = stack0_3__;
IL_0353:
    stack0_3__ = l;
    stack0_1__ = (float)stack0_3__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 8.0f;
    stack1_0__ = stack1_0__ / stack2_0__;
    if (stack0_1__ < stack1_0__) goto IL_02c4;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FinalBossMovingBlock.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossMovingBlock_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossMovingBlock* stack0_0__;
    Monocle_TileGrid* stack0_2__;
    Celeste_FinalBossMovingBlock* stack1_0__;
    Monocle_TileGrid* stack1_3__;
    Celeste_FinalBossMovingBlock* stack2_0__;
    Celeste_FinalBossMovingBlock* stack3_0__;
    Celeste_FinalBossMovingBlock* stack4_0__;
} Celeste_FinalBossMovingBlock_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossMovingBlock_Render(Celeste_FinalBossMovingBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    int32_t num = 0;
    Microsoft_Xna_Framework_Rectangle rect;
    memset(&rect, 0x00, sizeof rect);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Rectangle* stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Color stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Color stack2_4__;
    float stack3_1__;
    int32_t stack3_2__;
    float stack4_1__;
    int32_t stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossMovingBlock_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    position = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Platform_get_Shake((Celeste_Platform*)frame__.stack2_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->highlight;
    stack0_3__ = frame__.stack0_2__->Alpha;
    stack1_2__ = 0.0f;
    if (!(stack0_3__ > stack1_2__)) goto IL_00af;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->highlight;
    stack0_3__ = frame__.stack0_2__->Alpha;
    stack1_2__ = 1.0f;
    if (!(stack0_3__ < stack1_2__)) goto IL_00af;
    stack0_3__ = 1.0f;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->highlight;
    stack1_2__ = frame__.stack1_3__->Alpha;
    stack0_3__ = stack0_3__ - stack1_2__;
    stack1_2__ = 16.0f;
    stack0_3__ = stack0_3__ * stack1_2__;
    stack0_4__ = (int32_t)stack0_3__;
    num = stack0_4__;
    stack0_5__ = &rect;
    memset(stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    stack0_5__ = &rect;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack1_4__ = (int32_t)stack1_2__;
    frame__.stack2_0__ = this__;
    stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    stack2_3__ = (int32_t)stack2_2__;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack3_0__);
    stack3_2__ = (int32_t)stack3_1__;
    frame__.stack4_0__ = this__;
    stack4_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack4_0__);
    stack4_2__ = (int32_t)stack4_1__;
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(stack0_5__, stack1_4__, stack2_3__, stack3_2__, stack4_2__);
    stack0_5__ = &rect;
    stack1_4__ = num;
    stack2_3__ = num;
    Microsoft_Xna_Framework_Rectangle_Inflate__System_Int32_System_Int32(stack0_5__, stack1_4__, stack2_3__);
    stack0_6__ = rect;
    stack1_5__ = Microsoft_Xna_Framework_Color_get_Purple();
    stack2_4__ = Microsoft_Xna_Framework_Color_get_Pink();
    stack3_1__ = 0.7f;
    stack1_5__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_5__, stack2_4__, stack3_1__);
    Monocle_Draw_HollowRect__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(stack0_6__, stack1_5__);
IL_00af:
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    frame__.stack0_0__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossMovingBlock.Finish()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossMovingBlock_Finish_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossMovingBlock* stack0_0__;
    Monocle_Scene* stack0_4__;
    Celeste_FinalBossMovingBlock* stack1_1__;
    Monocle_Pooler* stack1_4__;
    Celeste_Debris* stack1_5__;
    Celeste_FinalBossMovingBlock* stack2_1__;
} Celeste_FinalBossMovingBlock_Finish_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossMovingBlock_Finish(Celeste_FinalBossMovingBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 from;
    memset(&from, 0x00, sizeof from);
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    int32_t stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_2__;
    int32_t stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossMovingBlock_Finish_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_CenterRight((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_0__ = 10.0f;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    from = stack0_1__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_007a;
IL_001f:
    stack0_2__ = 0;
    j = stack0_2__;
    goto IL_0066;
IL_0023:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_4__ = Monocle_Engine_get_Pooler();
    frame__.stack1_5__ = Monocle_Pooler_Create_Debris_(frame__.stack1_4__);
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Position;
    stack3_0__ = 4;
    stack4_0__ = i;
    stack5_0__ = 8;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack3_1__ = (float)stack3_0__;
    stack4_0__ = 4;
    stack5_0__ = j;
    stack6_0__ = 8;
    stack5_0__ = stack5_0__ * stack6_0__;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack4_1__ = (float)stack4_0__;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_0__ = 102;
    stack4_0__ = 1;
    frame__.stack1_5__ = Celeste_Debris_Init__Microsoft_Xna_Framework_Vector2_System_Char_System_Boolean(frame__.stack1_5__, stack2_2__, (wchar_t)stack3_0__, (bool)stack4_0__);
    stack2_2__ = from;
    frame__.stack1_5__ = Celeste_Debris_BlastFrom__Microsoft_Xna_Framework_Vector2(frame__.stack1_5__, stack2_2__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_5__);
    stack0_2__ = j;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    j = stack0_2__;
IL_0066:
    stack0_2__ = j;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 8.0f;
    stack1_2__ = stack1_2__ / stack2_0__;
    if (stack0_3__ < stack1_2__) goto IL_0023;
    stack0_2__ = i;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    i = stack0_2__;
IL_007a:
    stack0_2__ = i;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 8.0f;
    stack1_2__ = stack1_2__ / stack2_0__;
    if (stack0_3__ < stack1_2__) goto IL_001f;
    frame__.stack0_0__ = this__;
    Celeste_FinalBossMovingBlock_BreakParticles(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Celeste_Platform_DestroyStaticMovers((Celeste_Platform*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossMovingBlock.Destroy(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossMovingBlock_Destroy__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossMovingBlock* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Coroutine* stack0_2__;
    Monocle_Alarm* stack0_4__;
    Celeste_FinalBossMovingBlock* stack1_0__;
    Monocle_Coroutine* stack1_1__;
    Celeste_FinalBossMovingBlock* stack2_0__;
    System_Action* stack2_1__;
} Celeste_FinalBossMovingBlock_Destroy__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossMovingBlock_Destroy__System_Single(Celeste_FinalBossMovingBlock* this__, float delay)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    float stack1_2__;
    intptr_t stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossMovingBlock_Destroy__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0047;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->moveCoroutine;
    if (frame__.stack0_2__ == NULL) goto IL_001c;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->moveCoroutine;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_1__);
IL_001c:
    stack0_3__ = delay;
    stack1_2__ = 0.0f;
    if (!(stack0_3__ <= stack1_2__)) goto IL_002b;
    frame__.stack0_0__ = this__;
    Celeste_FinalBossMovingBlock_Finish(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_002b:
    frame__.stack0_0__ = this__;
    stack1_2__ = delay;
    Celeste_Platform_StartShaking__System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = delay;
    frame__.stack2_0__ = this__;
    stack3_0__ = (intptr_t)Celeste_FinalBossMovingBlock_Finish;
    frame__.stack2_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_0__, stack3_0__);
    stack3_1__ = 1;
    frame__.stack0_4__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack0_0__, stack1_2__, frame__.stack2_1__, (Monocle_Alarm_AlarmMode)stack3_1__);
IL_0047:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FinalBossMovingBlock_VTABLE_DECL__ Celeste_FinalBossMovingBlock_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Solid_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_FinalBossMovingBlock_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Solid_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_FinalBossMovingBlock_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_FinalBossMovingBlock_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBossMovingBlock, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_FinalBossMovingBlock_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBossMovingBlock, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBossMovingBlock, "Celeste.FinalBossMovingBlock", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBossMovingBlock), Celeste_Solid, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBossMovingBlock, nodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBossMovingBlock, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBossMovingBlock, highlight)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBossMovingBlock, moveCoroutine)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBossMovingBlock, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBossMovingBlock, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBossMovingBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBossMovingBlock.<>c__DisplayClass14_0

extern /* public sealed */ void Celeste_FinalBossMovingBlock___c__DisplayClass14_0__ctor(Celeste_FinalBossMovingBlock___c__DisplayClass14_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBossMovingBlock.<>c__DisplayClass14_0

///////////////////////////////////////
// [3] Celeste.FinalBossMovingBlock.<>c__DisplayClass14_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossMovingBlock___c__DisplayClass14_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossMovingBlock___c__DisplayClass14_0* stack0_0__;
} Celeste_FinalBossMovingBlock___c__DisplayClass14_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossMovingBlock___c__DisplayClass14_0__ctor(Celeste_FinalBossMovingBlock___c__DisplayClass14_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossMovingBlock___c__DisplayClass14_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossMovingBlock.<>c__DisplayClass14_0.<MoveSequence>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossMovingBlock___c__DisplayClass14_0__MoveSequence_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossMovingBlock___c__DisplayClass14_0* stack0_0__;
    Celeste_FinalBossMovingBlock* stack0_1__;
    Celeste_FinalBossMovingBlock___c__DisplayClass14_0* stack1_0__;
    Celeste_FinalBossMovingBlock___c__DisplayClass14_0* stack2_0__;
    Monocle_Tween* stack3_0__;
} Celeste_FinalBossMovingBlock___c__DisplayClass14_0__MoveSequence_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossMovingBlock___c__DisplayClass14_0__MoveSequence_b__0__Monocle_Tween(Celeste_FinalBossMovingBlock___c__DisplayClass14_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossMovingBlock___c__DisplayClass14_0__MoveSequence_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->from;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->to;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__, stack3_1__);
    Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_1__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossMovingBlock.<>c__DisplayClass14_0.<MoveSequence>b__1(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossMovingBlock___c__DisplayClass14_0__MoveSequence_b__1__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossMovingBlock___c__DisplayClass14_0* stack0_0__;
    Celeste_FinalBossMovingBlock* stack0_1__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_FinalBossMovingBlock___c__DisplayClass14_0* stack1_0__;
    Celeste_FinalBossMovingBlock* stack1_1__;
    Celeste_FinalBossMovingBlock___c__DisplayClass14_0* stack2_0__;
    Celeste_FinalBossMovingBlock___c__DisplayClass14_0* stack3_0__;
} Celeste_FinalBossMovingBlock___c__DisplayClass14_0__MoveSequence_b__1__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossMovingBlock___c__DisplayClass14_0__MoveSequence_b__1__Monocle_Tween(Celeste_FinalBossMovingBlock___c__DisplayClass14_0* this__, Monocle_Tween* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossMovingBlock___c__DisplayClass14_0__MoveSequence_b__1__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->to;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->from;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    stack2_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack2_1__);
    stack3_2__ = 2.0f;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_2__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack0_2__ = Monocle_Entity_CollideCheck_SolidTiles___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_1__, stack1_2__);
    if (stack0_2__ == false) goto IL_0070;
    frame__.stack0_3__ = Scan_string2640__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->to;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->from;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    Celeste_FinalBossMovingBlock_ImpactParticles__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_0070:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->to;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->from;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    Celeste_FinalBossMovingBlock_StopParticles__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBossMovingBlock___c__DisplayClass14_0, "Celeste.FinalBossMovingBlock+<>c__DisplayClass14_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBossMovingBlock___c__DisplayClass14_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FinalBossMovingBlock___c__DisplayClass14_0, Microsoft_Xna_Framework_Vector2, from)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FinalBossMovingBlock___c__DisplayClass14_0, Microsoft_Xna_Framework_Vector2, to)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBossMovingBlock___c__DisplayClass14_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBossMovingBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBossMovingBlock.<MoveSequence>d__14

extern /* public sealed */ void Celeste_FinalBossMovingBlock__MoveSequence_d__14__ctor__System_Int32(Celeste_FinalBossMovingBlock__MoveSequence_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_IDisposable_Dispose(Celeste_FinalBossMovingBlock__MoveSequence_d__14* this__);
extern /* private sealed */ System_Object* Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBossMovingBlock__MoveSequence_d__14* this__);
extern /* private sealed */ void Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_IEnumerator_Reset(Celeste_FinalBossMovingBlock__MoveSequence_d__14* this__);
extern /* private sealed */ System_Object* Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_IEnumerator_get_Current(Celeste_FinalBossMovingBlock__MoveSequence_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBossMovingBlock.<MoveSequence>d__14

///////////////////////////////////////
// [3] Celeste.FinalBossMovingBlock.<MoveSequence>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossMovingBlock__MoveSequence_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossMovingBlock__MoveSequence_d__14* stack0_0__;
} Celeste_FinalBossMovingBlock__MoveSequence_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossMovingBlock__MoveSequence_d__14__ctor__System_Int32(Celeste_FinalBossMovingBlock__MoveSequence_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossMovingBlock__MoveSequence_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossMovingBlock.<MoveSequence>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_IDisposable_Dispose(Celeste_FinalBossMovingBlock__MoveSequence_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FinalBossMovingBlock.<MoveSequence>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossMovingBlock__MoveSequence_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossMovingBlock* local1__;
    Monocle_Tween* tween;
    Celeste_FinalBossMovingBlock__MoveSequence_d__14* stack0_0__;
    Celeste_FinalBossMovingBlock* stack0_2__;
    Celeste_FinalBossMovingBlock___c__DisplayClass14_0* stack0_3__;
    Monocle_TileGrid* stack0_6__;
    Monocle_Tween* stack0_7__;
    Celeste_FinalBossMovingBlock___c__DisplayClass14_0* stack1_1__;
    Celeste_FinalBossMovingBlock* stack1_2__;
    Celeste_FinalBossMovingBlock__MoveSequence_d__14* stack1_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_6__;
    Monocle_Ease_Easer* stack1_7__;
    System_Action_Tween_* stack1_8__;
    Monocle_Tween* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_12__;
    Celeste_FinalBossMovingBlock* stack2_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_3__;
    Celeste_FinalBossMovingBlock__MoveSequence_d__14* stack2_6__;
    Monocle_TileGrid* stack2_7__;
    Celeste_FinalBossMovingBlock* stack4_0__;
} Celeste_FinalBossMovingBlock__MoveSequence_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FinalBossMovingBlock__MoveSequence_d__14_MoveNext(Celeste_FinalBossMovingBlock__MoveSequence_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    float stack0_5__;
    int32_t stack1_0__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    untyped_ptr stack1_11__;
    float stack2_1__;
    int32_t stack2_2__;
    uintptr_t stack2_4__;
    intptr_t stack2_5__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossMovingBlock__MoveSequence_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00b5;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0140;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0202;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_002d:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_FinalBossMovingBlock___c__DisplayClass14_0);
    Celeste_FinalBossMovingBlock___c__DisplayClass14_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack0_3__->__4__this = frame__.stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = 0.2f;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->startDelay;
    stack1_3__ = stack1_3__ + stack2_1__;
    Celeste_Platform_StartShaking__System_Single((Celeste_Platform*)frame__.stack0_2__, stack1_3__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->isHighlighted;
    if (stack0_4__ != false) goto IL_011a;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_p_5__2 = stack1_3__;
    goto IL_00e1;
IL_006e:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->highlight;
    frame__.stack1_7__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack2_6__ = this__;
    stack2_1__ = frame__.stack2_6__->_p_5__2;
    stack1_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_7__, stack2_1__);
    frame__.stack0_6__->Alpha = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->sprite;
    stack1_3__ = 1.0f;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_7__ = frame__.stack2_0__->highlight;
    stack2_1__ = frame__.stack2_7__->Alpha;
    stack1_3__ = stack1_3__ - stack2_1__;
    frame__.stack0_6__->Alpha = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->_p_5__2;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.2f;
    frame__.stack4_0__ = frame__.local1__;
    stack4_1__ = frame__.stack4_0__->startDelay;
    stack3_0__ = stack3_0__ + stack4_1__;
    stack4_1__ = 0.2f;
    stack3_0__ = stack3_0__ + stack4_1__;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack1_3__ = stack1_3__ + stack2_1__;
    frame__.stack0_0__->_p_5__2 = stack1_3__;
IL_00e1:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_p_5__2;
    stack1_3__ = 1.0f;
    if (stack0_5__ < stack1_3__) goto IL_006e;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->highlight;
    stack1_3__ = 1.0f;
    frame__.stack0_6__->Alpha = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->sprite;
    stack1_3__ = 0.0f;
    frame__.stack0_6__->Alpha = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->isHighlighted = (bool)stack1_0__;
    goto IL_0147;
IL_011a:
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.2f;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->startDelay;
    stack1_3__ = stack1_3__ + stack2_1__;
    stack2_1__ = 0.2f;
    stack1_3__ = stack1_3__ + stack2_1__;
    frame__.stack1_12__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0140:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0147:
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = 0.0f;
    frame__.stack0_2__->startDelay = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_0__ = frame__.stack1_2__->nodeIndex;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ + stack2_2__;
    frame__.stack0_2__->nodeIndex = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_0__ = frame__.stack1_2__->nodeIndex;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_0__->nodes;
    stack2_4__ = (uintptr_t)frame__.stack2_3__->Length;
    stack2_2__ = (int32_t)stack2_4__;
    stack1_0__ = stack1_0__ % stack2_2__;
    frame__.stack0_2__->nodeIndex = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = frame__.local1__;
    stack1_5__ = frame__.stack1_2__->Position;
    frame__.stack0_3__->from = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_2__->nodes;
    frame__.stack2_0__ = frame__.local1__;
    stack2_2__ = frame__.stack2_0__->nodeIndex;
    stack1_5__ = il2c_array_item(frame__.stack1_6__, Microsoft_Xna_Framework_Vector2, stack2_2__);
    frame__.stack0_3__->to = stack1_5__;
    stack0_1__ = 1;
    frame__.stack1_7__ = *Monocle_Ease_CubeIn_REF__;
    stack2_1__ = 0.8f;
    stack3_1__ = 1;
    frame__.stack0_7__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, frame__.stack1_7__, stack2_1__, (bool)stack3_1__);
    frame__.tween = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.tween;
    frame__.stack1_4__ = this__;
    frame__.stack1_1__ = frame__.stack1_4__->__8__1;
    stack2_5__ = (intptr_t)Celeste_FinalBossMovingBlock___c__DisplayClass14_0__MoveSequence_b__0__Monocle_Tween;
    frame__.stack1_8__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_5__);
    frame__.stack0_7__->OnUpdate = frame__.stack1_8__;
    frame__.stack0_7__ = frame__.tween;
    frame__.stack1_4__ = this__;
    frame__.stack1_1__ = frame__.stack1_4__->__8__1;
    stack2_5__ = (intptr_t)Celeste_FinalBossMovingBlock___c__DisplayClass14_0__MoveSequence_b__1__Monocle_Tween;
    frame__.stack1_8__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_5__);
    frame__.stack0_7__->OnComplete = frame__.stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.8f;
    frame__.stack1_10__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0202:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__8__1 = (Celeste_FinalBossMovingBlock___c__DisplayClass14_0*)stack1_11__;
    goto IL_002d;
}

///////////////////////////////////////
// [3] Celeste.FinalBossMovingBlock.<MoveSequence>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossMovingBlock__MoveSequence_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBossMovingBlock__MoveSequence_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossMovingBlock.<MoveSequence>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_IEnumerator_Reset(Celeste_FinalBossMovingBlock__MoveSequence_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossMovingBlock.<MoveSequence>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossMovingBlock__MoveSequence_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_IEnumerator_get_Current(Celeste_FinalBossMovingBlock__MoveSequence_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBossMovingBlock__MoveSequence_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBossMovingBlock__MoveSequence_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FinalBossMovingBlock__MoveSequence_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FinalBossMovingBlock__MoveSequence_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBossMovingBlock__MoveSequence_d__14, "Celeste.FinalBossMovingBlock+<MoveSequence>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBossMovingBlock__MoveSequence_d__14), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBossMovingBlock__MoveSequence_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBossMovingBlock__MoveSequence_d__14, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBossMovingBlock__MoveSequence_d__14, __8__1)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBossMovingBlock__MoveSequence_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBossMovingBlock__MoveSequence_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FinalBossMovingBlock__MoveSequence_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
