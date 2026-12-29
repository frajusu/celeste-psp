// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Solid

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Solid

extern System_Collections_Generic_HashSet_Actor_** Celeste_Solid_riders_HANDLER__(void);
/* private static */ #define Celeste_Solid_riders_REF__ (Celeste_Solid_riders_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Solid

static void Celeste_Solid__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Solid_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Solid_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_Actor_* riders;
} Celeste_Solid_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Solid__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Solid_TYPE_INITIALIZER_INFORMATION__, &Celeste_Solid_STATIC_FIELDS__, Celeste_Solid__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_HashSet_Actor_** Celeste_Solid_riders_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Solid_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Solid__TryIntialize__();
    }
    return &Celeste_Solid_STATIC_FIELDS__.riders;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Solid

///////////////////////////////////////
// [3] Celeste.Solid..ctor(Microsoft.Xna.Framework.Vector2,System.Single,System.Single,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Solid* stack0_0__;
    Monocle_Hitbox* stack1_3__;
} Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean(Celeste_Solid* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height, bool safe)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    bool stack2_0__;
    float stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->AllowStaticMovers = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->EnableAssistModeChecks = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->DisableLightsInside = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->StopPlayerRunIntoAnimation = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    stack2_0__ = safe;
    Celeste_Platform__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean((Celeste_Platform*)frame__.stack0_0__, stack1_1__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = width;
    stack2_1__ = height;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_3__, stack1_2__, stack2_1__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Solid.Awake(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Solid_Awake__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Solid_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StaticMover* component;
    Celeste_Solid* stack0_0__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    System_Collections_Generic_List_Component_* stack0_5__;
    Monocle_Component* stack0_7__;
    Celeste_StaticMover* stack0_8__;
    Celeste_Platform* stack0_9__;
    System_Collections_Generic_List_StaticMover_* stack0_10__;
    System_Action_Platform_* stack0_11__;
    Monocle_Scene* stack1_0__;
    Celeste_Solid* stack1_2__;
    Celeste_StaticMover* stack1_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Component__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_Component__Enumerator* stack0_6___value_ptr__;
} Celeste_Solid_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Solid_Awake__Monocle_Scene(Celeste_Solid* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool collidable = false;
    volatile System_Collections_Generic_List_Component__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Collections_Generic_List_Component__Enumerator* stack0_2__;
    System_Collections_Generic_List_Component__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    int32_t stack1_1__;
    bool stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Solid_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 13, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Component__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->AllowStaticMovers;
    if (stack0_1__ != false) goto IL_0010;
    il2c_return_unlink(&frame__);
IL_0010:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    collidable = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->Collidable = (bool)stack1_1__;
    frame__.stack0_3__ = scene;
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetComponents_StaticMover_(frame__.stack0_4__);
    stack0_6__ = System_Collections_Generic_List_Component__GetEnumerator(frame__.stack0_5__);
    local1__ = stack0_6__;
    il2c_try(nest0, Celeste_Solid_Awake__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_0076;
    IL_0031:
        stack0_2__ = &local1__;
        frame__.stack0_7__ = System_Collections_Generic_List_Component__Enumerator_get_Current(stack0_2__);
        frame__.stack0_8__ = il2c_castclass(frame__.stack0_7__, Celeste_StaticMover);
        frame__.component = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.component;
        frame__.stack1_2__ = this__;
        stack0_1__ = Celeste_StaticMover_IsRiding__Celeste_Solid(frame__.stack0_8__, frame__.stack1_2__);
        if (stack0_1__ == false) goto IL_0076;
        frame__.stack0_8__ = frame__.component;
        frame__.stack0_9__ = frame__.stack0_8__->Platform;
        if (frame__.stack0_9__ != NULL) goto IL_0076;
        frame__.stack0_0__ = this__;
        frame__.stack0_10__ = frame__.stack0_0__->staticMovers;
        frame__.stack1_3__ = frame__.component;
        System_Collections_Generic_List_StaticMover__Add__Celeste_StaticMover(frame__.stack0_10__, frame__.stack1_3__);
        frame__.stack0_8__ = frame__.component;
        frame__.stack1_2__ = this__;
        frame__.stack0_8__->Platform = (Celeste_Platform*)frame__.stack1_2__;
        frame__.stack0_8__ = frame__.component;
        frame__.stack0_11__ = frame__.stack0_8__->OnAttach;
        if (frame__.stack0_11__ == NULL) goto IL_0076;
        frame__.stack0_8__ = frame__.component;
        frame__.stack0_11__ = frame__.stack0_8__->OnAttach;
        frame__.stack1_2__ = this__;
        System_Action_Platform__Invoke__Celeste_Platform(frame__.stack0_11__, (Celeste_Platform*)frame__.stack1_2__);
    IL_0076:
        stack0_2__ = &local1__;
        stack0_1__ = System_Collections_Generic_List_Component__Enumerator_MoveNext(stack0_2__);
        if (stack0_1__ != false) goto IL_0031;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local1__;
        System_Collections_Generic_List_Component__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_008f);
    }
    il2c_end_try(nest0);
IL_008f:
    frame__.stack0_0__ = this__;
    stack1_4__ = collidable;
    frame__.stack0_0__->Collidable = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Solid.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Solid_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* player;
    Celeste_Level* level;
    Celeste_TheoCrystal* theoCrystal;
    Celeste_Solid* stack0_0__;
    Celeste_SaveData* stack0_2__;
    Monocle_ComponentList* stack0_4__;
    Celeste_SolidOnInvinciblePlayer* stack0_5__;
    Celeste_Player* stack0_6__;
    Monocle_Scene* stack0_7__;
    Celeste_Level* stack0_8__;
    Monocle_StateMachine* stack0_10__;
    Celeste_TheoCrystal* stack0_12__;
    Celeste_Holdable* stack0_13__;
    Celeste_Solid* stack1_0__;
    Celeste_Level* stack1_3__;
    Celeste_SolidOnInvinciblePlayer* stack1_8__;
} Celeste_Solid_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Solid_Update(Celeste_Solid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_Assists* stack0_3__;
    float stack0_9__;
    int32_t stack0_11__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    Microsoft_Xna_Framework_Rectangle* stack1_5__;
    int32_t stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Solid_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Platform_Update((Celeste_Platform*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Speed;
    stack1_2__ = stack1_1__->X;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ * stack2_0__;
    Celeste_Platform_MoveH__System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Speed;
    stack1_2__ = stack1_1__->Y;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ * stack2_0__;
    Celeste_Platform_MoveV__System_Single((Celeste_Platform*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->EnableAssistModeChecks;
    if (stack0_1__ == false) goto IL_0069;
    frame__.stack0_2__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_2__ == NULL) goto IL_0069;
    frame__.stack0_2__ = *Celeste_SaveData_Instance_REF__;
    stack0_3__ = &frame__.stack0_2__->Assists;
    stack0_1__ = stack0_3__->Invincible;
    if (stack0_1__ == false) goto IL_0069;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Components((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_ComponentList_Get_SolidOnInvinciblePlayer_(frame__.stack0_4__);
    if (frame__.stack0_5__ != NULL) goto IL_0069;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ != false) goto IL_006a;
IL_0069:
    il2c_return_unlink(&frame__);
IL_006a:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_CollideFirst_Player_((Monocle_Entity*)frame__.stack0_0__);
    frame__.player = frame__.stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, Celeste_Level);
    frame__.level = frame__.stack0_8__;
    frame__.stack0_6__ = frame__.player;
    if (frame__.stack0_6__ != NULL) goto IL_00ae;
    frame__.stack0_0__ = this__;
    stack0_9__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = frame__.level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_5__ = &bounds;
    stack1_6__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_5__);
    stack1_2__ = (float)stack1_6__;
    if (!(stack0_9__ > stack1_2__)) goto IL_00ae;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_7__ = frame__.stack1_0__->Position;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_1__);
    frame__.stack0_6__ = Monocle_Entity_CollideFirst_Player___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_7__);
    frame__.player = frame__.stack0_6__;
IL_00ae:
    frame__.stack0_6__ = frame__.player;
    if (frame__.stack0_6__ == NULL) goto IL_00db;
    frame__.stack0_6__ = frame__.player;
    frame__.stack0_10__ = frame__.stack0_6__->StateMachine;
    stack0_11__ = Monocle_StateMachine_get_State(frame__.stack0_10__);
    stack1_6__ = 9;
    if (stack0_11__ == stack1_6__) goto IL_00db;
    frame__.stack0_6__ = frame__.player;
    frame__.stack0_10__ = frame__.stack0_6__->StateMachine;
    stack0_11__ = Monocle_StateMachine_get_State(frame__.stack0_10__);
    stack1_6__ = 21;
    if (stack0_11__ == stack1_6__) goto IL_00db;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_SolidOnInvinciblePlayer);
    Celeste_SolidOnInvinciblePlayer__ctor(frame__.stack1_8__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
IL_00db:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = Monocle_Entity_CollideFirst_TheoCrystal_((Monocle_Entity*)frame__.stack0_0__);
    frame__.theoCrystal = frame__.stack0_12__;
    frame__.stack0_12__ = frame__.theoCrystal;
    if (frame__.stack0_12__ == NULL) goto IL_00fd;
    frame__.stack0_12__ = frame__.theoCrystal;
    frame__.stack0_13__ = frame__.stack0_12__->Hold;
    stack0_1__ = Celeste_Holdable_get_IsHeld(frame__.stack0_13__);
    if (stack0_1__ != false) goto IL_00fd;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_SolidOnInvinciblePlayer);
    Celeste_SolidOnInvinciblePlayer__ctor(frame__.stack1_8__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
IL_00fd:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Solid.HasRider()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Solid_HasRider_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Solid_HasRider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Solid* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack0_7__;
    Celeste_Actor* stack0_8__;
    Celeste_Solid* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Celeste_Solid_HasRider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Solid_HasRider(Celeste_Solid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    int32_t stack0_9__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Solid_HasRider_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntities_Actor_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_Solid_HasRider_ExceptionFilter0__)
    {
        goto IL_0030;
    IL_0018:
        stack0_5__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.stack0_8__ = il2c_castclass(frame__.stack0_7__, Celeste_Actor);
        frame__.stack1_0__ = this__;
        stack0_6__ = frame__.stack0_8__->vptr0__->IsRiding__Celeste_Solid(frame__.stack0_8__, frame__.stack1_0__);
        if (stack0_6__ == false) goto IL_0030;
        stack0_9__ = 1;
        local1__ = (bool)stack0_9__;
        il2c_leave(nest0, 1);
    IL_0030:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0018;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0049);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0049:
    stack0_9__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_9__);
