// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Door

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Door

extern /* private */ void Celeste_Door_HitPlayer__Celeste_Player(Celeste_Door* this__, Celeste_Player* player);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Door

///////////////////////////////////////
// [3] Celeste.Door..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Door__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    Monocle_Sprite* local1__;
    Celeste_LightOcclude* local2__;
    Celeste_Door* stack0_0__;
    Celeste_EntityData* stack0_1__;
    System_String* stack0_2__;
    Monocle_Sprite* stack0_4__;
    Celeste_EntityData* stack1_0__;
    System_String* stack1_3__;
    Celeste_Door* stack1_4__;
    Monocle_Sprite* stack1_5__;
    Monocle_Hitbox* stack1_7__;
    Celeste_LightOcclude* stack1_8__;
    System_Action_Player_* stack1_9__;
    Celeste_PlayerCollider* stack1_10__;
    System_String* stack2_1__;
    Monocle_SpriteBank* stack2_2__;
    Monocle_Sprite* stack2_3__;
    Celeste_LightOcclude* stack2_7__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    Celeste_LightOcclude* stack3_4__;
    System_String* stack4_0__;
} Celeste_Door__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Door__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Door* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_4__;
    float stack2_5__;
    Microsoft_Xna_Framework_Rectangle stack2_6__;
    intptr_t stack2_8__;
    untyped_ptr stack2_9__;
    int32_t stack3_2__;
    float stack3_3__;
    untyped_ptr stack3_5__;
    float stack4_1__;
    int32_t stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Door__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 23 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_Actor__ctor__Microsoft_Xna_Framework_Vector2((Celeste_Actor*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 8998;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_1__ = data;
    frame__.stack1_3__ = Scan_string2009__;
    frame__.stack2_1__ = Scan_string806__;
    frame__.stack0_2__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack0_1__, frame__.stack1_3__, frame__.stack2_1__);
    frame__.text = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_3__ = Scan_string806__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_3__);
    if (stack0_3__ == false) goto IL_0071;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string2534__;
    frame__.stack2_3__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_2__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local1__ = frame__.stack3_1__;
    frame__.stack1_4__->sprite = frame__.stack2_3__;
    frame__.stack1_5__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string2535__;
    frame__.stack0_0__->openSfx = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string2536__;
    frame__.stack0_0__->closeSfx = frame__.stack1_3__;
    goto IL_00ab;
IL_0071:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = frame__.text;
    frame__.stack4_0__ = Scan_string2534__;
    frame__.stack3_0__ = System_String_Concat__System_String_System_String(frame__.stack3_0__, frame__.stack4_0__);
    frame__.stack2_3__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_2__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local1__ = frame__.stack3_1__;
    frame__.stack1_4__->sprite = frame__.stack2_3__;
    frame__.stack1_5__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string2537__;
    frame__.stack0_0__->openSfx = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string2538__;
    frame__.stack0_0__->closeSfx = frame__.stack1_3__;
