// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaveDashPlaybackTutorial

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPlaybackTutorial

extern /* private */ void Celeste_WaveDashPlaybackTutorial_set_Playback__Celeste_PlayerPlayback(Celeste_WaveDashPlaybackTutorial* this__, Celeste_PlayerPlayback* value);
extern /* private */ void Celeste_WaveDashPlaybackTutorial_CreateTrail(Celeste_WaveDashPlaybackTutorial* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaveDashPlaybackTutorial

///////////////////////////////////////
// [3] Celeste.WaveDashPlaybackTutorial.get_Playback()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPlaybackTutorial_get_Playback_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPlaybackTutorial* stack0_0__;
    Celeste_PlayerPlayback* stack0_1__;
} Celeste_WaveDashPlaybackTutorial_get_Playback_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_PlayerPlayback* Celeste_WaveDashPlaybackTutorial_get_Playback(Celeste_WaveDashPlaybackTutorial* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPlaybackTutorial_get_Playback_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Playback_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPlaybackTutorial.set_Playback(Celeste.PlayerPlayback)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPlaybackTutorial_set_Playback__Celeste_PlayerPlayback_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPlaybackTutorial* stack0_0__;
    Celeste_PlayerPlayback* stack1_0__;
} Celeste_WaveDashPlaybackTutorial_set_Playback__Celeste_PlayerPlayback_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPlaybackTutorial_set_Playback__Celeste_PlayerPlayback(Celeste_WaveDashPlaybackTutorial* this__, Celeste_PlayerPlayback* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPlaybackTutorial_set_Playback__Celeste_PlayerPlayback_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Playback_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPlaybackTutorial..ctor(System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPlaybackTutorial__ctor__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Player_ChaserState_* timeline;
    Celeste_WaveDashPlaybackTutorial* stack0_0__;
    System_String* stack0_1__;
    System_Collections_Generic_List_Player_ChaserState_* stack0_2__;
    Celeste_PlayerPlayback* stack1_2__;
    System_Random* stack1_3__;
    System_Collections_Generic_List_Player_ChaserState_* stack3_0__;
} Celeste_WaveDashPlaybackTutorial__ctor__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPlaybackTutorial__ctor__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_WaveDashPlaybackTutorial* this__, System_String* name, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Vector2 dashDirection0, Microsoft_Xna_Framework_Vector2 dashDirection1)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPlaybackTutorial__ctor__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->firstDash = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_1__ = name;
    frame__.stack0_2__ = Celeste_PlaybackData_Get__System_String(frame__.stack0_1__);
    frame__.timeline = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = offset;
    stack2_0__ = 1;
    frame__.stack3_0__ = frame__.timeline;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_PlayerPlayback);
    Celeste_PlayerPlayback__ctor__Microsoft_Xna_Framework_Vector2_Celeste_PlayerSpriteMode_System_Collections_Generic_List_Player_ChaserState_(frame__.stack1_2__, stack1_1__, (Celeste_PlayerSpriteMode)stack2_0__, frame__.stack3_0__);
    Celeste_WaveDashPlaybackTutorial_set_Playback__Celeste_PlayerPlayback(frame__.stack0_0__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = frame__.stack1_3__->vptr0__->Next(frame__.stack1_3__);
    frame__.stack0_0__->tag = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = dashDirection0;
    frame__.stack0_0__->dashDirection0 = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = dashDirection1;
    frame__.stack0_0__->dashDirection1 = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPlaybackTutorial.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPlaybackTutorial_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SpeedRing* speedRing;
    Celeste_WaveDashPlaybackTutorial* stack0_0__;
    Celeste_PlayerPlayback* stack0_1__;
    Celeste_PlayerHair* stack0_2__;
    Celeste_PlayerSprite* stack0_3__;
    System_String* stack0_4__;
    Celeste_SlashFx* stack0_9__;
    Monocle_Pooler* stack0_10__;
    Celeste_SpeedRing* stack0_11__;
    Monocle_Scene* stack0_12__;
    System_String* stack1_0__;
    Celeste_WaveDashPlaybackTutorial* stack1_2__;
    Celeste_PlayerPlayback* stack1_6__;
    Celeste_SpeedRing* stack1_7__;
    Celeste_WaveDashPlaybackTutorial* stack2_2__;
    Celeste_PlayerPlayback* stack2_3__;
    Celeste_WaveDashPlaybackTutorial* stack3_0__;
    Celeste_PlayerPlayback* stack3_1__;
} Celeste_WaveDashPlaybackTutorial_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPlaybackTutorial_Update(Celeste_WaveDashPlaybackTutorial* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float prevVal = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_5__;
    int32_t stack0_6__;
    float stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    int32_t stack1_1__;
    bool stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack1_5__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Color stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPlaybackTutorial_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_WaveDashPlaybackTutorial_get_Playback(frame__.stack0_0__);
    frame__.stack0_1__->vptr0__->Update((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_WaveDashPlaybackTutorial_get_Playback(frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->Hair;
    Celeste_PlayerHair_AfterUpdate(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_WaveDashPlaybackTutorial_get_Playback(frame__.stack0_0__);
    frame__.stack0_3__ = frame__.stack0_1__->Sprite;
    frame__.stack0_4__ = Monocle_Sprite_get_CurrentAnimationID((Monocle_Sprite*)frame__.stack0_3__);
    frame__.stack1_0__ = Scan_string4163__;
    stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
    if (stack0_5__ == false) goto IL_00dd;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_WaveDashPlaybackTutorial_get_Playback(frame__.stack0_0__);
    frame__.stack0_3__ = frame__.stack0_1__->Sprite;
    stack0_6__ = Monocle_Sprite_get_CurrentAnimationFrame((Monocle_Sprite*)frame__.stack0_3__);
    if (stack0_6__ != 0) goto IL_00dd;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->dashing;
    if (stack0_5__ != false) goto IL_00e4;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->dashing = (bool)stack1_1__;
    stack0_7__ = 0.05f;
    Celeste_Celeste_Freeze__System_Single(stack0_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_WaveDashPlaybackTutorial_get_Playback(frame__.stack0_0__);
    stack0_8__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->firstDash;
    if (stack1_3__ != false) goto IL_0086;
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->dashDirection1;
    goto IL_008c;
IL_0086:
    frame__.stack1_2__ = this__;
    stack1_4__ = frame__.stack1_2__->dashDirection0;
IL_008c:
    stack1_5__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_4__);
    frame__.stack0_9__ = Celeste_SlashFx_Burst__Microsoft_Xna_Framework_Vector2_System_Single(stack0_8__, stack1_5__);
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->tag;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_9__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.1f;
    frame__.stack0_0__->dashTrailTimer = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 2;
    frame__.stack0_0__->dashTrailCounter = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_WaveDashPlaybackTutorial_CreateTrail(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->firstDash;
    if (stack0_5__ == false) goto IL_00cc;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.15f;
    frame__.stack0_0__->launchedDelay = stack1_5__;
IL_00cc:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->firstDash;
    stack2_1__ = 0;
    stack1_1__ = (int32_t)stack1_3__ == (int32_t)stack2_1__;
    frame__.stack0_0__->firstDash = (bool)stack1_1__;
    goto IL_00e4;
IL_00dd:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->dashing = (bool)stack1_1__;
IL_00e4:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->dashTrailTimer;
    stack1_5__ = 0.0f;
    if (!(stack0_7__ > stack1_5__)) goto IL_0138;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_5__ = frame__.stack1_2__->dashTrailTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_5__ = stack1_5__ - stack2_0__;
    frame__.stack0_0__->dashTrailTimer = stack1_5__;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->dashTrailTimer;
    stack1_5__ = 0.0f;
    if (!(stack0_7__ <= stack1_5__)) goto IL_0138;
    frame__.stack0_0__ = this__;
    Celeste_WaveDashPlaybackTutorial_CreateTrail(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->dashTrailCounter;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ - stack2_1__;
    frame__.stack0_0__->dashTrailCounter = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->dashTrailCounter;
    stack1_1__ = 0;
    if (stack0_6__ <= stack1_1__) goto IL_0138;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.1f;
    frame__.stack0_0__->dashTrailTimer = stack1_5__;
IL_0138:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->launchedDelay;
    stack1_5__ = 0.0f;
    if (!(stack0_7__ > stack1_5__)) goto IL_0176;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_5__ = frame__.stack1_2__->launchedDelay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_5__ = stack1_5__ - stack2_0__;
    frame__.stack0_0__->launchedDelay = stack1_5__;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->launchedDelay;
    stack1_5__ = 0.0f;
    if (!(stack0_7__ <= stack1_5__)) goto IL_0176;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->launched = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    frame__.stack0_0__->launchedTimer = stack1_5__;
IL_0176:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->launched;
    if (stack0_5__ == false) goto IL_0225;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->launchedTimer;
    prevVal = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_5__ = frame__.stack1_2__->launchedTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_5__ = stack1_5__ + stack2_0__;
    frame__.stack0_0__->launchedTimer = stack1_5__;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->launchedTimer;
    stack1_5__ = 0.5f;
    if (!(stack0_7__ >= stack1_5__)) goto IL_01bb;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->launched = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    frame__.stack0_0__->launchedTimer = stack1_5__;
    goto IL_0225;
IL_01bb:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->launchedTimer;
    stack1_5__ = prevVal;
    stack2_0__ = 0.15f;
    stack0_5__ = Monocle_Calc_OnInterval__System_Single_System_Single_System_Single(stack0_7__, stack1_5__, stack2_0__);
    if (stack0_5__ == false) goto IL_0225;
    frame__.stack0_10__ = Monocle_Engine_get_Pooler();
    frame__.stack0_11__ = Monocle_Pooler_Create_SpeedRing_(frame__.stack0_10__);
    frame__.stack1_2__ = this__;
    frame__.stack1_6__ = Celeste_WaveDashPlaybackTutorial_get_Playback(frame__.stack1_2__);
    stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_6__);
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = Celeste_WaveDashPlaybackTutorial_get_Playback(frame__.stack2_2__);
    stack2_4__ = frame__.stack2_3__->Position;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = Celeste_WaveDashPlaybackTutorial_get_Playback(frame__.stack3_0__);
    stack3_2__ = frame__.stack3_1__->LastPosition;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_2__);
    stack2_0__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack2_4__);
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_11__ = Celeste_SpeedRing_Init__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_11__, stack1_4__, stack2_0__, stack3_3__);
    frame__.speedRing = frame__.stack0_11__;
    frame__.stack0_11__ = frame__.speedRing;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->tag;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_11__, stack1_1__);
    frame__.stack0_12__ = Monocle_Engine_get_Scene();
    frame__.stack1_7__ = frame__.speedRing;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_12__, (Monocle_Entity*)frame__.stack1_7__);
IL_0225:
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->hasUpdated = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPlaybackTutorial.Render(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_WaveDashPlaybackTutorial_Render__Microsoft_Xna_Framework_Vector2_System_Single_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_WaveDashPlaybackTutorial_Render__Microsoft_Xna_Framework_Vector2_System_Single_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_WaveDashPlaybackTutorial_Render__Microsoft_Xna_Framework_Vector2_System_Single_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPlaybackTutorial_Render__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* entity;
    Monocle_Entity* entity2;
    Monocle_Entity* entity3;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    System_Collections_Generic_List_Entity_* stack0_5__;
    Monocle_Entity* stack0_9__;
    Celeste_WaveDashPlaybackTutorial* stack0_11__;
    Celeste_PlayerPlayback* stack0_12__;
    System_Action* stack0_13__;
    Celeste_WaveDashPlaybackTutorial* stack1_4__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_2__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_6___value_ptr__;
} Celeste_WaveDashPlaybackTutorial_Render__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPlaybackTutorial_Render__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_WaveDashPlaybackTutorial* this__, Microsoft_Xna_Framework_Vector2 position, float scale)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Matrix val;
    memset((void*)&val, 0x00, sizeof val);
    volatile System_Collections_Generic_List_Entity__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile System_Nullable_Matrix_ local5__;
    memset((void*)&local5__, 0x00, sizeof local5__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Matrix stack0_1__;
    System_Collections_Generic_List_Entity__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_7__;
    bool stack0_8__;
    int32_t stack0_10__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Matrix stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    untyped_ptr stack2_3__;
    float stack3_0__;
    untyped_ptr stack3_2__;
    untyped_ptr stack4_0__;
    untyped_ptr stack5_0__;
    untyped_ptr stack6_0__;
    Microsoft_Xna_Framework_Matrix stack7_0__;
    System_Nullable_Matrix_ stack7_1__;
    System_Nullable_Matrix_* stack7_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPlaybackTutorial_Render__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 4.0f;
    stack0_1__ = Microsoft_Xna_Framework_Matrix_CreateScale__System_Single(stack0_0__);
    stack1_0__ = position;
    stack1_1__ = stack1_0__.X;
    stack2_0__ = position;
    stack2_1__ = stack2_0__.Y;
    stack3_0__ = 0.0f;
    stack1_2__ = Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_0__);
    stack0_1__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack0_1__, stack1_2__);
    val = stack0_1__;
    frame__.stack0_2__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_2__);
    frame__.stack0_2__ = Monocle_Draw_get_SpriteBatch();
    stack1_3__ = 0;
    frame__.stack2_2__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_1__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    stack4_0__ = NULL;
    stack5_0__ = NULL;
    stack6_0__ = NULL;
    stack7_0__ = val;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_2__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_3__, frame__.stack2_2__, frame__.stack3_1__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    frame__.stack0_3__ = Monocle_Engine_get_Scene();
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntities_TrailManager_Snapshot_(frame__.stack0_4__);
    stack0_6__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_5__);
    local1__ = stack0_6__;
    il2c_try(nest0, Celeste_WaveDashPlaybackTutorial_Render__Microsoft_Xna_Framework_Vector2_System_Single_ExceptionFilter0__)
    {
        goto IL_0081;
    IL_0065:
        stack0_7__ = &local1__;
        frame__.stack0_9__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_7__);
        frame__.entity = frame__.stack0_9__;
        frame__.stack0_9__ = frame__.entity;
        stack0_10__ = Monocle_Entity_get_Tag(frame__.stack0_9__);
        frame__.stack1_4__ = this__;
        stack1_3__ = frame__.stack1_4__->tag;
        if (stack0_10__ != stack1_3__) goto IL_0081;
        frame__.stack0_9__ = frame__.entity;
        frame__.stack0_9__->vptr0__->Render(frame__.stack0_9__);
    IL_0081:
        stack0_7__ = &local1__;
        stack0_8__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_7__);
        if (stack0_8__ != false) goto IL_0065;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_009a);
    }
    il2c_end_try(nest0);