IL_004b:
    stack0_6__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.Solid.GetPlayerRider()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Solid_GetPlayerRider_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Solid_GetPlayerRider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Player* local2__;
    Celeste_Solid* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack0_7__;
    Celeste_Player* stack0_8__;
    Celeste_Solid* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Celeste_Solid_GetPlayerRider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Player* Celeste_Solid_GetPlayerRider(Celeste_Solid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    untyped_ptr stack0_9__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Solid_GetPlayerRider_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntities_Player_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_Solid_GetPlayerRider_ExceptionFilter0__)
    {
        goto IL_0032;
    IL_0018:
        stack0_5__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.stack0_8__ = il2c_castclass(frame__.stack0_7__, Celeste_Player);
        frame__.entity = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.entity;
        frame__.stack1_0__ = this__;
        stack0_6__ = frame__.stack0_8__->vptr0__->IsRiding__Celeste_Solid((Celeste_Actor*)frame__.stack0_8__, frame__.stack1_0__);
        if (stack0_6__ == false) goto IL_0032;
        frame__.stack0_8__ = frame__.entity;
        frame__.local2__ = frame__.stack0_8__;
        il2c_leave(nest0, 1);
    IL_0032:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0018;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004b);
        il2c_leave_bind(nest0, 1, IL_004d);
    }
    il2c_end_try(nest0);
