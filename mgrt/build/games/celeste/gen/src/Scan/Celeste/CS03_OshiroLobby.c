// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroLobby

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroLobby

extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroLobby_Cutscene__Celeste_Level(Celeste_CS03_OshiroLobby* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroLobby_ZoomOut(Celeste_CS03_OshiroLobby* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS03_OshiroLobby_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS03_OshiroLobby_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
} Celeste_CS03_OshiroLobby_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS03_OshiroLobby__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS03_OshiroLobby_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS03_OshiroLobby_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CS03_OshiroLobby_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS03_OshiroLobby_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS03_OshiroLobby__TryIntialize__();
    }
    return &Celeste_CS03_OshiroLobby_STATIC_FIELDS__.Flag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroLobby

///////////////////////////////////////
// [3] Celeste.CS03_OshiroLobby..ctor(Celeste.Player,Celeste.NPC)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroLobby__ctor__Celeste_Player_Celeste_NPC_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroLobby* stack0_0__;
    Celeste_SoundSource* stack1_0__;
    Celeste_Player* stack1_2__;
    Celeste_NPC* stack1_3__;
    Celeste_CS03_OshiroLobby* stack1_4__;
} Celeste_CS03_OshiroLobby__ctor__Celeste_Player_Celeste_NPC_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroLobby__ctor__Celeste_Player_Celeste_NPC(Celeste_CS03_OshiroLobby* this__, Celeste_Player* player, Celeste_NPC* oshiro)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroLobby__ctor__Celeste_Player_Celeste_NPC_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack1_0__);
    frame__.stack0_0__->sfx = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = player;
    frame__.stack0_0__->player = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = oshiro;
    frame__.stack0_0__->oshiro = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_0__ = frame__.stack1_4__->sfx;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_OshiroLobby.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroLobby_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroLobby* stack0_0__;
    Celeste_Level* stack0_2__;
    Celeste_NPC* stack0_3__;
    Monocle_ParticleSystem* stack0_5__;
    System_Random* stack1_2__;
    Monocle_ParticleType* stack1_4__;
    System_Random* stack2_2__;
    System_Random* stack3_1__;
    Celeste_CS03_OshiroLobby* stack4_1__;
    Celeste_NPC* stack4_2__;
} Celeste_CS03_OshiroLobby_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroLobby_Update(Celeste_CS03_OshiroLobby* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack3_3__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_3__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroLobby_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_CutsceneEntity_Update((Celeste_CutsceneEntity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->createSparks;
    if (stack0_1__ == false) goto IL_00b2;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Level;
    stack1_0__ = 0.025f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single((Monocle_Scene*)frame__.stack0_2__, stack1_0__);
    if (stack0_1__ == false) goto IL_00b2;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->oshiro;
    stack0_4__ = frame__.stack0_3__->Position;
    stack1_0__ = 0.0f;
    stack2_0__ = -12.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_1__);
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 4;
    stack3_0__ = 12;
    stack1_3__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_2__, stack2_1__, stack3_0__);
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 1;
    stack4_0__ = -1;
    stack2_1__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack2_2__, stack3_0__, stack4_0__);
    stack1_3__ = stack1_3__ * stack2_1__;
    stack1_0__ = (float)stack1_3__;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 4;
    stack4_0__ = 12;
    stack2_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_2__, stack3_0__, stack4_0__);
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = 1;
    stack5_0__ = -1;
    stack3_0__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack3_1__, stack4_0__, stack5_0__);
    stack2_1__ = stack2_1__ * stack3_0__;
    stack2_0__ = (float)stack2_1__;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_1__);
    val = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Level;
    frame__.stack0_5__ = frame__.stack0_2__->Particles;
    frame__.stack1_4__ = *Celeste_NPC03_Oshiro_Lobby_P_AppearSpark_REF__;
    stack2_3__ = val;
    stack3_2__ = val;
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = frame__.stack4_1__->oshiro;
    stack4_3__ = frame__.stack4_2__->Position;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_3__);
    stack3_3__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack3_2__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_5__, frame__.stack1_4__, stack2_3__, stack3_3__);
