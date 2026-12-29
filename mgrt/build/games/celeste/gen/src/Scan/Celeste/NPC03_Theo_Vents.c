// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC03_Theo_Vents

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.NPC03_Theo_Vents

extern System_String** Celeste_NPC03_Theo_Vents_AppeardFlag_HANDLER__(void);
/* private const */ #define Celeste_NPC03_Theo_Vents_AppeardFlag_REF__ (Celeste_NPC03_Theo_Vents_AppeardFlag_HANDLER__())

extern System_String** Celeste_NPC03_Theo_Vents_TalkedFlag_HANDLER__(void);
/* private const */ #define Celeste_NPC03_Theo_Vents_TalkedFlag_REF__ (Celeste_NPC03_Theo_Vents_TalkedFlag_HANDLER__())

extern int32_t* Celeste_NPC03_Theo_Vents_SpriteAppearY_HANDLER__(void);
/* private const */ #define Celeste_NPC03_Theo_Vents_SpriteAppearY_REF__ (Celeste_NPC03_Theo_Vents_SpriteAppearY_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Theo_Vents

extern /* private */ System_Collections_IEnumerator* Celeste_NPC03_Theo_Vents_Appear(Celeste_NPC03_Theo_Vents* this__);
extern /* private */ void Celeste_NPC03_Theo_Vents_OnTalk__Celeste_Player(Celeste_NPC03_Theo_Vents* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC03_Theo_Vents_Talk__Celeste_Player(Celeste_NPC03_Theo_Vents* this__, Celeste_Player* player);
extern /* private */ void Celeste_NPC03_Theo_Vents_OnTalkEnd__Celeste_Level(Celeste_NPC03_Theo_Vents* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC03_Theo_Vents_Disappear(Celeste_NPC03_Theo_Vents* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_NPC03_Theo_Vents_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_NPC03_Theo_Vents_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* AppeardFlag;
    System_String* TalkedFlag;
} Celeste_NPC03_Theo_Vents_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_NPC03_Theo_Vents_SpriteAppearY = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_NPC03_Theo_Vents__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_NPC03_Theo_Vents_TYPE_INITIALIZER_INFORMATION__, &Celeste_NPC03_Theo_Vents_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_NPC03_Theo_Vents_AppeardFlag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC03_Theo_Vents_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC03_Theo_Vents__TryIntialize__();
    }
    return &Celeste_NPC03_Theo_Vents_STATIC_FIELDS__.AppeardFlag;
}

System_String** Celeste_NPC03_Theo_Vents_TalkedFlag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC03_Theo_Vents_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC03_Theo_Vents__TryIntialize__();
    }
    return &Celeste_NPC03_Theo_Vents_STATIC_FIELDS__.TalkedFlag;
}

