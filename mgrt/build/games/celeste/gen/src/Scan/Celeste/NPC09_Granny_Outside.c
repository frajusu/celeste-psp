// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC09_Granny_Outside

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC09_Granny_Outside

extern /* private */ System_Collections_IEnumerator* Celeste_NPC09_Granny_Outside_TalkRoutine__Celeste_Player(Celeste_NPC09_Granny_Outside* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC09_Granny_Outside_MoveRight(Celeste_NPC09_Granny_Outside* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC09_Granny_Outside_ExitRight(Celeste_NPC09_Granny_Outside* this__);
extern /* private */ void Celeste_NPC09_Granny_Outside_EndTalking__Celeste_Level(Celeste_NPC09_Granny_Outside* this__, Celeste_Level* level);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_NPC09_Granny_Outside_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_NPC09_Granny_Outside_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
} Celeste_NPC09_Granny_Outside_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_NPC09_Granny_Outside__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_NPC09_Granny_Outside_TYPE_INITIALIZER_INFORMATION__, &Celeste_NPC09_Granny_Outside_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_NPC09_Granny_Outside_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC09_Granny_Outside_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC09_Granny_Outside__TryIntialize__();
    }
    return &Celeste_NPC09_Granny_Outside_STATIC_FIELDS__.Flag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC09_Granny_Outside

