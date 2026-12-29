// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC03_Oshiro_Lobby

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Oshiro_Lobby

extern /* private */ void Celeste_NPC03_Oshiro_Lobby_OnTalk__Celeste_Player(Celeste_NPC03_Oshiro_Lobby* this__, Celeste_Player* player);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_NPC03_Oshiro_Lobby_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_NPC03_Oshiro_Lobby_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_AppearSpark;
} Celeste_NPC03_Oshiro_Lobby_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_NPC03_Oshiro_Lobby__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_NPC03_Oshiro_Lobby_TYPE_INITIALIZER_INFORMATION__, &Celeste_NPC03_Oshiro_Lobby_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_NPC03_Oshiro_Lobby_P_AppearSpark_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC03_Oshiro_Lobby_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC03_Oshiro_Lobby__TryIntialize__();
    }
    return &Celeste_NPC03_Oshiro_Lobby_STATIC_FIELDS__.P_AppearSpark;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC03_Oshiro_Lobby

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Lobby..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Lobby__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* texture;
    Monocle_Sprite* local1__;
    Celeste_TalkComponent* local2__;
    Celeste_NPC03_Oshiro_Lobby* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Atlas* stack0_2__;
    Monocle_MTexture* stack0_3__;
    Celeste_TalkComponent* stack0_5__;
    Celeste_NPC03_Oshiro_Lobby* stack1_1__;
    Monocle_Sprite* stack1_2__;
    System_String* stack1_4__;
    Celeste_TalkComponent* stack1_5__;
    Celeste_OshiroSprite* stack2_1__;
    Celeste_Settings* stack2_2__;
    System_String* stack2_3__;
    Celeste_TalkComponent* stack2_5__;
    Celeste_OshiroSprite* stack3_0__;
    Celeste_TalkComponent* stack3_4__;
    Celeste_NPC03_Oshiro_Lobby* stack4_2__;
    System_Action_Player_* stack4_3__;
    Celeste_TalkComponent_HoverDisplay* stack5_2__;
    Celeste_TalkComponent_HoverDisplay* stack6_0__;
    Monocle_MTexture* stack7_0__;
    System_String* stack7_3__;
} Celeste_NPC03_Oshiro_Lobby__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Lobby__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC03_Oshiro_Lobby* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Rectangle stack2_4__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    intptr_t stack5_1__;
    float stack7_1__;
    Microsoft_Xna_Framework_Vector2 stack7_2__;
    float stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Lobby__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 24 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2((Celeste_NPC*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_0__ = -1;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_OshiroSprite);
    Celeste_OshiroSprite__ctor__System_Int32(frame__.stack2_1__, stack2_0__);
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.local1__ = (Monocle_Sprite*)frame__.stack3_0__;
    frame__.stack1_1__->Sprite = (Monocle_Sprite*)frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_3__ = 0;
    frame__.stack0_1__->Visible = (bool)stack1_3__;
    frame__.stack0_2__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_4__ = Scan_string3694__;
    frame__.stack0_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_2__, frame__.stack1_4__);
    frame__.texture = frame__.stack0_3__;
    frame__.stack0_2__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_4__ = Scan_string3695__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->Language;
    frame__.stack1_4__ = System_String_Concat__System_String_System_String(frame__.stack1_4__, frame__.stack2_3__);
    stack0_4__ = Monocle_Atlas_Has__System_String(frame__.stack0_2__, frame__.stack1_4__);
    if (stack0_4__ == false) goto IL_0077;
    frame__.stack0_2__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_4__ = Scan_string3695__;
    frame__.stack2_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->Language;
    frame__.stack1_4__ = System_String_Concat__System_String_System_String(frame__.stack1_4__, frame__.stack2_3__);
    frame__.stack0_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_2__, frame__.stack1_4__);
    frame__.texture = frame__.stack0_3__;