int32_t* Celeste_NPC03_Theo_Vents_SpriteAppearY_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC03_Theo_Vents_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC03_Theo_Vents__TryIntialize__();
    }
    return &Celeste_NPC03_Theo_Vents_SpriteAppearY;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC03_Theo_Vents

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_NPC03_Theo_Vents* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_BitTag* stack1_1__;
    Celeste_NPC03_Theo_Vents* stack1_3__;
    Monocle_Sprite* stack1_4__;
    Monocle_SpriteBank* stack2_0__;
    Monocle_Sprite* stack2_1__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
} Celeste_NPC03_Theo_Vents__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Vents__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC03_Theo_Vents* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;
    float stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2((Celeste_NPC*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string3666__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_3__->Sprite = frame__.stack2_1__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    stack1_5__ = -1.0f;
    stack0_2__->Y = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    stack1_5__ = -1.0f;
    stack0_2__->X = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 48.0f;
    frame__.stack0_0__->Maxspeed = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC03_Theo_Vents.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Vents* stack0_0__;
    Celeste_Session* stack0_1__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Celeste_NPC03_Theo_Vents* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
} Celeste_NPC03_Theo_Vents_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Vents_Added__Monocle_Scene(Celeste_NPC03_Theo_Vents* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_NPC_Added__Monocle_Scene((Celeste_NPC*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string3702__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0020;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_0020:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = Celeste_NPC03_Theo_Vents_Appear(frame__.stack1_2__);
    stack2_0__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC03_Theo_Vents.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Vents* stack0_0__;
    Celeste_Level* stack0_3__;
    Monocle_ParticleSystem* stack0_4__;
    Celeste_NPC03_Theo_Vents_Grate* stack0_5__;
    Celeste_NPC03_Theo_Vents* stack1_0__;
    Monocle_ParticleType* stack1_2__;
    System_Random* stack1_3__;
    Celeste_NPC03_Theo_Vents* stack3_0__;
} Celeste_NPC03_Theo_Vents_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Vents_Update(Celeste_NPC03_Theo_Vents* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    float stack1_1__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_NPC_Update((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->appeared;
    if (stack0_1__ == false) goto IL_000f;
    il2c_return_unlink(&frame__);
IL_000f:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->particleDelay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->particleDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->particleDelay;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ <= stack1_1__)) goto IL_008b;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Level;
    frame__.stack0_4__ = frame__.stack0_3__->ParticlesFG;
    frame__.stack1_2__ = *Celeste_ParticleTypes_VentDust_REF__;
    stack2_1__ = 8;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack4_0__ = 6.0f;
    stack5_0__ = 0.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, frame__.stack1_2__, stack2_1__, stack3_1__, stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->grate;
    if (frame__.stack0_5__ == NULL) goto IL_006c;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->grate;
    Celeste_NPC03_Theo_Vents_Grate_Shake(frame__.stack0_5__);
IL_006c:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 1.0f;
    stack3_2__ = 2.0f;
    stack4_0__ = 3.0f;
    stack1_1__ = Monocle_Calc_Choose_Single___System_Random_System_Single_System_Single_System_Single(frame__.stack1_3__, stack2_0__, stack3_2__, stack4_0__);
    frame__.stack0_0__->particleDelay = stack1_1__;
IL_008b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.Appear()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents_Appear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Vents__Appear_d__10* stack0_1__;
    Celeste_NPC03_Theo_Vents__Appear_d__10* stack1_0__;
    Celeste_NPC03_Theo_Vents* stack2_0__;
} Celeste_NPC03_Theo_Vents_Appear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC03_Theo_Vents_Appear(Celeste_NPC03_Theo_Vents* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents_Appear_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC03_Theo_Vents__Appear_d__10);
    Celeste_NPC03_Theo_Vents__Appear_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC03_Theo_Vents__Appear_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.OnTalk(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents_OnTalk__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Vents* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_NPC03_Theo_Vents* stack1_0__;
    System_Action_Level_* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
    Celeste_Player* stack2_2__;
} Celeste_NPC03_Theo_Vents_OnTalk__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Vents_OnTalk__Celeste_Player(Celeste_NPC03_Theo_Vents* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents_OnTalk__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack1_0__ = this__;
    stack2_0__ = (intptr_t)Celeste_NPC03_Theo_Vents_OnTalkEnd__Celeste_Level;
    frame__.stack1_1__ = il2c_new_delegate(System_Action_Level_, (System_Object*)frame__.stack1_0__, stack2_0__);
    stack2_1__ = 1;
    stack3_0__ = 0;
    stack4_0__ = 1;
    Celeste_Level_StartCutscene__System_Action_Level__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_1__, (bool)stack2_1__, (bool)stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_2__ = player;
    frame__.stack1_2__ = Celeste_NPC03_Theo_Vents_Talk__Celeste_Player(frame__.stack1_0__, frame__.stack2_2__);
    stack2_1__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.Talk(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents_Talk__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Vents__Talk_d__12* stack0_1__;
    Celeste_NPC03_Theo_Vents__Talk_d__12* stack1_0__;
    Celeste_NPC03_Theo_Vents* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_NPC03_Theo_Vents_Talk__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC03_Theo_Vents_Talk__Celeste_Player(Celeste_NPC03_Theo_Vents* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents_Talk__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC03_Theo_Vents__Talk_d__12);
    Celeste_NPC03_Theo_Vents__Talk_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC03_Theo_Vents__Talk_d__12, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.OnTalkEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents_OnTalkEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_NPC03_Theo_Vents* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_Session* stack0_5__;
    System_String* stack1_1__;
} Celeste_NPC03_Theo_Vents_OnTalkEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Vents_OnTalkEnd__Celeste_Level(Celeste_NPC03_Theo_Vents* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents_OnTalkEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_0033;
    frame__.stack0_3__ = frame__.entity;
    stack1_0__ = 1;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_3__ = frame__.entity;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 0;
    frame__.stack0_4__->Locked = (bool)stack1_0__;
    frame__.stack0_3__ = frame__.entity;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
IL_0033:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string3702__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.Disappear()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents_Disappear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Vents__Disappear_d__14* stack0_1__;
    Celeste_NPC03_Theo_Vents__Disappear_d__14* stack1_0__;
    Celeste_NPC03_Theo_Vents* stack2_0__;
} Celeste_NPC03_Theo_Vents_Disappear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC03_Theo_Vents_Disappear(Celeste_NPC03_Theo_Vents* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents_Disappear_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC03_Theo_Vents__Disappear_d__14);
    Celeste_NPC03_Theo_Vents__Disappear_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC03_Theo_Vents__Disappear_d__14, frame__.stack0_1__));
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NPC03_Theo_Vents_VTABLE_DECL__ Celeste_NPC03_Theo_Vents_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC03_Theo_Vents_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_NPC03_Theo_Vents_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC03_Theo_Vents_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Theo_Vents, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC03_Theo_Vents_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Theo_Vents, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC03_Theo_Vents, "Celeste.NPC03_Theo_Vents", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC03_Theo_Vents), Celeste_NPC, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Theo_Vents, grate)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Theo_Vents, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Theo_Vents, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC03_Theo_Vents

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Theo_Vents.Grate

