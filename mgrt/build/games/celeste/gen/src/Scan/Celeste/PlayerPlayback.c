// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PlayerPlayback

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerPlayback

extern /* private */ void Celeste_PlayerPlayback_set_DashDirection__Microsoft_Xna_Framework_Vector2(Celeste_PlayerPlayback* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* private */ void Celeste_PlayerPlayback_Restart(Celeste_PlayerPlayback* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PlayerPlayback

///////////////////////////////////////
// [3] Celeste.PlayerPlayback.get_DashDirection()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerPlayback_get_DashDirection_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerPlayback* stack0_0__;
} Celeste_PlayerPlayback_get_DashDirection_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_PlayerPlayback_get_DashDirection(Celeste_PlayerPlayback* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerPlayback_get_DashDirection_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_DashDirection_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PlayerPlayback.set_DashDirection(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerPlayback_set_DashDirection__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerPlayback* stack0_0__;
} Celeste_PlayerPlayback_set_DashDirection__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerPlayback_set_DashDirection__Microsoft_Xna_Framework_Vector2(Celeste_PlayerPlayback* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerPlayback_set_DashDirection__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_DashDirection_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerPlayback.get_Time()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerPlayback_get_Time_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerPlayback* stack0_0__;
} Celeste_PlayerPlayback_get_Time_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_PlayerPlayback_get_Time(Celeste_PlayerPlayback* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerPlayback_get_Time_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->time;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PlayerPlayback.get_FrameIndex()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerPlayback_get_FrameIndex_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerPlayback* stack0_0__;
} Celeste_PlayerPlayback_get_FrameIndex_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_PlayerPlayback_get_FrameIndex(Celeste_PlayerPlayback* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerPlayback_get_FrameIndex_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->index;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.PlayerPlayback.get_FrameCount()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerPlayback_get_FrameCount_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerPlayback* stack0_0__;
    System_Collections_Generic_List_Player_ChaserState_* stack0_1__;
} Celeste_PlayerPlayback_get_FrameCount_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_PlayerPlayback_get_FrameCount(Celeste_PlayerPlayback* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerPlayback_get_FrameCount_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Timeline;
    stack0_2__ = System_Collections_Generic_List_Player_ChaserState__get_Count(frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.PlayerPlayback..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerPlayback__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* local0__;
    Celeste_PlayerPlayback* stack0_0__;
    Celeste_EntityData* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_2__;
    Celeste_EntityData* stack1_0__;
    Celeste_PlayerPlayback* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_4__;
    Celeste_EntityData* stack3_0__;
    System_String* stack3_1__;
    System_Collections_Generic_List_Player_ChaserState_* stack3_2__;
    System_String* stack4_0__;
    System_String* stack5_0__;
} Celeste_PlayerPlayback__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerPlayback__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_PlayerPlayback* this__, Celeste_EntityData* e, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_3__;
    uintptr_t stack1_5__;
    int32_t stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerPlayback__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = e;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = 4;
    frame__.stack3_0__ = e;
    frame__.stack4_0__ = Scan_string2889__;
    frame__.stack5_0__ = Scan_string18__;
    frame__.stack3_1__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__);
    frame__.stack3_2__ = Celeste_PlaybackData_Get__System_String(frame__.stack3_1__);
    Celeste_PlayerPlayback__ctor__Microsoft_Xna_Framework_Vector2_Celeste_PlayerSpriteMode_System_Collections_Generic_List_Player_ChaserState_(frame__.stack0_0__, stack1_1__, (Celeste_PlayerSpriteMode)stack2_1__, frame__.stack3_2__);
    frame__.stack0_1__ = e;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    if (frame__.stack0_2__ == NULL) goto IL_009d;
    frame__.stack0_1__ = e;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    stack0_3__ = (uintptr_t)frame__.stack0_2__->Length;
    if (stack0_3__ == 0) goto IL_009d;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack0_0__->rangeMinX = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack0_0__->rangeMaxX = stack1_3__;
    frame__.stack0_1__ = e;
    stack1_1__ = offset;
    frame__.stack0_2__ = Celeste_EntityData_NodesOffset__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_4__ = 0;
    local1__ = stack0_4__;
    goto IL_0097;
IL_005d:
    frame__.stack0_2__ = frame__.local0__;
    stack1_6__ = local1__;
    stack0_5__ = il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Vector2, stack1_6__);
    val = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->rangeMinX;
    stack2_0__ = val;
    stack2_2__ = stack2_0__.X;
    stack1_3__ = System_Math_Min__System_Single_System_Single(stack1_3__, stack2_2__);
    frame__.stack0_0__->rangeMinX = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->rangeMaxX;
    stack2_0__ = val;
    stack2_2__ = stack2_0__.X;
    stack1_3__ = System_Math_Max__System_Single_System_Single(stack1_3__, stack2_2__);
    frame__.stack0_0__->rangeMaxX = stack1_3__;
    stack0_4__ = local1__;
    stack1_6__ = 1;
    stack0_4__ = stack0_4__ + stack1_6__;
    local1__ = stack0_4__;
IL_0097:
    stack0_4__ = local1__;
    frame__.stack1_4__ = frame__.local0__;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_6__ = (int32_t)stack1_5__;
    if (stack0_4__ < stack1_6__) goto IL_005d;
IL_009d:
    frame__.stack0_0__ = this__;
    stack1_3__ = 1.0f;
    frame__.stack0_0__->startDelay = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerPlayback..ctor(Microsoft.Xna.Framework.Vector2,Celeste.PlayerSpriteMode,System.Collections.Generic.List(Player+ChaserState))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerPlayback__ctor__Microsoft_Xna_Framework_Vector2_Celeste_PlayerSpriteMode_System_Collections_Generic_List_Player_ChaserState__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerHair* local0__;
    Celeste_PlayerPlayback* stack0_0__;
    Celeste_PlayerHair* stack0_3__;
    Monocle_Hitbox* stack1_2__;
    System_Collections_Generic_List_Player_ChaserState_* stack1_3__;
    Celeste_PlayerPlayback* stack1_6__;
    Celeste_PlayerSprite* stack1_8__;
    Celeste_PlayerHair* stack1_9__;
    System_Collections_Generic_List_Player_ChaserState_* stack2_1__;
    Celeste_PlayerPlayback* stack2_3__;
    Celeste_PlayerSprite* stack2_4__;
    Celeste_PlayerHair* stack2_5__;
    Celeste_PlayerHair* stack3_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_5___type__;
    const Celeste_Player_ChaserState* stack1_5___value_ptr__;
} Celeste_PlayerPlayback__ctor__Microsoft_Xna_Framework_Vector2_Celeste_PlayerSpriteMode_System_Collections_Generic_List_Player_ChaserState__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerPlayback__ctor__Microsoft_Xna_Framework_Vector2_Celeste_PlayerSpriteMode_System_Collections_Generic_List_Player_ChaserState_(Celeste_PlayerPlayback* this__, Microsoft_Xna_Framework_Vector2 start, Celeste_PlayerSpriteMode sprite, System_Collections_Generic_List_Player_ChaserState_* timeline)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_PlayerSpriteMode stack0_1__;
    int32_t stack0_2__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_4__;
    Celeste_Player_ChaserState stack1_5__;
    memset(&stack1_5__, 0, sizeof stack1_5__);
    Celeste_PlayerSpriteMode stack1_7__;
    float stack2_0__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerPlayback__ctor__Microsoft_Xna_Framework_Vector2_Celeste_PlayerSpriteMode_System_Collections_Generic_List_Player_ChaserState__EXECUTION_FRAME__ frame__ =
        { NULL, 13, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Player_ChaserState), NULL };
    frame__.stack1_5___value_ptr__ = &stack1_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -3.4028235E+38f;
    frame__.stack0_0__->rangeMinX = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3.4028235E+38f;
    frame__.stack0_0__->rangeMaxX = stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = start;
    frame__.stack0_0__->start = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8.0f;
    stack2_0__ = 11.0f;
    stack3_0__ = -4.0f;
    stack4_0__ = -11.0f;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_2__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = timeline;
    frame__.stack0_0__->Timeline = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = start;
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->time = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->index = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = timeline;
    frame__.stack2_1__ = timeline;
    stack2_2__ = System_Collections_Generic_List_Player_ChaserState__get_Count(frame__.stack2_1__);
    stack3_1__ = 1;
    stack2_2__ = stack2_2__ - stack3_1__;
    stack1_5__ = System_Collections_Generic_List_Player_ChaserState__get_Item__System_Int32(frame__.stack1_3__, stack2_2__);
    stack1_0__ = stack1_5__.TimeStamp;
    frame__.stack0_0__->Duration = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->TrimStart = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_0__ = frame__.stack1_6__->Duration;
    frame__.stack0_0__->TrimEnd = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_7__ = sprite;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_PlayerSprite);
    Celeste_PlayerSprite__ctor__Celeste_PlayerSpriteMode(frame__.stack1_8__, stack1_7__);
    frame__.stack0_0__->Sprite = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->Sprite;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_PlayerHair);
    Celeste_PlayerHair__ctor__Celeste_PlayerSprite(frame__.stack2_5__, frame__.stack2_4__);
    frame__.stack3_2__ = frame__.stack2_5__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_6__->Hair = frame__.stack2_5__;
    frame__.stack1_9__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_8__ = frame__.stack1_6__->Sprite;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8.0f;
    stack2_0__ = 4.0f;
    stack3_0__ = -4.0f;
    stack4_0__ = -4.0f;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_2__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_2__);
    stack0_1__ = sprite;
    stack1_4__ = 4;
    if (stack0_1__ != stack1_4__) goto IL_00ee;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->ShowTrail = (bool)stack1_4__;