IL_004b:
    stack0_9__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_Player*)stack0_9__);
IL_004d:
    frame__.stack0_8__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_8__);
}

///////////////////////////////////////
// [3] Celeste.Solid.HasPlayerRider()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Solid_HasPlayerRider_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Solid* stack0_0__;
    Celeste_Player* stack0_1__;
} Celeste_Solid_HasPlayerRider_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Solid_HasPlayerRider(Celeste_Solid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Solid_HasPlayerRider_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Solid_GetPlayerRider(frame__.stack0_0__);
    stack1_0__ = NULL;
    stack0_2__ = (uintptr_t)frame__.stack0_1__ > (uintptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Solid.HasPlayerOnTop()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Solid_HasPlayerOnTop_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Solid* stack0_0__;
    Celeste_Player* stack0_1__;
} Celeste_Solid_HasPlayerOnTop_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Solid_HasPlayerOnTop(Celeste_Solid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Solid_HasPlayerOnTop_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Solid_GetPlayerOnTop(frame__.stack0_0__);
    stack1_0__ = NULL;
    stack0_2__ = (uintptr_t)frame__.stack0_1__ > (uintptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Solid.GetPlayerOnTop()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Solid_GetPlayerOnTop_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Solid* stack0_0__;
    Celeste_Player* stack0_1__;
    Celeste_Solid* stack1_0__;
} Celeste_Solid_GetPlayerOnTop_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Player* Celeste_Solid_GetPlayerOnTop(Celeste_Solid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Solid_GetPlayerOnTop_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack0_1__ = Monocle_Entity_CollideFirst_Player___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Solid.HasPlayerClimbing()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Solid_HasPlayerClimbing_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Solid* stack0_0__;
    Celeste_Player* stack0_1__;
} Celeste_Solid_HasPlayerClimbing_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Solid_HasPlayerClimbing(Celeste_Solid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Solid_HasPlayerClimbing_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Solid_GetPlayerClimbing(frame__.stack0_0__);
    stack1_0__ = NULL;
    stack0_2__ = (uintptr_t)frame__.stack0_1__ > (uintptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Solid.GetPlayerClimbing()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Solid_GetPlayerClimbing_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Solid_GetPlayerClimbing_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Player* local2__;
    Celeste_Solid* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack0_7__;
    Celeste_Player* stack0_8__;
    Monocle_StateMachine* stack0_9__;
    Celeste_Player* stack1_1__;
    Celeste_Solid* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Celeste_Solid_GetPlayerClimbing_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Player* Celeste_Solid_GetPlayerClimbing(Celeste_Solid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;
    int32_t stack0_10__;
    Celeste_Facings stack0_11__;
    untyped_ptr stack0_12__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Solid_GetPlayerClimbing_EXECUTION_FRAME__ frame__ =
        { NULL, 11, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntities_Player_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_Solid_GetPlayerClimbing_ExceptionFilter0__)
    {
        goto IL_007f;
    IL_0018:
        stack0_5__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.stack0_8__ = il2c_castclass(frame__.stack0_7__, Celeste_Player);
        frame__.entity = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.entity;
        frame__.stack0_9__ = frame__.stack0_8__->StateMachine;
        stack0_10__ = Monocle_StateMachine_get_State(frame__.stack0_9__);
        stack1_0__ = 1;
        if (stack0_10__ != stack1_0__) goto IL_007f;
        frame__.stack0_8__ = frame__.entity;
        stack0_11__ = frame__.stack0_8__->Facing;
        stack1_0__ = -1;
        if (stack0_11__ != stack1_0__) goto IL_0059;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = frame__.entity;
        frame__.stack2_0__ = this__;
        stack2_1__ = frame__.stack2_0__->Position;
        stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
        stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
        stack0_6__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_1__, stack2_1__);
        if (stack0_6__ == false) goto IL_0059;
        frame__.stack0_8__ = frame__.entity;
        frame__.local2__ = frame__.stack0_8__;
        il2c_leave(nest0, 1);
    IL_0059:
        frame__.stack0_8__ = frame__.entity;
        stack0_11__ = frame__.stack0_8__->Facing;
        stack1_0__ = 1;
        if (stack0_11__ != stack1_0__) goto IL_007f;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = frame__.entity;
        frame__.stack2_0__ = this__;
        stack2_1__ = frame__.stack2_0__->Position;
        stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
        stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
        stack0_6__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_1__, stack2_1__);
        if (stack0_6__ == false) goto IL_007f;
        frame__.stack0_8__ = frame__.entity;
        frame__.local2__ = frame__.stack0_8__;
        il2c_leave(nest0, 1);
    IL_007f:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0018;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0098);
        il2c_leave_bind(nest0, 1, IL_009a);
    }
    il2c_end_try(nest0);
IL_0098:
    stack0_12__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_Player*)stack0_12__);