extern /* public */ void Celeste_NPC03_Theo_Vents_Grate__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC03_Theo_Vents_Grate* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_NPC03_Theo_Vents_Grate_Shake(Celeste_NPC03_Theo_Vents_Grate* this__);
extern /* public */ void Celeste_NPC03_Theo_Vents_Grate_Fall(Celeste_NPC03_Theo_Vents_Grate* this__);
extern /* public override */ void Celeste_NPC03_Theo_Vents_Grate_Update(Celeste_NPC03_Theo_Vents_Grate* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC03_Theo_Vents.Grate

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.Grate..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents_Grate__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* local0__;
    Celeste_NPC03_Theo_Vents_Grate* stack0_0__;
    Monocle_Image* stack0_1__;
    Celeste_NPC03_Theo_Vents_Grate* stack1_2__;
    Monocle_Image* stack1_3__;
    Monocle_Atlas* stack2_0__;
    Monocle_MTexture* stack2_1__;
    Monocle_Image* stack2_2__;
    System_String* stack3_0__;
    Monocle_Image* stack3_1__;
} Celeste_NPC03_Theo_Vents_Grate__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Vents_Grate__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC03_Theo_Vents_Grate* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents_Grate__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string3700__;
    frame__.stack2_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_2__, frame__.stack2_1__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->sprite = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = 0.5f;
    stack2_3__ = 0.0f;
    frame__.stack0_1__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_1__, stack1_0__, stack2_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.Grate.Shake()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents_Grate_Shake_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Vents_Grate* stack0_0__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_NPC03_Theo_Vents_Grate* stack1_0__;
} Celeste_NPC03_Theo_Vents_Grate_Shake_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Vents_Grate_Shake(Celeste_NPC03_Theo_Vents_Grate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents_Grate_Shake_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->falling;
    if (stack0_1__ != false) goto IL_0024;
    frame__.stack0_2__ = Scan_string3703__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.5f;
    frame__.stack0_0__->shake = stack1_2__;
IL_0024:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.Grate.Fall()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents_Grate_Fall_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_NPC03_Theo_Vents_Grate* stack0_2__;
    Celeste_NPC03_Theo_Vents_Grate* stack1_0__;
    Monocle_Hitbox* stack1_4__;
} Celeste_NPC03_Theo_Vents_Grate_Fall_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Vents_Grate_Fall(Celeste_NPC03_Theo_Vents_Grate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents_Grate_Fall_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3704__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    frame__.stack0_2__ = this__;
    stack1_2__ = 1;
    frame__.stack0_2__->falling = (bool)stack1_2__;
    frame__.stack0_2__ = this__;
    stack1_3__ = 40.0f;
    stack2_0__ = 200.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_3__, stack2_0__);
    frame__.stack0_2__->speed = stack1_1__;
    frame__.stack0_2__ = this__;
    stack1_3__ = 2.0f;
    stack2_0__ = 2.0f;
    stack3_0__ = -1.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_4__, stack1_3__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_2__, (Monocle_Collider*)frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC03_Theo_Vents.Grate.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents_Grate_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Vents_Grate* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Image* stack0_4__;
    Celeste_NPC03_Theo_Vents_Grate* stack1_1__;
    Monocle_Image* stack1_5__;
    Celeste_NPC03_Theo_Vents_Grate* stack2_1__;
    Monocle_Image* stack2_2__;
} Celeste_NPC03_Theo_Vents_Grate_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Vents_Grate_Update(Celeste_NPC03_Theo_Vents_Grate* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float* stack0_6__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float* stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Color stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Microsoft_Xna_Framework_Vector2* stack2_4__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents_Grate_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->shake;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_004d;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->shake;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->shake = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.05f;
    stack0_3__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_2__, stack1_0__);
    if (stack0_3__ == false) goto IL_004d;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    stack1_0__ = 1.0f;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->sprite;
    stack2_0__ = Monocle_GraphicsComponent_get_X((Monocle_GraphicsComponent*)frame__.stack2_2__);
    stack1_0__ = stack1_0__ - stack2_0__;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_4__, stack1_0__);