IL_00ee:
    frame__.stack0_0__ = this__;
    stack1_4__ = 9008;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    Celeste_PlayerPlayback_SetFrame__System_Int32(frame__.stack0_0__, stack1_4__);
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0113;
IL_0104:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hair;
    Celeste_PlayerHair_AfterUpdate(frame__.stack0_3__);
    stack0_2__ = i;
    stack1_4__ = 1;
    stack0_2__ = stack0_2__ + stack1_4__;
    i = stack0_2__;
IL_0113:
    stack0_2__ = i;
    stack1_4__ = 10;
    if (stack0_2__ < stack1_4__) goto IL_0104;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_3__ = frame__.stack1_6__->Timeline;
    stack1_4__ = System_Collections_Generic_List_Player_ChaserState__get_Count(frame__.stack1_3__);
    frame__.stack0_0__->index = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerPlayback.Restart()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerPlayback_Restart_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_PlayerPlayback* stack0_2__;
    Celeste_PlayerPlayback* stack1_0__;
    System_Collections_Generic_List_Player_ChaserState_* stack1_4__;
    Celeste_PlayerPlayback* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_5___type__;
    const Celeste_Player_ChaserState* stack1_5___value_ptr__;
} Celeste_PlayerPlayback_Restart_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerPlayback_Restart(Celeste_PlayerPlayback* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Celeste_Player_ChaserState stack1_5__;
    memset(&stack1_5__, 0, sizeof stack1_5__);
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerPlayback_Restart_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 1, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Player_ChaserState), NULL };
    frame__.stack1_5___value_ptr__ = &stack1_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string4247__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    frame__.stack0_2__ = this__;
    stack1_2__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_2__;
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->TrimStart;
    frame__.stack0_2__->time = stack1_3__;
    frame__.stack0_2__ = this__;
    stack1_2__ = 0;
    frame__.stack0_2__->index = stack1_2__;
    frame__.stack0_2__ = this__;
    stack1_3__ = 0.25f;
    frame__.stack0_2__->loopDelay = stack1_3__;
    goto IL_0046;