IL_00ab:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = Scan_string776__;
    stack2_4__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_3__, (bool)stack2_4__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 12.0f;
    stack2_5__ = 22.0f;
    stack3_3__ = -6.0f;
    stack4_1__ = -23.0f;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_7__, stack1_6__, stack2_5__, stack3_3__, stack4_1__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_4__ = -1;
    stack3_2__ = -24;
    stack4_2__ = 2;
    stack5_0__ = 24;
    memset(&stack2_6__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_6__, stack2_4__, stack3_2__, stack4_2__, stack5_0__);
    stack3_3__ = 1.0f;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__Microsoft_Xna_Framework_Rectangle_System_Single(frame__.stack2_7__, stack2_6__, stack3_3__);
    frame__.stack3_4__ = frame__.stack2_7__;
    frame__.local2__ = frame__.stack3_4__;
    frame__.stack1_4__->occlude = frame__.stack2_7__;
    frame__.stack1_8__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_8__ = (intptr_t)Celeste_Door_HitPlayer__Celeste_Player;
    frame__.stack1_9__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_4__, stack2_8__);
    stack2_9__ = NULL;
    stack3_5__ = NULL;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_10__, frame__.stack1_9__, (Monocle_Collider*)stack2_9__, (Monocle_Collider*)stack3_5__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Door.IsRiding(Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Door_IsRiding__Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Door* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Door* stack1_0__;
    Celeste_Door* stack2_1__;
    Celeste_Solid* stack2_3__;
} Celeste_Door_IsRiding__Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Door_IsRiding__Celeste_Solid(Celeste_Door* this__, Celeste_Solid* solid)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    int32_t stack2_0__;
    float stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Door_IsRiding__Celeste_Solid_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = (int32_t)stack1_1__;
    stack2_0__ = 2;
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    stack2_0__ = (int32_t)stack2_2__;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 4;
    stack4_0__ = 4;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_3__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack2_3__ = solid;
    stack0_2__ = Monocle_Scene_CollideCheck__Microsoft_Xna_Framework_Rectangle_Monocle_Entity(frame__.stack0_1__, stack1_3__, (Monocle_Entity*)frame__.stack2_3__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Door.OnSquish(Celeste.CollisionData)

//-------------------
// [3-2] Function body:

void Celeste_Door_OnSquish__Celeste_CollisionData(Celeste_Door* this__, Celeste_CollisionData data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Door.HitPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Door_HitPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Door* stack0_0__;
    Celeste_Player* stack1_0__;
} Celeste_Door_HitPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Door_HitPlayer__Celeste_Player(Celeste_Door* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Door_HitPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->disabled;
    if (stack0_1__ != false) goto IL_0014;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = player;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    Celeste_Door_Open__System_Single(frame__.stack0_0__, stack1_1__);
IL_0014:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Door.Open(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Door_Open__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Door* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_4__;
    System_String* stack1_0__;
    Celeste_Door* stack1_1__;
    Celeste_Door* stack2_1__;
} Celeste_Door_Open__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Door_Open__System_Single(Celeste_Door* this__, float x)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    float stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    int32_t stack1_4__;
    int32_t stack2_0__;
    float stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Door_Open__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_2__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_1__);
    frame__.stack1_0__ = Scan_string776__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0063;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->openSfx;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = Scan_string2007__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_3__ = x;
    if (stack0_5__ == stack1_3__) goto IL_008c;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_6__ = &frame__.stack0_1__->Scale;
    stack1_3__ = x;
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack1_3__ = stack1_3__ - stack2_2__;
    stack1_4__ = System_Math_Sign__System_Single(stack1_3__);
    stack1_3__ = (float)stack1_4__;
    stack0_6__->X = stack1_3__;
    il2c_return_unlink(&frame__);
IL_0063:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_2__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_1__);
    frame__.stack1_0__ = Scan_string2008__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_008c;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = Scan_string2008__;
    stack2_0__ = 1;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
IL_008c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Door.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Door_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Door* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Door* stack1_0__;
    Celeste_LightOcclude* stack1_1__;
    System_String* stack1_3__;
    Celeste_Door* stack2_0__;
    Monocle_Sprite* stack2_1__;
    System_String* stack2_2__;
    System_String* stack3_0__;
} Celeste_Door_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Door_Update(Celeste_Door* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    bool stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    bool stack2_3__;
    int32_t stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Door_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_2__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_1__);
    frame__.stack1_0__ = this__;
    Celeste_Actor_Update((Celeste_Actor*)frame__.stack1_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->occlude;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->sprite;
    frame__.stack2_2__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack2_1__);
    frame__.stack3_0__ = Scan_string776__;
    stack2_3__ = System_String_op_Equality__System_String_System_String(frame__.stack2_2__, frame__.stack3_0__);
    frame__.stack1_1__->Visible = stack2_3__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->disabled;
    if (stack1_2__ != false) goto IL_0048;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_CollideCheck_Solid_((Monocle_Entity*)frame__.stack1_0__);
    if (stack1_2__ == false) goto IL_0048;
    frame__.stack1_0__ = this__;
    stack2_4__ = 1;
    frame__.stack1_0__->disabled = (bool)stack2_4__;
IL_0048:
    frame__.stack1_3__ = Scan_string2008__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_3__);
    if (stack0_3__ == false) goto IL_007d;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack0_2__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_1__);
    frame__.stack1_3__ = Scan_string776__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_3__);
    if (stack0_3__ == false) goto IL_007d;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->closeSfx;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_4__);
IL_007d:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Door_VTABLE_DECL__ Celeste_Door_VTABLE__ = {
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
    (void (*)(void*))Celeste_Door_Update,
    (bool (*)(void*, Celeste_JumpThru*))Celeste_Actor_IsRiding__Celeste_JumpThru,
    (bool (*)(void*, Celeste_Solid*))Celeste_Door_IsRiding__Celeste_Solid,
    (void (*)(void*, Celeste_CollisionData))Celeste_Door_OnSquish__Celeste_CollisionData,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Door_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Door, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Door_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Door, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Door, "Celeste.Door", IL2C_TYPE_REFERENCE, sizeof(Celeste_Door), Celeste_Actor, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Door, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Door, openSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Door, closeSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Door, occlude)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Door, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Door, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
