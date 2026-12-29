// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ClutterDoor

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterDoor

extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_ClutterDoor_CameraTarget(Celeste_ClutterDoor* this__);
extern /* private */ Celeste_DashCollisionResults Celeste_ClutterDoor_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_ClutterDoor* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction);
extern /* private */ void Celeste_ClutterDoor___ctor_b__3_0__System_Single(Celeste_ClutterDoor* this__, float f);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ClutterDoor

///////////////////////////////////////
// [3] Celeste.ClutterDoor..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2,Celeste.Session)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterDoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Session_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Monocle_Wiggler* local1__;
    Celeste_ClutterDoor* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_EntityData* stack1_0__;
    Monocle_BitTag* stack1_4__;
    Celeste_ClutterDoor* stack1_5__;
    Monocle_Sprite* stack1_6__;
    System_String* stack1_8__;
    Celeste_DashCollision* stack1_9__;
    Monocle_Wiggler* stack1_10__;
    Celeste_Session* stack1_11__;
    Celeste_EntityData* stack2_1__;
    System_String* stack2_4__;
    Monocle_SpriteBank* stack2_5__;
    Monocle_Sprite* stack2_6__;
    Celeste_ClutterDoor* stack2_7__;
    Monocle_Wiggler* stack2_9__;
    Celeste_EntityData* stack3_0__;
    System_String* stack3_3__;
    Monocle_Sprite* stack3_4__;
    Monocle_Wiggler* stack3_5__;
    Celeste_ClutterDoor* stack4_1__;
    System_Action_Single_* stack4_2__;
} Celeste_ClutterDoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Session_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterDoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Session(Celeste_ClutterDoor* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_Session* session)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Celeste_ClutterBlock_Colors stack1_2__;
    int32_t stack1_3__;
    float stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    intptr_t stack2_8__;
    int32_t stack3_1__;
    float stack3_2__;
    int32_t stack4_0__;
    intptr_t stack5_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterDoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Session_EXECUTION_FRAME__ frame__ =
        { NULL, 24 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    stack2_2__ = frame__.stack2_1__->Width;
    stack2_3__ = (float)stack2_2__;
    frame__.stack3_0__ = data;
    stack3_1__ = frame__.stack3_0__->Height;
    stack3_2__ = (float)stack3_1__;
    stack4_0__ = 0;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_1__, stack2_3__, stack3_2__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_4__ = Scan_string2009__;
    stack3_1__ = 1;
    stack1_2__ = Celeste_EntityData_Enum_ClutterBlock_Colors___System_String_Celeste_ClutterBlock_Colors(frame__.stack1_0__, frame__.stack2_4__, (Celeste_ClutterBlock_Colors)stack3_1__);
    frame__.stack0_0__->Color = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 20;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_4__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_5__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_3__ = Scan_string2010__;
    frame__.stack2_6__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_5__, frame__.stack3_3__);
    frame__.stack3_4__ = frame__.stack2_6__;
    frame__.local0__ = frame__.stack3_4__;
    frame__.stack1_5__->sprite = frame__.stack2_6__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_5__ = this__;
    stack1_7__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_5__);
    frame__.stack2_7__ = this__;
    stack2_3__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_7__);
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_7__, stack2_3__);
    stack2_3__ = 2.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_3__);
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_8__ = Scan_string776__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_8__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_8__ = (intptr_t)Celeste_ClutterDoor_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2;
    frame__.stack1_9__ = il2c_new_delegate(Celeste_DashCollision, (System_Object*)frame__.stack1_5__, stack2_8__);
    frame__.stack0_0__->OnDashCollide = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_3__ = 0.6f;
    stack3_2__ = 3.0f;
    frame__.stack4_1__ = this__;
    stack5_0__ = (intptr_t)Celeste_ClutterDoor___ctor_b__3_0__System_Single;
    frame__.stack4_2__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_1__, stack5_0__);
    stack5_1__ = 0;
    stack6_0__ = 0;
    frame__.stack2_9__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_3__, stack3_2__, frame__.stack4_2__, (bool)stack5_1__, (bool)stack6_0__);
    frame__.stack3_5__ = frame__.stack2_9__;
    frame__.local1__ = frame__.stack3_5__;
    frame__.stack1_5__->wiggler = frame__.stack2_9__;
    frame__.stack1_10__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = session;
    stack0_2__ = Celeste_ClutterDoor_IsLocked__Celeste_Session(frame__.stack0_0__, frame__.stack1_11__);
    if (stack0_2__ != false) goto IL_00ee;
    frame__.stack0_0__ = this__;
    Celeste_ClutterDoor_InstantUnlock(frame__.stack0_0__);
