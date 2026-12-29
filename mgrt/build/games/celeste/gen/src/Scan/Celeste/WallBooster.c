// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WallBooster

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WallBooster

extern /* private */ System_Collections_Generic_List_Sprite_* Celeste_WallBooster_BuildSprite__System_Boolean(Celeste_WallBooster* this__, bool left);
extern /* private */ void Celeste_WallBooster_OnChangeMode__Celeste_Session_CoreModes(Celeste_WallBooster* this__, Celeste_Session_CoreModes mode);
extern /* private */ void Celeste_WallBooster_PositionIdleSfx(Celeste_WallBooster* this__);
extern /* private */ void Celeste_WallBooster__OnChangeMode_b__11_0__Monocle_Sprite(Celeste_WallBooster* this__, Monocle_Sprite* t);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WallBooster

///////////////////////////////////////
// [3] Celeste.WallBooster..ctor(Microsoft.Xna.Framework.Vector2,System.Single,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WallBooster__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StaticMover* local0__;
    Celeste_ClimbBlocker* local1__;
    Celeste_SoundSource* local2__;
    Celeste_WallBooster* stack0_0__;
    Monocle_BitTag* stack1_1__;
    Monocle_Hitbox* stack1_5__;
    Celeste_WallBooster* stack1_6__;
    System_Action_Session_CoreModes_* stack1_7__;
    Celeste_CoreModeListener* stack1_8__;
    Celeste_StaticMover* stack1_9__;
    Celeste_ClimbBlocker* stack1_10__;
    Celeste_SoundSource* stack1_11__;
    System_Collections_Generic_List_Sprite_* stack1_12__;
    Celeste_StaticMover* stack2_2__;
    Celeste_ClimbBlocker* stack2_4__;
    Celeste_SoundSource* stack2_5__;
    Celeste_StaticMover* stack3_1__;
    Celeste_ClimbBlocker* stack3_2__;
    Celeste_SoundSource* stack3_3__;
} Celeste_WallBooster__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WallBooster__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Boolean_System_Boolean(Celeste_WallBooster* this__, Microsoft_Xna_Framework_Vector2 position, float height, bool left, bool notCoreMode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;
    bool stack1_3__;
    float stack1_4__;
    float stack2_0__;
    intptr_t stack2_1__;
    int32_t stack2_3__;
    bool stack2_6__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WallBooster__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = notCoreMode;
    frame__.stack0_0__->notCoreMode = stack1_3__;
    stack0_1__ = left;
    if (stack0_1__ == false) goto IL_0051;
    frame__.stack0_0__ = this__;
    stack1_2__ = -1;
    frame__.stack0_0__->Facing = (Celeste_Facings)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 2.0f;
    stack2_0__ = height;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_5__, stack1_4__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_5__);
    goto IL_0073;
IL_0051:
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->Facing = (Celeste_Facings)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 2.0f;
    stack2_0__ = height;
    stack3_0__ = 6.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_5__, stack1_4__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_5__);
IL_0073:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_1__ = (intptr_t)Celeste_WallBooster_OnChangeMode__Celeste_Session_CoreModes;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Session_CoreModes_, (System_Object*)frame__.stack1_6__, stack2_1__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_CoreModeListener);
    Celeste_CoreModeListener__ctor__System_Action_Session_CoreModes_(frame__.stack1_8__, frame__.stack1_7__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_StaticMover);
    Celeste_StaticMover__ctor(frame__.stack2_2__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_6__->staticMover = frame__.stack2_2__;
    frame__.stack1_9__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_3__ = 0;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_ClimbBlocker);
    Celeste_ClimbBlocker__ctor__System_Boolean(frame__.stack2_4__, (bool)stack2_3__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_2__;
    frame__.stack1_6__->climbBlocker = frame__.stack2_4__;
    frame__.stack1_10__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_5__);
    frame__.stack3_3__ = frame__.stack2_5__;
    frame__.local2__ = frame__.stack3_3__;
    frame__.stack1_6__->idleSfx = frame__.stack2_5__;
    frame__.stack1_11__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_6__ = left;
    frame__.stack1_12__ = Celeste_WallBooster_BuildSprite__System_Boolean(frame__.stack1_6__, stack2_6__);
    frame__.stack0_0__->tiles = frame__.stack1_12__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WallBooster..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WallBooster__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WallBooster* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
    System_String* stack4_0__;
    Celeste_EntityData* stack4_1__;
    System_String* stack5_1__;
} Celeste_WallBooster__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WallBooster__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_WallBooster* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    bool stack3_1__;
    bool stack4_2__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WallBooster__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    stack2_2__ = frame__.stack2_1__->Height;
    stack2_3__ = (float)stack2_2__;
    frame__.stack3_0__ = data;
    frame__.stack4_0__ = Scan_string2295__;
    stack5_0__ = 0;
    stack3_1__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack3_0__, frame__.stack4_0__, (bool)stack5_0__);
    frame__.stack4_1__ = data;
    frame__.stack5_1__ = Scan_string2718__;
    stack6_0__ = 0;
    stack4_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack4_1__, frame__.stack5_1__, (bool)stack6_0__);
    Celeste_WallBooster__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_3__, stack3_1__, stack4_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WallBooster.BuildSprite(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WallBooster_BuildSprite__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Sprite_* list;
    System_String* id;
    Monocle_Sprite* sprite;
    System_Collections_Generic_List_Sprite_* stack0_0__;
    System_String* stack0_3__;
    Monocle_SpriteBank* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Celeste_WallBooster* stack0_7__;
    Celeste_WallBooster* stack1_0__;
    System_String* stack1_3__;
    Monocle_Sprite* stack1_5__;
} Celeste_WallBooster_BuildSprite__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Sprite_* Celeste_WallBooster_BuildSprite__System_Boolean(Celeste_WallBooster* this__, bool left)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    bool stack0_6__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WallBooster_BuildSprite__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Sprite_);
    System_Collections_Generic_List_Sprite___ctor(frame__.stack0_0__);
    frame__.list = frame__.stack0_0__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_007f;