IL_0038:
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->index;
    stack2_1__ = 1;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_2__->index = stack1_2__;
IL_0046:
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->time;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->Timeline;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->index;
    stack1_5__ = System_Collections_Generic_List_Player_ChaserState__get_Item__System_Int32(frame__.stack1_4__, stack2_1__);
    stack1_3__ = stack1_5__.TimeStamp;
    if (stack0_3__ > stack1_3__) goto IL_0038;
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->index;
    Celeste_PlayerPlayback_SetFrame__System_Int32(frame__.stack0_2__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerPlayback.SetFrame(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerPlayback_SetFrame__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* currentAnimationID;
    System_String* currentAnimationID2;
    Celeste_PlayerPlayback* stack0_0__;
    System_Collections_Generic_List_Player_ChaserState_* stack0_1__;
    Celeste_PlayerSprite* stack0_3__;
    System_String* stack0_4__;
    Monocle_Scene* stack0_5__;
    Celeste_PlayerHair* stack0_11__;
    FMOD_Studio_EventInstance* stack0_13__;
    Celeste_PlayerPlayback* stack1_1__;
    Celeste_PlayerSprite* stack1_3__;
    System_String* stack1_4__;
    Celeste_PlayerHair* stack1_9__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE chaserState_type__;
    const Celeste_Player_ChaserState* chaserState_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const Celeste_Player_ChaserState* stack0_2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_5___type__;
    const Celeste_Player_ChaserState* stack1_5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_2___type__;
    const Celeste_Player_ChaserState* stack2_2___value_ptr__;
} Celeste_PlayerPlayback_SetFrame__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerPlayback_SetFrame__System_Int32(Celeste_PlayerPlayback* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_Player_ChaserState chaserState;
    memset(&chaserState, 0x00, sizeof chaserState);
    bool flag = false;
    int32_t currentAnimationFrame = 0;
    int32_t local5__ = 0;
    wchar_t local6__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Player_ChaserState stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    bool stack0_6__;
    int32_t stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    float stack0_10__;
    Celeste_PlayerSpriteMode stack0_12__;
    wchar_t stack0_14__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Celeste_Player_ChaserState stack1_5__;
    memset(&stack1_5__, 0, sizeof stack1_5__);
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2* stack1_7__;
    Microsoft_Xna_Framework_Color stack1_8__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Celeste_Player_ChaserState stack2_2__;
    memset(&stack2_2__, 0, sizeof stack2_2__);
    int32_t stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerPlayback_SetFrame__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 13, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Player_ChaserState), NULL, il2c_typeof(Celeste_Player_ChaserState), NULL, il2c_typeof(Celeste_Player_ChaserState), NULL, il2c_typeof(Celeste_Player_ChaserState), NULL };
    frame__.chaserState_value_ptr__ = &chaserState;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    frame__.stack1_5___value_ptr__ = &stack1_5__;
    frame__.stack2_2___value_ptr__ = &stack2_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Timeline;
    stack1_0__ = index;
    stack0_2__ = System_Collections_Generic_List_Player_ChaserState__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    chaserState = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    frame__.stack0_4__ = Monocle_Sprite_get_CurrentAnimationID((Monocle_Sprite*)frame__.stack0_3__);
    frame__.currentAnimationID = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    if (frame__.stack0_5__ == NULL) goto IL_0043;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack0_6__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    { stack0_7__ = (int)stack0_6__; goto IL_0044; };
