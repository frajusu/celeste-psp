// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PicoConsole

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PicoConsole

extern /* private */ void Celeste_PicoConsole_OnInteract__Celeste_Player(Celeste_PicoConsole* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_PicoConsole_InteractRoutine__Celeste_Player(Celeste_PicoConsole* this__, Celeste_Player* player);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PicoConsole

///////////////////////////////////////
// [3] Celeste.PicoConsole..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PicoConsole__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* local0__;
    Celeste_TalkComponent* local1__;
    Celeste_PicoConsole* stack0_0__;
    Monocle_Image* stack0_1__;
    Monocle_BitTag* stack1_2__;
    Celeste_PicoConsole* stack1_3__;
    Monocle_Image* stack1_4__;
    Celeste_TalkComponent* stack1_6__;
    Monocle_Atlas* stack2_0__;
    Monocle_MTexture* stack2_1__;
    Monocle_Image* stack2_2__;
    Celeste_TalkComponent* stack2_6__;
    System_String* stack3_0__;
    Monocle_Image* stack3_1__;
    Celeste_TalkComponent* stack3_5__;
    Celeste_PicoConsole* stack4_2__;
    System_Action_Player_* stack4_3__;
} Celeste_PicoConsole__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PicoConsole__ctor__Microsoft_Xna_Framework_Vector2(Celeste_PicoConsole* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack1_5__;
    float stack2_3__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Rectangle stack2_5__;
    int32_t stack3_2__;
    float stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    intptr_t stack5_1__;
    untyped_ptr stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PicoConsole__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    Monocle_Entity_AddTag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_PauseUpdate_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    Monocle_Entity_AddTag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string4131__;
    frame__.stack2_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_2__, frame__.stack2_1__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_3__->sprite = frame__.stack2_2__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_5__ = 0.5f;
    stack2_3__ = 1.0f;
    frame__.stack0_1__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_1__, stack1_5__, stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_4__ = -12;
    stack3_2__ = -8;
    stack4_0__ = 24;
    stack5_0__ = 8;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_5__, stack2_4__, stack3_2__, stack4_0__, stack5_0__);
    stack3_3__ = 0.0f;
    stack4_1__ = -24.0f;
    memset(&stack3_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_4__, stack3_3__, stack4_1__);
    frame__.stack4_2__ = this__;
    stack5_1__ = (intptr_t)Celeste_PicoConsole_OnInteract__Celeste_Player;
    frame__.stack4_3__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack4_2__, stack5_1__);
    stack5_2__ = NULL;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_TalkComponent);
    Celeste_TalkComponent__ctor__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Action_Player__Celeste_TalkComponent_HoverDisplay(frame__.stack2_6__, stack2_5__, stack3_4__, frame__.stack4_3__, (Celeste_TalkComponent_HoverDisplay*)stack5_2__);
    frame__.stack3_5__ = frame__.stack2_6__;
    frame__.local1__ = frame__.stack3_5__;
    frame__.stack1_3__->talk = frame__.stack2_6__;
    frame__.stack1_6__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PicoConsole..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PicoConsole__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PicoConsole* stack0_0__;
    Celeste_EntityData* stack1_0__;
} Celeste_PicoConsole__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PicoConsole__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_PicoConsole* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PicoConsole__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = position;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_PicoConsole__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PicoConsole.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PicoConsole_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_SoundSource* local1__;
    Celeste_PicoConsole* stack0_0__;
    Celeste_SoundSource* stack0_1__;
    Monocle_Scene* stack0_2__;
    Monocle_Tracker* stack0_3__;
    Celeste_Player* stack0_4__;
    Celeste_PicoConsole* stack1_0__;
    Celeste_SoundSource* stack1_2__;
    System_String* stack2_1__;
    Celeste_SoundSource* stack2_2__;
    Celeste_SoundSource* stack3_0__;
} Celeste_PicoConsole_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PicoConsole_Update(Celeste_PicoConsole* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_5__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PicoConsole_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sfx;
    if (frame__.stack0_1__ != NULL) goto IL_004f;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity;
    if (frame__.stack0_4__ == NULL) goto IL_004f;
    frame__.stack0_4__ = frame__.entity;
    stack0_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 16.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (!(stack0_5__ < stack1_1__)) goto IL_004f;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_1__ = Scan_string4132__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor__System_String(frame__.stack2_2__, frame__.stack2_1__);
    frame__.stack3_0__ = frame__.stack2_2__;
    frame__.local1__ = frame__.stack3_0__;
    frame__.stack1_0__->sfx = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
IL_004f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PicoConsole.OnInteract(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PicoConsole_OnInteract__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PicoConsole* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_PicoConsole* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
    Celeste_Player* stack2_0__;
} Celeste_PicoConsole_OnInteract__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PicoConsole_OnInteract__Celeste_Player(Celeste_PicoConsole* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PicoConsole_OnInteract__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->talking;
    if (stack0_1__ != false) goto IL_0033;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    stack1_0__ = 1;
    frame__.stack0_3__->PauseLock = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->talking = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = player;
    frame__.stack1_2__ = Celeste_PicoConsole_InteractRoutine__Celeste_Player(frame__.stack1_1__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
IL_0033:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PicoConsole.InteractRoutine(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PicoConsole_InteractRoutine__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PicoConsole__InteractRoutine_d__8* stack0_1__;
    Celeste_PicoConsole__InteractRoutine_d__8* stack1_0__;
    Celeste_PicoConsole* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_PicoConsole_InteractRoutine__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_PicoConsole_InteractRoutine__Celeste_Player(Celeste_PicoConsole* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PicoConsole_InteractRoutine__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_PicoConsole__InteractRoutine_d__8);
    Celeste_PicoConsole__InteractRoutine_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_PicoConsole__InteractRoutine_d__8, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.PicoConsole.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PicoConsole_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PicoConsole* stack0_0__;
    Celeste_SoundSource* stack0_1__;
    Monocle_Scene* stack1_2__;
} Celeste_PicoConsole_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PicoConsole_SceneEnd__Monocle_Scene(Celeste_PicoConsole* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PicoConsole_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sfx;
    if (frame__.stack0_1__ == NULL) goto IL_0027;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sfx;
    stack1_0__ = 1;
    frame__.stack0_1__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_1__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sfx;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->sfx = (Celeste_SoundSource*)stack1_1__;
IL_0027:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_PicoConsole_VTABLE_DECL__ Celeste_PicoConsole_VTABLE__ = {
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
    (void (*)(void*, Monocle_Scene*))Celeste_PicoConsole_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_PicoConsole_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_PicoConsole_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PicoConsole, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_PicoConsole_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PicoConsole, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PicoConsole, "Celeste.PicoConsole", IL2C_TYPE_REFERENCE, sizeof(Celeste_PicoConsole), Monocle_Entity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PicoConsole, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PicoConsole, talk)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PicoConsole, sfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PicoConsole, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PicoConsole, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PicoConsole

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PicoConsole.<>c__DisplayClass8_0

extern /* public sealed */ void Celeste_PicoConsole___c__DisplayClass8_0__ctor(Celeste_PicoConsole___c__DisplayClass8_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PicoConsole.<>c__DisplayClass8_0

///////////////////////////////////////
// [3] Celeste.PicoConsole.<>c__DisplayClass8_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PicoConsole___c__DisplayClass8_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PicoConsole___c__DisplayClass8_0* stack0_0__;
} Celeste_PicoConsole___c__DisplayClass8_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PicoConsole___c__DisplayClass8_0__ctor(Celeste_PicoConsole___c__DisplayClass8_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PicoConsole___c__DisplayClass8_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PicoConsole.<>c__DisplayClass8_0.<InteractRoutine>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PicoConsole___c__DisplayClass8_0__InteractRoutine_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PicoConsole___c__DisplayClass8_0* stack0_0__;
    Celeste_PicoConsole* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    Celeste_Pico8_Emulator* stack0_5__;
    Celeste_PicoConsole___c__DisplayClass8_0* stack1_0__;
    System_Action* stack1_1__;
    Celeste_UnlockedPico8Message* stack1_2__;
} Celeste_PicoConsole___c__DisplayClass8_0__InteractRoutine_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PicoConsole___c__DisplayClass8_0__InteractRoutine_b__0(Celeste_PicoConsole___c__DisplayClass8_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_3__;
    intptr_t stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PicoConsole___c__DisplayClass8_0__InteractRoutine_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->wasUnlocked;
    if (stack0_1__ != false) goto IL_002b;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_0__ = this__;
    stack2_0__ = (intptr_t)Celeste_PicoConsole___c__DisplayClass8_0__InteractRoutine_b__1;
    frame__.stack1_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_0__, stack2_0__);
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_UnlockedPico8Message);
    Celeste_UnlockedPico8Message__ctor__System_Action(frame__.stack1_2__, frame__.stack1_1__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_2__);
    goto IL_0032;
IL_002b:
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->done = (bool)stack1_3__;
IL_0032:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_Level);
    stack1_3__ = 0;
    stack2_1__ = 0;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Celeste_Pico8_Emulator);
    Celeste_Pico8_Emulator__ctor__Monocle_Scene_System_Int32_System_Int32(frame__.stack0_5__, (Monocle_Scene*)frame__.stack0_4__, stack1_3__, stack2_1__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PicoConsole.<>c__DisplayClass8_0.<InteractRoutine>b__1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PicoConsole___c__DisplayClass8_0__InteractRoutine_b__1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PicoConsole___c__DisplayClass8_0* stack0_0__;
} Celeste_PicoConsole___c__DisplayClass8_0__InteractRoutine_b__1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PicoConsole___c__DisplayClass8_0__InteractRoutine_b__1(Celeste_PicoConsole___c__DisplayClass8_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PicoConsole___c__DisplayClass8_0__InteractRoutine_b__1_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->done = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PicoConsole___c__DisplayClass8_0, "Celeste.PicoConsole+<>c__DisplayClass8_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_PicoConsole___c__DisplayClass8_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PicoConsole___c__DisplayClass8_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PicoConsole

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PicoConsole.<InteractRoutine>d__8

extern /* public sealed */ void Celeste_PicoConsole__InteractRoutine_d__8__ctor__System_Int32(Celeste_PicoConsole__InteractRoutine_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_PicoConsole__InteractRoutine_d__8_System_IDisposable_Dispose(Celeste_PicoConsole__InteractRoutine_d__8* this__);
extern /* private sealed */ System_Object* Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_PicoConsole__InteractRoutine_d__8* this__);
extern /* private sealed */ void Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_IEnumerator_Reset(Celeste_PicoConsole__InteractRoutine_d__8* this__);
extern /* private sealed */ System_Object* Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_IEnumerator_get_Current(Celeste_PicoConsole__InteractRoutine_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PicoConsole.<InteractRoutine>d__8

///////////////////////////////////////
// [3] Celeste.PicoConsole.<InteractRoutine>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PicoConsole__InteractRoutine_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PicoConsole__InteractRoutine_d__8* stack0_0__;
} Celeste_PicoConsole__InteractRoutine_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PicoConsole__InteractRoutine_d__8__ctor__System_Int32(Celeste_PicoConsole__InteractRoutine_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PicoConsole__InteractRoutine_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.PicoConsole.<InteractRoutine>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_PicoConsole__InteractRoutine_d__8_System_IDisposable_Dispose(Celeste_PicoConsole__InteractRoutine_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.PicoConsole.<InteractRoutine>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PicoConsole__InteractRoutine_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PicoConsole* local1__;
    Celeste_PicoConsole__InteractRoutine_d__8* stack0_0__;
    Celeste_PicoConsole* stack0_2__;
    Celeste_PicoConsole___c__DisplayClass8_0* stack0_3__;
    Celeste_Player* stack0_4__;
    Monocle_StateMachine* stack0_5__;
    Celeste_Settings* stack0_6__;
    Monocle_Scene* stack0_9__;
    Celeste_SpotlightWipe* stack0_10__;
    Celeste_Level* stack0_11__;
    Celeste_PicoConsole___c__DisplayClass8_0* stack1_1__;
    Celeste_PicoConsole__InteractRoutine_d__8* stack1_2__;
    Celeste_PicoConsole* stack1_3__;
    Celeste_Player* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Celeste_Settings* stack1_6__;
    Monocle_Scene* stack1_8__;
    Celeste_Level* stack1_9__;
    Monocle_Camera* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    Celeste_PicoConsole* stack2_0__;
    Celeste_PicoConsole__InteractRoutine_d__8* stack2_3__;
    Celeste_PicoConsole___c__DisplayClass8_0* stack2_4__;
    System_Action* stack2_5__;
} Celeste_PicoConsole__InteractRoutine_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_PicoConsole__InteractRoutine_d__8_MoveNext(Celeste_PicoConsole__InteractRoutine_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    int32_t stack1_0__;
    bool stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_11__;
    float stack1_12__;
    untyped_ptr stack1_15__;
    float stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    intptr_t stack3_1__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PicoConsole__InteractRoutine_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 25 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_008d;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00e6;
    if ((uint32_t)stack0_1__ == 3u) goto IL_010f;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0190;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01bd;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_PicoConsole___c__DisplayClass8_0);
    Celeste_PicoConsole___c__DisplayClass8_0__ctor(frame__.stack1_1__);
    frame__.stack0_0__->__8__1 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->__4__this;
    frame__.stack0_3__->__4__this = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    frame__.stack0_5__ = frame__.stack0_4__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_5__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = frame__.stack1_2__->player;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    stack2_2__ = (int32_t)stack2_1__;
    stack3_0__ = 6;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_5__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_4__, stack2_2__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    frame__.stack0_4__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    frame__.stack1_6__ = *Celeste_Settings_Instance_REF__;
    stack1_7__ = frame__.stack1_6__->Pico8OnMainMenu;
    frame__.stack0_3__->wasUnlocked = stack1_7__;
    frame__.stack0_6__ = *Celeste_Settings_Instance_REF__;
    stack1_0__ = 1;
    frame__.stack0_6__->Pico8OnMainMenu = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    stack0_7__ = frame__.stack0_3__->wasUnlocked;
    if (stack0_7__ != false) goto IL_00f6;
    stack0_1__ = 0;
    stack1_0__ = 1;
    Celeste_UserIO_SaveHandler__System_Boolean_System_Boolean((bool)stack0_1__, (bool)stack1_0__);
    goto IL_00ed;
IL_00d6:
    frame__.stack0_0__ = this__;
    stack1_15__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00ed:
    stack0_7__ = Celeste_UserIO_get_Saving();
    if (stack0_7__ != false) goto IL_00d6;
    goto IL_0116;
IL_00f6:
    frame__.stack0_0__ = this__;
    stack1_12__ = 0.5f;
    frame__.stack1_14__ = il2c_box(&stack1_12__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_010f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0116:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    stack1_0__ = 0;
    frame__.stack0_3__->done = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    stack0_8__ = frame__.stack0_4__->Position;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack1_9__ = il2c_isinst(frame__.stack1_8__, Celeste_Level);
    frame__.stack1_10__ = frame__.stack1_9__->Camera;
    stack1_11__ = Monocle_Camera_get_Position(frame__.stack1_10__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_11__);
    stack1_12__ = 0.0f;
    stack2_1__ = -8.0f;
    memset(&stack1_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_11__, stack1_12__, stack2_1__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_11__);
    *Celeste_SpotlightWipe_FocusPoint_REF__ = stack0_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_0__ = 0;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->__8__1;
    stack3_1__ = (intptr_t)Celeste_PicoConsole___c__DisplayClass8_0__InteractRoutine_b__0;
    frame__.stack2_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_4__, stack3_1__);
    frame__.stack0_10__ = il2c_get_uninitialized_object(Celeste_SpotlightWipe);
    Celeste_SpotlightWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_10__, frame__.stack0_9__, (bool)stack1_0__, frame__.stack2_5__);
    goto IL_0197;
IL_0180:
    frame__.stack0_0__ = this__;
    stack1_15__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0190:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0197:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->__8__1;
    stack0_7__ = frame__.stack0_3__->done;
    if (stack0_7__ == false) goto IL_0180;
    frame__.stack0_0__ = this__;
    stack1_12__ = 0.25f;
    frame__.stack1_13__ = il2c_box(&stack1_12__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01bd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->talking = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_11__ = il2c_isinst(frame__.stack0_9__, Celeste_Level);
    stack1_0__ = 0;
    frame__.stack0_11__->PauseLock = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    frame__.stack0_5__ = frame__.stack0_4__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_5__, stack1_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PicoConsole.<InteractRoutine>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PicoConsole__InteractRoutine_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_PicoConsole__InteractRoutine_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PicoConsole.<InteractRoutine>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_IEnumerator_Reset(Celeste_PicoConsole__InteractRoutine_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.PicoConsole.<InteractRoutine>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PicoConsole__InteractRoutine_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_IEnumerator_get_Current(Celeste_PicoConsole__InteractRoutine_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_PicoConsole__InteractRoutine_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PicoConsole__InteractRoutine_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_PicoConsole__InteractRoutine_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PicoConsole__InteractRoutine_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_PicoConsole__InteractRoutine_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PicoConsole__InteractRoutine_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_PicoConsole__InteractRoutine_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PicoConsole__InteractRoutine_d__8, "Celeste.PicoConsole+<InteractRoutine>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_PicoConsole__InteractRoutine_d__8), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PicoConsole__InteractRoutine_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PicoConsole__InteractRoutine_d__8, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PicoConsole__InteractRoutine_d__8, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PicoConsole__InteractRoutine_d__8, __8__1)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PicoConsole__InteractRoutine_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PicoConsole__InteractRoutine_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PicoConsole__InteractRoutine_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