IL_004d:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->falling;
    if (stack0_3__ == false) goto IL_016b;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->speed;
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->speed;
    stack1_0__ = stack1_2__->X;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 80.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    stack0_5__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->speed;
    stack0_6__ = &stack0_5__->Y;
    stack1_3__ = stack0_6__;
    stack1_0__ = *stack1_3__;
    stack2_0__ = 200.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_6__ = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->Position;
    frame__.stack2_1__ = this__;
    stack2_3__ = frame__.stack2_1__->speed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_3__);
    frame__.stack0_0__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = 2.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_3__);
    stack0_3__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    if (stack0_3__ == false) goto IL_0114;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->speed;
    stack0_1__ = stack0_5__->Y;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0114;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->speed;
    stack1_0__ = 0.0f;
    frame__.stack2_1__ = this__;
    stack2_4__ = &frame__.stack2_1__->speed;
    stack2_0__ = stack2_4__->Y;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 0.25f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_5__->Y = stack1_0__;
IL_0114:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->alpha;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = frame__.stack0_4__;
    stack1_0__ = frame__.stack1_5__->Rotation;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_4__->Rotation = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    stack1_6__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->alpha;
    stack1_6__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_6__, stack2_0__);
    frame__.stack0_4__->Color = stack1_6__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->alpha;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_016b;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_016b:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NPC03_Theo_Vents_Grate_VTABLE_DECL__ Celeste_NPC03_Theo_Vents_Grate_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_NPC03_Theo_Vents_Grate_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC03_Theo_Vents_Grate_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Theo_Vents_Grate, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC03_Theo_Vents_Grate_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Theo_Vents_Grate, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC03_Theo_Vents_Grate, "Celeste.NPC03_Theo_Vents+Grate", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC03_Theo_Vents_Grate), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Theo_Vents_Grate, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC03_Theo_Vents_Grate, Microsoft_Xna_Framework_Vector2, speed)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Theo_Vents_Grate, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Theo_Vents_Grate, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC03_Theo_Vents

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Theo_Vents.<Appear>d__10