///////////////////////////////////////
// [3] Celeste.NPC09_Granny_Outside..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_GrannyLaughSfx* local1__;
    Celeste_NPC09_Granny_Outside* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_EntityData* stack1_0__;
    Celeste_NPC09_Granny_Outside* stack1_2__;
    Monocle_Sprite* stack1_3__;
    System_String* stack1_4__;
    Celeste_GrannyLaughSfx* stack1_5__;
    Monocle_SpriteBank* stack2_1__;
    Monocle_Sprite* stack2_2__;
    Celeste_NPC09_Granny_Outside* stack2_4__;
    Celeste_GrannyLaughSfx* stack2_5__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    Celeste_GrannyLaughSfx* stack3_3__;
} Celeste_NPC09_Granny_Outside__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC09_Granny_Outside__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_NPC09_Granny_Outside* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_3__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2((Celeste_NPC*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string1376__;
    frame__.stack2_2__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->Sprite = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_4__ = Scan_string776__;
    stack2_3__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_4__, (bool)stack2_3__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_4__ = this__;
    frame__.stack2_2__ = frame__.stack2_4__->Sprite;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_GrannyLaughSfx);
    Celeste_GrannyLaughSfx__ctor__Monocle_Sprite(frame__.stack2_5__, frame__.stack2_2__);
    frame__.stack3_3__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_2__->LaughSfx = frame__.stack2_5__;
    frame__.stack1_5__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = Scan_string1180__;
    frame__.stack0_0__->MoveAnim = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = Scan_string776__;
    frame__.stack0_0__->IdleAnim = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 40.0f;
    frame__.stack0_0__->Maxspeed = stack1_6__;
    frame__.stack0_0__ = this__;
    Celeste_NPC_SetupGrannySpriteSounds((Celeste_NPC*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC09_Granny_Outside.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Hahaha* local1__;
    Celeste_NPC09_Granny_Outside* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Celeste_Hahaha* stack0_5__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Celeste_NPC09_Granny_Outside* stack1_2__;
    Celeste_Hahaha* stack1_3__;
    Celeste_NPC09_Granny_Outside* stack2_0__;
    Celeste_Hahaha* stack2_2__;
    System_String* stack3_2__;
    Celeste_Hahaha* stack3_3__;
} Celeste_NPC09_Granny_Outside_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC09_Granny_Outside_Added__Monocle_Scene(Celeste_NPC09_Granny_Outside* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;
    System_Nullable_Vector2_* stack5_0__;
    System_Nullable_Vector2_ stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_NPC_Added__Monocle_Scene((Celeste_NPC*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack1_1__ = Scan_string3730__;
    stack0_4__ = Celeste_Session_GetFlag__System_String(frame__.stack0_3__, frame__.stack1_1__);
    if (stack0_4__ == false) goto IL_0024;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0024:
    frame__.stack0_1__ = scene;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = 8.0f;
    stack4_0__ = -4.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    frame__.stack3_2__ = Scan_string18__;
    stack4_1__ = 0;
    stack5_0__ = &local0__;
    memset(stack5_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack5_1__ = local0__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_Hahaha);
    Celeste_Hahaha__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Boolean_System_Nullable_Vector2_(frame__.stack2_2__, stack2_1__, frame__.stack3_2__, (bool)stack4_1__, stack5_1__);
    frame__.stack3_3__ = frame__.stack2_2__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_2__->Hahaha = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local1__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Hahaha;
    stack1_4__ = 0;
    Celeste_Hahaha_set_Enabled__System_Boolean(frame__.stack0_5__, (bool)stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC09_Granny_Outside.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC09_Granny_Outside* stack0_0__;
    Celeste_Player* stack0_2__;
    Monocle_Scene* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_Hahaha* stack0_6__;
    Celeste_NPC09_Granny_Outside* stack1_0__;
    Celeste_Level* stack1_1__;
    Monocle_Tracker* stack1_2__;
    Celeste_Player* stack1_3__;
    System_Action_Level_* stack1_5__;
    System_Collections_IEnumerator* stack1_6__;
    Monocle_Coroutine* stack1_7__;
    Monocle_Sprite* stack1_9__;
    System_String* stack1_10__;
    Celeste_NPC09_Granny_Outside* stack2_3__;
    Celeste_Player* stack2_4__;
    System_String* stack2_5__;
} Celeste_NPC09_Granny_Outside_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC09_Granny_Outside_Update(Celeste_NPC09_Granny_Outside* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_3__;
    float stack1_4__;
    int32_t stack1_8__;
    bool stack1_11__;
    float stack2_0__;
    intptr_t stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->talking;
    if (stack0_1__ != false) goto IL_007d;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Level;
    frame__.stack1_2__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack1_1__);
    frame__.stack1_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_2__);
    frame__.stack0_0__->player = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    if (frame__.stack0_2__ == NULL) goto IL_007d;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    stack0_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_0__ = this__;
    stack1_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 48.0f;
    stack1_4__ = stack1_4__ - stack2_0__;
    if (!(stack0_3__ > stack1_4__)) goto IL_007d;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_Level);
    frame__.stack1_0__ = this__;
    stack2_1__ = (intptr_t)Celeste_NPC09_Granny_Outside_EndTalking__Celeste_Level;
    frame__.stack1_5__ = il2c_new_delegate(System_Action_Level_, (System_Object*)frame__.stack1_0__, stack2_1__);
    stack2_2__ = 1;
    stack3_0__ = 0;
    stack4_0__ = 1;
    Celeste_Level_StartCutscene__System_Action_Level__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_5__, (bool)stack2_2__, (bool)stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->player;
    frame__.stack1_6__ = Celeste_NPC09_Granny_Outside_TalkRoutine__Celeste_Player(frame__.stack1_0__, frame__.stack2_4__);
    stack2_2__ = 1;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_7__, frame__.stack1_6__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_8__ = 1;
    frame__.stack0_0__->talking = (bool)stack1_8__;
IL_007d:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Hahaha;
    frame__.stack1_0__ = this__;
    frame__.stack1_9__ = frame__.stack1_0__->Sprite;
    frame__.stack1_10__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack1_9__);
    frame__.stack2_5__ = Scan_string1153__;
    stack1_11__ = System_String_op_Equality__System_String_System_String(frame__.stack1_10__, frame__.stack2_5__);
    Celeste_Hahaha_set_Enabled__System_Boolean(frame__.stack0_6__, stack1_11__);
    frame__.stack0_0__ = this__;
    Celeste_NPC_Update((Celeste_NPC*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC09_Granny_Outside.TalkRoutine(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside_TalkRoutine__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* stack0_1__;
    Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* stack1_0__;
    Celeste_NPC09_Granny_Outside* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_NPC09_Granny_Outside_TalkRoutine__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC09_Granny_Outside_TalkRoutine__Celeste_Player(Celeste_NPC09_Granny_Outside* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside_TalkRoutine__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9);
    Celeste_NPC09_Granny_Outside__TalkRoutine_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC09_Granny_Outside__TalkRoutine_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC09_Granny_Outside.MoveRight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside_MoveRight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC09_Granny_Outside__MoveRight_d__10* stack0_1__;
    Celeste_NPC09_Granny_Outside__MoveRight_d__10* stack1_0__;
    Celeste_NPC09_Granny_Outside* stack2_0__;
} Celeste_NPC09_Granny_Outside_MoveRight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC09_Granny_Outside_MoveRight(Celeste_NPC09_Granny_Outside* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside_MoveRight_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC09_Granny_Outside__MoveRight_d__10);
    Celeste_NPC09_Granny_Outside__MoveRight_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC09_Granny_Outside__MoveRight_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC09_Granny_Outside.ExitRight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside_ExitRight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC09_Granny_Outside__ExitRight_d__11* stack0_1__;
    Celeste_NPC09_Granny_Outside__ExitRight_d__11* stack1_0__;
    Celeste_NPC09_Granny_Outside* stack2_0__;
} Celeste_NPC09_Granny_Outside_ExitRight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC09_Granny_Outside_ExitRight(Celeste_NPC09_Granny_Outside* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside_ExitRight_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC09_Granny_Outside__ExitRight_d__11);
    Celeste_NPC09_Granny_Outside__ExitRight_d__11__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC09_Granny_Outside__ExitRight_d__11, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC09_Granny_Outside.EndTalking(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside_EndTalking__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC09_Granny_Outside* stack0_0__;
    Celeste_Player* stack0_1__;
    Monocle_StateMachine* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    System_String* stack1_1__;
} Celeste_NPC09_Granny_Outside_EndTalking__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC09_Granny_Outside_EndTalking__Celeste_Level(Celeste_NPC09_Granny_Outside* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside_EndTalking__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    if (frame__.stack0_1__ == NULL) goto IL_0019;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack0_2__ = frame__.stack0_1__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_2__, stack1_0__);
IL_0019:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Level;
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack1_1__ = Scan_string3730__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NPC09_Granny_Outside_VTABLE_DECL__ Celeste_NPC09_Granny_Outside_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC09_Granny_Outside_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_NPC09_Granny_Outside_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC09_Granny_Outside_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC09_Granny_Outside, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC09_Granny_Outside_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC09_Granny_Outside, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC09_Granny_Outside, "Celeste.NPC09_Granny_Outside", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC09_Granny_Outside), Celeste_NPC, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC09_Granny_Outside, Hahaha)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC09_Granny_Outside, LaughSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC09_Granny_Outside, player)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC09_Granny_Outside, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC09_Granny_Outside, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC09_Granny_Outside

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC09_Granny_Outside.<ExitRight>d__11