IL_009a:
    frame__.stack0_8__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_8__);
}

///////////////////////////////////////
// [3] Celeste.Solid.GetRiders()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Solid_GetRiders_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Solid_GetRiders_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* entity;
    Celeste_Solid* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    System_Collections_Generic_List_Entity_* stack0_3__;
    Monocle_Entity* stack0_7__;
    Celeste_Actor* stack0_8__;
    System_Collections_Generic_HashSet_Actor_* stack0_9__;
    Celeste_Solid* stack1_0__;
    Celeste_Actor* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_4___value_ptr__;
} Celeste_Solid_GetRiders_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Solid_GetRiders(Celeste_Solid* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_5__;
    bool stack0_6__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Solid_GetRiders_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntities_Actor_(frame__.stack0_2__);
    stack0_4__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_3__);
    local0__ = stack0_4__;
    il2c_try(nest0, Celeste_Solid_GetRiders_ExceptionFilter0__)
    {
        goto IL_003a;
    IL_0018:
        stack0_5__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_5__);
        frame__.stack0_8__ = il2c_castclass(frame__.stack0_7__, Celeste_Actor);
        frame__.entity = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.entity;
        frame__.stack1_0__ = this__;
        stack0_6__ = frame__.stack0_8__->vptr0__->IsRiding__Celeste_Solid(frame__.stack0_8__, frame__.stack1_0__);
        if (stack0_6__ == false) goto IL_003a;
        frame__.stack0_9__ = *Celeste_Solid_riders_REF__;
        frame__.stack1_1__ = frame__.entity;
        stack0_6__ = System_Collections_Generic_HashSet_Actor__Add__Celeste_Actor(frame__.stack0_9__, frame__.stack1_1__);
    IL_003a:
        stack0_5__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0018;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0053);
    }
    il2c_end_try(nest0);
