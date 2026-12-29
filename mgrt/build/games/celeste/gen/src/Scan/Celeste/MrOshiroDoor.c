// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MrOshiroDoor

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MrOshiroDoor

extern /* private */ Celeste_DashCollisionResults Celeste_MrOshiroDoor_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_MrOshiroDoor* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction);
extern /* private */ void Celeste_MrOshiroDoor___ctor_b__2_0__System_Single(Celeste_MrOshiroDoor* this__, float f);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MrOshiroDoor

///////////////////////////////////////
// [3] Celeste.MrOshiroDoor..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MrOshiroDoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Monocle_Wiggler* local1__;
    Celeste_MrOshiroDoor* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_EntityData* stack1_0__;
    Celeste_MrOshiroDoor* stack1_2__;
    Monocle_Sprite* stack1_3__;
    System_String* stack1_5__;
    Celeste_DashCollision* stack1_6__;
    Monocle_Wiggler* stack1_7__;
    Monocle_SpriteBank* stack2_2__;
    Monocle_Sprite* stack2_3__;
    Celeste_MrOshiroDoor* stack2_4__;
    Monocle_Wiggler* stack2_7__;
    System_String* stack3_1__;
    Monocle_Sprite* stack3_2__;
    Monocle_Wiggler* stack3_4__;
    Celeste_MrOshiroDoor* stack4_1__;
    System_Action_Single_* stack4_2__;
} Celeste_MrOshiroDoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MrOshiroDoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_MrOshiroDoor* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_4__;
    int32_t stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_5__;
    intptr_t stack2_6__;
    float stack3_0__;
    int32_t stack3_3__;
    int32_t stack4_0__;
    intptr_t stack5_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MrOshiroDoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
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
    frame__.stack2_2__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_1__ = Scan_string2010__;
    frame__.stack2_3__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_2__, frame__.stack3_1__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_2__->sprite = frame__.stack2_3__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_4__ = this__;
    stack2_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_4__);
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_4__, stack2_1__);
    stack2_1__ = 2.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__);
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = Scan_string776__;
    stack2_5__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_5__, (bool)stack2_5__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_6__ = (intptr_t)Celeste_MrOshiroDoor_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2;
    frame__.stack1_6__ = il2c_new_delegate(Celeste_DashCollision, (System_Object*)frame__.stack1_2__, stack2_6__);
    frame__.stack0_0__->OnDashCollide = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_1__ = 0.6f;
    stack3_0__ = 3.0f;
    frame__.stack4_1__ = this__;
    stack5_0__ = (intptr_t)Celeste_MrOshiroDoor___ctor_b__2_0__System_Single;
    frame__.stack4_2__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_1__, stack5_0__);
    stack5_1__ = 0;
    stack6_0__ = 0;
    frame__.stack2_7__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_1__, stack3_0__, frame__.stack4_2__, (bool)stack5_1__, (bool)stack6_0__);
    frame__.stack3_4__ = frame__.stack2_7__;
    frame__.local1__ = frame__.stack3_4__;
    frame__.stack1_2__->wiggler = frame__.stack2_7__;
    frame__.stack1_7__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_8__ = 20;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_8__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MrOshiroDoor.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MrOshiroDoor_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MrOshiroDoor* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_MrOshiroDoor* stack1_1__;
    Celeste_MrOshiroDoor* stack2_0__;
    Celeste_Level* stack2_1__;
    Celeste_Session* stack2_2__;
    System_String* stack3_0__;
} Celeste_MrOshiroDoor_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MrOshiroDoor_Added__Monocle_Scene(Celeste_MrOshiroDoor* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_2__;
    bool stack2_3__;
    int32_t stack2_4__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MrOshiroDoor_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack2_2__ = frame__.stack2_1__->Session;
    frame__.stack3_0__ = Scan_string1456__;
    stack2_3__ = Celeste_Session_GetFlag__System_String(frame__.stack2_2__, frame__.stack3_0__);
    stack3_1__ = 0;
    stack2_4__ = (int32_t)stack2_3__ == (int32_t)stack3_1__;
    stack3_1__ = stack2_4__;
    local0__ = (bool)stack3_1__;
    frame__.stack1_1__->Collidable = (bool)stack2_4__;
    stack1_2__ = local0__;
    frame__.stack0_0__->Visible = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MrOshiroDoor.Open()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MrOshiroDoor_Open_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MrOshiroDoor* stack0_0__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Celeste_MrOshiroDoor* stack1_1__;
    System_String* stack1_3__;
} Celeste_MrOshiroDoor_Open_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MrOshiroDoor_Open(Celeste_MrOshiroDoor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MrOshiroDoor_Open_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ == false) goto IL_0039;
    stack0_2__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_2__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_3__ = Scan_string2012__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = Scan_string2007__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
IL_0039:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MrOshiroDoor.InstantOpen()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MrOshiroDoor_InstantOpen_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MrOshiroDoor* stack0_0__;
    Celeste_MrOshiroDoor* stack1_0__;
} Celeste_MrOshiroDoor_InstantOpen_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MrOshiroDoor_InstantOpen(Celeste_MrOshiroDoor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MrOshiroDoor_InstantOpen_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = 0;
    stack3_0__ = stack2_0__;
    local0__ = (bool)stack3_0__;
    frame__.stack1_0__->Visible = (bool)stack2_0__;
    stack1_1__ = local0__;
    frame__.stack0_0__->Collidable = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MrOshiroDoor.OnDashed(Celeste.Player,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MrOshiroDoor_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_MrOshiroDoor* stack0_2__;
    Monocle_Wiggler* stack0_3__;
    Celeste_MrOshiroDoor* stack1_0__;
} Celeste_MrOshiroDoor_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DashCollisionResults Celeste_MrOshiroDoor_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_MrOshiroDoor* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MrOshiroDoor_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2011__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_3__);
    stack0_4__ = 3;
    il2c_return_unlink_with_value(&frame__, (Celeste_DashCollisionResults)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.MrOshiroDoor.<.ctor>b__2_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MrOshiroDoor___ctor_b__2_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MrOshiroDoor* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_MrOshiroDoor___ctor_b__2_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MrOshiroDoor___ctor_b__2_0__System_Single(Celeste_MrOshiroDoor* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MrOshiroDoor___ctor_b__2_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 1.0f;
    stack3_0__ = f;
    stack4_0__ = 0.2f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    frame__.stack0_1__->Scale = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_MrOshiroDoor_VTABLE_DECL__ Celeste_MrOshiroDoor_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_MrOshiroDoor_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Solid_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Solid_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_MrOshiroDoor_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MrOshiroDoor, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_MrOshiroDoor_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MrOshiroDoor, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MrOshiroDoor, "Celeste.MrOshiroDoor", IL2C_TYPE_REFERENCE, sizeof(Celeste_MrOshiroDoor), Celeste_Solid, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MrOshiroDoor, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MrOshiroDoor, wiggler)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MrOshiroDoor, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MrOshiroDoor, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