IL_00ee:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ClutterDoor.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterDoor_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_ClutterDoor* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Wiggler* stack0_4__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Celeste_Level* stack1_1__;
    Celeste_Session* stack1_2__;
    Celeste_ClutterDoor* stack1_3__;
} Celeste_ClutterDoor_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterDoor_Update(Celeste_ClutterDoor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterDoor_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.level;
    stack0_3__ = Celeste_Level_get_Transitioning(frame__.stack0_2__);
    if (stack0_3__ == false) goto IL_002c;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_CollideCheck_Player_((Monocle_Entity*)frame__.stack0_0__);
    if (stack0_3__ == false) goto IL_002c;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    goto IL_0074;
IL_002c:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Collidable;
    if (stack0_3__ != false) goto IL_0074;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.level;
    frame__.stack1_2__ = frame__.stack1_1__->Session;
    stack0_3__ = Celeste_ClutterDoor_IsLocked__Celeste_Session(frame__.stack0_0__, frame__.stack1_2__);
    if (stack0_3__ == false) goto IL_0074;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_CollideCheck_Player_((Monocle_Entity*)frame__.stack0_0__);
    if (stack0_3__ != false) goto IL_0074;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_4__);
    frame__.stack0_5__ = Scan_string2011__;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_4__);
IL_0074:
    frame__.stack0_0__ = this__;
    Celeste_Solid_Update((Celeste_Solid*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterDoor.IsLocked(Celeste.Session)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterDoor_IsLocked__Celeste_Session_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* stack0_0__;
    Celeste_ClutterDoor* stack0_2__;
    System_String* stack1_0__;
    Celeste_Session* stack1_1__;
} Celeste_ClutterDoor_IsLocked__Celeste_Session_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ClutterDoor_IsLocked__Celeste_Session(Celeste_ClutterDoor* this__, Celeste_Session* session)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterDoor_IsLocked__Celeste_Session_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = session;
    frame__.stack1_0__ = Scan_string1443__;
    stack0_1__ = Celeste_Session_GetFlag__System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0015;
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = session;
    stack0_1__ = Celeste_ClutterDoor_IsComplete__Celeste_Session(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0015:
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.ClutterDoor.IsComplete(Celeste.Session)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterDoor_IsComplete__Celeste_Session_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* stack0_0__;
    System_String* stack1_0__;
    Celeste_ClutterDoor* stack2_0__;
    System_String* stack2_3__;
} Celeste_ClutterDoor_IsComplete__Celeste_Session_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ClutterDoor_IsComplete__Celeste_Session(Celeste_ClutterDoor* this__, Celeste_Session* session)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_ClutterBlock_Colors stack2_1__;
    int32_t* stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterDoor_IsComplete__Celeste_Session_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = session;
    frame__.stack1_0__ = Scan_string2004__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Color;
    local0__ = (int32_t)stack2_1__;
    stack2_2__ = &local0__;
    frame__.stack2_3__ = System_Int32_ToString(stack2_2__);
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_3__);
    stack0_1__ = Celeste_Session_GetFlag__System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ClutterDoor.UnlockRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterDoor_UnlockRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterDoor__UnlockRoutine_d__7* stack0_1__;
    Celeste_ClutterDoor__UnlockRoutine_d__7* stack1_0__;
    Celeste_ClutterDoor* stack2_0__;
} Celeste_ClutterDoor_UnlockRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_ClutterDoor_UnlockRoutine(Celeste_ClutterDoor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterDoor_UnlockRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_ClutterDoor__UnlockRoutine_d__7);
    Celeste_ClutterDoor__UnlockRoutine_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_ClutterDoor__UnlockRoutine_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.ClutterDoor.InstantUnlock()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterDoor_InstantUnlock_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterDoor* stack0_0__;
    Celeste_ClutterDoor* stack1_0__;
} Celeste_ClutterDoor_InstantUnlock_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterDoor_InstantUnlock(Celeste_ClutterDoor* this__)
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

    Celeste_ClutterDoor_InstantUnlock_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = 0;
    stack3_0__ = stack2_0__;
    local0__ = (bool)stack3_0__;
    frame__.stack1_0__->Collidable = (bool)stack2_0__;
    stack1_1__ = local0__;
    frame__.stack0_0__->Visible = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ClutterDoor.CameraTarget()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterDoor_CameraTarget_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterDoor* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_ClutterDoor* stack1_0__;
    Celeste_Level* stack1_3__;
} Celeste_ClutterDoor_CameraTarget_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_ClutterDoor_CameraTarget(Celeste_ClutterDoor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float x = 0.0f;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float num = 0.0f;
    float y = 0.0f;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    Microsoft_Xna_Framework_Rectangle* stack1_5__;
    int32_t stack1_6__;
    Microsoft_Xna_Framework_Vector2* stack1_7__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Rectangle* stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Rectangle* stack4_0__;
    int32_t stack4_1__;
    float stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterDoor_CameraTarget_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = 320.0f;
    stack3_0__ = 180.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_0__ = 2.0f;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    val = stack1_1__;
    stack1_1__ = val;
    stack1_2__ = stack1_1__.X;
    x = stack1_2__;
    frame__.stack1_3__ = frame__.stack0_1__;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_5__ = &bounds;
    stack1_6__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_5__);
    stack1_2__ = (float)stack1_6__;
    num = stack1_2__;
    frame__.stack1_3__ = frame__.stack0_1__;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_7__ = &val;
    stack2_0__ = x;
    stack3_0__ = num;
    stack4_0__ = &bounds;
    stack4_1__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack4_0__);
    stack5_0__ = 320;
    stack4_1__ = stack4_1__ - stack5_0__;
    stack4_2__ = (float)stack4_1__;
    stack2_0__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(stack2_0__, stack3_0__, stack4_2__);
    stack1_7__->X = stack2_0__;
    stack1_1__ = val;
    stack1_2__ = stack1_1__.Y;
    y = stack1_2__;
    frame__.stack1_3__ = frame__.stack0_1__;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_5__ = &bounds;
    stack1_6__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_5__);
    stack1_2__ = (float)stack1_6__;
    num2 = stack1_2__;
    stack0_2__ = Celeste_Level_get_Bounds(frame__.stack0_1__);
    bounds = stack0_2__;
    stack0_3__ = &val;
    stack1_2__ = y;
    stack2_0__ = num2;
    stack3_1__ = &bounds;
    stack3_2__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack3_1__);
    stack4_1__ = 180;
    stack3_2__ = stack3_2__ - stack4_1__;
    stack3_0__ = (float)stack3_2__;
    stack1_2__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    stack0_3__->Y = stack1_2__;
    stack0_4__ = val;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.ClutterDoor.OnDashed(Celeste.Player,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterDoor_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterDoor* stack0_0__;
    Monocle_Wiggler* stack0_1__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_ClutterDoor* stack1_0__;
} Celeste_ClutterDoor_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_DashCollisionResults Celeste_ClutterDoor_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_ClutterDoor* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterDoor_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_1__);
    frame__.stack0_2__ = Scan_string2011__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_1__);
    stack0_4__ = 3;
    il2c_return_unlink_with_value(&frame__, (Celeste_DashCollisionResults)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.ClutterDoor.<.ctor>b__3_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterDoor___ctor_b__3_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterDoor* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_ClutterDoor___ctor_b__3_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterDoor___ctor_b__3_0__System_Single(Celeste_ClutterDoor* this__, float f)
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

    Celeste_ClutterDoor___ctor_b__3_0__System_Single_EXECUTION_FRAME__ frame__ =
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
Celeste_ClutterDoor_VTABLE_DECL__ Celeste_ClutterDoor_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Solid_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_ClutterDoor_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_Solid_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ClutterDoor_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterDoor, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ClutterDoor_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterDoor, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ClutterDoor, "Celeste.ClutterDoor", IL2C_TYPE_REFERENCE, sizeof(Celeste_ClutterDoor), Celeste_Solid, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ClutterDoor, Celeste_ClutterBlock_Colors, Color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterDoor, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterDoor, wiggler)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterDoor, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterDoor, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ClutterDoor

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ClutterDoor.<UnlockRoutine>d__7