IL_0043:
    stack0_7__ = 0;
IL_0044:
    flag = (bool)stack0_7__;
    frame__.stack0_0__ = this__;
    stack0_8__ = Celeste_PlayerPlayback_get_DashDirection(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->start;
    stack2_2__ = chaserState;
    stack2_1__ = stack2_2__.Position;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack0_0__->Position = stack1_2__;
    stack0_2__ = chaserState;
    frame__.stack0_4__ = stack0_2__.Animation;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->Sprite;
    frame__.stack1_4__ = Monocle_Sprite_get_CurrentAnimationID((Monocle_Sprite*)frame__.stack1_3__);
    stack0_6__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_6__ == false) goto IL_00a9;
    stack0_2__ = chaserState;
    frame__.stack0_4__ = stack0_2__.Animation;
    if (frame__.stack0_4__ == NULL) goto IL_00a9;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    stack1_5__ = chaserState;
    frame__.stack1_4__ = stack1_5__.Animation;
    stack0_6__ = Monocle_Sprite_Has__System_String((Monocle_Sprite*)frame__.stack0_3__, frame__.stack1_4__);
    if (stack0_6__ == false) goto IL_00a9;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    stack1_5__ = chaserState;
    frame__.stack1_4__ = stack1_5__.Animation;
    stack2_3__ = 1;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_3__, frame__.stack1_4__, (bool)stack2_3__, (bool)stack3_1__);
IL_00a9:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    stack1_5__ = chaserState;
    stack1_2__ = stack1_5__.Scale;
    frame__.stack0_3__->Scale = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    stack0_9__ = &frame__.stack0_3__->Scale;
    stack0_10__ = stack0_9__->X;
    stack1_6__ = 0.0f;
    if (stack0_10__ == stack1_6__) goto IL_00f1;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->Hair;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->Sprite;
    stack1_7__ = &frame__.stack1_3__->Scale;
    stack1_6__ = stack1_7__->X;
    stack1_0__ = System_Math_Sign__System_Single(stack1_6__);
    frame__.stack0_11__->Facing = (Celeste_Facings)stack1_0__;
IL_00f1:
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->Hair;
    stack1_5__ = chaserState;
    stack1_8__ = stack1_5__.HairColor;
    frame__.stack0_11__->Color = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    stack0_12__ = Celeste_PlayerSprite_get_Mode(frame__.stack0_3__);
    stack1_0__ = 4;
    if (stack0_12__ != stack1_0__) goto IL_0126;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    frame__.stack1_1__ = this__;
    frame__.stack1_9__ = frame__.stack1_1__->Hair;
    stack1_8__ = frame__.stack1_9__->Color;
    frame__.stack0_3__->Color = stack1_8__;
IL_0126:
    frame__.stack0_0__ = this__;
    stack1_5__ = chaserState;
    stack1_2__ = stack1_5__.DashDirection;
    Celeste_PlayerPlayback_set_DashDirection__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    if (frame__.stack0_5__ != NULL) goto IL_013b;
    il2c_return_unlink(&frame__);