IL_00b2:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_OshiroLobby.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroLobby_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroLobby* stack0_0__;
    Celeste_CS03_OshiroLobby* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS03_OshiroLobby_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroLobby_OnBegin__Celeste_Level(Celeste_CS03_OshiroLobby* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroLobby_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS03_OshiroLobby_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroLobby.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroLobby_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroLobby__Cutscene_d__9* stack0_1__;
    Celeste_CS03_OshiroLobby__Cutscene_d__9* stack1_0__;
    Celeste_CS03_OshiroLobby* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS03_OshiroLobby_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroLobby_Cutscene__Celeste_Level(Celeste_CS03_OshiroLobby* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroLobby_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroLobby__Cutscene_d__9);
    Celeste_CS03_OshiroLobby__Cutscene_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroLobby__Cutscene_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroLobby.ZoomOut()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroLobby_ZoomOut_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroLobby__ZoomOut_d__10* stack0_1__;
    Celeste_CS03_OshiroLobby__ZoomOut_d__10* stack1_0__;
    Celeste_CS03_OshiroLobby* stack2_0__;
} Celeste_CS03_OshiroLobby_ZoomOut_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroLobby_ZoomOut(Celeste_CS03_OshiroLobby* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroLobby_ZoomOut_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroLobby__ZoomOut_d__10);
    Celeste_CS03_OshiroLobby__ZoomOut_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroLobby__ZoomOut_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_OshiroLobby.OnEnd(Celeste.Level)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS03_OshiroLobby_OnEnd__Celeste_Level_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroLobby_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroLobby* stack0_0__;
    Celeste_Player* stack0_1__;
    Monocle_StateMachine* stack0_2__;
    Monocle_Scene* stack0_4__;
    Monocle_EntityList* stack0_5__;
    System_Collections_Generic_List_MrOshiroDoor_* stack0_6__;
    Celeste_Level* stack0_9__;
    Celeste_LightingRenderer* stack0_10__;
    Celeste_Session* stack0_11__;
    Celeste_AudioState* stack0_12__;
    Celeste_AudioTrackState* stack0_13__;
    Celeste_MrOshiroDoor* stack0_14__;
    Celeste_CS03_OshiroLobby* stack1_1__;
    System_String* stack1_3__;
    Celeste_NPC* stack1_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_MrOshiroDoor__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_MrOshiroDoor__Enumerator* stack0_7___value_ptr__;
} Celeste_CS03_OshiroLobby_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroLobby_OnEnd__Celeste_Level(Celeste_CS03_OshiroLobby* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_MrOshiroDoor__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    System_Collections_Generic_List_MrOshiroDoor__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    System_Collections_Generic_List_MrOshiroDoor__Enumerator* stack0_8__;
    int32_t stack1_0__;
    float stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroLobby_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 15, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_MrOshiroDoor__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_MrOshiroDoor__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack0_2__ = frame__.stack0_1__->StateMachine;
    stack1_0__ = 0;
    frame__.stack0_2__->Locked = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack0_2__ = frame__.stack0_1__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->WasSkipped;
    if (stack0_3__ == false) goto IL_0067;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_Scene_get_Entities(frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_EntityList_FindAll_MrOshiroDoor_(frame__.stack0_5__);
    stack0_7__ = System_Collections_Generic_List_MrOshiroDoor__GetEnumerator(frame__.stack0_6__);
    local0__ = stack0_7__;
    il2c_try(nest0, Celeste_CS03_OshiroLobby_OnEnd__Celeste_Level_ExceptionFilter0__)
    {
        goto IL_004e;
    IL_0042:
        stack0_8__ = &local0__;
        frame__.stack0_14__ = System_Collections_Generic_List_MrOshiroDoor__Enumerator_get_Current(stack0_8__);
        Celeste_MrOshiroDoor_InstantOpen(frame__.stack0_14__);
    IL_004e:
        stack0_8__ = &local0__;
        stack0_3__ = System_Collections_Generic_List_MrOshiroDoor__Enumerator_MoveNext(stack0_8__);
        if (stack0_3__ != false) goto IL_0042;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local0__;
        System_Collections_Generic_List_MrOshiroDoor__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0067);
    }
    il2c_end_try(nest0);
IL_0067:
    frame__.stack0_9__ = level;
    frame__.stack0_10__ = frame__.stack0_9__->Lighting;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->startLightAlpha;
    frame__.stack0_10__->Alpha = stack1_2__;
    frame__.stack0_9__ = level;
    frame__.stack0_10__ = frame__.stack0_9__->Lighting;
    Celeste_LightingRenderer_UnsetSpotlight(frame__.stack0_10__);
    frame__.stack0_9__ = level;
    frame__.stack0_11__ = frame__.stack0_9__->Session;
    frame__.stack1_3__ = Scan_string1456__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_11__, frame__.stack1_3__, (bool)stack2_0__);
    frame__.stack0_9__ = level;
    frame__.stack0_11__ = frame__.stack0_9__->Session;
    frame__.stack0_12__ = frame__.stack0_11__->Audio;
    frame__.stack0_13__ = frame__.stack0_12__->Music;
    frame__.stack1_3__ = Scan_string859__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_13__, frame__.stack1_3__);
    frame__.stack0_9__ = level;
    frame__.stack0_11__ = frame__.stack0_9__->Session;
    frame__.stack0_12__ = frame__.stack0_11__->Audio;
    frame__.stack0_13__ = frame__.stack0_12__->Music;
    stack1_0__ = 1;
    Celeste_AudioTrackState_set_Progress__System_Int32(frame__.stack0_13__, stack1_0__);
    frame__.stack0_9__ = level;
    frame__.stack0_11__ = frame__.stack0_9__->Session;
    frame__.stack0_12__ = frame__.stack0_11__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_12__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->WasSkipped;
    if (stack0_3__ == false) goto IL_00e9;
    frame__.stack0_9__ = level;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->oshiro;
    Monocle_Scene_Remove__Monocle_Entity((Monocle_Scene*)frame__.stack0_9__, (Monocle_Entity*)frame__.stack1_4__);
