// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LockBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LockBlock

extern /* private */ void Celeste_LockBlock_OnPlayer__Celeste_Player(Celeste_LockBlock* this__, Celeste_Player* player);
extern /* private */ void Celeste_LockBlock_TryOpen__Celeste_Player_Celeste_Follower(Celeste_LockBlock* this__, Celeste_Player* player, Celeste_Follower* fol);
extern /* private */ System_Collections_IEnumerator* Celeste_LockBlock_UnlockRoutine__Celeste_Follower(Celeste_LockBlock* this__, Celeste_Follower* fol);
extern /* private */ void Celeste_LockBlock__Appear_b__9_0(Celeste_LockBlock* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_LockBlock_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_LockBlock_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Appear;
} Celeste_LockBlock_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_LockBlock__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_LockBlock_TYPE_INITIALIZER_INFORMATION__, &Celeste_LockBlock_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_LockBlock_P_Appear_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_LockBlock_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_LockBlock__TryIntialize__();
    }
    return &Celeste_LockBlock_STATIC_FIELDS__.P_Appear;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LockBlock

///////////////////////////////////////
// [3] Celeste.LockBlock..ctor(Microsoft.Xna.Framework.Vector2,Celeste.EntityID,System.Boolean,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LockBlock__ctor__Microsoft_Xna_Framework_Vector2_Celeste_EntityID_System_Boolean_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_LockBlock* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack0_2__;
    Celeste_LockBlock* stack1_4__;
    System_Action_Player_* stack1_5__;
    Celeste_PlayerCollider* stack1_6__;
    Monocle_Sprite* stack1_7__;
    System_String* stack1_8__;
    Monocle_Circle* stack2_2__;
    Monocle_SpriteBank* stack2_3__;
    Monocle_Sprite* stack2_4__;
    Celeste_LockBlock* stack2_6__;
    System_String* stack3_2__;
    Monocle_Sprite* stack3_3__;
    System_String* stack4_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Celeste_EntityID* stack1_1___value_ptr__;
} Celeste_LockBlock__ctor__Microsoft_Xna_Framework_Vector2_Celeste_EntityID_System_Boolean_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LockBlock__ctor__Microsoft_Xna_Framework_Vector2_Celeste_EntityID_System_Boolean_System_String_System_String(Celeste_LockBlock* this__, Microsoft_Xna_Framework_Vector2 position, Celeste_EntityID id, bool stepMusicProgress, System_String* spriteName, System_String* unlock_sfx)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Celeste_EntityID stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);
    int32_t stack1_2__;
    bool stack1_3__;
    float stack1_9__;
    float stack2_0__;
    intptr_t stack2_1__;
    int32_t stack2_5__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    int32_t stack3_4__;
    int32_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LockBlock__ctor__Microsoft_Xna_Framework_Vector2_Celeste_EntityID_System_Boolean_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 16, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = 32.0f;
    stack3_0__ = 32.0f;
    stack4_0__ = 0;
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean((Celeste_Solid*)frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = id;
    frame__.stack0_0__->ID = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->DisableLightsInside = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = stepMusicProgress;
    frame__.stack0_0__->stepMusicProgress = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_1__ = (intptr_t)Celeste_LockBlock_OnPlayer__Celeste_Player;
    frame__.stack1_5__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_4__, stack2_1__);
    stack2_0__ = 60.0f;
    stack3_0__ = 16.0f;
    stack4_1__ = 16.0f;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Circle);
    Monocle_Circle__ctor__System_Single_System_Single_System_Single(frame__.stack2_2__, stack2_0__, stack3_0__, stack4_1__);
    stack3_1__ = NULL;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_6__, frame__.stack1_5__, (Monocle_Collider*)frame__.stack2_2__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_3__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_2__ = Scan_string3404__;
    frame__.stack4_2__ = spriteName;
    frame__.stack3_2__ = System_String_Concat__System_String_System_String(frame__.stack3_2__, frame__.stack4_2__);
    frame__.stack2_4__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_3__, frame__.stack3_2__);
    frame__.stack3_3__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_4__->sprite = frame__.stack2_4__;
    frame__.stack1_7__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_8__ = Scan_string776__;
    stack2_5__ = 0;
    stack3_4__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_8__, (bool)stack2_5__, (bool)stack3_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = this__;
    stack1_9__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_4__);
    stack2_0__ = 2.0f;
    stack1_9__ = stack1_9__ / stack2_0__;
    frame__.stack2_6__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_6__);
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_9__, stack2_0__);
    frame__.stack0_1__->Position = stack1_0__;
    frame__.stack0_2__ = unlock_sfx;
    stack0_3__ = System_String_IsNullOrWhiteSpace__System_String(frame__.stack0_2__);
    if (stack0_3__ == false) goto IL_00fa;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = Scan_string3405__;
    frame__.stack0_0__->unlockSfxName = frame__.stack1_8__;
    frame__.stack0_2__ = spriteName;
    frame__.stack1_8__ = Scan_string3406__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_8__);
    if (stack0_3__ == false) goto IL_00e0;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = Scan_string3407__;
    frame__.stack0_0__->unlockSfxName = frame__.stack1_8__;
    il2c_return_unlink(&frame__);
