// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC06_Granny

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC06_Granny

extern /* private */ void Celeste_NPC06_Granny_OnTalk__Celeste_Player(Celeste_NPC06_Granny* this__, Celeste_Player* player);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC06_Granny

///////////////////////////////////////
// [3] Celeste.NPC06_Granny..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Granny__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_NPC06_Granny* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_EntityData* stack1_0__;
    Celeste_NPC06_Granny* stack1_2__;
    Monocle_Sprite* stack1_3__;
    System_String* stack1_5__;
    Celeste_GrannyLaughSfx* stack1_6__;
    Monocle_SpriteBank* stack2_1__;
    Monocle_Sprite* stack2_2__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
} Celeste_NPC06_Granny__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Granny__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_NPC06_Granny* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_3__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Granny__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = position;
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
    stack0_2__ = &frame__.stack0_1__->Scale;
    stack1_4__ = -1.0f;
    stack0_2__->X = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_5__ = Scan_string776__;
    stack2_3__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_5__, (bool)stack2_3__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Sprite;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_GrannyLaughSfx);
    Celeste_GrannyLaughSfx__ctor__Monocle_Sprite(frame__.stack1_6__, frame__.stack1_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC06_Granny.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Granny_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Hahaha* local1__;
    Celeste_TalkComponent* local2__;
    Celeste_NPC06_Granny* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Hahaha* stack0_2__;
    Celeste_Session* stack0_3__;
    Celeste_TalkComponent* stack0_5__;
    Monocle_Scene* stack1_0__;
    Celeste_NPC06_Granny* stack1_1__;
    Celeste_Hahaha* stack1_2__;
    System_String* stack1_4__;
    Celeste_TalkComponent* stack1_5__;
    Celeste_NPC06_Granny* stack2_0__;
    Celeste_Hahaha* stack2_2__;
    System_String* stack2_4__;
    Celeste_TalkComponent* stack2_7__;
    System_String* stack3_2__;
    Celeste_Hahaha* stack3_3__;
    Celeste_TalkComponent* stack3_5__;
    Celeste_NPC06_Granny* stack4_2__;
    System_Action_Player_* stack4_3__;
} Celeste_NPC06_Granny_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Granny_Added__Monocle_Scene(Celeste_NPC06_Granny* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t* stack2_3__;
    int32_t stack2_5__;
    Microsoft_Xna_Framework_Rectangle stack2_6__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_4__;
    float stack4_0__;
    int32_t stack4_1__;
    System_Nullable_Vector2_* stack5_0__;
    System_Nullable_Vector2_ stack5_1__;
    int32_t stack5_2__;
    intptr_t stack5_3__;
    untyped_ptr stack5_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Granny_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_NPC_Added__Monocle_Scene((Celeste_NPC*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack1_1__ = this__;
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
    frame__.stack1_1__->Hahaha = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local1__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Hahaha;
    stack1_3__ = 0;
    Celeste_Hahaha_set_Enabled__System_Boolean(frame__.stack0_2__, (bool)stack1_3__);
    goto IL_0060;
IL_0052:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->cutsceneIndex;
    stack2_5__ = 1;
    stack1_3__ = stack1_3__ + stack2_5__;
    frame__.stack0_0__->cutsceneIndex = stack1_3__;
IL_0060:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_4__ = Scan_string1598__;
    frame__.stack2_0__ = this__;
    stack2_3__ = &frame__.stack2_0__->cutsceneIndex;
    frame__.stack2_4__ = System_Int32_ToString(stack2_3__);
    frame__.stack1_4__ = System_String_Concat__System_String_System_String(frame__.stack1_4__, frame__.stack2_4__);
    stack0_4__ = Celeste_Session_GetFlag__System_String(frame__.stack0_3__, frame__.stack1_4__);
    if (stack0_4__ != false) goto IL_0052;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_5__ = -20;
    stack3_4__ = -8;
    stack4_1__ = 30;
    stack5_2__ = 8;
    memset(&stack2_6__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_6__, stack2_5__, stack3_4__, stack4_1__, stack5_2__);
    stack3_0__ = 0.0f;
    stack4_0__ = -24.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    frame__.stack4_2__ = this__;
    stack5_3__ = (intptr_t)Celeste_NPC06_Granny_OnTalk__Celeste_Player;
    frame__.stack4_3__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack4_2__, stack5_3__);
    stack5_4__ = NULL;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_TalkComponent);
    Celeste_TalkComponent__ctor__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Action_Player__Celeste_TalkComponent_HoverDisplay(frame__.stack2_7__, stack2_6__, stack3_1__, frame__.stack4_3__, (Celeste_TalkComponent_HoverDisplay*)stack5_4__);
    frame__.stack3_5__ = frame__.stack2_7__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_1__->Talker = frame__.stack2_7__;
    frame__.stack1_5__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Talker;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->cutsceneIndex;
    stack2_5__ = 0;
    if (stack1_3__ <= stack2_5__) goto IL_00d8;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->cutsceneIndex;
    stack2_5__ = 3;
    stack1_3__ = (int32_t)stack1_3__ < (int32_t)stack2_5__;
    goto IL_00d9;
IL_00d8:
    stack1_3__ = 0;
IL_00d9:
    frame__.stack0_5__->Enabled = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC06_Granny.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Granny_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_NPC06_Granny* stack0_0__;
    Celeste_Level* stack0_2__;
    Monocle_Tracker* stack0_3__;
    Celeste_Player* stack0_4__;
    Celeste_Hahaha* stack0_6__;
    Celeste_NPC06_Granny* stack1_0__;
    Celeste_Player* stack1_2__;
    Monocle_Sprite* stack1_3__;
    System_String* stack1_4__;
    System_String* stack2_1__;
} Celeste_NPC06_Granny_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Granny_Update(Celeste_NPC06_Granny* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    float stack1_1__;
    bool stack1_5__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Granny_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->cutsceneIndex;
    if (stack0_1__ != 0) goto IL_0037;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Level;
    frame__.stack0_3__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity;
    if (frame__.stack0_4__ == NULL) goto IL_0037;
    frame__.stack0_4__ = frame__.entity;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 60.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_5__ > stack1_1__)) goto IL_0037;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.entity;
    Celeste_NPC06_Granny_OnTalk__Celeste_Player(frame__.stack0_0__, frame__.stack1_2__);