IL_009a:
    frame__.stack0_3__ = Monocle_Engine_get_Scene();
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntities_SlashFx_(frame__.stack0_4__);
    stack0_6__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_5__);
    local1__ = stack0_6__;
    il2c_try(nest0, Celeste_WaveDashPlaybackTutorial_Render__Microsoft_Xna_Framework_Vector2_System_Single_ExceptionFilter1__)
    {
        goto IL_00d5;
    IL_00b1:
        stack0_7__ = &local1__;
        frame__.stack0_9__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_7__);
        frame__.entity2 = frame__.stack0_9__;
        frame__.stack0_9__ = frame__.entity2;
        stack0_10__ = Monocle_Entity_get_Tag(frame__.stack0_9__);
        frame__.stack1_4__ = this__;
        stack1_3__ = frame__.stack1_4__->tag;
        if (stack0_10__ != stack1_3__) goto IL_00d5;
        frame__.stack0_9__ = frame__.entity2;
        stack0_8__ = frame__.stack0_9__->Visible;
        if (stack0_8__ == false) goto IL_00d5;
        frame__.stack0_9__ = frame__.entity2;
        frame__.stack0_9__->vptr0__->Render(frame__.stack0_9__);
    IL_00d5:
        stack0_7__ = &local1__;
        stack0_8__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_7__);
        if (stack0_8__ != false) goto IL_00b1;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_00ee);
    }
    il2c_end_try(nest0);