IL_00e0:
    frame__.stack0_2__ = spriteName;
    frame__.stack1_8__ = Scan_string3408__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_8__);
    if (stack0_3__ == false) goto IL_0107;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = Scan_string3409__;
    frame__.stack0_0__->unlockSfxName = frame__.stack1_8__;
    il2c_return_unlink(&frame__);
IL_00fa:
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = unlock_sfx;
    frame__.stack1_8__ = Celeste_SFX_EventnameByHandle__System_String(frame__.stack1_8__);
    frame__.stack0_0__->unlockSfxName = frame__.stack1_8__;
IL_0107:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LockBlock..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2,Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LockBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LockBlock* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack3_0__;
    System_String* stack4_0__;
    Celeste_EntityData* stack4_1__;
    System_String* stack5_1__;
    Celeste_EntityData* stack5_2__;
    System_String* stack6_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack2_1___type__;
    const Celeste_EntityID* stack2_1___value_ptr__;
} Celeste_LockBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LockBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_LockBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    Celeste_EntityID stack2_1__;
    memset(&stack2_1__, 0, sizeof stack2_1__);
    bool stack3_1__;
    int32_t stack5_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LockBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack2_1___value_ptr__ = &stack2_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = id;
    frame__.stack3_0__ = data;
    frame__.stack4_0__ = Scan_string3410__;
    stack5_0__ = 0;
    stack3_1__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack3_0__, frame__.stack4_0__, (bool)stack5_0__);
    frame__.stack4_1__ = data;
    frame__.stack5_1__ = Scan_string2326__;
    frame__.stack6_0__ = Scan_string806__;
    frame__.stack4_0__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack4_1__, frame__.stack5_1__, frame__.stack6_0__);
    frame__.stack5_2__ = data;
    frame__.stack6_0__ = Scan_string3411__;
    stack7_0__ = NULL;
    frame__.stack5_1__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack5_2__, frame__.stack6_0__, (System_String*)stack7_0__);
    Celeste_LockBlock__ctor__Microsoft_Xna_Framework_Vector2_Celeste_EntityID_System_Boolean_System_String_System_String(frame__.stack0_0__, stack1_1__, stack2_1__, stack3_1__, frame__.stack4_0__, frame__.stack5_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LockBlock.Appear()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LockBlock_Appear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LockBlock* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack1_1__;
    Monocle_Alarm* stack1_2__;
    Celeste_LockBlock* stack2_1__;
    System_Action* stack2_2__;
} Celeste_LockBlock_Appear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LockBlock_Appear(Celeste_LockBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    intptr_t stack3_1__;
    float stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LockBlock_Appear_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_1__ = Scan_string1288__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack2_1__ = this__;
    stack3_1__ = (intptr_t)Celeste_LockBlock__Appear_b__9_0;
    frame__.stack2_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_1__, stack3_1__);
    stack3_2__ = 0.25f;
    stack4_0__ = 1;
    frame__.stack1_2__ = Monocle_Alarm_Create__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean((Monocle_Alarm_AlarmMode)stack1_0__, frame__.stack2_2__, stack3_2__, (bool)stack4_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LockBlock.OnPlayer(Celeste.Player)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_LockBlock_OnPlayer__Celeste_Player_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LockBlock_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Follower* follower;
    Celeste_LockBlock* stack0_0__;
    Celeste_Player* stack0_3__;
    Celeste_Leader* stack0_4__;
    System_Collections_Generic_List_Follower_* stack0_5__;
    Celeste_Follower* stack0_7__;
    Monocle_Entity* stack0_8__;
    Celeste_Key* stack0_9__;
    Celeste_Player* stack1_0__;
    Celeste_Follower* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Follower__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_Follower__Enumerator* stack0_6___value_ptr__;
} Celeste_LockBlock_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LockBlock_OnPlayer__Celeste_Player(Celeste_LockBlock* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Follower__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Collections_Generic_List_Follower__Enumerator* stack0_2__;
    System_Collections_Generic_List_Follower__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LockBlock_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Follower__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Follower__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->opening;
    if (stack0_1__ == false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_3__ = player;
    frame__.stack0_4__ = frame__.stack0_3__->Leader;
    frame__.stack0_5__ = frame__.stack0_4__->Followers;
    stack0_6__ = System_Collections_Generic_List_Follower__GetEnumerator(frame__.stack0_5__);
    local0__ = stack0_6__;
    il2c_try(nest0, Celeste_LockBlock_OnPlayer__Celeste_Player_ExceptionFilter0__)
    {
        goto IL_004d;
    IL_001c:
        stack0_2__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Follower__Enumerator_get_Current(stack0_2__);
        frame__.follower = frame__.stack0_7__;
        frame__.stack0_7__ = frame__.follower;
        frame__.stack0_8__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_7__);
        frame__.stack0_9__ = il2c_isinst(frame__.stack0_8__, Celeste_Key);
        if (frame__.stack0_9__ == NULL) goto IL_004d;
        frame__.stack0_7__ = frame__.follower;
        frame__.stack0_8__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_7__);
        frame__.stack0_9__ = il2c_isinst(frame__.stack0_8__, Celeste_Key);
        stack0_1__ = frame__.stack0_9__->StartedUsing;
        if (stack0_1__ != false) goto IL_004d;
        frame__.stack0_0__ = this__;
        frame__.stack1_0__ = player;
        frame__.stack2_0__ = frame__.follower;
        Celeste_LockBlock_TryOpen__Celeste_Player_Celeste_Follower(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
        il2c_leave(nest0, 0);
    IL_004d:
        stack0_2__ = &local0__;
        stack0_1__ = System_Collections_Generic_List_Follower__Enumerator_MoveNext(stack0_2__);
        if (stack0_1__ != false) goto IL_001c;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local0__;
        System_Collections_Generic_List_Follower__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0066);
    }
    il2c_end_try(nest0);