extern /* public sealed */ void Celeste_NPC03_Theo_Vents__Appear_d__10__ctor__System_Int32(Celeste_NPC03_Theo_Vents__Appear_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC03_Theo_Vents__Appear_d__10_System_IDisposable_Dispose(Celeste_NPC03_Theo_Vents__Appear_d__10* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Theo_Vents__Appear_d__10* this__);
extern /* private sealed */ void Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_IEnumerator_Reset(Celeste_NPC03_Theo_Vents__Appear_d__10* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Theo_Vents__Appear_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC03_Theo_Vents.<Appear>d__10

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.<Appear>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents__Appear_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Vents__Appear_d__10* stack0_0__;
} Celeste_NPC03_Theo_Vents__Appear_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Vents__Appear_d__10__ctor__System_Int32(Celeste_NPC03_Theo_Vents__Appear_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents__Appear_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC03_Theo_Vents.<Appear>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Vents__Appear_d__10_System_IDisposable_Dispose(Celeste_NPC03_Theo_Vents__Appear_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.<Appear>d__10.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents__Appear_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Vents* local1__;
    Celeste_Player* entity;
    Celeste_TalkComponent* local3__;
    Celeste_NPC03_Theo_Vents__Appear_d__10* stack0_0__;
    Celeste_NPC03_Theo_Vents* stack0_2__;
    Celeste_Session* stack0_3__;
    Monocle_Scene* stack0_5__;
    Monocle_Tracker* stack0_6__;
    Celeste_Player* stack0_7__;
    System_String* stack0_9__;
    FMOD_Studio_EventInstance* stack0_10__;
    Celeste_Level* stack0_11__;
    Monocle_ParticleSystem* stack0_12__;
    Celeste_NPC03_Theo_Vents_Grate* stack0_13__;
    Monocle_Sprite* stack0_14__;
    System_String* stack1_1__;
    Celeste_NPC03_Theo_Vents* stack1_2__;
    Celeste_NPC03_Theo_Vents_Grate* stack1_4__;
    Monocle_ParticleType* stack1_7__;
    Celeste_NPC03_Theo_Vents__Appear_d__10* stack1_8__;
    Celeste_TalkComponent* stack1_9__;
    Celeste_TalkComponent* stack2_3__;
    Celeste_NPC03_Theo_Vents* stack3_0__;
    Celeste_NPC03_Theo_Vents__Appear_d__10* stack3_2__;
    Monocle_Ease_Easer* stack3_4__;
    Celeste_TalkComponent* stack3_6__;
    Celeste_NPC03_Theo_Vents__Appear_d__10* stack4_2__;
    Celeste_NPC03_Theo_Vents* stack4_4__;
    System_Action_Player_* stack4_5__;
} Celeste_NPC03_Theo_Vents__Appear_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC03_Theo_Vents__Appear_d__10_MoveNext(Celeste_NPC03_Theo_Vents__Appear_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    float stack0_8__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    untyped_ptr stack1_5__;
    float stack1_6__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Rectangle stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_3__;
    float stack3_5__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    int32_t stack4_3__;
    float stack5_0__;
    int32_t stack5_1__;
    intptr_t stack5_2__;
    untyped_ptr stack5_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents__Appear_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 29 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0070;
    if ((uint32_t)stack0_1__ == 2u) goto IL_010c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_2__);
    frame__.stack1_1__ = Scan_string3705__;
    stack0_4__ = Celeste_Session_GetFlag__System_String(frame__.stack0_3__, frame__.stack1_1__);
    if (stack0_4__ != false) goto IL_017e;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_NPC03_Theo_Vents_Grate);
    Celeste_NPC03_Theo_Vents_Grate__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_4__, stack1_3__);
    frame__.stack0_2__->grate = frame__.stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_2__->grate;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_5__, (Monocle_Entity*)frame__.stack1_4__);
IL_0060:
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0070:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_6__ = Monocle_Scene_get_Tracker(frame__.stack0_5__);
    frame__.stack0_7__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_6__);
    frame__.entity = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.entity;
    if (frame__.stack0_7__ == NULL) goto IL_0060;
    frame__.stack0_7__ = frame__.entity;
    stack0_8__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_7__);
    frame__.stack1_2__ = frame__.local1__;
    stack1_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    stack2_0__ = 32.0f;
    stack1_6__ = stack1_6__ - stack2_0__;
    if (!(stack0_8__ > stack1_6__)) goto IL_0060;
    frame__.stack0_9__ = Scan_string3706__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_10__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->Level;
    frame__.stack0_12__ = frame__.stack0_11__->ParticlesFG;
    frame__.stack1_7__ = *Celeste_ParticleTypes_VentDust_REF__;
    stack2_1__ = 24;
    frame__.stack3_0__ = frame__.local1__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack4_0__ = 6.0f;
    stack5_0__ = 0.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_12__, frame__.stack1_7__, stack2_1__, stack3_1__, stack4_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->grate;
    Celeste_NPC03_Theo_Vents_Grate_Fall(frame__.stack0_13__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -24;
    frame__.stack0_0__->_from_5__2 = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.0f;
    frame__.stack0_0__->_p_5__3 = stack1_6__;
    goto IL_0160;
IL_00fc:
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_010c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = frame__.stack0_2__->Sprite;
    frame__.stack1_8__ = this__;
    stack1_0__ = frame__.stack1_8__->_from_5__2;
    stack1_6__ = (float)stack1_0__;
    stack2_1__ = -8;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->_from_5__2;
    stack2_1__ = stack2_1__ - stack3_3__;
    stack2_0__ = (float)stack2_1__;
    frame__.stack3_4__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_2__ = this__;
    stack4_0__ = frame__.stack4_2__->_p_5__3;
    stack3_5__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_4__, stack4_0__);
    stack2_0__ = stack2_0__ * stack3_5__;
    stack1_6__ = stack1_6__ + stack2_0__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_14__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack1_6__ = frame__.stack1_8__->_p_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_5__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_5__;
    stack1_6__ = stack1_6__ + stack2_0__;
    frame__.stack0_0__->_p_5__3 = stack1_6__;