IL_0037:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Hahaha;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->Sprite;
    frame__.stack1_4__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack1_3__);
    frame__.stack2_1__ = Scan_string1153__;
    stack1_5__ = System_String_op_Equality__System_String_System_String(frame__.stack1_4__, frame__.stack2_1__);
    Celeste_Hahaha_set_Enabled__System_Boolean(frame__.stack0_6__, stack1_5__);
    frame__.stack0_0__ = this__;
    Celeste_NPC_Update((Celeste_NPC*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC06_Granny.OnTalk(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC06_Granny_OnTalk__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC06_Granny* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_TalkComponent* stack0_2__;
    Celeste_NPC06_Granny* stack1_0__;
    Celeste_CS06_Granny* stack1_1__;
    Celeste_Player* stack2_0__;
    Celeste_NPC06_Granny* stack3_0__;
} Celeste_NPC06_Granny_OnTalk__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC06_Granny_OnTalk__Celeste_Player(Celeste_NPC06_Granny* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    int32_t stack2_1__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC06_Granny_OnTalk__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = player;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->cutsceneIndex;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_CS06_Granny);
    Celeste_CS06_Granny__ctor__Celeste_NPC06_Granny_Celeste_Player_System_Int32(frame__.stack1_1__, frame__.stack1_0__, frame__.stack2_0__, stack3_1__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->cutsceneIndex;
    stack2_1__ = 1;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_0__->cutsceneIndex = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Talker;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->cutsceneIndex;
    stack2_1__ = 0;
    if (stack1_2__ <= stack2_1__) goto IL_0040;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->cutsceneIndex;
    stack2_1__ = 3;
    stack1_2__ = (int32_t)stack1_2__ < (int32_t)stack2_1__;
    goto IL_0041;
IL_0040:
    stack1_2__ = 0;
IL_0041:
    frame__.stack0_2__->Enabled = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NPC06_Granny_VTABLE_DECL__ Celeste_NPC06_Granny_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC06_Granny_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_NPC06_Granny_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC06_Granny_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Granny, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC06_Granny_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC06_Granny, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC06_Granny, "Celeste.NPC06_Granny", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC06_Granny), Celeste_NPC, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC06_Granny, Hahaha)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Granny, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC06_Granny, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