IL_0066:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LockBlock.TryOpen(Celeste.Player,Celeste.Follower)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LockBlock_TryOpen__Celeste_Player_Celeste_Follower_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LockBlock* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Follower* stack0_3__;
    Monocle_Entity* stack0_4__;
    Celeste_Key* stack0_5__;
    Celeste_Player* stack1_1__;
    Celeste_LockBlock* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    Celeste_LockBlock* stack2_0__;
    Celeste_Follower* stack2_2__;
} Celeste_LockBlock_TryOpen__Celeste_Player_Celeste_Follower_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LockBlock_TryOpen__Celeste_Player_Celeste_Follower(Celeste_LockBlock* this__, Celeste_Player* player, Celeste_Follower* fol)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LockBlock_TryOpen__Celeste_Player_Celeste_Follower_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = player;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_0__);
    stack0_2__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_2__, stack2_1__);
    if (stack0_2__ != false) goto IL_004b;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->opening = (bool)stack1_0__;
    frame__.stack0_3__ = fol;
    frame__.stack0_4__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_3__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_Key);
    stack1_0__ = 1;
    frame__.stack0_5__->StartedUsing = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_2__ = fol;
    frame__.stack1_4__ = Celeste_LockBlock_UnlockRoutine__Celeste_Follower(frame__.stack1_3__, frame__.stack2_2__);
    stack2_3__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