extern /* public sealed */ void Celeste_ClutterDoor__UnlockRoutine_d__7__ctor__System_Int32(Celeste_ClutterDoor__UnlockRoutine_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ClutterDoor__UnlockRoutine_d__7_System_IDisposable_Dispose(Celeste_ClutterDoor__UnlockRoutine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ClutterDoor__UnlockRoutine_d__7* this__);
extern /* private sealed */ void Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_IEnumerator_Reset(Celeste_ClutterDoor__UnlockRoutine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_IEnumerator_get_Current(Celeste_ClutterDoor__UnlockRoutine_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ClutterDoor.<UnlockRoutine>d__7

///////////////////////////////////////
// [3] Celeste.ClutterDoor.<UnlockRoutine>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterDoor__UnlockRoutine_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterDoor__UnlockRoutine_d__7* stack0_0__;
} Celeste_ClutterDoor__UnlockRoutine_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterDoor__UnlockRoutine_d__7__ctor__System_Int32(Celeste_ClutterDoor__UnlockRoutine_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterDoor__UnlockRoutine_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.ClutterDoor.<UnlockRoutine>d__7.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_ClutterDoor__UnlockRoutine_d__7_System_IDisposable_Dispose(Celeste_ClutterDoor__UnlockRoutine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.ClutterDoor.<UnlockRoutine>d__7.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterDoor__UnlockRoutine_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterDoor* local1__;
    Celeste_ClutterDoor__UnlockRoutine_d__7* stack0_0__;
    Celeste_ClutterDoor* stack0_2__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Monocle_Sprite* stack0_8__;
    Monocle_Camera* stack0_9__;
    Celeste_ClutterDoor* stack1_1__;
    Celeste_Level* stack1_2__;
    Monocle_Camera* stack1_3__;
    Celeste_ClutterDoor__UnlockRoutine_d__7* stack1_4__;
    System_String* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_ClutterDoor__UnlockRoutine_d__7* stack2_2__;
    Celeste_ClutterDoor__UnlockRoutine_d__7* stack3_1__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_ClutterDoor__UnlockRoutine_d__7* stack4_0__;
} Celeste_ClutterDoor__UnlockRoutine_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_ClutterDoor__UnlockRoutine_d__7_MoveNext(Celeste_ClutterDoor__UnlockRoutine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack1_6__;
    untyped_ptr stack1_9__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack3_4__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterDoor__UnlockRoutine_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00d7;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0118;
    if ((uint32_t)stack0_1__ == 3u) goto IL_017e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = frame__.stack1_2__->Camera;
    frame__.stack0_0__->_camera_5__2 = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_camera_5__2;
    stack1_5__ = Monocle_Camera_get_Position(frame__.stack1_3__);
    frame__.stack0_0__->_from_5__3 = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = Celeste_ClutterDoor_CameraTarget(frame__.stack1_1__);
    frame__.stack0_0__->_to_5__4 = stack1_5__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_from_5__3;
    frame__.stack1_4__ = this__;
    stack1_5__ = frame__.stack1_4__->_to_5__4;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_5__);
    val = stack0_3__;
    stack0_4__ = &val;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_Length(stack0_4__);
    stack1_6__ = 8.0f;
    if (!(stack0_5__ > stack1_6__)) goto IL_00ff;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.0f;
    frame__.stack0_0__->_p2_5__5 = stack1_6__;
    goto IL_00f0;
IL_008b:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_camera_5__2;
    frame__.stack1_4__ = this__;
    stack1_5__ = frame__.stack1_4__->_from_5__3;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->_to_5__4;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->_from_5__3;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_2__);
    frame__.stack3_3__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p2_5__5;
    stack3_4__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_1__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_4__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00d7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_6__ = frame__.stack1_4__->_p2_5__5;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_6__ = stack1_6__ + stack2_0__;
    frame__.stack0_0__->_p2_5__5 = stack1_6__;
IL_00f0:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_p2_5__5;
    stack1_6__ = 1.0f;
    if (stack0_5__ < stack1_6__) goto IL_008b;
    goto IL_011f;
IL_00ff:
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.2f;
    frame__.stack1_8__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0118:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_011f:
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_6__ = Scan_string2012__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = frame__.stack1_1__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->sprite;
    frame__.stack1_7__ = Scan_string2007__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_8__, frame__.stack1_7__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.0f;
    frame__.stack0_0__->_p2_5__5 = stack1_6__;
    goto IL_0197;
IL_015d:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_camera_5__2;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = Celeste_ClutterDoor_CameraTarget(frame__.stack1_1__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_017e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_6__ = frame__.stack1_4__->_p2_5__5;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_6__ = stack1_6__ + stack2_0__;
    frame__.stack0_0__->_p2_5__5 = stack1_6__;
IL_0197:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_p2_5__5;
    stack1_6__ = 0.4f;
    if (stack0_5__ < stack1_6__) goto IL_015d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ClutterDoor.<UnlockRoutine>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterDoor__UnlockRoutine_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ClutterDoor__UnlockRoutine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ClutterDoor.<UnlockRoutine>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_IEnumerator_Reset(Celeste_ClutterDoor__UnlockRoutine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ClutterDoor.<UnlockRoutine>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterDoor__UnlockRoutine_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_IEnumerator_get_Current(Celeste_ClutterDoor__UnlockRoutine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_ClutterDoor__UnlockRoutine_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterDoor__UnlockRoutine_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_ClutterDoor__UnlockRoutine_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterDoor__UnlockRoutine_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_ClutterDoor__UnlockRoutine_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ClutterDoor__UnlockRoutine_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_ClutterDoor__UnlockRoutine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ClutterDoor__UnlockRoutine_d__7, "Celeste.ClutterDoor+<UnlockRoutine>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_ClutterDoor__UnlockRoutine_d__7), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterDoor__UnlockRoutine_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterDoor__UnlockRoutine_d__7, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ClutterDoor__UnlockRoutine_d__7, _camera_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ClutterDoor__UnlockRoutine_d__7, Microsoft_Xna_Framework_Vector2, _from_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ClutterDoor__UnlockRoutine_d__7, Microsoft_Xna_Framework_Vector2, _to_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterDoor__UnlockRoutine_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterDoor__UnlockRoutine_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ClutterDoor__UnlockRoutine_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