IL_00ee:
    frame__.stack0_3__ = Monocle_Engine_get_Scene();
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntities_SpeedRing_(frame__.stack0_4__);
    stack0_6__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_5__);
    local1__ = stack0_6__;
    il2c_try(nest0, Celeste_WaveDashPlaybackTutorial_Render__Microsoft_Xna_Framework_Vector2_System_Single_ExceptionFilter2__)
    {
        goto IL_0124;
    IL_0105:
        stack0_7__ = &local1__;
        frame__.stack0_9__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_7__);
        frame__.entity3 = frame__.stack0_9__;
        frame__.stack0_9__ = frame__.entity3;
        stack0_10__ = Monocle_Entity_get_Tag(frame__.stack0_9__);
        frame__.stack1_4__ = this__;
        stack1_3__ = frame__.stack1_4__->tag;
        if (stack0_10__ != stack1_3__) goto IL_0124;
        frame__.stack0_9__ = frame__.entity3;
        frame__.stack0_9__->vptr0__->Render(frame__.stack0_9__);
    IL_0124:
        stack0_7__ = &local1__;
        stack0_8__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_7__);
        if (stack0_8__ != false) goto IL_0105;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local1__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_013d);
    }
    il2c_end_try(nest0);
IL_013d:
    frame__.stack0_11__ = this__;
    frame__.stack0_12__ = Celeste_WaveDashPlaybackTutorial_get_Playback(frame__.stack0_11__);
    stack0_8__ = frame__.stack0_12__->Visible;
    if (stack0_8__ == false) goto IL_015d;
    frame__.stack0_11__ = this__;
    stack0_8__ = frame__.stack0_11__->hasUpdated;
    if (stack0_8__ == false) goto IL_015d;
    frame__.stack0_11__ = this__;
    frame__.stack0_12__ = Celeste_WaveDashPlaybackTutorial_get_Playback(frame__.stack0_11__);
    frame__.stack0_12__->vptr0__->Render((Monocle_Entity*)frame__.stack0_12__);