IL_00e9:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS03_OshiroLobby_VTABLE_DECL__ Celeste_CS03_OshiroLobby_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_CutsceneEntity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CS03_OshiroLobby_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS03_OshiroLobby_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS03_OshiroLobby_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS03_OshiroLobby_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroLobby, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS03_OshiroLobby_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroLobby, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroLobby, "Celeste.CS03_OshiroLobby", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroLobby), Celeste_CutsceneEntity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroLobby, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroLobby, oshiro)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroLobby, sfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroLobby, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroLobby, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroLobby

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroLobby.<>c__DisplayClass9_0

extern /* public sealed */ void Celeste_CS03_OshiroLobby___c__DisplayClass9_0__ctor(Celeste_CS03_OshiroLobby___c__DisplayClass9_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroLobby.<>c__DisplayClass9_0

///////////////////////////////////////
// [3] Celeste.CS03_OshiroLobby.<>c__DisplayClass9_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroLobby___c__DisplayClass9_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroLobby___c__DisplayClass9_0* stack0_0__;
} Celeste_CS03_OshiroLobby___c__DisplayClass9_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroLobby___c__DisplayClass9_0__ctor(Celeste_CS03_OshiroLobby___c__DisplayClass9_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroLobby___c__DisplayClass9_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroLobby.<>c__DisplayClass9_0.<Cutscene>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroLobby___c__DisplayClass9_0__Cutscene_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroLobby___c__DisplayClass9_0* stack0_0__;
    Celeste_VertexLight* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_LightingRenderer* stack0_3__;
    Celeste_CS03_OshiroLobby___c__DisplayClass9_0* stack1_0__;
    Celeste_BloomPoint* stack1_1__;
    Celeste_CS03_OshiroLobby* stack1_4__;
    Monocle_Tween* stack2_0__;
    Celeste_CS03_OshiroLobby___c__DisplayClass9_0* stack2_3__;
    Monocle_Tween* stack3_1__;
} Celeste_CS03_OshiroLobby___c__DisplayClass9_0__Cutscene_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroLobby___c__DisplayClass9_0__Cutscene_b__0__Monocle_Tween(Celeste_CS03_OshiroLobby___c__DisplayClass9_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroLobby___c__DisplayClass9_0__Cutscene_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->light;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->bloom;
    frame__.stack2_0__ = t;
    stack2_1__ = Monocle_Tween_get_Percent(frame__.stack2_0__);
    stack3_0__ = stack2_1__;
    local0__ = stack3_0__;
    frame__.stack1_1__->Alpha = stack2_1__;
    stack1_2__ = local0__;
    frame__.stack0_1__->Alpha = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->light;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->target;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = 48.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->target;
    frame__.stack3_1__ = t;
    stack3_0__ = Monocle_Tween_get_Percent(frame__.stack3_1__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_2__, stack3_0__);
    Celeste_VertexLight_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->level;
    frame__.stack0_3__ = frame__.stack0_2__->Lighting;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->__4__this;
    stack1_2__ = frame__.stack1_4__->startLightAlpha;
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->endLightAlpha;
    frame__.stack3_1__ = t;
    stack3_0__ = Monocle_Tween_get_Eased(frame__.stack3_1__);
    stack1_2__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_2__, stack2_1__, stack3_0__);
    frame__.stack0_3__->Alpha = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroLobby.<>c__DisplayClass9_0.<Cutscene>b__1(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroLobby___c__DisplayClass9_0__Cutscene_b__1__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroLobby___c__DisplayClass9_0* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_LightingRenderer* stack0_2__;
    Celeste_BloomPoint* stack0_3__;
    Celeste_CS03_OshiroLobby___c__DisplayClass9_0* stack1_0__;
    Celeste_CS03_OshiroLobby___c__DisplayClass9_0* stack2_0__;
    Celeste_CS03_OshiroLobby* stack2_1__;
    Monocle_Tween* stack2_3__;
    Monocle_Tween* stack3_0__;
} Celeste_CS03_OshiroLobby___c__DisplayClass9_0__Cutscene_b__1__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroLobby___c__DisplayClass9_0__Cutscene_b__1__Monocle_Tween(Celeste_CS03_OshiroLobby___c__DisplayClass9_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_2__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroLobby___c__DisplayClass9_0__Cutscene_b__1__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = frame__.stack0_1__->Lighting;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->endLightAlpha;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->__4__this;
    stack2_2__ = frame__.stack2_1__->startLightAlpha;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Percent(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_1__, stack2_2__, stack3_1__);
    frame__.stack0_2__->Alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->bloom;
    stack1_1__ = 1.0f;
    frame__.stack2_3__ = t;
    stack2_2__ = Monocle_Tween_get_Percent(frame__.stack2_3__);
    stack1_1__ = stack1_1__ - stack2_2__;
    frame__.stack0_3__->Alpha = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroLobby___c__DisplayClass9_0, "Celeste.CS03_OshiroLobby+<>c__DisplayClass9_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroLobby___c__DisplayClass9_0), System_Object, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroLobby___c__DisplayClass9_0, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroLobby___c__DisplayClass9_0, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS03_OshiroLobby___c__DisplayClass9_0, Microsoft_Xna_Framework_Vector2, target)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroLobby___c__DisplayClass9_0, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroLobby___c__DisplayClass9_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroLobby

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroLobby.<Cutscene>d__9

extern /* public sealed */ void Celeste_CS03_OshiroLobby__Cutscene_d__9__ctor__System_Int32(Celeste_CS03_OshiroLobby__Cutscene_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroLobby__Cutscene_d__9_System_IDisposable_Dispose(Celeste_CS03_OshiroLobby__Cutscene_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroLobby__Cutscene_d__9* this__);
extern /* private sealed */ void Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroLobby__Cutscene_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroLobby__Cutscene_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroLobby.<Cutscene>d__9

///////////////////////////////////////
// [3] Celeste.CS03_OshiroLobby.<Cutscene>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroLobby__Cutscene_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroLobby__Cutscene_d__9* stack0_0__;
} Celeste_CS03_OshiroLobby__Cutscene_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroLobby__Cutscene_d__9__ctor__System_Int32(Celeste_CS03_OshiroLobby__Cutscene_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroLobby__Cutscene_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroLobby.<Cutscene>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroLobby__Cutscene_d__9_System_IDisposable_Dispose(Celeste_CS03_OshiroLobby__Cutscene_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroLobby.<Cutscene>d__9.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS03_OshiroLobby__Cutscene_d__9_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroLobby__Cutscene_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroLobby* local1__;
    Monocle_Tween* tween2;
    Celeste_CS03_OshiroLobby__Cutscene_d__9* stack0_0__;
    Celeste_CS03_OshiroLobby* stack0_2__;
    Celeste_CS03_OshiroLobby___c__DisplayClass9_0* stack0_4__;
    Celeste_Player* stack0_5__;
    Monocle_StateMachine* stack0_6__;
    Celeste_SoundSource* stack0_7__;
    Celeste_Level* stack0_8__;
    Celeste_LightingRenderer* stack0_9__;
    Celeste_VertexLight* stack0_11__;
    Celeste_NPC* stack0_12__;
    Monocle_Tween* stack0_13__;
    Monocle_Sprite* stack0_14__;
    Celeste_PlayerSprite* stack0_15__;
    System_String* stack0_16__;
    Monocle_Scene* stack0_18__;
    Monocle_EntityList* stack0_19__;
    System_Collections_Generic_List_MrOshiroDoor_* stack0_20__;
    Celeste_MrOshiroDoor* stack0_22__;
    Celeste_CS03_OshiroLobby___c__DisplayClass9_0* stack1_1__;
    Celeste_CS03_OshiroLobby__Cutscene_d__9* stack1_2__;
    Celeste_Level* stack1_3__;
    Celeste_CS03_OshiroLobby* stack1_4__;
    Celeste_LightingRenderer* stack1_5__;
    Celeste_NPC* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_Player* stack1_9__;
    System_Collections_IEnumerator* stack1_10__;
    System_String* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    Celeste_VertexLight* stack1_14__;
    Celeste_BloomPoint* stack1_15__;
    Monocle_Ease_Easer* stack1_16__;
    System_Action_Tween_* stack1_17__;
    Monocle_Tween* stack1_18__;
    il2c_boxedtype(System_Single)* stack1_19__;
    il2c_boxedtype(System_Single)* stack1_20__;
    il2c_boxedtype(System_Single)* stack1_21__;
    il2c_boxedtype(System_Single)* stack1_22__;
    il2c_boxedtype(System_Single)* stack1_23__;
    il2c_boxedtype(System_Single)* stack1_24__;
    Celeste_SoundSource* stack1_28__;
    il2c_boxedtype(System_Single)* stack1_29__;
    Celeste_CS03_OshiroLobby* stack2_0__;
    Celeste_NPC* stack2_1__;
    Celeste_Player* stack2_8__;
    Monocle_Ease_Easer* stack2_9__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_10__;
    Celeste_CS03_OshiroLobby__Cutscene_d__9* stack2_11__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_2__;
    Celeste_CS03_OshiroLobby* stack5_1__;
    System_Func_IEnumerator_* stack5_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_MrOshiroDoor__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_21___type__;
    const System_Collections_Generic_List_MrOshiroDoor__Enumerator* stack0_21___value_ptr__;
} Celeste_CS03_OshiroLobby__Cutscene_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroLobby__Cutscene_d__9_MoveNext(Celeste_CS03_OshiroLobby__Cutscene_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile System_Collections_Generic_List_MrOshiroDoor__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_MrOshiroDoor__Enumerator* stack0_3__;
    float stack0_10__;
    bool stack0_17__;
    System_Collections_Generic_List_MrOshiroDoor__Enumerator stack0_21__;
    memset(&stack0_21__, 0, sizeof stack0_21__);
    int32_t stack1_0__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_13__;
    untyped_ptr stack1_25__;
    Microsoft_Xna_Framework_Rectangle stack1_26__;
    Microsoft_Xna_Framework_Rectangle* stack1_27__;
    float stack2_2__;
    untyped_ptr stack2_3__;
    Microsoft_Xna_Framework_Color stack2_4__;
    intptr_t stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack2_6__;
    int32_t stack2_7__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroLobby__Cutscene_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 53, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_MrOshiroDoor__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_MrOshiroDoor__Enumerator), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_21___value_ptr__ = &stack0_21__;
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_005e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_010a;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0143;
    if ((uint32_t)stack0_1__ == 3u) goto IL_018d;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0203;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0341;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0361;
    if ((uint32_t)stack0_1__ == 7u) goto IL_03a0;
    if ((uint32_t)stack0_1__ == 8u) goto IL_03c0;
    if ((uint32_t)stack0_1__ == 9u) goto IL_0438;
    if ((uint32_t)stack0_1__ == 10u) goto IL_0483;
    if ((uint32_t)stack0_1__ == 11u) goto IL_04ab;
    if ((uint32_t)stack0_1__ == 12u) goto IL_04d3;
    if ((uint32_t)stack0_1__ == 13u) goto IL_0510;
    if ((uint32_t)stack0_1__ == 14u) goto IL_05aa;
    if ((uint32_t)stack0_1__ == 15u) goto IL_05df;
    if ((uint32_t)stack0_1__ == 16u) goto IL_062e;
    if ((uint32_t)stack0_1__ == 17u) goto IL_06d9;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroLobby___c__DisplayClass9_0);
    Celeste_CS03_OshiroLobby___c__DisplayClass9_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->level;
    frame__.stack0_4__->level = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->__4__this;
    frame__.stack0_4__->__4__this = frame__.stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_3__ = frame__.stack1_1__->level;
    frame__.stack1_5__ = frame__.stack1_3__->Lighting;
    stack1_6__ = frame__.stack1_5__->Alpha;
    frame__.stack0_2__->startLightAlpha = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    stack1_6__ = 1.0f;
    frame__.stack0_4__->endLightAlpha = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_4__->oshiro;
    stack1_6__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_7__);
    frame__.stack0_0__->_from_5__2 = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    frame__.stack0_6__ = frame__.stack0_5__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_6__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    frame__.stack0_6__ = frame__.stack0_5__->StateMachine;
    stack1_0__ = 1;
    frame__.stack0_6__->Locked = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.5f;
    frame__.stack1_8__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_010a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_4__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->oshiro;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 16.0f;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack3_1__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_10__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_9__, stack2_2__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0143:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_5__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->sfx;
    frame__.stack1_11__ = Scan_string1457__;
    stack2_3__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_7__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_7__, frame__.stack1_11__, (System_String*)stack2_3__, stack3_0__);
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.4f;
    frame__.stack1_12__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_018d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_4__->level;
    stack1_6__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_8__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_4__->level;
    frame__.stack0_9__ = frame__.stack0_8__->Lighting;
    frame__.stack1_5__ = frame__.stack0_9__;
    stack1_6__ = frame__.stack1_5__->Alpha;
    stack2_2__ = 0.5f;
    stack1_6__ = stack1_6__ + stack2_2__;
    frame__.stack0_9__->Alpha = stack1_6__;
    goto IL_020a;