IL_0053:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Solid.MoveHExact(System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Solid_MoveHExact__System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Solid_MoveHExact__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* player;
    Celeste_Actor* entity;
    Celeste_Solid* stack0_0__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Monocle_VirtualIntegerAxis* stack0_6__;
    System_Collections_Generic_HashSet_Actor_* stack0_9__;
    System_Collections_Generic_List_Entity_* stack0_11__;
    Monocle_Entity* stack0_14__;
    Celeste_Actor* stack0_15__;
    Celeste_Player* stack1_1__;
    Celeste_Solid* stack1_3__;
    Celeste_Actor* stack1_5__;
    Celeste_Solid* stack2_0__;
    Celeste_Actor* stack2_5__;
    Celeste_Collision* stack2_6__;
    Celeste_Solid* stack3_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_12___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_12___value_ptr__;
} Celeste_Solid_MoveHExact__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Solid_MoveHExact__System_Int32(Celeste_Solid* this__, int32_t move)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float right = 0.0f;
    volatile float left = 0.0f;
    volatile System_Collections_Generic_List_Entity__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile bool collidable = false;
    volatile int32_t moveH = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    untyped_ptr stack0_2__;
    int32_t stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    bool stack0_10__;
    System_Collections_Generic_List_Entity__Enumerator stack0_12__;
    memset(&stack0_12__, 0, sizeof stack0_12__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_13__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    bool stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    untyped_ptr stack2_2__;
    int32_t stack2_3__;
    float stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    untyped_ptr stack3_1__;
    int32_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Solid_MoveHExact__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 18, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_12___value_ptr__ = &stack0_12__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Solid_GetRiders(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack0_0__);
    right = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_0__);
    left = stack0_1__;
    stack0_2__ = NULL;
    frame__.player = (Celeste_Player*)stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.player = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.player;
    if (frame__.stack0_5__ == NULL) goto IL_0099;
    frame__.stack0_6__ = *Celeste_Input_MoveX_REF__;
    stack0_7__ = frame__.stack0_6__->Value;
    stack1_0__ = move;
    stack1_0__ = System_Math_Sign__System_Int32(stack1_0__);
    if (stack0_7__ != stack1_0__) goto IL_0099;
    frame__.stack0_5__ = frame__.player;
    stack0_8__ = &frame__.stack0_5__->Speed;
    stack0_1__ = stack0_8__->X;
    stack0_7__ = System_Math_Sign__System_Single(stack0_1__);
    stack1_0__ = move;
    stack1_0__ = System_Math_Sign__System_Int32(stack1_0__);
    if (stack0_7__ != stack1_0__) goto IL_0099;
    frame__.stack0_9__ = *Celeste_Solid_riders_REF__;
    frame__.stack1_1__ = frame__.player;
    stack0_10__ = System_Collections_Generic_HashSet_Actor__Contains__Celeste_Actor(frame__.stack0_9__, (Celeste_Actor*)frame__.stack1_1__);
    if (stack0_10__ != false) goto IL_0099;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.player;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack4_0__ = move;
    stack4_1__ = (float)stack4_0__;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_10__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_1__, stack2_1__);
    if (stack0_10__ == false) goto IL_0099;
    frame__.stack0_5__ = frame__.player;
    stack1_2__ = 1.0f;
    stack2_2__ = NULL;
    stack3_1__ = NULL;
    stack0_10__ = Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_5__, stack1_2__, (Celeste_Collision*)stack2_2__, (Celeste_Solid*)stack3_1__);