IL_004b:
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LockBlock.UnlockRoutine(Celeste.Follower)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LockBlock_UnlockRoutine__Celeste_Follower_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LockBlock__UnlockRoutine_d__12* stack0_1__;
    Celeste_LockBlock__UnlockRoutine_d__12* stack1_0__;
    Celeste_LockBlock* stack2_0__;
    Celeste_Follower* stack2_1__;
} Celeste_LockBlock_UnlockRoutine__Celeste_Follower_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_LockBlock_UnlockRoutine__Celeste_Follower(Celeste_LockBlock* this__, Celeste_Follower* fol)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LockBlock_UnlockRoutine__Celeste_Follower_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_LockBlock__UnlockRoutine_d__12);
    Celeste_LockBlock__UnlockRoutine_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = fol;
    frame__.stack1_0__->fol = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_LockBlock__UnlockRoutine_d__12, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.LockBlock.<Appear>b__9_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LockBlock__Appear_b__9_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_LockBlock* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_ParticleSystem* stack0_4__;
    Celeste_LockBlock* stack1_0__;
    Monocle_ParticleType* stack1_2__;
    Celeste_LockBlock* stack3_0__;
} Celeste_LockBlock__Appear_b__9_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LockBlock__Appear_b__9_0(Celeste_LockBlock* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LockBlock__Appear_b__9_0_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack0_3__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    if (stack0_3__ != false) goto IL_00a7;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_2__->Particles;
    frame__.stack1_2__ = *Celeste_LockBlock_P_Appear_REF__;
    stack2_1__ = 16;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack4_0__ = 3.0f;
    stack5_0__ = 16.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_1__, stack4_1__);
    stack4_0__ = 2.0f;
    stack5_0__ = 10.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack5_0__ = 3.1415927f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_4__, frame__.stack1_2__, stack2_1__, stack3_1__, stack4_1__, stack5_0__);
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_2__->Particles;
    frame__.stack1_2__ = *Celeste_LockBlock_P_Appear_REF__;
    stack2_1__ = 16;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack4_0__ = 29.0f;
    stack5_0__ = 16.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_1__, stack4_1__);
    stack4_0__ = 2.0f;
    stack5_0__ = 10.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack5_0__ = 0.0f;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_4__, frame__.stack1_2__, stack2_1__, stack3_1__, stack4_1__, stack5_0__);
IL_00a7:
    frame__.stack0_2__ = frame__.level;
    stack1_3__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_2__, stack1_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Celeste.Solid)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_LockBlock_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LockBlock, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_LockBlock_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LockBlock, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LockBlock, "Celeste.LockBlock", IL2C_TYPE_REFERENCE, sizeof(Celeste_LockBlock), Celeste_Solid, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LockBlock, Celeste_EntityID, ID)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LockBlock, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LockBlock, unlockSfxName)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LockBlock, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LockBlock, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LockBlock

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LockBlock.<UnlockRoutine>d__12