IL_01cc:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_4__->level;
    frame__.stack0_9__ = frame__.stack0_8__->Lighting;
    frame__.stack1_5__ = frame__.stack0_9__;
    stack1_6__ = frame__.stack1_5__->Alpha;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_6__ = stack1_6__ - stack2_2__;
    frame__.stack0_9__->Alpha = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_25__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_25__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0203:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_020a:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_4__->level;
    frame__.stack0_9__ = frame__.stack0_8__->Lighting;
    stack0_10__ = frame__.stack0_9__->Alpha;
    frame__.stack1_4__ = frame__.local1__;
    stack1_6__ = frame__.stack1_4__->startLightAlpha;
    if (stack0_10__ > stack1_6__) goto IL_01cc;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    stack1_6__ = 0.0f;
    stack2_2__ = -8.0f;
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_13__, stack1_6__, stack2_2__);
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 1.0f;
    stack4_1__ = 32;
    stack5_0__ = 64;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack1_14__, stack1_13__, stack2_4__, stack3_0__, stack4_1__, stack5_0__);
    frame__.stack0_4__->light = frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    stack1_6__ = 0.0f;
    stack2_2__ = -8.0f;
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_13__, stack1_6__, stack2_2__);
    stack2_2__ = 1.0f;
    stack3_0__ = 16.0f;
    frame__.stack1_15__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_15__, stack1_13__, stack2_2__, stack3_0__);
    frame__.stack0_4__->bloom = frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_4__->level;
    frame__.stack0_9__ = frame__.stack0_8__->Lighting;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_14__ = frame__.stack1_1__->light;
    frame__.stack0_11__ = Celeste_LightingRenderer_SetSpotlight__Celeste_VertexLight(frame__.stack0_9__, frame__.stack1_14__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->oshiro;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_14__ = frame__.stack1_1__->light;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_12__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->oshiro;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_15__ = frame__.stack1_1__->bloom;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_12__, (Monocle_Component*)frame__.stack1_15__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->oshiro;
    frame__.stack1_7__ = frame__.stack0_12__;
    stack1_6__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_7__);
    stack2_2__ = 16.0f;
    stack1_6__ = stack1_6__ - stack2_2__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_12__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_14__ = frame__.stack1_1__->light;
    stack1_13__ = Celeste_VertexLight_get_Position(frame__.stack1_14__);
    frame__.stack0_4__->target = stack1_13__;
    stack0_1__ = 1;
    frame__.stack1_16__ = *Monocle_Ease_CubeOut_REF__;
    stack2_2__ = 0.5f;
    stack3_1__ = 1;
    frame__.stack0_13__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, frame__.stack1_16__, stack2_2__, (bool)stack3_1__);
    frame__.tween2 = frame__.stack0_13__;
    frame__.stack0_13__ = frame__.tween2;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack2_5__ = (intptr_t)Celeste_CS03_OshiroLobby___c__DisplayClass9_0__Cutscene_b__0__Monocle_Tween;
    frame__.stack1_17__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_5__);
    frame__.stack0_13__->OnUpdate = frame__.stack1_17__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_18__ = frame__.tween2;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_18__);
    frame__.stack0_0__ = this__;
    frame__.stack1_18__ = frame__.tween2;
    frame__.stack1_10__ = Monocle_Tween_Wait(frame__.stack1_18__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0341:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.2f;
    frame__.stack1_19__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_19__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0361:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_3__ = frame__.stack1_1__->level;
    stack2_2__ = 170.0f;
    stack3_0__ = 126.0f;
    memset(&stack2_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_6__, stack2_2__, stack3_0__);
    stack3_0__ = 2.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_10__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_3__, stack2_6__, stack3_0__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03a0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.6f;
    frame__.stack1_20__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_20__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03c0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_4__->level;
    stack1_6__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_8__, stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->oshiro;
    frame__.stack0_14__ = frame__.stack0_12__->Sprite;
    stack1_0__ = 1;
    frame__.stack0_14__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->oshiro;
    frame__.stack0_14__ = frame__.stack0_12__->Sprite;
    frame__.stack1_11__ = Scan_string1288__;
    stack2_7__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_14__, frame__.stack1_11__, (bool)stack2_7__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_9__ = frame__.stack1_4__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_8__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_8__);
    stack3_0__ = 12.0f;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack2_7__ = (int32_t)stack2_2__;
    stack3_1__ = 1;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_10__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_9__, stack2_7__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0438:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_5__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    frame__.stack0_15__ = frame__.stack0_5__->Sprite;
    frame__.stack1_11__ = Scan_string1423__;
    stack2_7__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_15__, frame__.stack1_11__, (bool)stack2_7__, (bool)stack3_1__);
    stack0_1__ = 1;
    stack1_0__ = 3;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.6f;
    frame__.stack1_21__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_21__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0483:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->createSparks = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.4f;
    frame__.stack1_22__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_22__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04ab:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->createSparks = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.2f;
    frame__.stack1_23__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_23__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04d3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_4__->level;
    stack1_6__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_8__, stack1_6__);
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.4f;
    frame__.stack1_24__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_24__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 13;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0510:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->__8__1;
    frame__.stack0_8__ = frame__.stack0_4__->level;
    frame__.stack0_9__ = frame__.stack0_8__->Lighting;
    Celeste_LightingRenderer_UnsetSpotlight(frame__.stack0_9__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack2_9__ = *Monocle_Ease_CubeIn_REF__;
    stack3_0__ = 0.5f;
    stack4_1__ = 1;
    frame__.stack1_18__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack1_0__, frame__.stack2_9__, stack3_0__, (bool)stack4_1__);
    frame__.stack0_0__->_tween_5__3 = frame__.stack1_18__;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->_tween_5__3;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    stack2_5__ = (intptr_t)Celeste_CS03_OshiroLobby___c__DisplayClass9_0__Cutscene_b__1__Monocle_Tween;
    frame__.stack1_17__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_5__);
    frame__.stack0_13__->OnUpdate = frame__.stack1_17__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    frame__.stack1_18__ = frame__.stack1_2__->_tween_5__3;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_18__);
    goto IL_05b1;