IL_0099:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_3__);
    stack2_3__ = move;
    stack2_4__ = (float)stack2_3__;
    stack1_2__ = stack1_2__ + stack2_4__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_3__ = move;
    stack2_4__ = (float)stack2_3__;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_4__);
    Celeste_Platform_MoveStaticMovers__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->Collidable;
    if (stack0_10__ == false) goto IL_01ea;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_11__ = Monocle_Tracker_GetEntities_Actor_(frame__.stack0_4__);
    stack0_12__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_11__);
    local3__ = stack0_12__;
    il2c_try(nest0, Celeste_Solid_MoveHExact__System_Int32_ExceptionFilter0__)
    {
        goto IL_01ce;
    IL_00e0:
        stack0_13__ = &local3__;
        frame__.stack0_14__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_13__);
        frame__.stack0_15__ = il2c_castclass(frame__.stack0_14__, Celeste_Actor);
        frame__.entity = frame__.stack0_15__;
        frame__.stack0_15__ = frame__.entity;
        stack0_10__ = frame__.stack0_15__->AllowPushing;
        if (stack0_10__ == false) goto IL_01ce;
        frame__.stack0_15__ = frame__.entity;
        stack0_10__ = frame__.stack0_15__->Collidable;
        collidable = stack0_10__;
        frame__.stack0_15__ = frame__.entity;
        stack1_0__ = 1;
        frame__.stack0_15__->Collidable = (bool)stack1_0__;
        frame__.stack0_15__ = frame__.entity;
        stack0_10__ = frame__.stack0_15__->TreatNaive;
        if (stack0_10__ != false) goto IL_0173;
        frame__.stack0_0__ = this__;
        frame__.stack1_5__ = frame__.entity;
        frame__.stack2_0__ = this__;
        stack2_1__ = frame__.stack2_0__->Position;
        stack0_10__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_5__, stack2_1__);
        if (stack0_10__ == false) goto IL_0173;
        stack0_7__ = move;
        stack1_0__ = 0;
        if (stack0_7__ <= stack1_0__) goto IL_0136;
        stack0_7__ = move;
        frame__.stack1_5__ = frame__.entity;
        stack1_2__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_5__);
        stack2_4__ = right;
        stack1_2__ = stack1_2__ - stack2_4__;
        stack1_0__ = (int32_t)stack1_2__;
        stack0_7__ = stack0_7__ - stack1_0__;
        goto IL_0142;
    IL_0136:
        stack0_7__ = move;
        frame__.stack1_5__ = frame__.entity;
        stack1_2__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_5__);
        stack2_4__ = left;
        stack1_2__ = stack1_2__ - stack2_4__;
        stack1_0__ = (int32_t)stack1_2__;
        stack0_7__ = stack0_7__ - stack1_0__;
    IL_0142:
        moveH = stack0_7__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 0;
        frame__.stack0_0__->Collidable = (bool)stack1_0__;
        frame__.stack0_15__ = frame__.entity;
        stack1_0__ = moveH;
        frame__.stack2_5__ = frame__.entity;
        frame__.stack2_6__ = frame__.stack2_5__->SquishCallback;
        frame__.stack3_2__ = this__;
        stack0_10__ = Celeste_Actor_MoveHExact__System_Int32_Celeste_Collision_Celeste_Solid(frame__.stack0_15__, stack1_0__, frame__.stack2_6__, frame__.stack3_2__);
        frame__.stack0_15__ = frame__.entity;
        frame__.stack1_3__ = this__;
        stack1_4__ = frame__.stack1_3__->LiftSpeed;
        Celeste_Actor_set_LiftSpeed__Microsoft_Xna_Framework_Vector2(frame__.stack0_15__, stack1_4__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 1;
        frame__.stack0_0__->Collidable = (bool)stack1_0__;
        goto IL_01c5;
    IL_0173:
        frame__.stack0_9__ = *Celeste_Solid_riders_REF__;
        frame__.stack1_5__ = frame__.entity;
        stack0_10__ = System_Collections_Generic_HashSet_Actor__Contains__Celeste_Actor(frame__.stack0_9__, frame__.stack1_5__);
        if (stack0_10__ == false) goto IL_01c5;
        frame__.stack0_0__ = this__;
        stack1_0__ = 0;
        frame__.stack0_0__->Collidable = (bool)stack1_0__;
        frame__.stack0_15__ = frame__.entity;
        stack0_10__ = frame__.stack0_15__->TreatNaive;
        if (stack0_10__ == false) goto IL_01a6;
        frame__.stack0_15__ = frame__.entity;
        stack1_4__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
        stack2_3__ = move;
        stack2_4__ = (float)stack2_3__;
        stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_4__);
        Celeste_Actor_NaiveMove__Microsoft_Xna_Framework_Vector2(frame__.stack0_15__, stack1_4__);
        goto IL_01b1;
    IL_01a6:
        frame__.stack0_15__ = frame__.entity;
        stack1_0__ = move;
        stack2_2__ = NULL;
        stack3_1__ = NULL;
        stack0_10__ = Celeste_Actor_MoveHExact__System_Int32_Celeste_Collision_Celeste_Solid(frame__.stack0_15__, stack1_0__, (Celeste_Collision*)stack2_2__, (Celeste_Solid*)stack3_1__);
    IL_01b1:
        frame__.stack0_15__ = frame__.entity;
        frame__.stack1_3__ = this__;
        stack1_4__ = frame__.stack1_3__->LiftSpeed;
        Celeste_Actor_set_LiftSpeed__Microsoft_Xna_Framework_Vector2(frame__.stack0_15__, stack1_4__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 1;
        frame__.stack0_0__->Collidable = (bool)stack1_0__;
    IL_01c5:
        frame__.stack0_15__ = frame__.entity;
        stack1_6__ = collidable;
        frame__.stack0_15__->Collidable = stack1_6__;
    IL_01ce:
        stack0_13__ = &local3__;
        stack0_10__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_13__);
        if (stack0_10__ != false) goto IL_00e0;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_13__ = &local3__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_13__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_01ea);
    }
    il2c_end_try(nest0);
