// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC04_Theo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC04_Theo

///////////////////////////////////////
// [3] Celeste.NPC04_Theo..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC04_Theo__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_NPC04_Theo* stack0_0__;
    Celeste_NPC04_Theo* stack1_1__;
    Monocle_Sprite* stack1_2__;
    System_String* stack1_3__;
    Monocle_SpriteBank* stack2_0__;
    Monocle_Sprite* stack2_1__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
} Celeste_NPC04_Theo__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC04_Theo__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC04_Theo* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_4__;
    float stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC04_Theo__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2((Celeste_NPC*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string3666__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->Sprite = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string776__;
    frame__.stack0_0__->IdleAnim = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string1180__;
    frame__.stack0_0__->MoveAnim = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 48.0f;
    frame__.stack0_0__->Maxspeed = stack1_5__;
    frame__.stack0_0__ = this__;
    Celeste_NPC_SetupTheoSpriteSounds((Celeste_NPC*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC04_Theo.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC04_Theo_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Gondola* gondola;
    Celeste_Player* entity;
    Celeste_NPC04_Theo* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_EntityList* stack0_3__;
    Celeste_Gondola* stack0_4__;
    Monocle_Tracker* stack0_5__;
    Celeste_Player* stack0_6__;
    Celeste_Gondola* stack1_0__;
    Celeste_NPC04_Theo* stack1_3__;
    Celeste_CS04_Gondola* stack1_4__;
    Celeste_Gondola* stack2_1__;
    Celeste_Player* stack3_0__;
} Celeste_NPC04_Theo_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC04_Theo_Update(Celeste_NPC04_Theo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_7__;
    float stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC04_Theo_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_NPC_Update((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->started;
    if (stack0_1__ != false) goto IL_0064;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Entities(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_EntityList_FindFirst_Gondola_(frame__.stack0_3__);
    frame__.gondola = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_4__ = frame__.gondola;
    if (frame__.stack0_4__ == NULL) goto IL_0064;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_0064;
    frame__.stack0_6__ = frame__.entity;
    stack0_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_0__ = frame__.gondola;
    stack1_1__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 16.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_7__ > stack1_1__)) goto IL_0064;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->started = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = this__;
    frame__.stack2_1__ = frame__.gondola;
    frame__.stack3_0__ = frame__.entity;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_CS04_Gondola);
    Celeste_CS04_Gondola__ctor__Celeste_NPC_Celeste_Gondola_Celeste_Player(frame__.stack1_4__, (Celeste_NPC*)frame__.stack1_3__, frame__.stack2_1__, frame__.stack3_0__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_4__);
IL_0064:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NPC04_Theo_VTABLE_DECL__ Celeste_NPC04_Theo_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_NPC04_Theo_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC04_Theo_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC04_Theo, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC04_Theo_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC04_Theo, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC04_Theo, "Celeste.NPC04_Theo", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC04_Theo), Celeste_NPC, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC04_Theo, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC04_Theo, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
