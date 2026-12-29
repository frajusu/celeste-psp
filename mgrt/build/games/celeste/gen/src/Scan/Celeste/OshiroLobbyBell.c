// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OshiroLobbyBell

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OshiroLobbyBell

extern /* private */ void Celeste_OshiroLobbyBell_OnTalk__Celeste_Player(Celeste_OshiroLobbyBell* this__, Celeste_Player* player);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OshiroLobbyBell

///////////////////////////////////////
// [3] Celeste.OshiroLobbyBell..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OshiroLobbyBell__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TalkComponent* local0__;
    Celeste_OshiroLobbyBell* stack0_0__;
    Celeste_TalkComponent* stack0_1__;
    Celeste_OshiroLobbyBell* stack1_1__;
    Celeste_TalkComponent* stack1_2__;
    Celeste_TalkComponent* stack2_2__;
    Celeste_TalkComponent* stack3_3__;
    Celeste_OshiroLobbyBell* stack4_2__;
    System_Action_Player_* stack4_3__;
} Celeste_OshiroLobbyBell__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OshiroLobbyBell__ctor__Microsoft_Xna_Framework_Vector2(Celeste_OshiroLobbyBell* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Rectangle stack2_1__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    intptr_t stack5_1__;
    untyped_ptr stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OshiroLobbyBell__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_0__ = -8;
    stack3_0__ = -8;
    stack4_0__ = 16;
    stack5_0__ = 16;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_1__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    stack3_1__ = 0.0f;
    stack4_1__ = -24.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_1__);
    frame__.stack4_2__ = this__;
    stack5_1__ = (intptr_t)Celeste_OshiroLobbyBell_OnTalk__Celeste_Player;
    frame__.stack4_3__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack4_2__, stack5_1__);
    stack5_2__ = NULL;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_TalkComponent);
    Celeste_TalkComponent__ctor__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Action_Player__Celeste_TalkComponent_HoverDisplay(frame__.stack2_2__, stack2_1__, stack3_2__, frame__.stack4_3__, (Celeste_TalkComponent_HoverDisplay*)stack5_2__);
    frame__.stack3_3__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_1__->talker = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->talker;
    stack1_3__ = 0;
    frame__.stack0_1__->Enabled = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OshiroLobbyBell.OnTalk(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OshiroLobbyBell_OnTalk__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_OshiroLobbyBell* stack1_0__;
} Celeste_OshiroLobbyBell_OnTalk__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OshiroLobbyBell_OnTalk__Celeste_Player(Celeste_OshiroLobbyBell* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OshiroLobbyBell_OnTalk__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3748__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OshiroLobbyBell.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OshiroLobbyBell_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OshiroLobbyBell* stack0_0__;
    Celeste_TalkComponent* stack0_1__;
    Monocle_Scene* stack0_3__;
    Monocle_EntityList* stack0_4__;
    Celeste_NPC03_Oshiro_Lobby* stack0_5__;
} Celeste_OshiroLobbyBell_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OshiroLobbyBell_Update(Celeste_OshiroLobbyBell* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OshiroLobbyBell_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->talker;
    stack0_2__ = frame__.stack0_1__->Enabled;
    if (stack0_2__ != false) goto IL_002b;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Entities(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_EntityList_FindFirst_NPC03_Oshiro_Lobby_(frame__.stack0_4__);
    if (frame__.stack0_5__ != NULL) goto IL_002b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->talker;
    stack1_0__ = 1;
    frame__.stack0_1__->Enabled = (bool)stack1_0__;
IL_002b:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OshiroLobbyBell_VTABLE_DECL__ Celeste_OshiroLobbyBell_VTABLE__ = {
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
    (void (*)(void*))Celeste_OshiroLobbyBell_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_OshiroLobbyBell_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OshiroLobbyBell, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_OshiroLobbyBell_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OshiroLobbyBell, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OshiroLobbyBell, "Celeste.OshiroLobbyBell", IL2C_TYPE_REFERENCE, sizeof(Celeste_OshiroLobbyBell), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OshiroLobbyBell, talker)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OshiroLobbyBell, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OshiroLobbyBell, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