IL_01ea:
    frame__.stack0_9__ = *Celeste_Solid_riders_REF__;
    System_Collections_Generic_HashSet_Actor__Clear(frame__.stack0_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Solid.MoveVExact(System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Solid_MoveVExact__System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Solid_MoveVExact__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Actor* entity;
    Celeste_Solid* stack0_0__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    System_Collections_Generic_List_Entity_* stack0_5__;
    System_Collections_Generic_HashSet_Actor_* stack0_8__;
    Monocle_Entity* stack0_9__;
    Celeste_Actor* stack0_10__;
    Celeste_Solid* stack1_0__;
    Celeste_Actor* stack1_4__;
    Celeste_Solid* stack2_2__;
    Celeste_Actor* stack2_4__;
    Celeste_Collision* stack2_5__;
    Celeste_Solid* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_6___value_ptr__;
} Celeste_Solid_MoveVExact__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Solid_MoveVExact__System_Int32(Celeste_Solid* this__, int32_t move)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float bottom = 0.0f;
    volatile float top = 0.0f;
    volatile System_Collections_Generic_List_Entity__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile bool collidable = false;
    volatile int32_t moveV = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_2__;
    System_Collections_Generic_List_Entity__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_7__;
    int32_t stack0_11__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    bool stack1_5__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    untyped_ptr stack2_6__;
    untyped_ptr stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Solid_MoveVExact__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Solid_GetRiders(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_0__);
    bottom = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_0__);
    top = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = move;
    stack2_1__ = (float)stack2_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_0__ = move;
    stack2_1__ = (float)stack2_0__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    Celeste_Platform_MoveStaticMovers__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Collidable;
    if (stack0_2__ == false) goto IL_0154;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntities_Actor_(frame__.stack0_4__);
    stack0_6__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_5__);
    local2__ = stack0_6__;
    il2c_try(nest0, Celeste_Solid_MoveVExact__System_Int32_ExceptionFilter0__)
    {
        goto IL_0138;
    IL_005b:
        stack0_7__ = &local2__;
        frame__.stack0_9__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_7__);
        frame__.stack0_10__ = il2c_castclass(frame__.stack0_9__, Celeste_Actor);
        frame__.entity = frame__.stack0_10__;
        frame__.stack0_10__ = frame__.entity;
        stack0_2__ = frame__.stack0_10__->AllowPushing;
        if (stack0_2__ == false) goto IL_0138;
        frame__.stack0_10__ = frame__.entity;
        stack0_2__ = frame__.stack0_10__->Collidable;
        collidable = stack0_2__;
        frame__.stack0_10__ = frame__.entity;
        stack1_3__ = 1;
        frame__.stack0_10__->Collidable = (bool)stack1_3__;
        frame__.stack0_10__ = frame__.entity;
        stack0_2__ = frame__.stack0_10__->TreatNaive;
        if (stack0_2__ != false) goto IL_00e3;
        frame__.stack0_0__ = this__;
        frame__.stack1_4__ = frame__.entity;
        frame__.stack2_2__ = this__;
        stack2_3__ = frame__.stack2_2__->Position;
        stack0_2__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_4__, stack2_3__);
        if (stack0_2__ == false) goto IL_00e3;
        stack0_11__ = move;
        stack1_3__ = 0;
        if (stack0_11__ <= stack1_3__) goto IL_00aa;
        stack0_11__ = move;
        frame__.stack1_4__ = frame__.entity;
        stack1_1__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_4__);
        stack2_1__ = bottom;
        stack1_1__ = stack1_1__ - stack2_1__;
        stack1_3__ = (int32_t)stack1_1__;
        stack0_11__ = stack0_11__ - stack1_3__;
        goto IL_00b5;
    IL_00aa:
        stack0_11__ = move;
        frame__.stack1_4__ = frame__.entity;
        stack1_1__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_4__);
        stack2_1__ = top;
        stack1_1__ = stack1_1__ - stack2_1__;
        stack1_3__ = (int32_t)stack1_1__;
        stack0_11__ = stack0_11__ - stack1_3__;
    IL_00b5:
        moveV = stack0_11__;
        frame__.stack0_0__ = this__;
        stack1_3__ = 0;
        frame__.stack0_0__->Collidable = (bool)stack1_3__;
        frame__.stack0_10__ = frame__.entity;
        stack1_3__ = moveV;
        frame__.stack2_4__ = frame__.entity;
        frame__.stack2_5__ = frame__.stack2_4__->SquishCallback;
        frame__.stack3_0__ = this__;
        stack0_2__ = Celeste_Actor_MoveVExact__System_Int32_Celeste_Collision_Celeste_Solid(frame__.stack0_10__, stack1_3__, frame__.stack2_5__, frame__.stack3_0__);
        frame__.stack0_10__ = frame__.entity;
        frame__.stack1_0__ = this__;
        stack1_2__ = frame__.stack1_0__->LiftSpeed;
        Celeste_Actor_set_LiftSpeed__Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, stack1_2__);
        frame__.stack0_0__ = this__;
        stack1_3__ = 1;
        frame__.stack0_0__->Collidable = (bool)stack1_3__;
        goto IL_0130;
    IL_00e3:
        frame__.stack0_8__ = *Celeste_Solid_riders_REF__;
        frame__.stack1_4__ = frame__.entity;
        stack0_2__ = System_Collections_Generic_HashSet_Actor__Contains__Celeste_Actor(frame__.stack0_8__, frame__.stack1_4__);
        if (stack0_2__ == false) goto IL_0130;
        frame__.stack0_0__ = this__;
        stack1_3__ = 0;
        frame__.stack0_0__->Collidable = (bool)stack1_3__;
        frame__.stack0_10__ = frame__.entity;
        stack0_2__ = frame__.stack0_10__->TreatNaive;
        if (stack0_2__ == false) goto IL_0113;
        frame__.stack0_10__ = frame__.entity;
        stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
        stack2_0__ = move;
        stack2_1__ = (float)stack2_0__;
        stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
        Celeste_Actor_NaiveMove__Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, stack1_2__);
        goto IL_011d;
    IL_0113:
        frame__.stack0_10__ = frame__.entity;
        stack1_3__ = move;
        stack2_6__ = NULL;
        stack3_1__ = NULL;
        stack0_2__ = Celeste_Actor_MoveVExact__System_Int32_Celeste_Collision_Celeste_Solid(frame__.stack0_10__, stack1_3__, (Celeste_Collision*)stack2_6__, (Celeste_Solid*)stack3_1__);
    IL_011d:
        frame__.stack0_10__ = frame__.entity;
        frame__.stack1_0__ = this__;
        stack1_2__ = frame__.stack1_0__->LiftSpeed;
        Celeste_Actor_set_LiftSpeed__Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, stack1_2__);
        frame__.stack0_0__ = this__;
        stack1_3__ = 1;
        frame__.stack0_0__->Collidable = (bool)stack1_3__;
    IL_0130:
        frame__.stack0_10__ = frame__.entity;
        stack1_5__ = collidable;
        frame__.stack0_10__->Collidable = stack1_5__;
    IL_0138:
        stack0_7__ = &local2__;
        stack0_2__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_7__);
        if (stack0_2__ != false) goto IL_005b;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local2__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0154);
    }
    il2c_end_try(nest0);
IL_0154:
    frame__.stack0_8__ = *Celeste_Solid_riders_REF__;
    System_Collections_Generic_HashSet_Actor__Clear(frame__.stack0_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Solid..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Solid__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_HashSet_Actor_* stack0_0__;
} Celeste_Solid__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Solid__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Solid__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_Actor_);
    System_Collections_Generic_HashSet_Actor___ctor(frame__.stack0_0__);
    Celeste_Solid_STATIC_FIELDS__.riders = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Solid_VTABLE_DECL__ Celeste_Solid_VTABLE__ = {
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
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Solid_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Solid, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Solid_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Solid, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Solid, "Celeste.Solid", IL2C_TYPE_REFERENCE, sizeof(Celeste_Solid), Celeste_Platform, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Solid, Microsoft_Xna_Framework_Vector2, Speed)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Solid, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Solid, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