IL_013b:
    stack0_6__ = flag;
    if (stack0_6__ != false) goto IL_0179;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    if (frame__.stack0_5__ == NULL) goto IL_0179;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack0_6__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    if (stack0_6__ == false) goto IL_0179;
    frame__.stack0_4__ = Scan_string4248__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_13__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
IL_0179:
    frame__.stack0_4__ = frame__.currentAnimationID;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->Sprite;
    frame__.stack1_4__ = Monocle_Sprite_get_CurrentAnimationID((Monocle_Sprite*)frame__.stack1_3__);
    stack0_6__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_6__ != false) goto IL_018d;
    il2c_return_unlink(&frame__);
IL_018d:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    frame__.stack0_4__ = Monocle_Sprite_get_CurrentAnimationID((Monocle_Sprite*)frame__.stack0_3__);
    frame__.currentAnimationID2 = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    stack0_7__ = Monocle_Sprite_get_CurrentAnimationFrame((Monocle_Sprite*)frame__.stack0_3__);
    currentAnimationFrame = stack0_7__;
    frame__.stack0_4__ = frame__.currentAnimationID2;
    if (frame__.stack0_4__ == NULL) goto IL_0333;
    frame__.stack0_4__ = frame__.currentAnimationID2;
    stack0_7__ = System_String_get_Length(frame__.stack0_4__);
    local5__ = stack0_7__;
    stack0_7__ = local5__;
    stack1_0__ = 4;
    stack0_7__ = stack0_7__ - stack1_0__;
    if ((uint32_t)stack0_7__ == 0u) goto IL_0252;
    if ((uint32_t)stack0_7__ == 1u) goto IL_0333;
    if ((uint32_t)stack0_7__ == 2u) goto IL_0333;
    if ((uint32_t)stack0_7__ == 3u) goto IL_0264;
    if ((uint32_t)stack0_7__ == 4u) goto IL_01e2;
    if ((uint32_t)stack0_7__ == 5u) goto IL_01fc;
    if ((uint32_t)stack0_7__ == 6u) goto IL_0333;
    if ((uint32_t)stack0_7__ == 7u) goto IL_0240;
    goto IL_0333;
IL_01e2:
    frame__.stack0_4__ = frame__.currentAnimationID2;
    stack1_0__ = 4;
    stack0_14__ = System_String_get_Chars__System_Int32(frame__.stack0_4__, stack1_0__);
    local6__ = stack0_14__;
    stack0_14__ = local6__;
    stack1_0__ = 70;
    if (stack0_14__ == stack1_0__) goto IL_0219;
    stack0_14__ = local6__;
    stack1_0__ = 83;
    if (stack0_14__ == stack1_0__) goto IL_022e;
    goto IL_0333;
IL_01fc:
    frame__.stack0_4__ = frame__.currentAnimationID2;
    stack1_0__ = 0;
    stack0_14__ = System_String_get_Chars__System_Int32(frame__.stack0_4__, stack1_0__);
    local6__ = stack0_14__;
    stack0_14__ = local6__;
    stack1_0__ = 99;
    if (stack0_14__ == stack1_0__) goto IL_0279;
    stack0_14__ = local6__;
    stack1_0__ = 119;
    if (stack0_14__ == stack1_0__) goto IL_028e;
    goto IL_0333;
IL_0219:
    frame__.stack0_4__ = frame__.currentAnimationID2;
    frame__.stack1_4__ = Scan_string2566__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_6__ != false) goto IL_02a3;
    goto IL_0333;
IL_022e:
    frame__.stack0_4__ = frame__.currentAnimationID2;
    frame__.stack1_4__ = Scan_string4171__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_6__ != false) goto IL_02a3;
    goto IL_0333;
IL_0240:
    frame__.stack0_4__ = frame__.currentAnimationID2;
    frame__.stack1_4__ = Scan_string4157__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_6__ != false) goto IL_02b5;
    goto IL_0333;
IL_0252:
    frame__.stack0_4__ = frame__.currentAnimationID2;
    frame__.stack1_4__ = Scan_string4163__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_6__ != false) goto IL_02c7;
    goto IL_0333;
IL_0264:
    frame__.stack0_4__ = frame__.currentAnimationID2;
    frame__.stack1_4__ = Scan_string4162__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_6__ != false) goto IL_0321;
    goto IL_0333;