IL_000d:
    stack0_1__ = i;
    if (stack0_1__ == 0) goto IL_002b;
    stack0_1__ = i;
    stack1_2__ = 16;
    stack0_1__ = stack0_1__ + stack1_2__;
    stack0_2__ = (float)stack0_1__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_0__);
    if (!(stack0_2__ > stack1_1__)) goto IL_0024;
    frame__.stack0_3__ = Scan_string5595__;
    goto IL_0030;
IL_0024:
    frame__.stack0_3__ = Scan_string5597__;
    goto IL_0030;
IL_002b:
    frame__.stack0_3__ = Scan_string5596__;
IL_0030:
    frame__.id = frame__.stack0_3__;
    frame__.stack0_4__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack1_3__ = frame__.id;
    frame__.stack0_5__ = Monocle_SpriteBank_Create__System_String(frame__.stack0_4__, frame__.stack1_3__);
    frame__.sprite = frame__.stack0_5__;
    stack0_6__ = left;
    if (stack0_6__ != false) goto IL_005b;
    frame__.stack0_5__ = frame__.sprite;
    stack1_2__ = 1;
    Monocle_GraphicsComponent_set_FlipX__System_Boolean((Monocle_GraphicsComponent*)frame__.stack0_5__, (bool)stack1_2__);
    frame__.stack0_5__ = frame__.sprite;
    stack1_1__ = 4.0f;
    stack2_0__ = i;
    stack2_1__ = (float)stack2_0__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_1__);
    frame__.stack0_5__->Position = stack1_4__;
    goto IL_006d;
IL_005b:
    frame__.stack0_5__ = frame__.sprite;
    stack1_1__ = 0.0f;
    stack2_0__ = i;
    stack2_1__ = (float)stack2_0__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_1__);
    frame__.stack0_5__->Position = stack1_4__;
