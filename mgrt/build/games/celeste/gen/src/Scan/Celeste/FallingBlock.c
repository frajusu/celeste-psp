// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FallingBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FallingBlock

extern /* private */ void Celeste_FallingBlock_set_HasStartedFalling__System_Boolean(Celeste_FallingBlock* this__, bool value);
extern /* private */ bool Celeste_FallingBlock_PlayerFallCheck(Celeste_FallingBlock* this__);
extern /* private */ bool Celeste_FallingBlock_PlayerWaitCheck(Celeste_FallingBlock* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FallingBlock_Sequence(Celeste_FallingBlock* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FallingBlock_HighlightFade__System_Single(Celeste_FallingBlock* this__, float to);
extern /* private */ void Celeste_FallingBlock_LandParticles(Celeste_FallingBlock* this__);
extern /* private */ void Celeste_FallingBlock_ShakeSfx(Celeste_FallingBlock* this__);
extern /* private */ void Celeste_FallingBlock_ImpactSfx(Celeste_FallingBlock* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_FallingBlock_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_FallingBlock_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_FallDustA;
    Monocle_ParticleType* P_FallDustB;
    Monocle_ParticleType* P_LandDust;
} Celeste_FallingBlock_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_FallingBlock__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_FallingBlock_TYPE_INITIALIZER_INFORMATION__, &Celeste_FallingBlock_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_FallingBlock_P_FallDustA_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FallingBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FallingBlock__TryIntialize__();
    }
    return &Celeste_FallingBlock_STATIC_FIELDS__.P_FallDustA;
}

Monocle_ParticleType** Celeste_FallingBlock_P_FallDustB_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FallingBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FallingBlock__TryIntialize__();
    }
    return &Celeste_FallingBlock_STATIC_FIELDS__.P_FallDustB;
}

Monocle_ParticleType** Celeste_FallingBlock_P_LandDust_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FallingBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FallingBlock__TryIntialize__();
    }
    return &Celeste_FallingBlock_STATIC_FIELDS__.P_LandDust;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FallingBlock