extern /* public sealed */ void Celeste_NPC09_Granny_Outside__ExitRight_d__11__ctor__System_Int32(Celeste_NPC09_Granny_Outside__ExitRight_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_IDisposable_Dispose(Celeste_NPC09_Granny_Outside__ExitRight_d__11* this__);
extern /* private sealed */ System_Object* Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC09_Granny_Outside__ExitRight_d__11* this__);
extern /* private sealed */ void Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_IEnumerator_Reset(Celeste_NPC09_Granny_Outside__ExitRight_d__11* this__);
extern /* private sealed */ System_Object* Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_IEnumerator_get_Current(Celeste_NPC09_Granny_Outside__ExitRight_d__11* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC09_Granny_Outside.<ExitRight>d__11

///////////////////////////////////////
// [3] Celeste.NPC09_Granny_Outside.<ExitRight>d__11..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside__ExitRight_d__11__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC09_Granny_Outside__ExitRight_d__11* stack0_0__;
} Celeste_NPC09_Granny_Outside__ExitRight_d__11__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC09_Granny_Outside__ExitRight_d__11__ctor__System_Int32(Celeste_NPC09_Granny_Outside__ExitRight_d__11* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside__ExitRight_d__11__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC09_Granny_Outside.<ExitRight>d__11.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_IDisposable_Dispose(Celeste_NPC09_Granny_Outside__ExitRight_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC09_Granny_Outside.<ExitRight>d__11.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside__ExitRight_d__11_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC09_Granny_Outside* local1__;
    Celeste_NPC09_Granny_Outside* nPC09_Granny_Outside2;
    Celeste_NPC09_Granny_Outside__ExitRight_d__11* stack0_0__;
    Celeste_NPC09_Granny_Outside* stack0_2__;
    Celeste_NPC09_Granny_Outside* stack1_1__;
    Celeste_Level* stack1_2__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    Celeste_NPC09_Granny_Outside* stack3_1__;
} Celeste_NPC09_Granny_Outside__ExitRight_d__11_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC09_Granny_Outside__ExitRight_d__11_MoveNext(Celeste_NPC09_Granny_Outside__ExitRight_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    System_Nullable_Int32_ local4__;
    memset(&local4__, 0x00, sizeof local4__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    untyped_ptr stack1_6__;
    Microsoft_Xna_Framework_Rectangle* stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;
    float stack3_2__;
    System_Nullable_Int32_* stack4_0__;
    System_Nullable_Int32_ stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside__ExitRight_d__11_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0077;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->leaving = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.nPC09_Granny_Outside2 = frame__.stack1_1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    stack1_3__ = Celeste_Level_get_Bounds(frame__.stack1_2__);
    bounds = stack1_3__;
    frame__.stack1_1__ = frame__.nPC09_Granny_Outside2;
    stack2_0__ = &bounds;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack2_0__);
    stack3_0__ = 16;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack2_2__ = (float)stack2_1__;
    frame__.stack3_1__ = frame__.local1__;
    stack3_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_1__);
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_2__);
    stack3_0__ = 0;
    stack4_0__ = &local4__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local4__;
    stack5_0__ = 0;
    frame__.stack1_4__ = Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean((Celeste_NPC*)frame__.stack1_1__, stack2_3__, (bool)stack3_0__, stack4_1__, (bool)stack5_0__);
    stack2_1__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0077:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC09_Granny_Outside.<ExitRight>d__11.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC09_Granny_Outside__ExitRight_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC09_Granny_Outside__ExitRight_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC09_Granny_Outside.<ExitRight>d__11.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_IEnumerator_Reset(Celeste_NPC09_Granny_Outside__ExitRight_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC09_Granny_Outside.<ExitRight>d__11.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC09_Granny_Outside__ExitRight_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_IEnumerator_get_Current(Celeste_NPC09_Granny_Outside__ExitRight_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC09_Granny_Outside__ExitRight_d__11, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC09_Granny_Outside__ExitRight_d__11, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC09_Granny_Outside__ExitRight_d__11_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC09_Granny_Outside__ExitRight_d__11, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC09_Granny_Outside__ExitRight_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC09_Granny_Outside__ExitRight_d__11, "Celeste.NPC09_Granny_Outside+<ExitRight>d__11", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC09_Granny_Outside__ExitRight_d__11), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC09_Granny_Outside__ExitRight_d__11, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC09_Granny_Outside__ExitRight_d__11, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC09_Granny_Outside__ExitRight_d__11, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC09_Granny_Outside__ExitRight_d__11, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC09_Granny_Outside__ExitRight_d__11, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC09_Granny_Outside

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC09_Granny_Outside.<MoveRight>d__10

extern /* public sealed */ void Celeste_NPC09_Granny_Outside__MoveRight_d__10__ctor__System_Int32(Celeste_NPC09_Granny_Outside__MoveRight_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_IDisposable_Dispose(Celeste_NPC09_Granny_Outside__MoveRight_d__10* this__);
extern /* private sealed */ System_Object* Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC09_Granny_Outside__MoveRight_d__10* this__);
extern /* private sealed */ void Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_IEnumerator_Reset(Celeste_NPC09_Granny_Outside__MoveRight_d__10* this__);
extern /* private sealed */ System_Object* Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_IEnumerator_get_Current(Celeste_NPC09_Granny_Outside__MoveRight_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC09_Granny_Outside.<MoveRight>d__10

///////////////////////////////////////
// [3] Celeste.NPC09_Granny_Outside.<MoveRight>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside__MoveRight_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC09_Granny_Outside__MoveRight_d__10* stack0_0__;
} Celeste_NPC09_Granny_Outside__MoveRight_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC09_Granny_Outside__MoveRight_d__10__ctor__System_Int32(Celeste_NPC09_Granny_Outside__MoveRight_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside__MoveRight_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC09_Granny_Outside.<MoveRight>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_IDisposable_Dispose(Celeste_NPC09_Granny_Outside__MoveRight_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC09_Granny_Outside.<MoveRight>d__10.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside__MoveRight_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC09_Granny_Outside* local1__;
    Celeste_NPC09_Granny_Outside__MoveRight_d__10* stack0_0__;
    Celeste_NPC09_Granny_Outside* stack0_2__;
    Celeste_NPC09_Granny_Outside* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Celeste_NPC09_Granny_Outside* stack2_0__;
    Celeste_NPC09_Granny_Outside* stack3_1__;
} Celeste_NPC09_Granny_Outside__MoveRight_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC09_Granny_Outside__MoveRight_d__10_MoveNext(Celeste_NPC09_Granny_Outside__MoveRight_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Int32_ local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    int32_t stack3_2__;
    System_Nullable_Int32_* stack4_0__;
    System_Nullable_Int32_ stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside__MoveRight_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0055;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 8.0f;
    stack2_1__ = stack2_1__ + stack3_0__;
    frame__.stack3_1__ = frame__.local1__;
    stack3_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_1__);
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack3_2__ = 0;
    stack4_0__ = &local2__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local2__;
    stack5_0__ = 0;
    frame__.stack1_2__ = Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean((Celeste_NPC*)frame__.stack1_1__, stack2_2__, (bool)stack3_2__, stack4_1__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0055:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC09_Granny_Outside.<MoveRight>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC09_Granny_Outside__MoveRight_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC09_Granny_Outside__MoveRight_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC09_Granny_Outside.<MoveRight>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_IEnumerator_Reset(Celeste_NPC09_Granny_Outside__MoveRight_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC09_Granny_Outside.<MoveRight>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC09_Granny_Outside__MoveRight_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_IEnumerator_get_Current(Celeste_NPC09_Granny_Outside__MoveRight_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC09_Granny_Outside__MoveRight_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC09_Granny_Outside__MoveRight_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC09_Granny_Outside__MoveRight_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC09_Granny_Outside__MoveRight_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC09_Granny_Outside__MoveRight_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC09_Granny_Outside__MoveRight_d__10, "Celeste.NPC09_Granny_Outside+<MoveRight>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC09_Granny_Outside__MoveRight_d__10), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC09_Granny_Outside__MoveRight_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC09_Granny_Outside__MoveRight_d__10, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC09_Granny_Outside__MoveRight_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC09_Granny_Outside__MoveRight_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC09_Granny_Outside__MoveRight_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC09_Granny_Outside

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC09_Granny_Outside.<TalkRoutine>d__9

extern /* public sealed */ void Celeste_NPC09_Granny_Outside__TalkRoutine_d__9__ctor__System_Int32(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_IDisposable_Dispose(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* this__);
extern /* private sealed */ void Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_IEnumerator_Reset(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_IEnumerator_get_Current(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC09_Granny_Outside.<TalkRoutine>d__9

///////////////////////////////////////
// [3] Celeste.NPC09_Granny_Outside.<TalkRoutine>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside__TalkRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* stack0_0__;
} Celeste_NPC09_Granny_Outside__TalkRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC09_Granny_Outside__TalkRoutine_d__9__ctor__System_Int32(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside__TalkRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC09_Granny_Outside.<TalkRoutine>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_IDisposable_Dispose(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC09_Granny_Outside.<TalkRoutine>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC09_Granny_Outside* local1__;
    Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* stack0_0__;
    Celeste_NPC09_Granny_Outside* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Monocle_Sprite* stack0_6__;
    Celeste_Level* stack0_9__;
    Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* stack1_2__;
    Celeste_Player* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Celeste_NPC09_Granny_Outside* stack1_6__;
    Celeste_Level* stack1_7__;
    System_String* stack1_8__;
    Celeste_NPC09_Granny_Outside* stack2_0__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_4__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_2__;
    Celeste_NPC09_Granny_Outside* stack5_1__;
    System_Func_IEnumerator_* stack5_2__;
} Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_MoveNext(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    float stack0_8__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack1_9__;
    Microsoft_Xna_Framework_Rectangle* stack1_10__;
    untyped_ptr stack1_11__;
    float stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_003a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0065;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00ba;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00da;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0114;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0158;
    if ((uint32_t)stack0_1__ == 6u) goto IL_017e;
    if ((uint32_t)stack0_1__ == 7u) goto IL_01b7;
    if ((uint32_t)stack0_1__ == 8u) goto IL_01ec;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    goto IL_006c;
IL_0055:
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0065:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_006c:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    stack0_5__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_3__, stack1_0__);
    if (stack0_5__ == false) goto IL_0055;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Sprite;
    stack0_7__ = &frame__.stack0_6__->Scale;
    stack1_1__ = -1.0f;
    stack0_7__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->player;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    stack2_2__ = (int32_t)stack2_1__;
    stack3_0__ = 16;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_4__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_3__, stack2_2__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ba:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_5__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00da:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_6__->Level;
    stack2_1__ = 200.0f;
    stack3_1__ = 110.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_1__);
    stack3_1__ = 2.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_4__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_7__, stack2_3__, stack3_1__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0114:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = Scan_string3731__;
    stack2_2__ = 2;
    frame__.stack2_4__ = il2c_new_array(System_Func_IEnumerator_, stack2_2__);
    frame__.stack3_2__ = frame__.stack2_4__;
    stack4_1__ = 0;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_NPC09_Granny_Outside_MoveRight;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_2__ = frame__.stack2_4__;
    stack4_1__ = 1;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_NPC09_Granny_Outside_ExitRight;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack1_4__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_8__, frame__.stack2_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0158:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_6__->Level;
    stack2_1__ = 0.5f;
    frame__.stack1_4__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_7__, stack2_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_017e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Sprite;
    stack0_7__ = &frame__.stack0_6__->Scale;
    stack1_1__ = 1.0f;
    stack0_7__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->leaving;
    if (stack0_5__ != false) goto IL_01be;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_4__ = Celeste_NPC09_Granny_Outside_ExitRight(frame__.stack1_6__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01b7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01be:
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_6__->Level;
    stack1_9__ = Celeste_Level_get_Bounds(frame__.stack1_7__);
    bounds = stack1_9__;
    stack1_10__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_10__);
    stack2_2__ = 8;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack1_1__ = (float)stack1_0__;
    if (!(stack0_8__ < stack1_1__)) goto IL_01f5;
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01ec:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_01be;
IL_01f5:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->Level;
    Celeste_Level_EndCutscene(frame__.stack0_9__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_6__->Level;
    Celeste_NPC09_Granny_Outside_EndTalking__Celeste_Level(frame__.stack0_2__, frame__.stack1_7__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC09_Granny_Outside.<TalkRoutine>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC09_Granny_Outside.<TalkRoutine>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_IEnumerator_Reset(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC09_Granny_Outside.<TalkRoutine>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_IEnumerator_get_Current(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC09_Granny_Outside__TalkRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9, "Celeste.NPC09_Granny_Outside+<TalkRoutine>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC09_Granny_Outside__TalkRoutine_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