IL_056d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->oshiro;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_4__->oshiro;
    stack1_6__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_7__);
    frame__.stack2_11__ = this__;
    stack2_2__ = frame__.stack2_11__->_from_5__2;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 40.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_6__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_6__, stack2_2__, stack3_0__);
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_12__, stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_25__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_25__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 14;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_05aa:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_05b1:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->oshiro;
    stack0_10__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_12__);
    frame__.stack1_2__ = this__;
    stack1_6__ = frame__.stack1_2__->_from_5__2;
    if (stack0_10__ != stack1_6__) goto IL_056d;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_18__ = frame__.stack1_2__->_tween_5__3;
    frame__.stack1_10__ = Monocle_Tween_Wait(frame__.stack1_18__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 15;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_05df:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_16__ = Scan_string1458__;
    stack1_0__ = 1;
    stack2_7__ = 1;
    stack0_17__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_16__, (bool)stack1_0__, (bool)stack2_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_5__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = Scan_string1459__;
    stack2_7__ = 1;
    frame__.stack2_10__ = il2c_new_array(System_Func_IEnumerator_, stack2_7__);
    frame__.stack3_2__ = frame__.stack2_10__;
    stack4_1__ = 0;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS03_OshiroLobby_ZoomOut;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack1_10__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_11__, frame__.stack2_10__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 16;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_062e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_18__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_19__ = Monocle_Scene_get_Entities(frame__.stack0_18__);
    frame__.stack0_20__ = Monocle_EntityList_FindAll_MrOshiroDoor_(frame__.stack0_19__);
    stack0_21__ = System_Collections_Generic_List_MrOshiroDoor__GetEnumerator(frame__.stack0_20__);
    local4__ = stack0_21__;
    il2c_try(nest0, Celeste_CS03_OshiroLobby__Cutscene_d__9_MoveNext_ExceptionFilter0__)
    {
        goto IL_065a;
    IL_064e:
        stack0_3__ = &local4__;
        frame__.stack0_22__ = System_Collections_Generic_List_MrOshiroDoor__Enumerator_get_Current(stack0_3__);
        Celeste_MrOshiroDoor_Open(frame__.stack0_22__);
    IL_065a:
        stack0_3__ = &local4__;
        stack0_17__ = System_Collections_Generic_List_MrOshiroDoor__Enumerator_MoveNext(stack0_3__);
        if (stack0_17__ != false) goto IL_064e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local4__;
        System_Collections_Generic_List_MrOshiroDoor__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0673);
    }
    il2c_end_try(nest0);