extern /* public sealed */ void Celeste_LockBlock__UnlockRoutine_d__12__ctor__System_Int32(Celeste_LockBlock__UnlockRoutine_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_LockBlock__UnlockRoutine_d__12_System_IDisposable_Dispose(Celeste_LockBlock__UnlockRoutine_d__12* this__);
extern /* private sealed */ System_Object* Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LockBlock__UnlockRoutine_d__12* this__);
extern /* private sealed */ void Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_IEnumerator_Reset(Celeste_LockBlock__UnlockRoutine_d__12* this__);
extern /* private sealed */ System_Object* Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_IEnumerator_get_Current(Celeste_LockBlock__UnlockRoutine_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LockBlock.<UnlockRoutine>d__12

///////////////////////////////////////
// [3] Celeste.LockBlock.<UnlockRoutine>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LockBlock__UnlockRoutine_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LockBlock__UnlockRoutine_d__12* stack0_0__;
} Celeste_LockBlock__UnlockRoutine_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LockBlock__UnlockRoutine_d__12__ctor__System_Int32(Celeste_LockBlock__UnlockRoutine_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LockBlock__UnlockRoutine_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.LockBlock.<UnlockRoutine>d__12.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_LockBlock__UnlockRoutine_d__12_System_IDisposable_Dispose(Celeste_LockBlock__UnlockRoutine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.LockBlock.<UnlockRoutine>d__12.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LockBlock__UnlockRoutine_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LockBlock* local1__;
    Celeste_LockBlock__UnlockRoutine_d__12* stack0_0__;
    Celeste_LockBlock* stack0_2__;
    Celeste_SoundEmitter* stack0_3__;
    Celeste_SoundSource* stack0_4__;
    Celeste_Level* stack0_6__;
    Celeste_Session* stack0_7__;
    Celeste_AudioState* stack0_8__;
    Celeste_AudioTrackState* stack0_9__;
    System_Collections_Generic_HashSet_EntityID_* stack0_10__;
    Celeste_Key* stack0_11__;
    Celeste_LockBlock* stack1_1__;
    System_String* stack1_2__;
    Celeste_SoundEmitter* stack1_3__;
    Celeste_Level* stack1_4__;
    Celeste_LockBlock__UnlockRoutine_d__12* stack1_5__;
    Celeste_Follower* stack1_6__;
    Monocle_Entity* stack1_7__;
    Celeste_Key* stack1_8__;
    System_Collections_IEnumerator* stack1_9__;
    Monocle_Coroutine* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_12__;
    Celeste_AudioTrackState* stack1_13__;
    Monocle_Sprite* stack1_15__;
    Celeste_LockBlock* stack2_0__;
    Monocle_BitTag* stack2_3__;
    System_String* stack2_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_14___type__;
    const Celeste_EntityID* stack1_14___value_ptr__;
} Celeste_LockBlock__UnlockRoutine_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_LockBlock__UnlockRoutine_d__12_MoveNext(Celeste_LockBlock__UnlockRoutine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Vector2_ local2__;
    memset(&local2__, 0x00, sizeof local2__);
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_5__;
    int32_t stack1_0__;
    float stack1_11__;
    Celeste_EntityID stack1_14__;
    memset(&stack1_14__, 0, sizeof stack1_14__);
    untyped_ptr stack1_16__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    System_Nullable_Vector2_* stack3_0__;
    System_Nullable_Vector2_ stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack3_4__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LockBlock__UnlockRoutine_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 27, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_14___value_ptr__ = &stack1_14__;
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00c9;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0152;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01b5;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01f3;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->unlockSfxName;
    frame__.stack2_0__ = frame__.local1__;
    stack3_0__ = &local2__;
    memset(stack3_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack3_1__ = local2__;
    frame__.stack1_3__ = Celeste_SoundEmitter_Play__System_String_Monocle_Entity_System_Nullable_Vector2_(frame__.stack1_2__, (Monocle_Entity*)frame__.stack2_0__, stack3_1__);
    frame__.stack0_0__->_emitter_5__2 = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_emitter_5__2;
    frame__.stack0_4__ = Celeste_SoundEmitter_get_Source(frame__.stack0_3__);
    stack1_0__ = 1;
    frame__.stack0_4__->DisposeOnTransition = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__->_level_5__3 = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->fol;
    frame__.stack1_7__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_6__);
    frame__.stack1_8__ = il2c_isinst(frame__.stack1_7__, Celeste_Key);
    frame__.stack0_0__->_key_5__4 = frame__.stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = this__;
    frame__.stack1_8__ = frame__.stack1_5__->_key_5__4;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_0__);
    stack3_2__ = 0.0f;
    stack4_0__ = 2.0f;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_3__, stack3_2__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_3__);
    frame__.stack1_9__ = Celeste_Key_UseRoutine__Microsoft_Xna_Framework_Vector2(frame__.stack1_8__, stack2_1__);
    stack2_2__ = 1;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_10__, frame__.stack1_9__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_11__ = 1.2f;
    frame__.stack1_12__ = il2c_box(&stack1_11__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->UnlockingRegistered = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->stepMusicProgress;
    if (stack0_5__ == false) goto IL_0119;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_level_5__3;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    frame__.stack0_8__ = frame__.stack0_7__->Audio;
    frame__.stack0_9__ = frame__.stack0_8__->Music;
    frame__.stack1_13__ = frame__.stack0_9__;
    stack1_0__ = Celeste_AudioTrackState_get_Progress(frame__.stack1_13__);
    local3__ = stack1_0__;
    stack1_0__ = local3__;
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ + stack2_2__;
    Celeste_AudioTrackState_set_Progress__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_level_5__3;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    frame__.stack0_8__ = frame__.stack0_7__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_8__, (bool)stack1_0__);