IL_006d:
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_5__ = frame__.sprite;
    System_Collections_Generic_List_Sprite__Add__Monocle_Sprite(frame__.stack0_0__, frame__.stack1_5__);
    frame__.stack0_7__ = this__;
    frame__.stack1_5__ = frame__.sprite;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_7__, (Monocle_Component*)frame__.stack1_5__);
    stack0_1__ = i;
    stack1_2__ = 8;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_007f:
    stack0_1__ = i;
    stack0_2__ = (float)stack0_1__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_2__ < stack1_1__) goto IL_000d;
    frame__.stack0_0__ = frame__.list;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WallBooster.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WallBooster_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WallBooster* stack0_0__;
    Celeste_Level* stack0_2__;
    Monocle_Scene* stack1_0__;
} Celeste_WallBooster_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WallBooster_Added__Monocle_Scene(Celeste_WallBooster* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_Session_CoreModes mode;
    memset(&mode, 0x00, sizeof mode);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Session_CoreModes stack0_3__;
    bool stack0_4__;
    int32_t stack1_1__;
    Celeste_Session_CoreModes stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WallBooster_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    stack0_1__ = 0;
    mode = (Celeste_Session_CoreModes)stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    stack0_3__ = Celeste_Level_get_CoreMode(frame__.stack0_2__);
    stack1_1__ = 2;
    if (stack0_3__ == stack1_1__) goto IL_001f;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->notCoreMode;
    if (stack0_4__ == false) goto IL_0021;
IL_001f:
    stack0_1__ = 2;
    mode = (Celeste_Session_CoreModes)stack0_1__;
IL_0021:
    frame__.stack0_0__ = this__;
    stack1_2__ = mode;
    Celeste_WallBooster_OnChangeMode__Celeste_Session_CoreModes(frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WallBooster.OnChangeMode(Celeste.Session.CoreModes)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WallBooster_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WallBooster* stack0_0__;
    Celeste_ClimbBlocker* stack0_1__;
    System_Collections_Generic_List_Sprite_* stack0_2__;
    Celeste_SoundSource* stack0_4__;
    Celeste_WallBooster* stack1_2__;
    System_Action_Sprite_* stack1_4__;
    System_String* stack1_5__;
} Celeste_WallBooster_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WallBooster_OnChangeMode__Celeste_Session_CoreModes(Celeste_WallBooster* this__, Celeste_Session_CoreModes mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Celeste_Session_CoreModes stack1_0__;
    int32_t stack1_1__;
    bool stack1_3__;
    int32_t stack2_0__;
    intptr_t stack2_1__;
    untyped_ptr stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WallBooster_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = mode;
    stack2_0__ = 2;
    stack1_1__ = (int32_t)stack1_0__ == (int32_t)stack2_0__;
    frame__.stack0_0__->IceMode = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->climbBlocker;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->IceMode;
    frame__.stack0_1__->Blocking = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->tiles;
    frame__.stack1_2__ = this__;
    stack2_1__ = (intptr_t)Celeste_WallBooster__OnChangeMode_b__11_0__Monocle_Sprite;
    frame__.stack1_4__ = il2c_new_delegate(System_Action_Sprite_, (System_Object*)frame__.stack1_2__, stack2_1__);
    System_Collections_Generic_List_Sprite__ForEach__System_Action_Sprite_(frame__.stack0_2__, frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->IceMode;
    if (stack0_3__ == false) goto IL_0048;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->idleSfx;
    stack1_1__ = 1;
    frame__.stack0_4__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_4__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
IL_0048:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->idleSfx;
    stack0_3__ = Celeste_SoundSource_get_Playing(frame__.stack0_4__);
    if (stack0_3__ != false) goto IL_006c;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->idleSfx;
    frame__.stack1_5__ = Scan_string5193__;
    stack2_2__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_4__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_4__, frame__.stack1_5__, (System_String*)stack2_2__, stack3_0__);
IL_006c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WallBooster.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WallBooster_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WallBooster* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
} Celeste_WallBooster_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WallBooster_Update(Celeste_WallBooster* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WallBooster_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_WallBooster_PositionIdleSfx(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    stack0_3__ = Celeste_Level_get_Transitioning(frame__.stack0_2__);
    if (stack0_3__ != false) goto IL_001e;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
IL_001e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WallBooster.PositionIdleSfx()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WallBooster_PositionIdleSfx_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_WallBooster* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_SoundSource* stack0_4__;
    Celeste_WallBooster* stack1_0__;
    Celeste_WallBooster* stack2_0__;
    Celeste_Player* stack3_2__;
    Celeste_WallBooster* stack4_0__;
} Celeste_WallBooster_PositionIdleSfx_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WallBooster_PositionIdleSfx(Celeste_WallBooster* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WallBooster_PositionIdleSfx_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_0061;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->idleSfx;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = 0.0f;
    frame__.stack4_0__ = this__;
    stack4_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack4_0__);
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    frame__.stack3_2__ = frame__.entity;
    stack3_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_2__);
    stack1_1__ = Monocle_Calc_ClosestPointOnLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__, stack3_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_4__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->idleSfx;
    Celeste_SoundSource_UpdateSfxPosition(frame__.stack0_4__);
IL_0061:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WallBooster.<OnChangeMode>b__11_0(Monocle.Sprite)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WallBooster__OnChangeMode_b__11_0__Monocle_Sprite_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* stack0_0__;
    Celeste_WallBooster* stack1_0__;
    System_String* stack1_2__;
} Celeste_WallBooster__OnChangeMode_b__11_0__Monocle_Sprite_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WallBooster__OnChangeMode_b__11_0__Monocle_Sprite(Celeste_WallBooster* this__, Monocle_Sprite* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WallBooster__OnChangeMode_b__11_0__Monocle_Sprite_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = t;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->IceMode;
    if (stack1_1__ != false) goto IL_0010;
    frame__.stack1_2__ = Scan_string2117__;
    goto IL_0015;
IL_0010:
    frame__.stack1_2__ = Scan_string2123__;
IL_0015:
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_0__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_WallBooster_VTABLE_DECL__ Celeste_WallBooster_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_WallBooster_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_WallBooster_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_WallBooster_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WallBooster, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_WallBooster_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WallBooster, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WallBooster, "Celeste.WallBooster", IL2C_TYPE_REFERENCE, sizeof(Celeste_WallBooster), Monocle_Entity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_WallBooster, Celeste_Facings, Facing)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WallBooster, staticMover)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WallBooster, climbBlocker)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WallBooster, idleSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WallBooster, tiles)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WallBooster, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WallBooster, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