///////////////////////////////////////
// [3] Celeste.FallingBlock.get_HasStartedFalling()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock_get_HasStartedFalling_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_FallingBlock_get_HasStartedFalling_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FallingBlock_get_HasStartedFalling(Celeste_FallingBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock_get_HasStartedFalling_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2631__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FallingBlock.set_HasStartedFalling(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock_set_HasStartedFalling__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallingBlock* stack0_0__;
} Celeste_FallingBlock_set_HasStartedFalling__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FallingBlock_set_HasStartedFalling__System_Boolean(Celeste_FallingBlock* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock_set_HasStartedFalling__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_HasStartedFalling_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FallingBlock..ctor(Microsoft.Xna.Framework.Vector2,System.Char,System.Int32,System.Int32,System.Boolean,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_TileGrid* local1__;
    Celeste_FallingBlock* stack0_0__;
    System_Random* stack0_1__;
    Monocle_TileGrid* stack0_4__;
    Celeste_FallingBlock* stack1_2__;
    Monocle_TileGrid* stack1_3__;
    System_Collections_IEnumerator* stack1_5__;
    Monocle_Coroutine* stack1_6__;
    Celeste_LightOcclude* stack1_7__;
    Celeste_TileInterceptor* stack1_8__;
    System_Collections_Generic_Dictionary_Char_Int32_* stack1_10__;
    Celeste_Autotiler* stack2_2__;
    Monocle_TileGrid* stack2_4__;
    Monocle_TileGrid* stack3_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_3___type__;
    const Celeste_Autotiler_Generated* stack2_3___value_ptr__;
} Celeste_FallingBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FallingBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Boolean(Celeste_FallingBlock* this__, Microsoft_Xna_Framework_Vector2 position, wchar_t tile, int32_t width, int32_t height, bool finalBoss, bool behind, bool climbFall)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t newSeed = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    bool stack1_1__;
    float stack1_4__;
    wchar_t stack1_9__;
    int32_t stack1_11__;
    int32_t stack2_0__;
    float stack2_1__;
    Celeste_Autotiler_Generated stack2_3__;
    memset(&stack2_3__, 0, sizeof stack2_3__);
    wchar_t stack2_5__;
    int32_t stack3_0__;
    float stack3_1__;
    wchar_t stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Autotiler_Generated), NULL };
    frame__.stack2_3___value_ptr__ = &stack2_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = width;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = height;
    stack3_1__ = (float)stack3_0__;
    stack4_0__ = 0;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_0__, stack2_1__, stack3_1__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = finalBoss;
    frame__.stack0_0__->finalBoss = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = climbFall;
    frame__.stack0_0__->climbFall = stack1_1__;
    frame__.stack0_1__ = *Monocle_Calc_Random_REF__;
    stack0_2__ = frame__.stack0_1__->vptr0__->Next(frame__.stack0_1__);
    newSeed = stack0_2__;
    stack0_2__ = newSeed;
    Monocle_Calc_PushRandom__System_Int32(stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_FGAutotiler_REF__;
    stack3_2__ = tile;
    stack4_0__ = width;
    stack5_0__ = 8;
    stack4_0__ = stack4_0__ / stack5_0__;
    stack5_0__ = height;
    stack6_0__ = 8;
    stack5_0__ = stack5_0__ / stack6_0__;
    stack2_3__ = Celeste_Autotiler_GenerateBox__System_Char_System_Int32_System_Int32(frame__.stack2_2__, stack3_2__, stack4_0__, stack5_0__);
    frame__.stack2_4__ = stack2_3__.TileGrid;
    frame__.stack3_3__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_2__->tiles = frame__.stack2_4__;
    frame__.stack1_3__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    Monocle_Calc_PopRandom();
    stack0_3__ = finalBoss;
    if (stack0_3__ == false) goto IL_009f;
    stack0_2__ = newSeed;
    Monocle_Calc_PushRandom__System_Int32(stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_FGAutotiler_REF__;
    stack3_0__ = 71;
    stack4_0__ = width;
    stack5_0__ = 8;
    stack4_0__ = stack4_0__ / stack5_0__;
    stack5_0__ = height;
    stack6_0__ = 8;
    stack5_0__ = stack5_0__ / stack6_0__;
    stack2_3__ = Celeste_Autotiler_GenerateBox__System_Char_System_Int32_System_Int32(frame__.stack2_2__, (wchar_t)stack3_0__, stack4_0__, stack5_0__);
    frame__.stack2_4__ = stack2_3__.TileGrid;
    frame__.stack3_3__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_2__->highlight = frame__.stack2_4__;
    frame__.stack1_3__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    Monocle_Calc_PopRandom();
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->highlight;
    stack1_4__ = 0.0f;
    frame__.stack0_4__->Alpha = stack1_4__;
IL_009f:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = Celeste_FallingBlock_Sequence(frame__.stack1_2__);
    stack2_0__ = 1;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_6__, frame__.stack1_5__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.0f;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack1_7__, stack1_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->tiles;
    stack2_0__ = 0;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_TileInterceptor);
    Celeste_TileInterceptor__ctor__Monocle_TileGrid_System_Boolean(frame__.stack1_8__, frame__.stack1_3__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_9__ = tile;
    frame__.stack0_0__->TileType = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = *Celeste_SurfaceIndex_TileToIndex_REF__;
    stack2_5__ = tile;
    stack1_11__ = System_Collections_Generic_Dictionary_Char_Int32__get_Item__System_Char(frame__.stack1_10__, stack2_5__);
    frame__.stack0_0__->SurfaceSoundIndex = stack1_11__;
    stack0_3__ = behind;
    if (stack0_3__ == false) goto IL_00fa;
    frame__.stack0_0__ = this__;
    stack1_11__ = 5000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_11__);
IL_00fa:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FallingBlock..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallingBlock* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    System_String* stack3_0__;
    Celeste_EntityData* stack3_1__;
    Celeste_EntityData* stack4_1__;
    Celeste_EntityData* stack6_0__;
    System_String* stack7_0__;
    Celeste_EntityData* stack7_1__;
    System_String* stack8_1__;
} Celeste_FallingBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FallingBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FallingBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    wchar_t stack2_2__;
    int32_t stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    bool stack6_1__;
    bool stack7_2__;
    int32_t stack8_0__;
    int32_t stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    frame__.stack3_0__ = Scan_string2134__;
    stack4_0__ = 51;
    stack2_2__ = Celeste_EntityData_Char__System_String_System_Char(frame__.stack2_1__, frame__.stack3_0__, (wchar_t)stack4_0__);
    frame__.stack3_1__ = data;
    stack3_2__ = frame__.stack3_1__->Width;
    frame__.stack4_1__ = data;
    stack4_0__ = frame__.stack4_1__->Height;
    stack5_0__ = 0;
    frame__.stack6_0__ = data;
    frame__.stack7_0__ = Scan_string2632__;
    stack8_0__ = 0;
    stack6_1__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack6_0__, frame__.stack7_0__, (bool)stack8_0__);
    frame__.stack7_1__ = data;
    frame__.stack8_1__ = Scan_string2633__;
    stack9_0__ = 1;
    stack7_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack7_1__, frame__.stack8_1__, (bool)stack9_0__);
    Celeste_FallingBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_2__, stack4_0__, (bool)stack5_0__, stack6_1__, stack7_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FallingBlock.CreateFinalBossBlock(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock_CreateFinalBossBlock__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EntityData* stack0_0__;
    Celeste_FallingBlock* stack0_2__;
    Celeste_EntityData* stack2_0__;
    Celeste_EntityData* stack3_0__;
} Celeste_FallingBlock_CreateFinalBossBlock__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_FallingBlock* Celeste_FallingBlock_CreateFinalBossBlock__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_1__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock_CreateFinalBossBlock__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = data;
    stack0_1__ = frame__.stack0_0__->Position;
    stack1_0__ = offset;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    stack1_1__ = 103;
    frame__.stack2_0__ = data;
    stack2_1__ = frame__.stack2_0__->Width;
    frame__.stack3_0__ = data;
    stack3_1__ = frame__.stack3_0__->Height;
    stack4_0__ = 1;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_FallingBlock);
    Celeste_FallingBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Boolean(frame__.stack0_2__, stack0_1__, (wchar_t)stack1_1__, stack2_1__, stack3_1__, (bool)stack4_0__, (bool)stack5_0__, (bool)stack6_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FallingBlock.OnShake(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallingBlock* stack0_0__;
    Monocle_TileGrid* stack0_1__;
    Monocle_TileGrid* stack1_1__;
} Celeste_FallingBlock_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FallingBlock_OnShake__Microsoft_Xna_Framework_Vector2(Celeste_FallingBlock* this__, Microsoft_Xna_Framework_Vector2 amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = amount;
    Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tiles;
    frame__.stack1_1__ = frame__.stack0_1__;
    stack1_0__ = frame__.stack1_1__->Position;
    stack2_0__ = amount;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    frame__.stack0_1__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->highlight;
    if (frame__.stack0_1__ == NULL) goto IL_003d;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->highlight;
    frame__.stack1_1__ = frame__.stack0_1__;
    stack1_0__ = frame__.stack1_1__->Position;
    stack2_0__ = amount;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    frame__.stack0_1__->Position = stack1_0__;
IL_003d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FallingBlock.OnStaticMoverTrigger(Celeste.StaticMover)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock_OnStaticMoverTrigger__Celeste_StaticMover_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallingBlock* stack0_0__;
} Celeste_FallingBlock_OnStaticMoverTrigger__Celeste_StaticMover_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FallingBlock_OnStaticMoverTrigger__Celeste_StaticMover(Celeste_FallingBlock* this__, Celeste_StaticMover* sm)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock_OnStaticMoverTrigger__Celeste_StaticMover_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->finalBoss;
    if (stack0_1__ != false) goto IL_000f;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Triggered = (bool)stack1_0__;
IL_000f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FallingBlock.PlayerFallCheck()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock_PlayerFallCheck_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallingBlock* stack0_0__;
} Celeste_FallingBlock_PlayerFallCheck_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FallingBlock_PlayerFallCheck(Celeste_FallingBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock_PlayerFallCheck_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->climbFall;
    if (stack0_1__ == false) goto IL_000f;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Solid_HasPlayerRider((Celeste_Solid*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_000f:
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Solid_HasPlayerOnTop((Celeste_Solid*)frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FallingBlock.PlayerWaitCheck()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock_PlayerWaitCheck_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallingBlock* stack0_0__;
    Celeste_FallingBlock* stack1_0__;
} Celeste_FallingBlock_PlayerWaitCheck_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FallingBlock_PlayerWaitCheck(Celeste_FallingBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock_PlayerWaitCheck_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Triggered;
    if (stack0_1__ == false) goto IL_000a;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000a:
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_FallingBlock_PlayerFallCheck(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0014;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0014:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->climbFall;
    if (stack0_1__ == false) goto IL_004d;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack0_1__ = Monocle_Entity_CollideCheck_Player___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    if (stack0_1__ != false) goto IL_004b;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack0_1__ = Monocle_Entity_CollideCheck_Player___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_004b:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_004d:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.FallingBlock.Sequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock_Sequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallingBlock__Sequence_d__21* stack0_1__;
    Celeste_FallingBlock__Sequence_d__21* stack1_0__;
    Celeste_FallingBlock* stack2_0__;
} Celeste_FallingBlock_Sequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FallingBlock_Sequence(Celeste_FallingBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock_Sequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FallingBlock__Sequence_d__21);
    Celeste_FallingBlock__Sequence_d__21__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FallingBlock__Sequence_d__21, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FallingBlock.HighlightFade(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock_HighlightFade__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallingBlock__HighlightFade_d__22* stack0_1__;
    Celeste_FallingBlock__HighlightFade_d__22* stack1_0__;
    Celeste_FallingBlock* stack2_0__;
} Celeste_FallingBlock_HighlightFade__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FallingBlock_HighlightFade__System_Single(Celeste_FallingBlock* this__, float to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock_HighlightFade__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FallingBlock__HighlightFade_d__22);
    Celeste_FallingBlock__HighlightFade_d__22__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = to;
    frame__.stack1_0__->to = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FallingBlock__HighlightFade_d__22, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FallingBlock.LandParticles()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock_LandParticles_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallingBlock* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_5__;
    Monocle_ParticleSystem* stack0_6__;
    Celeste_FallingBlock* stack1_0__;
    Monocle_ParticleType* stack1_3__;
    Celeste_FallingBlock* stack3_1__;
    Celeste_FallingBlock* stack4_2__;
} Celeste_FallingBlock_LandParticles_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FallingBlock_LandParticles(Celeste_FallingBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    float direction = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_1__;
    bool stack0_4__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack4_3__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock_LandParticles_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 2;
    i = stack0_0__;
    goto IL_00c7;
IL_0007:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_BottomLeft((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = i;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = 3.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack0_4__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
    if (stack0_4__ == false) goto IL_00c3;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_6__ = frame__.stack0_5__->ParticlesFG;
    frame__.stack1_3__ = *Celeste_FallingBlock_P_FallDustA_REF__;
    stack2_0__ = 1;
    frame__.stack3_1__ = this__;
    stack3_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = i;
    stack4_1__ = (float)stack4_0__;
    stack3_0__ = stack3_0__ + stack4_1__;
    frame__.stack4_2__ = this__;
    stack4_1__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack4_2__);
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_1__);
    stack4_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_3__, stack5_0__);
    stack5_0__ = -1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_6__, frame__.stack1_3__, stack2_0__, stack3_2__, stack4_3__, stack5_0__);
    stack0_0__ = i;
    stack0_1__ = (float)stack0_0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_0__);
    stack2_1__ = 2.0f;
    stack1_1__ = stack1_1__ / stack2_1__;
    if (!(stack0_1__ < stack1_1__)) goto IL_0083;
    stack0_1__ = 3.1415927f;
    goto IL_0088;
IL_0083:
    stack0_1__ = 0.0f;
IL_0088:
    direction = stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_6__ = frame__.stack0_5__->ParticlesFG;
    frame__.stack1_3__ = *Celeste_FallingBlock_P_LandDust_REF__;
    stack2_0__ = 1;
    frame__.stack3_1__ = this__;
    stack3_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = i;
    stack4_1__ = (float)stack4_0__;
    stack3_0__ = stack3_0__ + stack4_1__;
    frame__.stack4_2__ = this__;
    stack4_1__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack4_2__);
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_1__);
    stack4_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_3__, stack5_0__);
    stack5_0__ = direction;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_6__, frame__.stack1_3__, stack2_0__, stack3_2__, stack4_3__, stack5_0__);