IL_0077:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_0__ = -30;
    stack3_1__ = -16;
    stack4_0__ = 42;
    stack5_0__ = 32;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_4__, stack2_0__, stack3_1__, stack4_0__, stack5_0__);
    stack3_2__ = -12.0f;
    stack4_1__ = -24.0f;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_3__, stack3_2__, stack4_1__);
    frame__.stack4_2__ = this__;
    stack5_1__ = (intptr_t)Celeste_NPC03_Oshiro_Lobby_OnTalk__Celeste_Player;
    frame__.stack4_3__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack4_2__, stack5_1__);
    frame__.stack5_2__ = il2c_get_uninitialized_object(Celeste_TalkComponent_HoverDisplay);
    Celeste_TalkComponent_HoverDisplay__ctor(frame__.stack5_2__);
    frame__.stack6_0__ = frame__.stack5_2__;
    frame__.stack7_0__ = frame__.texture;
    frame__.stack6_0__->Texture = frame__.stack7_0__;
    frame__.stack6_0__ = frame__.stack5_2__;
    stack7_1__ = 0.0f;
    stack8_0__ = -75.0f;
    memset(&stack7_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack7_2__, stack7_1__, stack8_0__);
    frame__.stack6_0__->InputPosition = stack7_2__;
    frame__.stack6_0__ = frame__.stack5_2__;
    frame__.stack7_3__ = Scan_string3696__;
    frame__.stack6_0__->SfxIn = frame__.stack7_3__;
    frame__.stack6_0__ = frame__.stack5_2__;
    frame__.stack7_3__ = Scan_string3697__;
    frame__.stack6_0__->SfxOut = frame__.stack7_3__;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_TalkComponent);
    Celeste_TalkComponent__ctor__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Action_Player__Celeste_TalkComponent_HoverDisplay(frame__.stack2_5__, stack2_4__, stack3_3__, frame__.stack4_3__, frame__.stack5_2__);
    frame__.stack3_4__ = frame__.stack2_5__;
    frame__.local2__ = frame__.stack3_4__;
    frame__.stack1_1__->Talker = frame__.stack2_5__;
    frame__.stack1_5__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Talker;
    stack1_3__ = 0;
    frame__.stack0_5__->PlayerMustBeFacing = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = Scan_string1637__;
    frame__.stack0_0__->MoveAnim = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = Scan_string776__;
    frame__.stack0_0__->IdleAnim = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 9001;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC03_Oshiro_Lobby.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Lobby_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Lobby* stack0_0__;
    Celeste_Session* stack0_1__;
    Celeste_AudioState* stack0_3__;
    Celeste_AudioTrackState* stack0_4__;
    Monocle_Scene* stack0_5__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Celeste_NPC03_Oshiro_Lobby* stack1_4__;
    Celeste_OshiroLobbyBell* stack1_7__;
    Celeste_NPC03_Oshiro_Lobby* stack2_1__;
} Celeste_NPC03_Oshiro_Lobby_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Lobby_Added__Monocle_Scene(Celeste_NPC03_Oshiro_Lobby* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_2__;
    untyped_ptr stack1_3__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    Microsoft_Xna_Framework_Vector2* stack1_8__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Lobby_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_NPC_Added__Monocle_Scene((Celeste_NPC*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string1456__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0062;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack0_3__ = frame__.stack0_1__->Audio;
    frame__.stack0_4__ = frame__.stack0_3__->Music;
    frame__.stack1_1__ = Scan_string859__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_4__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack0_3__ = frame__.stack0_1__->Audio;
    frame__.stack0_4__ = frame__.stack0_3__->Music;
    stack1_2__ = 1;
    Celeste_AudioTrackState_set_Progress__System_Int32(frame__.stack0_4__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack0_3__ = frame__.stack0_1__->Audio;
    stack1_2__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_3__, (bool)stack1_2__);
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    goto IL_0089;
IL_0062:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack0_3__ = frame__.stack0_1__->Audio;
    frame__.stack0_4__ = frame__.stack0_3__->Music;
    stack1_3__ = NULL;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_4__, (System_String*)stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack0_3__ = frame__.stack0_1__->Audio;
    stack1_2__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_3__, (bool)stack1_2__);
IL_0089:
    frame__.stack0_5__ = scene;
    frame__.stack1_4__ = this__;
    stack1_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_4__);
    stack2_0__ = 14.0f;
    stack1_5__ = stack1_5__ - stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_5__, stack2_0__);
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_OshiroLobbyBell);
    Celeste_OshiroLobbyBell__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_7__, stack1_6__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_5__, (Monocle_Entity*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_8__ = &frame__.stack1_4__->Position;
    stack1_5__ = stack1_8__->X;
    frame__.stack0_0__->startX = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Lobby.OnTalk(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Lobby_OnTalk__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Lobby* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_TalkComponent* stack0_2__;
    Celeste_Player* stack1_0__;
    Celeste_CS03_OshiroLobby* stack1_1__;
    Celeste_NPC03_Oshiro_Lobby* stack2_0__;
} Celeste_NPC03_Oshiro_Lobby_OnTalk__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Lobby_OnTalk__Celeste_Player(Celeste_NPC03_Oshiro_Lobby* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Lobby_OnTalk__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = player;
    frame__.stack2_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroLobby);
    Celeste_CS03_OshiroLobby__ctor__Celeste_Player_Celeste_NPC(frame__.stack1_1__, frame__.stack1_0__, (Celeste_NPC*)frame__.stack2_0__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Talker;
    stack1_2__ = 0;
    frame__.stack0_2__->Enabled = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC03_Oshiro_Lobby.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Lobby_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Lobby* stack0_0__;
    Celeste_NPC03_Oshiro_Lobby* stack1_0__;
} Celeste_NPC03_Oshiro_Lobby_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Lobby_Update(Celeste_NPC03_Oshiro_Lobby* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Lobby_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_NPC_Update((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->startX;
    stack2_0__ = 12.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (!(stack0_1__ >= stack1_1__)) goto IL_0025;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
IL_0025:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NPC03_Oshiro_Lobby_VTABLE_DECL__ Celeste_NPC03_Oshiro_Lobby_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC03_Oshiro_Lobby_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_NPC03_Oshiro_Lobby_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC03_Oshiro_Lobby_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Lobby, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC03_Oshiro_Lobby_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Lobby, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC03_Oshiro_Lobby, "Celeste.NPC03_Oshiro_Lobby", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC03_Oshiro_Lobby), Celeste_NPC, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Lobby, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Lobby, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