IL_0119:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_level_5__3;
    frame__.stack0_7__ = frame__.stack0_6__->Session;
    frame__.stack0_10__ = frame__.stack0_7__->DoNotLoad;
    frame__.stack1_1__ = frame__.local1__;
    stack1_14__ = frame__.stack1_1__->ID;
    stack0_5__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack0_10__, stack1_14__);
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->_key_5__4;
    Celeste_Key_RegisterUsed(frame__.stack0_11__);
    goto IL_0159;
IL_0142:
    frame__.stack0_0__ = this__;
    stack1_16__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0152:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0159:
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->_key_5__4;
    stack0_5__ = Celeste_Key_get_Turning(frame__.stack0_11__);
    if (stack0_5__ != false) goto IL_0142;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = Monocle_Entity_get_Tag((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_3__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack2_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_3__);
    stack1_0__ = stack1_0__ | stack2_2__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_emitter_5__2;
    frame__.stack0_4__ = Celeste_SoundEmitter_get_Source(frame__.stack0_3__);
    stack1_0__ = 0;
    frame__.stack0_4__->DisposeOnTransition = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_15__ = frame__.stack1_1__->sprite;
    frame__.stack2_4__ = Scan_string2007__;
    stack3_4__ = 0;
    frame__.stack1_9__ = Monocle_Sprite_PlayRoutine__System_String_System_Boolean(frame__.stack1_15__, frame__.stack2_4__, (bool)stack3_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01b5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_level_5__3;
    stack1_11__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_6__, stack1_11__);
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_15__ = frame__.stack1_1__->sprite;
    frame__.stack2_4__ = Scan_string3412__;
    stack3_4__ = 0;
    frame__.stack1_9__ = Monocle_Sprite_PlayRoutine__System_String_System_Boolean(frame__.stack1_15__, frame__.stack2_4__, (bool)stack3_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01f3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LockBlock.<UnlockRoutine>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LockBlock__UnlockRoutine_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LockBlock__UnlockRoutine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LockBlock.<UnlockRoutine>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_IEnumerator_Reset(Celeste_LockBlock__UnlockRoutine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.LockBlock.<UnlockRoutine>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LockBlock__UnlockRoutine_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_IEnumerator_get_Current(Celeste_LockBlock__UnlockRoutine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_LockBlock__UnlockRoutine_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LockBlock__UnlockRoutine_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_LockBlock__UnlockRoutine_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LockBlock__UnlockRoutine_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_LockBlock__UnlockRoutine_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LockBlock__UnlockRoutine_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_LockBlock__UnlockRoutine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LockBlock__UnlockRoutine_d__12, "Celeste.LockBlock+<UnlockRoutine>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_LockBlock__UnlockRoutine_d__12), System_Object, 6, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LockBlock__UnlockRoutine_d__12, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LockBlock__UnlockRoutine_d__12, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LockBlock__UnlockRoutine_d__12, fol)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LockBlock__UnlockRoutine_d__12, _emitter_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LockBlock__UnlockRoutine_d__12, _level_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LockBlock__UnlockRoutine_d__12, _key_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LockBlock__UnlockRoutine_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LockBlock__UnlockRoutine_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LockBlock__UnlockRoutine_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