IL_00c3:
    stack0_0__ = i;
    stack1_4__ = 4;
    stack0_0__ = stack0_0__ + stack1_4__;
    i = stack0_0__;
IL_00c7:
    stack0_0__ = i;
    stack0_1__ = (float)stack0_0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_1__ <= stack1_1__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FallingBlock.ShakeSfx()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock_ShakeSfx_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallingBlock* stack0_0__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_FallingBlock* stack1_1__;
} Celeste_FallingBlock_ShakeSfx_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FallingBlock_ShakeSfx(Celeste_FallingBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock_ShakeSfx_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->TileType;
    stack1_0__ = 51;
    if (stack0_1__ != stack1_0__) goto IL_001c;
    frame__.stack0_2__ = Scan_string2634__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_001c:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->TileType;
    stack1_0__ = 57;
    if (stack0_1__ != stack1_0__) goto IL_0038;
    frame__.stack0_2__ = Scan_string2635__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_0038:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->TileType;
    stack1_0__ = 103;
    if (stack0_1__ != stack1_0__) goto IL_0054;
    frame__.stack0_2__ = Scan_string2636__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_0054:
    frame__.stack0_2__ = Scan_string2637__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FallingBlock.ImpactSfx()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock_ImpactSfx_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallingBlock* stack0_0__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_FallingBlock* stack1_1__;
} Celeste_FallingBlock_ImpactSfx_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FallingBlock_ImpactSfx(Celeste_FallingBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock_ImpactSfx_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->TileType;
    stack1_0__ = 51;
    if (stack0_1__ != stack1_0__) goto IL_001c;
    frame__.stack0_2__ = Scan_string2638__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_BottomCenter((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_001c:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->TileType;
    stack1_0__ = 57;
    if (stack0_1__ != stack1_0__) goto IL_0038;
    frame__.stack0_2__ = Scan_string2639__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_BottomCenter((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_0038:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->TileType;
    stack1_0__ = 103;
    if (stack0_1__ != stack1_0__) goto IL_0054;
    frame__.stack0_2__ = Scan_string2640__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_BottomCenter((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_0054:
    frame__.stack0_2__ = Scan_string2641__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_BottomCenter((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FallingBlock_VTABLE_DECL__ Celeste_FallingBlock_VTABLE__ = {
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
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Solid_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_FallingBlock_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_FallingBlock_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_FallingBlock_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FallingBlock, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_FallingBlock_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FallingBlock, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FallingBlock, "Celeste.FallingBlock", IL2C_TYPE_REFERENCE, sizeof(Celeste_FallingBlock), Celeste_Solid, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FallingBlock, tiles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FallingBlock, highlight)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FallingBlock, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FallingBlock, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FallingBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FallingBlock.<HighlightFade>d__22

extern /* public sealed */ void Celeste_FallingBlock__HighlightFade_d__22__ctor__System_Int32(Celeste_FallingBlock__HighlightFade_d__22* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FallingBlock__HighlightFade_d__22_System_IDisposable_Dispose(Celeste_FallingBlock__HighlightFade_d__22* this__);
extern /* private sealed */ System_Object* Celeste_FallingBlock__HighlightFade_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FallingBlock__HighlightFade_d__22* this__);
extern /* private sealed */ void Celeste_FallingBlock__HighlightFade_d__22_System_Collections_IEnumerator_Reset(Celeste_FallingBlock__HighlightFade_d__22* this__);
extern /* private sealed */ System_Object* Celeste_FallingBlock__HighlightFade_d__22_System_Collections_IEnumerator_get_Current(Celeste_FallingBlock__HighlightFade_d__22* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FallingBlock.<HighlightFade>d__22

///////////////////////////////////////
// [3] Celeste.FallingBlock.<HighlightFade>d__22..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock__HighlightFade_d__22__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallingBlock__HighlightFade_d__22* stack0_0__;
} Celeste_FallingBlock__HighlightFade_d__22__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FallingBlock__HighlightFade_d__22__ctor__System_Int32(Celeste_FallingBlock__HighlightFade_d__22* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock__HighlightFade_d__22__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FallingBlock.<HighlightFade>d__22.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FallingBlock__HighlightFade_d__22_System_IDisposable_Dispose(Celeste_FallingBlock__HighlightFade_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FallingBlock.<HighlightFade>d__22.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock__HighlightFade_d__22_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallingBlock* local1__;
    Celeste_FallingBlock__HighlightFade_d__22* stack0_0__;
    Celeste_FallingBlock* stack0_2__;
    Monocle_TileGrid* stack0_4__;
    Celeste_FallingBlock* stack1_1__;
    Monocle_TileGrid* stack1_2__;
    Celeste_FallingBlock__HighlightFade_d__22* stack1_4__;
    Celeste_FallingBlock__HighlightFade_d__22* stack2_1__;
    Celeste_FallingBlock* stack2_2__;
    Monocle_TileGrid* stack2_3__;
    Monocle_Ease_Easer* stack3_1__;
    Celeste_FallingBlock__HighlightFade_d__22* stack4_0__;
} Celeste_FallingBlock__HighlightFade_d__22_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FallingBlock__HighlightFade_d__22_MoveNext(Celeste_FallingBlock__HighlightFade_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_3__;
    untyped_ptr stack1_5__;
    float stack2_0__;
    float stack3_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock__HighlightFade_d__22_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0097;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->highlight;
    stack1_3__ = frame__.stack1_2__->Alpha;
    frame__.stack0_0__->_from_5__2 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_p_5__3 = stack1_3__;
    goto IL_00b6;
IL_003f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->highlight;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->_from_5__2;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->to;
    frame__.stack3_1__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__3;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_1__);
    stack1_3__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    frame__.stack0_4__->Alpha = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->tiles;
    stack1_3__ = 1.0f;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_2__->highlight;
    stack2_0__ = frame__.stack2_3__->Alpha;
    stack1_3__ = stack1_3__ - stack2_0__;
    frame__.stack0_4__->Alpha = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0097:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->_p_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->_p_5__3 = stack1_3__;
IL_00b6:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p_5__3;
    stack1_3__ = 1.0f;
    if (stack0_3__ < stack1_3__) goto IL_003f;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->highlight;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->to;
    frame__.stack0_4__->Alpha = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->tiles;
    stack1_3__ = 1.0f;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->to;
    stack1_3__ = stack1_3__ - stack2_0__;
    frame__.stack0_4__->Alpha = stack1_3__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FallingBlock.<HighlightFade>d__22.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock__HighlightFade_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallingBlock__HighlightFade_d__22* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FallingBlock__HighlightFade_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FallingBlock__HighlightFade_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FallingBlock__HighlightFade_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock__HighlightFade_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FallingBlock.<HighlightFade>d__22.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock__HighlightFade_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FallingBlock__HighlightFade_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FallingBlock__HighlightFade_d__22_System_Collections_IEnumerator_Reset(Celeste_FallingBlock__HighlightFade_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock__HighlightFade_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FallingBlock.<HighlightFade>d__22.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock__HighlightFade_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallingBlock__HighlightFade_d__22* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FallingBlock__HighlightFade_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FallingBlock__HighlightFade_d__22_System_Collections_IEnumerator_get_Current(Celeste_FallingBlock__HighlightFade_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock__HighlightFade_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FallingBlock__HighlightFade_d__22_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FallingBlock__HighlightFade_d__22, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FallingBlock__HighlightFade_d__22_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FallingBlock__HighlightFade_d__22_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FallingBlock__HighlightFade_d__22, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FallingBlock__HighlightFade_d__22_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FallingBlock__HighlightFade_d__22_MoveNext,
    .Reset = (void (*)(void*))Celeste_FallingBlock__HighlightFade_d__22_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FallingBlock__HighlightFade_d__22_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FallingBlock__HighlightFade_d__22, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FallingBlock__HighlightFade_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FallingBlock__HighlightFade_d__22, "Celeste.FallingBlock+<HighlightFade>d__22", IL2C_TYPE_REFERENCE, sizeof(Celeste_FallingBlock__HighlightFade_d__22), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FallingBlock__HighlightFade_d__22, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FallingBlock__HighlightFade_d__22, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FallingBlock__HighlightFade_d__22, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FallingBlock__HighlightFade_d__22, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FallingBlock__HighlightFade_d__22, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FallingBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FallingBlock.<Sequence>d__21

extern /* public sealed */ void Celeste_FallingBlock__Sequence_d__21__ctor__System_Int32(Celeste_FallingBlock__Sequence_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FallingBlock__Sequence_d__21_System_IDisposable_Dispose(Celeste_FallingBlock__Sequence_d__21* this__);
extern /* private sealed */ System_Object* Celeste_FallingBlock__Sequence_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FallingBlock__Sequence_d__21* this__);
extern /* private sealed */ void Celeste_FallingBlock__Sequence_d__21_System_Collections_IEnumerator_Reset(Celeste_FallingBlock__Sequence_d__21* this__);
extern /* private sealed */ System_Object* Celeste_FallingBlock__Sequence_d__21_System_Collections_IEnumerator_get_Current(Celeste_FallingBlock__Sequence_d__21* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FallingBlock.<Sequence>d__21

///////////////////////////////////////
// [3] Celeste.FallingBlock.<Sequence>d__21..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock__Sequence_d__21__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallingBlock__Sequence_d__21* stack0_0__;
} Celeste_FallingBlock__Sequence_d__21__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FallingBlock__Sequence_d__21__ctor__System_Int32(Celeste_FallingBlock__Sequence_d__21* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock__Sequence_d__21__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FallingBlock.<Sequence>d__21.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FallingBlock__Sequence_d__21_System_IDisposable_Dispose(Celeste_FallingBlock__Sequence_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FallingBlock.<Sequence>d__21.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock__Sequence_d__21_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallingBlock* local1__;
    Celeste_FallingBlock__Sequence_d__21* stack0_0__;
    Celeste_FallingBlock* stack0_2__;
    Celeste_Level* stack0_5__;
    Celeste_Session* stack0_6__;
    Celeste_MapData* stack0_7__;
    Monocle_Scene* stack0_8__;
    Monocle_ParticleSystem* stack0_9__;
    Celeste_FallingBlock* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Celeste_FallingBlock__Sequence_d__21* stack1_6__;
    Celeste_Level* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_14__;
    Monocle_ParticleType* stack1_15__;
    il2c_boxedtype(System_Single)* stack1_16__;
    il2c_boxedtype(System_Single)* stack1_17__;
    Celeste_FallingBlock* stack2_2__;
    Celeste_FallingBlock__Sequence_d__21* stack2_4__;
    Celeste_FallingBlock* stack3_0__;
    Celeste_FallingBlock* stack4_2__;
} Celeste_FallingBlock__Sequence_d__21_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FallingBlock__Sequence_d__21_MoveNext(Celeste_FallingBlock__Sequence_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t i = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    bool collidable = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    untyped_ptr stack1_10__;
    bool stack1_11__;
    Microsoft_Xna_Framework_Rectangle stack1_12__;
    Microsoft_Xna_Framework_Rectangle* stack1_13__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    bool stack2_5__;
    float stack3_1__;
    untyped_ptr stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_0__;
    int32_t stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack4_3__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock__Sequence_d__21_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 23 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_003e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0057;
    if ((uint32_t)stack0_1__ == 2u) goto IL_009a;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0105;
    if ((uint32_t)stack0_1__ == 4u) goto IL_013c;
    if ((uint32_t)stack0_1__ == 5u) goto IL_02fe;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0335;
    if ((uint32_t)stack0_1__ == 7u) goto IL_038e;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0434;
    if ((uint32_t)stack0_1__ == 9u) goto IL_047f;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_005e;
IL_0047:
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0057:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_005e:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->Triggered;
    if (stack0_3__ != false) goto IL_00a1;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->finalBoss;
    if (stack0_3__ != false) goto IL_0047;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = Celeste_FallingBlock_PlayerFallCheck(frame__.stack0_2__);
    if (stack0_3__ == false) goto IL_0047;
    goto IL_00a1;
IL_0078:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_1__ = frame__.stack1_2__->FallDelay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_2__->FallDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_009a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00a1:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->FallDelay;
    stack1_1__ = 0.0f;
    if (stack0_4__ > stack1_1__) goto IL_0078;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    Celeste_FallingBlock_set_HasStartedFalling__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
IL_00b5:
    frame__.stack0_2__ = frame__.local1__;
    Celeste_FallingBlock_ShakeSfx(frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    Celeste_Platform_StartShaking__System_Single((Celeste_Platform*)frame__.stack0_2__, stack1_1__);
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->finalBoss;
    if (stack0_3__ == false) goto IL_00ec;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack2_0__ = 1.0f;
    frame__.stack1_3__ = Celeste_FallingBlock_HighlightFade__System_Single(frame__.stack1_2__, stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
IL_00ec:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0105:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.4f;
    frame__.stack0_0__->_timer_5__2 = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->finalBoss;
    if (stack0_3__ == false) goto IL_0155;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack0_0__->_timer_5__2 = stack1_1__;
    goto IL_0155;
IL_012c:
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_013c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_1__ = frame__.stack1_6__->_timer_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->_timer_5__2 = stack1_1__;
IL_0155:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_timer_5__2;
    stack1_1__ = 0.0f;
    if (!(stack0_4__ > stack1_1__)) goto IL_016a;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = Celeste_FallingBlock_PlayerWaitCheck(frame__.stack0_2__);
    if (stack0_3__ != false) goto IL_012c;
IL_016a:
    frame__.stack0_2__ = frame__.local1__;
    Celeste_Platform_StopShaking((Celeste_Platform*)frame__.stack0_2__);
    stack0_1__ = 2;
    i = stack0_1__;
    goto IL_0216;
IL_0177:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_2__ = frame__.local1__;
    stack1_9__ = Monocle_Entity_get_TopLeft((Monocle_Entity*)frame__.stack1_2__);
    stack2_1__ = i;
    stack2_0__ = (float)stack2_1__;
    stack3_1__ = -2.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_1__);
    stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_9__, stack2_3__);
    stack0_3__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_9__);
    if (stack0_3__ == false) goto IL_01d9;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_9__ = frame__.stack0_5__->Particles;
    frame__.stack1_15__ = *Celeste_FallingBlock_P_FallDustA_REF__;
    stack2_1__ = 2;
    frame__.stack3_0__ = frame__.local1__;
    stack3_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_0__);
    stack4_1__ = i;
    stack4_0__ = (float)stack4_1__;
    stack3_1__ = stack3_1__ + stack4_0__;
    frame__.stack4_2__ = frame__.local1__;
    stack4_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack4_2__);
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_3__, stack3_1__, stack4_0__);
    stack4_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_3__, stack5_0__);
    stack5_0__ = 1.5707964f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_9__, frame__.stack1_15__, stack2_1__, stack3_3__, stack4_3__, stack5_0__);
IL_01d9:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_9__ = frame__.stack0_5__->Particles;
    frame__.stack1_15__ = *Celeste_FallingBlock_P_FallDustB_REF__;
    stack2_1__ = 2;
    frame__.stack3_0__ = frame__.local1__;
    stack3_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_0__);
    stack4_1__ = i;
    stack4_0__ = (float)stack4_1__;
    stack3_1__ = stack3_1__ + stack4_0__;
    frame__.stack4_2__ = frame__.local1__;
    stack4_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack4_2__);
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_3__, stack3_1__, stack4_0__);
    stack4_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_3__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, frame__.stack1_15__, stack2_1__, stack3_3__, stack4_3__);
    stack0_1__ = i;
    stack1_0__ = 4;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0216:
    stack0_1__ = i;
    stack0_4__ = (float)stack0_1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_2__);
    if (stack0_4__ < stack1_1__) goto IL_0177;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_speed_5__3 = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_11__ = frame__.stack1_2__->finalBoss;
    if (stack1_11__ != false) goto IL_023e;
    stack1_1__ = 160.0f;
    goto IL_0243;
IL_023e:
    stack1_1__ = 130.0f;
IL_0243:
    frame__.stack0_0__->_maxSpeed_5__4 = stack1_1__;
IL_0248:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack0_0__->_level_5__5 = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_1__ = frame__.stack1_6__->_speed_5__3;
    frame__.stack2_4__ = this__;
    stack2_0__ = frame__.stack2_4__->_maxSpeed_5__4;
    stack3_1__ = 500.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_1__);
    frame__.stack0_0__->_speed_5__3 = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = this__;
    stack1_1__ = frame__.stack1_6__->_speed_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ * stack2_0__;
    stack2_1__ = 1;
    stack3_2__ = NULL;
    stack0_3__ = Celeste_Platform_MoveVCollideSolids__System_Single_System_Boolean_System_Action_Vector2_Vector2_Platform_((Celeste_Platform*)frame__.stack0_2__, stack1_1__, (bool)stack2_1__, (System_Action_Vector2_Vector2_Platform_*)stack3_2__);
    if (stack0_3__ != false) goto IL_03ba;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->_level_5__5;
    stack1_12__ = Celeste_Level_get_Bounds(frame__.stack1_7__);
    bounds = stack1_12__;
    stack1_13__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_13__);
    stack2_1__ = 16;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack1_1__ = (float)stack1_0__;
    if (stack0_4__ > stack1_1__) goto IL_030a;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->_level_5__5;
    stack1_12__ = Celeste_Level_get_Bounds(frame__.stack1_7__);
    bounds = stack1_12__;
    stack1_13__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_13__);
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack1_1__ = (float)stack1_0__;
    if (!(stack0_4__ > stack1_1__)) goto IL_02ee;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_9__ = frame__.stack1_2__->Position;
    stack2_0__ = 0.0f;
    stack3_1__ = 1.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_1__);
    stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_9__, stack2_3__);
    stack0_3__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_2__, stack1_9__);
    if (stack0_3__ != false) goto IL_030a;