IL_0279:
    frame__.stack0_4__ = frame__.currentAnimationID2;
    frame__.stack1_4__ = Scan_string4220__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_6__ != false) goto IL_0321;
    goto IL_0333;
IL_028e:
    frame__.stack0_4__ = frame__.currentAnimationID2;
    frame__.stack1_4__ = Scan_string1629__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_6__ != false) goto IL_0321;
    goto IL_0333;
IL_02a3:
    frame__.stack0_4__ = Scan_string4254__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_13__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_02b5:
    frame__.stack0_4__ = Scan_string4252__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_13__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_02c7:
    frame__.stack0_0__ = this__;
    stack0_8__ = Celeste_PlayerPlayback_get_DashDirection(frame__.stack0_0__);
    stack0_10__ = stack0_8__.Y;
    stack1_6__ = 0.0f;
    if (stack0_10__ == stack1_6__) goto IL_02eb;
    frame__.stack0_4__ = Scan_string4250__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_13__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_02eb:
    stack0_2__ = chaserState;
    stack0_8__ = stack0_2__.Scale;
    stack0_10__ = stack0_8__.X;
    stack1_6__ = 0.0f;
    if (!(stack0_10__ > stack1_6__)) goto IL_030f;
    frame__.stack0_4__ = Scan_string4253__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_13__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_030f:
    frame__.stack0_4__ = Scan_string4255__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_13__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_0321:
    frame__.stack0_4__ = Scan_string4251__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_13__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_0333:
    frame__.stack0_4__ = frame__.currentAnimationID2;
    frame__.stack1_4__ = Scan_string4168__;
    stack0_6__ = System_String_Equals__System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_6__ == false) goto IL_034f;
    stack0_7__ = currentAnimationFrame;
    if (stack0_7__ == 0) goto IL_0447;
    stack0_7__ = currentAnimationFrame;
    stack1_0__ = 6;
    if (stack0_7__ == stack1_0__) goto IL_0447;
IL_034f:
    frame__.stack0_4__ = frame__.currentAnimationID2;
    frame__.stack1_4__ = Scan_string1182__;
    stack0_6__ = System_String_Equals__System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_6__ == false) goto IL_036b;
    stack0_7__ = currentAnimationFrame;
    if (stack0_7__ == 0) goto IL_0447;
    stack0_7__ = currentAnimationFrame;
    stack1_0__ = 6;
    if (stack0_7__ == stack1_0__) goto IL_0447;
IL_036b:
    frame__.stack0_4__ = frame__.currentAnimationID2;
    frame__.stack1_4__ = Scan_string1181__;
    stack0_6__ = System_String_Equals__System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_6__ == false) goto IL_0387;
    stack0_7__ = currentAnimationFrame;
    if (stack0_7__ == 0) goto IL_0447;
    stack0_7__ = currentAnimationFrame;
    stack1_0__ = 6;
    if (stack0_7__ == stack1_0__) goto IL_0447;
IL_0387:
    frame__.stack0_4__ = frame__.currentAnimationID2;
    frame__.stack1_4__ = Scan_string1180__;
    stack0_6__ = System_String_Equals__System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_6__ == false) goto IL_03a3;
    stack0_7__ = currentAnimationFrame;
    if (stack0_7__ == 0) goto IL_0447;
    stack0_7__ = currentAnimationFrame;
    stack1_0__ = 6;
    if (stack0_7__ == stack1_0__) goto IL_0447;
IL_03a3:
    frame__.stack0_4__ = frame__.currentAnimationID2;
    frame__.stack1_4__ = Scan_string4190__;
    stack0_6__ = System_String_Equals__System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_6__ == false) goto IL_03b8;
    stack0_7__ = currentAnimationFrame;
    stack1_0__ = 6;
    if (stack0_7__ == stack1_0__) goto IL_0447;
IL_03b8:
    frame__.stack0_4__ = frame__.currentAnimationID2;
    frame__.stack1_4__ = Scan_string2660__;
    stack0_6__ = System_String_Equals__System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_6__ == false) goto IL_03cd;
    stack0_7__ = currentAnimationFrame;
    stack1_0__ = 4;
    if (stack0_7__ == stack1_0__) goto IL_0447;
IL_03cd:
    frame__.stack0_4__ = frame__.currentAnimationID2;
    frame__.stack1_4__ = Scan_string1522__;
    stack0_6__ = System_String_Equals__System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_6__ == false) goto IL_03e9;
    stack0_7__ = currentAnimationFrame;
    if (stack0_7__ == 0) goto IL_0447;
    stack0_7__ = currentAnimationFrame;
    stack1_0__ = 6;
    if (stack0_7__ == stack1_0__) goto IL_0447;
