// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OshiroTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OshiroTrigger

///////////////////////////////////////
// [3] Celeste.OshiroTrigger..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OshiroTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OshiroTrigger* stack0_0__;
    Celeste_EntityData* stack1_0__;
    System_String* stack2_1__;
} Celeste_OshiroTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OshiroTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_OshiroTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OshiroTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    Celeste_Trigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string1061__;
    stack3_0__ = 1;
    stack1_1__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_0__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__->State = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OshiroTrigger.OnEnter(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OshiroTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_OshiroTrigger* stack0_0__;
    Celeste_Level* stack0_2__;
    Monocle_Scene* stack0_8__;
    Monocle_Tracker* stack0_9__;
    Celeste_AngryOshiro* stack0_10__;
    Celeste_Player* stack1_0__;
    Celeste_AngryOshiro* stack1_4__;
    Celeste_Level* stack3_0__;
} Celeste_OshiroTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OshiroTrigger_OnEnter__Celeste_Player(Celeste_OshiroTrigger* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack0_3__;
    Microsoft_Xna_Framework_Rectangle* stack0_4__;
    int32_t stack0_5__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Rectangle* stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Rectangle stack3_1__;
    int32_t stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OshiroTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = player;
    Celeste_Trigger_OnEnter__Celeste_Player((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->State;
    if (stack0_1__ == false) goto IL_006f;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.level;
    stack0_3__ = Celeste_Level_get_Bounds(frame__.stack0_2__);
    bounds = stack0_3__;
    stack0_4__ = &bounds;
    stack0_5__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_4__);
    stack1_1__ = 32;
    stack0_5__ = stack0_5__ - stack1_1__;
    stack0_6__ = (float)stack0_5__;
    num = stack0_6__;
    frame__.stack0_2__ = frame__.level;
    stack0_3__ = Celeste_Level_get_Bounds(frame__.stack0_2__);
    bounds = stack0_3__;
    stack0_7__ = &position;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_7__ = &position;
    stack1_2__ = num;
    stack2_0__ = &bounds;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_0__);
    frame__.stack3_0__ = frame__.level;
    stack3_1__ = Celeste_Level_get_Bounds(frame__.stack3_0__);
    stack3_2__ = stack3_1__.Height;
    stack4_0__ = 2;
    stack3_2__ = stack3_2__ / stack4_0__;
    stack2_1__ = stack2_1__ + stack3_2__;
    stack2_2__ = (float)stack2_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_7__, stack1_2__, stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_3__ = position;
    stack2_1__ = 0;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_AngryOshiro);
    Celeste_AngryOshiro__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack1_4__, stack1_3__, (bool)stack2_1__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_8__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_006f:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_9__ = Monocle_Scene_get_Tracker(frame__.stack0_8__);
    frame__.stack0_10__ = Monocle_Tracker_GetEntity_AngryOshiro_(frame__.stack0_9__);
    frame__.stack1_4__ = frame__.stack0_10__;
    if (frame__.stack1_4__ != NULL) goto IL_0085;
    goto IL_008a;
IL_0085:
    Celeste_AngryOshiro_Leave(frame__.stack0_10__);
IL_008a:
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OshiroTrigger_VTABLE_DECL__ Celeste_OshiroTrigger_VTABLE__ = {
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
    (void (*)(void*))Monocle_Entity_Update,
    (void (*)(void*, Celeste_Player*))Celeste_OshiroTrigger_OnEnter__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnLeave__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnStay__Celeste_Player,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_OshiroTrigger_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OshiroTrigger, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_OshiroTrigger_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OshiroTrigger, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OshiroTrigger, "Celeste.OshiroTrigger", IL2C_TYPE_REFERENCE, sizeof(Celeste_OshiroTrigger), Celeste_Trigger, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OshiroTrigger, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OshiroTrigger, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