IL_02ee:
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02fe:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0248;
IL_030a:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack2_1__ = 0;
    collidable = (bool)stack2_1__;
    stack2_1__ = 0;
    frame__.stack1_2__->Visible = (bool)stack2_1__;
    stack1_11__ = collidable;
    frame__.stack0_2__->Collidable = stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_16__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0335:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_level_5__5;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack0_7__ = Celeste_Session_get_MapData(frame__.stack0_6__);
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->_level_5__5;
    frame__.stack2_2__ = frame__.local1__;
    stack2_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_2__);
    stack2_0__ = stack2_3__.X;
    frame__.stack3_0__ = frame__.local1__;
    stack3_1__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack3_0__);
    stack4_0__ = 12.0f;
    stack3_1__ = stack3_1__ + stack4_0__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_1__);
    stack0_3__ = Celeste_MapData_CanTransitionTo__Celeste_Level_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, frame__.stack1_7__, stack2_3__);
    if (stack0_3__ == false) goto IL_03ac;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_038e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    stack1_1__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_5__, stack1_1__);
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
IL_03ac:
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    Celeste_Platform_DestroyStaticMovers((Celeste_Platform*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03ba:
    frame__.stack0_2__ = frame__.local1__;
    Celeste_FallingBlock_ImpactSfx(frame__.stack0_2__);
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    stack1_9__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack2_2__ = frame__.local1__;
    stack2_5__ = frame__.stack2_2__->finalBoss;
    if (stack2_5__ != false) goto IL_03e1;
    stack2_0__ = 0.3f;
    goto IL_03e6;
IL_03e1:
    stack2_0__ = 0.2f;
IL_03e6:
    Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_5__, stack1_9__, stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->finalBoss;
    if (stack0_3__ == false) goto IL_040a;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack2_0__ = 0.0f;
    frame__.stack1_3__ = Celeste_FallingBlock_HighlightFade__System_Single(frame__.stack1_2__, stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
IL_040a:
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    Celeste_Platform_StartShaking__System_Single((Celeste_Platform*)frame__.stack0_2__, stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    Celeste_FallingBlock_LandParticles(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_17__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_17__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0434:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_Platform_StopShaking((Celeste_Platform*)frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_9__ = frame__.stack1_2__->Position;
    stack2_0__ = 0.0f;
    stack3_1__ = 1.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_1__);
    stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_9__, stack2_3__);
    stack0_3__ = Monocle_Entity_CollideCheck_SolidTiles___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_2__, stack1_9__);
    if (stack0_3__ == false) goto IL_0486;
    goto IL_04ad;
IL_0465:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_14__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_047f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0486:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_9__ = frame__.stack1_2__->Position;
    stack2_0__ = 0.0f;
    stack3_1__ = 1.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_1__);
    stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_9__, stack2_3__);
    stack0_3__ = Monocle_Entity_CollideCheck_Platform___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_2__, stack1_9__);
    if (stack0_3__ != false) goto IL_0465;
    goto IL_00b5;