IL_03e9:
    frame__.stack0_4__ = frame__.currentAnimationID2;
    frame__.stack1_4__ = Scan_string4217__;
    stack0_6__ = System_String_Equals__System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_6__ == false) goto IL_0419;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    stack0_12__ = Celeste_PlayerSprite_get_Mode(frame__.stack0_3__);
    stack1_0__ = 1;
    if (stack0_12__ != stack1_0__) goto IL_0419;
    stack0_7__ = currentAnimationFrame;
    stack1_0__ = 3;
    if (stack0_7__ == stack1_0__) goto IL_0447;
    stack0_7__ = currentAnimationFrame;
    stack1_0__ = 6;
    if (stack0_7__ == stack1_0__) goto IL_0447;
    stack0_7__ = currentAnimationFrame;
    stack1_0__ = 8;
    if (stack0_7__ == stack1_0__) goto IL_0447;
    stack0_7__ = currentAnimationFrame;
    stack1_0__ = 11;
    if (stack0_7__ == stack1_0__) goto IL_0447;
IL_0419:
    frame__.stack0_4__ = frame__.currentAnimationID2;
    frame__.stack1_4__ = Scan_string1578__;
    stack0_6__ = System_String_Equals__System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_6__ == false) goto IL_042f;
    stack0_7__ = currentAnimationFrame;
    if (stack0_7__ == 0) goto IL_0447;
    stack0_7__ = currentAnimationFrame;
    stack1_0__ = 6;
    if (stack0_7__ == stack1_0__) goto IL_0447;
IL_042f:
    frame__.stack0_4__ = frame__.currentAnimationID2;
    frame__.stack1_4__ = Scan_string2334__;
    stack0_6__ = System_String_Equals__System_String(frame__.stack0_4__, frame__.stack1_4__);
    if (stack0_6__ == false) goto IL_0458;
    stack0_7__ = currentAnimationFrame;
    stack1_0__ = 8;
    if (stack0_7__ == stack1_0__) goto IL_0447;
    stack0_7__ = currentAnimationFrame;
    stack1_0__ = 15;
    if (stack0_7__ != stack1_0__) goto IL_0458;
IL_0447:
    frame__.stack0_4__ = Scan_string4249__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_13__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
IL_0458:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PlayerPlayback.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerPlayback_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* player;
    Celeste_PlayerPlayback* stack0_0__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Monocle_Scene* stack0_6__;
    Monocle_Tracker* stack0_7__;
    Celeste_Player* stack0_8__;
    Celeste_TrailManager_Snapshot* stack0_10__;
    Celeste_PlayerPlayback* stack1_1__;
    System_Collections_Generic_List_Player_ChaserState_* stack1_3__;
    Celeste_PlayerSprite* stack1_5__;
    Celeste_PlayerPlayback* stack2_2__;
    Celeste_PlayerHair* stack2_3__;
    Celeste_PlayerPlayback* stack3_0__;
    Celeste_PlayerSprite* stack3_1__;
    Celeste_PlayerPlayback* stack4_0__;
    Celeste_PlayerHair* stack4_1__;
    Celeste_PlayerPlayback* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_6___type__;
    const Celeste_Player_ChaserState* stack1_6___value_ptr__;
} Celeste_PlayerPlayback_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerPlayback_Update(Celeste_PlayerPlayback* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    untyped_ptr stack0_11__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_4__;
    Celeste_Player_ChaserState stack1_6__;
    memset(&stack1_6__, 0, sizeof stack1_6__);
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Color stack4_2__;
    int32_t stack5_1__;
    int32_t stack6_0__;
    float stack6_1__;
    int32_t stack7_0__;
    int32_t stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerPlayback_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 18, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Player_ChaserState), NULL };
    frame__.stack1_6___value_ptr__ = &stack1_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->startDelay;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_001f;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->startDelay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->startDelay = stack1_0__;
IL_001f:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_0__->LastPosition = stack1_2__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->index;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->Timeline;
    stack1_4__ = System_Collections_Generic_List_Player_ChaserState__get_Count(frame__.stack1_3__);
    stack2_1__ = 1;
    stack1_4__ = stack1_4__ - stack2_1__;
    if (stack0_2__ >= stack1_4__) goto IL_0057;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_PlayerPlayback_get_Time(frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->TrimEnd;
    if (!(stack0_1__ >= stack1_0__)) goto IL_00ee;
IL_0057:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Visible;
    if (stack0_3__ == false) goto IL_0070;
    frame__.stack0_4__ = Scan_string4256__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_2__);