IL_0673:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->oshiro;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_3__ = frame__.stack1_1__->level;
    stack1_26__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_26__;
    stack1_27__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_27__);
    stack2_7__ = 64;
    stack1_0__ = stack1_0__ + stack2_7__;
    stack1_6__ = (float)stack1_0__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->oshiro;
    stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_13__, stack1_6__, stack2_2__);
    Celeste_NPC_MoveToAndRemove__Microsoft_Xna_Framework_Vector2(frame__.stack0_12__, stack1_13__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->oshiro;
    frame__.stack1_11__ = Scan_string1460__;
    frame__.stack1_28__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor__System_String(frame__.stack1_28__, frame__.stack1_11__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_12__, (Monocle_Component*)frame__.stack1_28__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.5f;
    frame__.stack1_29__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_29__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 17;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_06d9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->__8__1;
    frame__.stack1_3__ = frame__.stack1_1__->level;
    stack2_7__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_3__, (bool)stack2_7__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroLobby.<Cutscene>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroLobby__Cutscene_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroLobby__Cutscene_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroLobby.<Cutscene>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroLobby__Cutscene_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroLobby.<Cutscene>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroLobby__Cutscene_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroLobby__Cutscene_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroLobby__Cutscene_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroLobby__Cutscene_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroLobby__Cutscene_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroLobby__Cutscene_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroLobby__Cutscene_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroLobby__Cutscene_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroLobby__Cutscene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroLobby__Cutscene_d__9, "Celeste.CS03_OshiroLobby+<Cutscene>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroLobby__Cutscene_d__9), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroLobby__Cutscene_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroLobby__Cutscene_d__9, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroLobby__Cutscene_d__9, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroLobby__Cutscene_d__9, __8__1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroLobby__Cutscene_d__9, _tween_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroLobby__Cutscene_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroLobby__Cutscene_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroLobby__Cutscene_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroLobby

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroLobby.<ZoomOut>d__10

extern /* public sealed */ void Celeste_CS03_OshiroLobby__ZoomOut_d__10__ctor__System_Int32(Celeste_CS03_OshiroLobby__ZoomOut_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_IDisposable_Dispose(Celeste_CS03_OshiroLobby__ZoomOut_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroLobby__ZoomOut_d__10* this__);
extern /* private sealed */ void Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroLobby__ZoomOut_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroLobby__ZoomOut_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroLobby.<ZoomOut>d__10

///////////////////////////////////////
// [3] Celeste.CS03_OshiroLobby.<ZoomOut>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroLobby__ZoomOut_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroLobby__ZoomOut_d__10* stack0_0__;
} Celeste_CS03_OshiroLobby__ZoomOut_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroLobby__ZoomOut_d__10__ctor__System_Int32(Celeste_CS03_OshiroLobby__ZoomOut_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroLobby__ZoomOut_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroLobby.<ZoomOut>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_IDisposable_Dispose(Celeste_CS03_OshiroLobby__ZoomOut_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroLobby.<ZoomOut>d__10.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroLobby__ZoomOut_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroLobby* local1__;
    Celeste_CS03_OshiroLobby__ZoomOut_d__10* stack0_0__;
    Celeste_CS03_OshiroLobby* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS03_OshiroLobby* stack1_3__;
    Celeste_Level* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
} Celeste_CS03_OshiroLobby__ZoomOut_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroLobby__ZoomOut_d__10_MoveNext(Celeste_CS03_OshiroLobby__ZoomOut_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroLobby__ZoomOut_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0046;
    if ((uint32_t)stack0_1__ == 2u) goto IL_006c;
    if ((uint32_t)stack0_1__ == 3u) goto IL_008c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0046:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->Level;
    stack2_0__ = 0.5f;
    frame__.stack1_5__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_4__, stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroLobby.<ZoomOut>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroLobby__ZoomOut_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroLobby__ZoomOut_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroLobby.<ZoomOut>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroLobby__ZoomOut_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroLobby.<ZoomOut>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroLobby__ZoomOut_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroLobby__ZoomOut_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroLobby__ZoomOut_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroLobby__ZoomOut_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroLobby__ZoomOut_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroLobby__ZoomOut_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroLobby__ZoomOut_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroLobby__ZoomOut_d__10, "Celeste.CS03_OshiroLobby+<ZoomOut>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroLobby__ZoomOut_d__10), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroLobby__ZoomOut_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroLobby__ZoomOut_d__10, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroLobby__ZoomOut_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroLobby__ZoomOut_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroLobby__ZoomOut_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
