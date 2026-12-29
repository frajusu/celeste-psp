// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TheoCrystalPedestal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TheoCrystalPedestal

extern /* private */ Celeste_DashCollisionResults Celeste_TheoCrystalPedestal___ctor_b__2_0__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_TheoCrystalPedestal* this__, Celeste_Player* _p0_, Microsoft_Xna_Framework_Vector2 _p1_);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TheoCrystalPedestal

///////////////////////////////////////
// [3] Celeste.TheoCrystalPedestal..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystalPedestal__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Image* local0__;
    Celeste_TheoCrystalPedestal* stack0_0__;
    Monocle_Image* stack0_1__;
    Monocle_Collider* stack0_2__;
    Celeste_EntityData* stack1_0__;
    Celeste_TheoCrystalPedestal* stack1_2__;
    Monocle_Image* stack1_3__;
    Celeste_DashCollision* stack1_6__;
    Monocle_BitTag* stack1_7__;
    Monocle_Atlas* stack2_2__;
    Monocle_MTexture* stack2_3__;
    Monocle_Image* stack2_4__;
    System_String* stack3_1__;
    Monocle_Image* stack3_2__;
} Celeste_TheoCrystalPedestal__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystalPedestal__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_TheoCrystalPedestal* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    intptr_t stack2_5__;
    float stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystalPedestal__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = 32.0f;
    stack3_0__ = 32.0f;
    stack4_0__ = 0;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_1__, stack2_1__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_1__ = Scan_string5559__;
    frame__.stack2_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_2__, frame__.stack3_1__);
    frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_4__, frame__.stack2_3__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_2__->sprite = frame__.stack2_4__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->EnableAssistModeChecks = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_5__ = 0.5f;
    stack2_1__ = 1.0f;
    frame__.stack0_1__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_1__, stack1_5__, stack2_1__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 8998;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack1_5__ = -16.0f;
    stack2_1__ = -64.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_5__, stack2_1__);
    frame__.stack0_2__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_5__ = (intptr_t)Celeste_TheoCrystalPedestal___ctor_b__2_0__Celeste_Player_Microsoft_Xna_Framework_Vector2;
    frame__.stack1_6__ = il2c_new_delegate(Celeste_DashCollision, (System_Object*)frame__.stack1_2__, stack2_5__);
    frame__.stack0_0__->OnDashCollide = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_4__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_7__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TheoCrystalPedestal.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystalPedestal_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* theoCrystal;
    Celeste_TheoCrystalPedestal* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Monocle_EntityList* stack0_5__;
    Celeste_TheoCrystal* stack0_6__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Celeste_TheoCrystalPedestal* stack1_3__;
} Celeste_TheoCrystalPedestal_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystalPedestal_Awake__Monocle_Scene(Celeste_TheoCrystalPedestal* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystalPedestal_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Solid_Awake__Monocle_Scene((Celeste_Solid*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack1_1__ = Scan_string1531__;
    stack0_4__ = Celeste_Session_GetFlag__System_String(frame__.stack0_3__, frame__.stack1_1__);
    if (stack0_4__ == false) goto IL_0026;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->DroppedTheo = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
IL_0026:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_Scene_get_Entities(frame__.stack0_1__);
    frame__.stack0_6__ = Monocle_EntityList_FindFirst_TheoCrystal_(frame__.stack0_5__);
    frame__.theoCrystal = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.theoCrystal;
    if (frame__.stack0_6__ == NULL) goto IL_0048;
    frame__.stack0_6__ = frame__.theoCrystal;
    frame__.stack1_3__ = this__;
    stack1_2__ = Monocle_Entity_get_Depth((Monocle_Entity*)frame__.stack1_3__);
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_6__, stack1_2__);
IL_0048:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TheoCrystalPedestal.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystalPedestal_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* entity;
    Celeste_TheoCrystalPedestal* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_TheoCrystal* stack0_3__;
    Celeste_TheoCrystalPedestal* stack1_0__;
} Celeste_TheoCrystalPedestal_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TheoCrystalPedestal_Update(Celeste_TheoCrystalPedestal* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystalPedestal_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_TheoCrystal_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_0043;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->DroppedTheo;
    if (stack0_4__ != false) goto IL_0043;
    frame__.stack0_3__ = frame__.entity;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = -32.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_3__->Position = stack1_1__;
    frame__.stack0_3__ = frame__.entity;
    stack1_2__ = 1;
    frame__.stack0_3__->OnPedestal = (bool)stack1_2__;
IL_0043:
    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TheoCrystalPedestal.<.ctor>b__2_0(Celeste.Player,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TheoCrystalPedestal___ctor_b__2_0__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TheoCrystal* entity;
    Celeste_TheoCrystalPedestal* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_TheoCrystal* stack0_3__;
    Celeste_Level* stack0_4__;
    System_String* stack0_7__;
    FMOD_Studio_EventInstance* stack0_8__;
    Celeste_TheoCrystal* stack1_4__;
} Celeste_TheoCrystalPedestal___ctor_b__2_0__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DashCollisionResults Celeste_TheoCrystalPedestal___ctor_b__2_0__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_TheoCrystalPedestal* this__, Celeste_Player* _p0_, Microsoft_Xna_Framework_Vector2 _p1_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_5__;
    int32_t stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TheoCrystalPedestal___ctor_b__2_0__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_TheoCrystal_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    stack1_0__ = 0;
    frame__.stack0_3__->OnPedestal = (bool)stack1_0__;
    frame__.stack0_3__ = frame__.entity;
    stack1_1__ = 0.0f;
    stack2_0__ = -300.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    frame__.stack0_3__->Speed = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->DroppedTheo = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    stack1_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_1__ = 0;
    Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean(frame__.stack0_4__, stack1_3__, (bool)stack2_1__);
    stack0_5__ = 0.1f;
    Celeste_Celeste_Freeze__System_Single(stack0_5__);
    stack0_6__ = 1;
    stack1_0__ = 0;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_6__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_7__ = Scan_string4946__;
    frame__.stack1_4__ = frame__.entity;
    stack1_2__ = frame__.stack1_4__->Position;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_2__);
    stack0_6__ = 0;
    il2c_return_unlink_with_value(&frame__, (Celeste_DashCollisionResults)stack0_6__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TheoCrystalPedestal_VTABLE_DECL__ Celeste_TheoCrystalPedestal_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_TheoCrystalPedestal_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_TheoCrystalPedestal_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TheoCrystalPedestal_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TheoCrystalPedestal, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TheoCrystalPedestal_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TheoCrystalPedestal, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TheoCrystalPedestal, "Celeste.TheoCrystalPedestal", IL2C_TYPE_REFERENCE, sizeof(Celeste_TheoCrystalPedestal), Celeste_Solid, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TheoCrystalPedestal, sprite)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TheoCrystalPedestal, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TheoCrystalPedestal, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