IL_0070:
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->start;
    frame__.stack0_0__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->loopDelay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->loopDelay = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->loopDelay;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_015e;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    if (frame__.stack0_6__ == NULL) goto IL_00bf;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = Monocle_Scene_get_Tracker(frame__.stack0_6__);
    frame__.stack0_8__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_7__);
    { stack0_11__ = (untyped_ptr)frame__.stack0_8__; goto IL_00c0; };
IL_00bf:
    stack0_11__ = NULL;
IL_00c0:
    frame__.player = (Celeste_Player*)stack0_11__;
    frame__.stack0_8__ = frame__.player;
    if (frame__.stack0_8__ == NULL) goto IL_00e6;
    frame__.stack0_8__ = frame__.player;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_8__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->rangeMinX;
    if (!(stack0_1__ > stack1_0__)) goto IL_015e;
    frame__.stack0_8__ = frame__.player;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_8__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->rangeMaxX;
    if (!(stack0_1__ < stack1_0__)) goto IL_015e;
IL_00e6:
    frame__.stack0_0__ = this__;
    Celeste_PlayerPlayback_Restart(frame__.stack0_0__);
    goto IL_015e;
IL_00ee:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->startDelay;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_015e;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->index;
    Celeste_PlayerPlayback_SetFrame__System_Int32(frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->time;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->time = stack1_0__;
    goto IL_0129;
IL_011b:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->index;
    stack2_1__ = 1;
    stack1_4__ = stack1_4__ + stack2_1__;
    frame__.stack0_0__->index = stack1_4__;
IL_0129:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->index;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->Timeline;
    stack1_4__ = System_Collections_Generic_List_Player_ChaserState__get_Count(frame__.stack1_3__);
    stack2_1__ = 1;
    stack1_4__ = stack1_4__ - stack2_1__;
    if (stack0_2__ >= stack1_4__) goto IL_015e;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->time;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->Timeline;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->index;
    stack3_3__ = 1;
    stack2_1__ = stack2_1__ + stack3_3__;
    stack1_6__ = System_Collections_Generic_List_Player_ChaserState__get_Item__System_Int32(frame__.stack1_3__, stack2_1__);
    stack1_0__ = stack1_6__.TimeStamp;
    if (stack0_1__ >= stack1_0__) goto IL_011b;
IL_015e:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Visible;
    if (stack0_3__ == false) goto IL_01c5;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->ShowTrail;
    if (stack0_3__ == false) goto IL_01c5;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    if (frame__.stack0_6__ == NULL) goto IL_01c5;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.1f;
    stack0_3__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_6__, stack1_0__);
    if (stack0_3__ == false) goto IL_01c5;
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->Position;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->Sprite;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->Hair;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->Sprite;
    stack3_2__ = frame__.stack3_1__->Scale;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->Hair;
    stack4_2__ = frame__.stack4_1__->Color;
    frame__.stack5_0__ = this__;
    stack5_1__ = Monocle_Entity_get_Depth((Monocle_Entity*)frame__.stack5_0__);
    stack6_0__ = 1;
    stack5_1__ = stack5_1__ + stack6_0__;
    stack6_1__ = 1.0f;
    stack7_0__ = 0;
    stack8_0__ = 0;
    frame__.stack0_10__ = Celeste_TrailManager_Add__Microsoft_Xna_Framework_Vector2_Monocle_Image_Celeste_PlayerHair_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32_System_Single_System_Boolean_System_Boolean(stack0_9__, (Monocle_Image*)frame__.stack1_5__, frame__.stack2_3__, stack3_2__, stack4_2__, stack5_1__, stack6_1__, (bool)stack7_0__, (bool)stack8_0__);
IL_01c5:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_PlayerPlayback_VTABLE_DECL__ Celeste_PlayerPlayback_VTABLE__ = {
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
    (void (*)(void*))Celeste_PlayerPlayback_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_PlayerPlayback_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PlayerPlayback, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_PlayerPlayback_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PlayerPlayback, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PlayerPlayback, "Celeste.PlayerPlayback", IL2C_TYPE_REFERENCE, sizeof(Celeste_PlayerPlayback), Monocle_Entity, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PlayerPlayback, Microsoft_Xna_Framework_Vector2, LastPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerPlayback, Timeline)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerPlayback, Sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerPlayback, Hair)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PlayerPlayback, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PlayerPlayback, Microsoft_Xna_Framework_Vector2, _DashDirection_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PlayerPlayback, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PlayerPlayback, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