IL_04ad:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Safe = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FallingBlock.<Sequence>d__21.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock__Sequence_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallingBlock__Sequence_d__21* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FallingBlock__Sequence_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FallingBlock__Sequence_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FallingBlock__Sequence_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock__Sequence_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FallingBlock.<Sequence>d__21.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock__Sequence_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FallingBlock__Sequence_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FallingBlock__Sequence_d__21_System_Collections_IEnumerator_Reset(Celeste_FallingBlock__Sequence_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock__Sequence_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FallingBlock.<Sequence>d__21.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallingBlock__Sequence_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallingBlock__Sequence_d__21* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FallingBlock__Sequence_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FallingBlock__Sequence_d__21_System_Collections_IEnumerator_get_Current(Celeste_FallingBlock__Sequence_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallingBlock__Sequence_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FallingBlock__Sequence_d__21_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FallingBlock__Sequence_d__21, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FallingBlock__Sequence_d__21_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FallingBlock__Sequence_d__21_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FallingBlock__Sequence_d__21, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FallingBlock__Sequence_d__21_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FallingBlock__Sequence_d__21_MoveNext,
    .Reset = (void (*)(void*))Celeste_FallingBlock__Sequence_d__21_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FallingBlock__Sequence_d__21_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FallingBlock__Sequence_d__21, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FallingBlock__Sequence_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FallingBlock__Sequence_d__21, "Celeste.FallingBlock+<Sequence>d__21", IL2C_TYPE_REFERENCE, sizeof(Celeste_FallingBlock__Sequence_d__21), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FallingBlock__Sequence_d__21, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FallingBlock__Sequence_d__21, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FallingBlock__Sequence_d__21, _level_5__5)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FallingBlock__Sequence_d__21, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FallingBlock__Sequence_d__21, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FallingBlock__Sequence_d__21, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