IL_015d:
    frame__.stack0_11__ = this__;
    frame__.stack0_13__ = frame__.stack0_11__->OnRender;
    if (frame__.stack0_13__ == NULL) goto IL_0170;
    frame__.stack0_11__ = this__;
    frame__.stack0_13__ = frame__.stack0_11__->OnRender;
    System_Action_Invoke(frame__.stack0_13__);
IL_0170:
    frame__.stack0_2__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_2__);
    frame__.stack0_2__ = Monocle_Draw_get_SpriteBatch();
    stack1_3__ = 0;
    stack2_3__ = NULL;
    stack3_2__ = NULL;
    stack4_0__ = NULL;
    stack5_0__ = NULL;
    stack6_0__ = NULL;
    stack7_2__ = &local5__;
    memset(stack7_2__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local5__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_2__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_3__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_3__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_2__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaveDashPlaybackTutorial.CreateTrail()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaveDashPlaybackTutorial_CreateTrail_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaveDashPlaybackTutorial* stack0_0__;
    Celeste_PlayerPlayback* stack0_1__;
    Celeste_TrailManager_Snapshot* stack0_3__;
    Celeste_WaveDashPlaybackTutorial* stack1_0__;
    Celeste_PlayerPlayback* stack1_1__;
    Celeste_PlayerSprite* stack1_2__;
    Celeste_WaveDashPlaybackTutorial* stack2_0__;
    Celeste_PlayerPlayback* stack2_1__;
    Celeste_PlayerHair* stack2_2__;
    Celeste_WaveDashPlaybackTutorial* stack3_0__;
    Celeste_PlayerPlayback* stack3_1__;
    Celeste_PlayerSprite* stack3_2__;
} Celeste_WaveDashPlaybackTutorial_CreateTrail_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaveDashPlaybackTutorial_CreateTrail(Celeste_WaveDashPlaybackTutorial* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    Microsoft_Xna_Framework_Color stack4_0__;
    int32_t stack5_0__;
    float stack6_0__;
    int32_t stack7_0__;
    int32_t stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaveDashPlaybackTutorial_CreateTrail_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_WaveDashPlaybackTutorial_get_Playback(frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->Position;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_WaveDashPlaybackTutorial_get_Playback(frame__.stack1_0__);
    frame__.stack1_2__ = frame__.stack1_1__->Sprite;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Celeste_WaveDashPlaybackTutorial_get_Playback(frame__.stack2_0__);
    frame__.stack2_2__ = frame__.stack2_1__->Hair;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = Celeste_WaveDashPlaybackTutorial_get_Playback(frame__.stack3_0__);
    frame__.stack3_2__ = frame__.stack3_1__->Sprite;
    stack3_3__ = frame__.stack3_2__->Scale;
    stack4_0__ = *Celeste_Player_UsedHairColor_REF__;
    stack5_0__ = 0;
    stack6_0__ = 1.0f;
    stack7_0__ = 0;
    stack8_0__ = 0;
    frame__.stack0_3__ = Celeste_TrailManager_Add__Microsoft_Xna_Framework_Vector2_Monocle_Image_Celeste_PlayerHair_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32_System_Single_System_Boolean_System_Boolean(stack0_2__, (Monocle_Image*)frame__.stack1_2__, frame__.stack2_2__, stack3_3__, stack4_0__, stack5_0__, stack6_0__, (bool)stack7_0__, (bool)stack8_0__);
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->tag;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_3__, stack1_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaveDashPlaybackTutorial, "Celeste.WaveDashPlaybackTutorial", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaveDashPlaybackTutorial), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPlaybackTutorial, OnRender)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_WaveDashPlaybackTutorial, Microsoft_Xna_Framework_Vector2, dashDirection0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_WaveDashPlaybackTutorial, Microsoft_Xna_Framework_Vector2, dashDirection1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaveDashPlaybackTutorial, _Playback_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