IL_0160:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_p_5__3;
    stack1_6__ = 1.0f;
    if (stack0_8__ < stack1_6__) goto IL_00fc;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_2__);
    frame__.stack1_1__ = Scan_string3705__;
    stack2_1__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_1__);
IL_017e:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->appeared = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = frame__.stack0_2__->Sprite;
    stack1_6__ = -8.0f;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_14__, stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack2_1__ = -16;
    stack3_3__ = 0;
    stack4_3__ = 32;
    stack5_1__ = 100;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_2__, stack2_1__, stack3_3__, stack4_3__, stack5_1__);
    stack3_5__ = 0.0f;
    stack4_0__ = -8.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_5__, stack4_0__);
    frame__.stack4_4__ = frame__.local1__;
    stack5_2__ = (intptr_t)Celeste_NPC03_Theo_Vents_OnTalk__Celeste_Player;
    frame__.stack4_5__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack4_4__, stack5_2__);
    stack5_3__ = NULL;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_TalkComponent);
    Celeste_TalkComponent__ctor__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Action_Player__Celeste_TalkComponent_HoverDisplay(frame__.stack2_3__, stack2_2__, stack3_1__, frame__.stack4_5__, (Celeste_TalkComponent_HoverDisplay*)stack5_3__);
    frame__.stack3_6__ = frame__.stack2_3__;
    frame__.local3__ = frame__.stack3_6__;
    frame__.stack1_2__->Talker = frame__.stack2_3__;
    frame__.stack1_9__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_9__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.<Appear>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Vents__Appear_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Theo_Vents__Appear_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.<Appear>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_IEnumerator_Reset(Celeste_NPC03_Theo_Vents__Appear_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.<Appear>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Vents__Appear_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Theo_Vents__Appear_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC03_Theo_Vents__Appear_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Theo_Vents__Appear_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC03_Theo_Vents__Appear_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Theo_Vents__Appear_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC03_Theo_Vents__Appear_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Theo_Vents__Appear_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC03_Theo_Vents__Appear_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC03_Theo_Vents__Appear_d__10, "Celeste.NPC03_Theo_Vents+<Appear>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC03_Theo_Vents__Appear_d__10), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Theo_Vents__Appear_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Theo_Vents__Appear_d__10, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Theo_Vents__Appear_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Theo_Vents__Appear_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Theo_Vents__Appear_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC03_Theo_Vents

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Theo_Vents.<Disappear>d__14

extern /* public sealed */ void Celeste_NPC03_Theo_Vents__Disappear_d__14__ctor__System_Int32(Celeste_NPC03_Theo_Vents__Disappear_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC03_Theo_Vents__Disappear_d__14_System_IDisposable_Dispose(Celeste_NPC03_Theo_Vents__Disappear_d__14* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Theo_Vents__Disappear_d__14* this__);
extern /* private sealed */ void Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_IEnumerator_Reset(Celeste_NPC03_Theo_Vents__Disappear_d__14* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Theo_Vents__Disappear_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC03_Theo_Vents.<Disappear>d__14

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.<Disappear>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents__Disappear_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Vents__Disappear_d__14* stack0_0__;
} Celeste_NPC03_Theo_Vents__Disappear_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Vents__Disappear_d__14__ctor__System_Int32(Celeste_NPC03_Theo_Vents__Disappear_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents__Disappear_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC03_Theo_Vents.<Disappear>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Vents__Disappear_d__14_System_IDisposable_Dispose(Celeste_NPC03_Theo_Vents__Disappear_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.<Disappear>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents__Disappear_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Vents* local1__;
    Celeste_NPC03_Theo_Vents__Disappear_d__14* stack0_0__;
    Celeste_NPC03_Theo_Vents* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Level* stack0_5__;
    Monocle_ParticleSystem* stack0_6__;
    Monocle_Sprite* stack0_7__;
    Celeste_NPC03_Theo_Vents* stack1_1__;
    Monocle_Sprite* stack1_3__;
    Monocle_ParticleType* stack1_5__;
    Celeste_NPC03_Theo_Vents__Disappear_d__14* stack1_6__;
    Celeste_NPC03_Theo_Vents__Disappear_d__14* stack2_1__;
    Celeste_NPC03_Theo_Vents* stack3_0__;
    Celeste_NPC03_Theo_Vents__Disappear_d__14* stack3_2__;
    Monocle_Ease_Easer* stack3_4__;
    Celeste_NPC03_Theo_Vents__Disappear_d__14* stack4_2__;
} Celeste_NPC03_Theo_Vents__Disappear_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC03_Theo_Vents__Disappear_d__14_MoveNext(Celeste_NPC03_Theo_Vents__Disappear_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_8__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_4__;
    untyped_ptr stack1_7__;
    int32_t stack2_0__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_3__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents__Disappear_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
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
    if (stack0_1__ == stack1_0__) goto IL_0068;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string3707__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -24;
    frame__.stack0_0__->_to_5__2 = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_1__->Sprite;
    stack1_4__ = Monocle_GraphicsComponent_get_Y((Monocle_GraphicsComponent*)frame__.stack1_3__);
    frame__.stack0_0__->_from_5__3 = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_p_5__4 = stack1_4__;
    goto IL_00e3;
IL_0058:
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0068:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Level;
    frame__.stack0_6__ = frame__.stack0_5__->ParticlesFG;
    frame__.stack1_5__ = *Celeste_ParticleTypes_VentDust_REF__;
    stack2_0__ = 1;
    frame__.stack3_0__ = frame__.local1__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack4_0__ = 6.0f;
    stack5_0__ = 0.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, frame__.stack1_5__, stack2_0__, stack3_1__, stack4_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->Sprite;
    frame__.stack1_6__ = this__;
    stack1_4__ = frame__.stack1_6__->_from_5__3;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_to_5__2;
    stack2_2__ = (float)stack2_0__;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->_from_5__3;
    stack2_2__ = stack2_2__ - stack3_3__;
    frame__.stack3_4__ = *Monocle_Ease_BackIn_REF__;
    frame__.stack4_2__ = this__;
    stack4_0__ = frame__.stack4_2__->_p_5__4;
    stack3_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_4__, stack4_0__);
    stack2_2__ = stack2_2__ * stack3_3__;
    stack1_4__ = stack1_4__ + stack2_2__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_7__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_4__ = frame__.stack1_6__->_p_5__4;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack3_3__ = 2.0f;
    stack2_2__ = stack2_2__ * stack3_3__;
    stack1_4__ = stack1_4__ + stack2_2__;
    frame__.stack0_0__->_p_5__4 = stack1_4__;
IL_00e3:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_p_5__4;
    stack1_4__ = 1.0f;
    if (stack0_8__ < stack1_4__) goto IL_0058;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.<Disappear>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Vents__Disappear_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Theo_Vents__Disappear_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.<Disappear>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_IEnumerator_Reset(Celeste_NPC03_Theo_Vents__Disappear_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.<Disappear>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Vents__Disappear_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Theo_Vents__Disappear_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC03_Theo_Vents__Disappear_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Theo_Vents__Disappear_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC03_Theo_Vents__Disappear_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Theo_Vents__Disappear_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC03_Theo_Vents__Disappear_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Theo_Vents__Disappear_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC03_Theo_Vents__Disappear_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC03_Theo_Vents__Disappear_d__14, "Celeste.NPC03_Theo_Vents+<Disappear>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC03_Theo_Vents__Disappear_d__14), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Theo_Vents__Disappear_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Theo_Vents__Disappear_d__14, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Theo_Vents__Disappear_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Theo_Vents__Disappear_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Theo_Vents__Disappear_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC03_Theo_Vents

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Theo_Vents.<Talk>d__12

extern /* public sealed */ void Celeste_NPC03_Theo_Vents__Talk_d__12__ctor__System_Int32(Celeste_NPC03_Theo_Vents__Talk_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC03_Theo_Vents__Talk_d__12_System_IDisposable_Dispose(Celeste_NPC03_Theo_Vents__Talk_d__12* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Theo_Vents__Talk_d__12* this__);
extern /* private sealed */ void Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_IEnumerator_Reset(Celeste_NPC03_Theo_Vents__Talk_d__12* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Theo_Vents__Talk_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC03_Theo_Vents.<Talk>d__12

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.<Talk>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents__Talk_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Vents__Talk_d__12* stack0_0__;
} Celeste_NPC03_Theo_Vents__Talk_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Vents__Talk_d__12__ctor__System_Int32(Celeste_NPC03_Theo_Vents__Talk_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents__Talk_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC03_Theo_Vents.<Talk>d__12.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Vents__Talk_d__12_System_IDisposable_Dispose(Celeste_NPC03_Theo_Vents__Talk_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.<Talk>d__12.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents__Talk_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Vents* local1__;
    Celeste_NPC03_Theo_Vents__Talk_d__12* stack0_0__;
    Celeste_NPC03_Theo_Vents* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_PlayerSprite* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_NPC03_Theo_Vents* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    System_String* stack1_3__;
    Celeste_Level* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Celeste_NPC03_Theo_Vents__Talk_d__12* stack2_0__;
    Celeste_Player* stack2_1__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_6__;
} Celeste_NPC03_Theo_Vents__Talk_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC03_Theo_Vents__Talk_d__12_MoveNext(Celeste_NPC03_Theo_Vents__Talk_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack0_6__;
    Microsoft_Xna_Framework_Rectangle* stack0_7__;
    float stack0_8__;
    int32_t stack1_0__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack2_3__;
    float stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack3_0__;
    untyped_ptr stack3_1__;
    float stack3_2__;
    float stack4_0__;
    System_Nullable_Single_ stack4_1__;
    int32_t stack5_0__;
    System_Nullable_Int32_ stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents__Talk_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0036;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0069;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00e7;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0121;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0146;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0162;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0182;
    if ((uint32_t)stack0_1__ == 7u) goto IL_01a8;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0036:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack3_0__ = 1;
    stack4_0__ = 10.0f;
    memset(&stack4_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack4_1__, stack4_0__);
    stack5_0__ = -1;
    memset(&stack5_1__, 0x00, sizeof(System_Nullable_Int32_));
    System_Nullable_Int32___ctor__System_Int32(&stack5_1__, stack5_0__);
    frame__.stack1_2__ = Celeste_NPC_PlayerApproach__Celeste_Player_System_Boolean_System_Nullable_Single__System_Nullable_Int32_((Celeste_NPC*)frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_0__, stack4_1__, stack5_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0069:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->player;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_3__ = Scan_string1412__;
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_3__, (bool)stack2_2__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Level;
    stack0_6__ = Celeste_Level_get_Bounds(frame__.stack0_5__);
    bounds = stack0_6__;
    stack0_7__ = &bounds;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_7__);
    stack1_0__ = 320;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack0_8__ = (float)stack0_1__;
    num = stack0_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Level;
    stack0_6__ = Celeste_Level_get_Bounds(frame__.stack0_5__);
    bounds = stack0_6__;
    frame__.stack0_0__ = this__;
    stack1_4__ = num;
    stack2_3__ = &bounds;
    stack2_2__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_3__);
    stack2_4__ = (float)stack2_2__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_4__, stack2_4__);
    stack2_4__ = 0.5f;
    stack3_1__ = NULL;
    stack4_0__ = 0.0f;
    frame__.stack1_2__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack1_5__, stack2_4__, (Monocle_Ease_Easer*)stack3_1__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_1__->Level;
    stack2_4__ = 240.0f;
    stack3_2__ = 70.0f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_4__, stack3_2__);
    stack3_2__ = 2.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_2__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_6__, stack2_5__, stack3_2__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0121:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string3708__;
    frame__.stack2_6__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_2__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_3__, frame__.stack2_6__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0146:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Celeste_NPC03_Theo_Vents_Disappear(frame__.stack1_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0162:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.25f;
    frame__.stack1_7__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0182:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_1__->Level;
    stack2_4__ = 0.5f;
    frame__.stack1_2__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_6__, stack2_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01a8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Level;
    Celeste_Level_EndCutscene(frame__.stack0_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_1__->Level;
    Celeste_NPC03_Theo_Vents_OnTalkEnd__Celeste_Level(frame__.stack0_2__, frame__.stack1_6__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.<Talk>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Vents__Talk_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Theo_Vents__Talk_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.<Talk>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_IEnumerator_Reset(Celeste_NPC03_Theo_Vents__Talk_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Theo_Vents.<Talk>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Theo_Vents__Talk_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Theo_Vents__Talk_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC03_Theo_Vents__Talk_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Theo_Vents__Talk_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC03_Theo_Vents__Talk_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Theo_Vents__Talk_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC03_Theo_Vents__Talk_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Theo_Vents__Talk_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC03_Theo_Vents__Talk_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC03_Theo_Vents__Talk_d__12, "Celeste.NPC03_Theo_Vents+<Talk>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC03_Theo_Vents__Talk_d__12), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Theo_Vents__Talk_d__12, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Theo_Vents__Talk_d__12, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Theo_Vents__Talk_d__12, player)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Theo_Vents__Talk_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Theo_Vents__Talk_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Theo_Vents__Talk_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
