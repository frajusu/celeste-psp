// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Lightning

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Lightning

extern /* private */ bool Celeste_Lightning_InView(Celeste_Lightning* this__);
extern /* private */ void Celeste_Lightning_OnPlayer__Celeste_Player(Celeste_Lightning* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_Lightning_MoveRoutine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Celeste_Lightning* this__, Microsoft_Xna_Framework_Vector2 start, Microsoft_Xna_Framework_Vector2 end, float moveTime);
extern /* private */ System_Collections_IEnumerator* Celeste_Lightning_Move__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Celeste_Lightning* this__, Microsoft_Xna_Framework_Vector2 start, Microsoft_Xna_Framework_Vector2 end, float moveTime);
extern /* private */ void Celeste_Lightning_Shatter(Celeste_Lightning* this__);
extern /* private static */ void Celeste_Lightning_SetPulseValue__Celeste_Level_System_Single(Celeste_Level* level, float t);
extern /* private static */ void Celeste_Lightning_SetBreakValue__Celeste_Level_System_Single(Celeste_Level* level, float t);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Lightning_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Lightning_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Shatter;
    System_String* Flag;
} Celeste_Lightning_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Lightning__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Lightning_TYPE_INITIALIZER_INFORMATION__, &Celeste_Lightning_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_Lightning_P_Shatter_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Lightning_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Lightning__TryIntialize__();
    }
    return &Celeste_Lightning_STATIC_FIELDS__.P_Shatter;
}

System_String** Celeste_Lightning_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Lightning_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Lightning__TryIntialize__();
    }
    return &Celeste_Lightning_STATIC_FIELDS__.Flag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Lightning

///////////////////////////////////////
// [3] Celeste.Lightning..ctor(Microsoft.Xna.Framework.Vector2,System.Int32,System.Int32,System.Nullable(Vector2),System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_System_Nullable_Vector2__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning* stack0_0__;
    Monocle_Hitbox* stack1_3__;
    Celeste_Lightning* stack1_4__;
    System_Action_Player_* stack1_5__;
    Celeste_PlayerCollider* stack1_6__;
    System_Collections_IEnumerator* stack1_7__;
    Monocle_Coroutine* stack1_8__;
    System_Random* stack1_9__;
} Celeste_Lightning__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_System_Nullable_Vector2__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lightning__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_System_Nullable_Vector2__System_Single(Celeste_Lightning* this__, Microsoft_Xna_Framework_Vector2 position, int32_t width, int32_t height, System_Nullable_Vector2_ node, float moveTime)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Vector2_* stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    int32_t stack2_0__;
    float stack2_1__;
    intptr_t stack2_2__;
    untyped_ptr stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    untyped_ptr stack3_2__;
    System_Nullable_Vector2_* stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_System_Nullable_Vector2__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = width;
    frame__.stack0_0__->VisualWidth = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = height;
    frame__.stack0_0__->VisualHeight = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = width;
    stack2_0__ = 2;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = height;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack3_1__ = 1.0f;
    stack4_0__ = 1.0f;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_3__, stack1_2__, stack2_1__, stack3_1__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_2__ = (intptr_t)Celeste_Lightning_OnPlayer__Celeste_Player;
    frame__.stack1_5__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_4__, stack2_2__);
    stack2_3__ = NULL;
    stack3_2__ = NULL;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_6__, frame__.stack1_5__, (Monocle_Collider*)stack2_3__, (Monocle_Collider*)stack3_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    stack0_1__ = &node;
    stack0_2__ = System_Nullable_Vector2__get_HasValue(stack0_1__);
    if (stack0_2__ == false) goto IL_0070;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_4__ = position;
    stack3_3__ = &node;
    stack3_4__ = System_Nullable_Vector2__get_Value(stack3_3__);
    stack4_0__ = moveTime;
    frame__.stack1_7__ = Celeste_Lightning_MoveRoutine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack1_4__, stack2_4__, stack3_4__, stack4_0__);
    stack2_0__ = 1;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_8__, frame__.stack1_7__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
IL_0070:
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = *Monocle_Calc_Random_REF__;
    stack1_2__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_9__);
    frame__.stack0_0__->toggleOffset = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Lightning..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
    Celeste_EntityData* stack4_0__;
    Celeste_EntityData* stack5_2__;
    System_String* stack6_0__;
} Celeste_Lightning__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lightning__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Lightning* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 levelOffset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    int32_t stack3_1__;
    System_Nullable_Vector2_ stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    System_Nullable_Vector2_ stack5_1__;
    float stack5_3__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = levelOffset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    stack2_2__ = frame__.stack2_1__->Width;
    frame__.stack3_0__ = data;
    stack3_1__ = frame__.stack3_0__->Height;
    frame__.stack4_0__ = data;
    stack5_0__ = levelOffset;
    memset(&stack5_1__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack5_1__, stack5_0__);
    stack4_1__ = Celeste_EntityData_FirstNodeNullable__System_Nullable_Vector2_(frame__.stack4_0__, stack5_1__);
    frame__.stack5_2__ = data;
    frame__.stack6_0__ = Scan_string3393__;
    stack7_0__ = 0.0f;
    stack5_3__ = Celeste_EntityData_Float__System_String_System_Single(frame__.stack5_2__, frame__.stack6_0__, stack7_0__);
    Celeste_Lightning__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_System_Nullable_Vector2__System_Single(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_1__, stack4_1__, stack5_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Lightning.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_LightningRenderer* stack0_3__;
    Monocle_Scene* stack1_0__;
    Celeste_Lightning* stack1_1__;
} Celeste_Lightning_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lightning_Added__Monocle_Scene(Celeste_Lightning* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_LightningRenderer_(frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    Celeste_LightningRenderer_Track__Celeste_Lightning(frame__.stack0_3__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Lightning.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_LightningRenderer* stack0_3__;
    Monocle_Scene* stack1_0__;
    Celeste_Lightning* stack1_1__;
} Celeste_Lightning_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lightning_Removed__Monocle_Scene(Celeste_Lightning* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_LightningRenderer_(frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    Celeste_LightningRenderer_Untrack__Celeste_Lightning(frame__.stack0_3__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Lightning.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Lightning* stack2_0__;
} Celeste_Lightning_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lightning_Update(Celeste_Lightning* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ == false) goto IL_0026;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.25f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->toggleOffset;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single_System_Single(frame__.stack0_2__, stack1_0__, stack2_1__);
    if (stack0_1__ == false) goto IL_0026;
    frame__.stack0_0__ = this__;
    Celeste_Lightning_ToggleCheck(frame__.stack0_0__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ != false) goto IL_004c;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.05f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->toggleOffset;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single_System_Single(frame__.stack0_2__, stack1_0__, stack2_1__);
    if (stack0_1__ == false) goto IL_004c;
    frame__.stack0_0__ = this__;
    Celeste_Lightning_ToggleCheck(frame__.stack0_0__);
IL_004c:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Lightning.ToggleCheck()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning_ToggleCheck_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning* stack0_0__;
    Celeste_Lightning* stack1_0__;
    Celeste_Lightning* stack2_0__;
} Celeste_Lightning_ToggleCheck_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lightning_ToggleCheck(Celeste_Lightning* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;
    bool stack2_1__;
    bool stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning_ToggleCheck_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_Lightning_InView(frame__.stack2_0__);
    stack3_0__ = stack2_1__;
    local0__ = stack3_0__;
    frame__.stack1_0__->Visible = stack2_1__;
    stack1_1__ = local0__;
    frame__.stack0_0__->Collidable = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Lightning.InView()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning_InView_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_Lightning* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    Celeste_Lightning* stack1_0__;
    Monocle_Camera* stack1_2__;
} Celeste_Lightning_InView_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Lightning_InView(Celeste_Lightning* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    int32_t stack0_5__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning_InView_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    frame__.camera = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_0__);
    stack0_4__ = stack0_4__ + stack1_1__;
    frame__.stack1_2__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_X(frame__.stack1_2__);
    stack2_0__ = 16.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_4__ > stack1_1__)) goto IL_007c;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_0__);
    stack0_4__ = stack0_4__ + stack1_1__;
    frame__.stack1_2__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_Y(frame__.stack1_2__);
    stack2_0__ = 16.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_4__ > stack1_1__)) goto IL_007c;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_2__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_X(frame__.stack1_2__);
    stack2_0__ = 320.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = 16.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (!(stack0_4__ < stack1_1__)) goto IL_007c;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_2__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_Y(frame__.stack1_2__);
    stack2_0__ = 180.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = 16.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_5__ = ((float)stack0_4__ < (float)stack1_1__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_007c:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.Lightning.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning* stack0_0__;
    Celeste_SaveData* stack0_2__;
    Celeste_Player* stack0_4__;
    Celeste_PlayerDeadBody* stack0_7__;
    Celeste_Lightning* stack1_0__;
} Celeste_Lightning_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lightning_OnPlayer__Celeste_Player(Celeste_Lightning* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_Assists* stack0_3__;
    float stack0_5__;
    int32_t stack0_6__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->disappearing;
    if (stack0_1__ != false) goto IL_0046;
    frame__.stack0_2__ = *Celeste_SaveData_Instance_REF__;
    stack0_3__ = &frame__.stack0_2__->Assists;
    stack0_1__ = stack0_3__->Invincible;
    if (stack0_1__ != false) goto IL_0046;
    frame__.stack0_4__ = player;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack0_5__ = stack0_5__ - stack1_1__;
    stack0_6__ = System_Math_Sign__System_Single(stack0_5__);
    num = stack0_6__;
    stack0_6__ = num;
    if (stack0_6__ != 0) goto IL_0031;
    stack0_6__ = -1;
    num = stack0_6__;
IL_0031:
    frame__.stack0_4__ = player;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_0__ = num;
    stack2_1__ = (float)stack2_0__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    stack2_0__ = 0;
    stack3_0__ = 1;
    frame__.stack0_7__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_4__, stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
IL_0046:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Lightning.MoveRoutine(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning_MoveRoutine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning__MoveRoutine_d__15* stack0_1__;
    Celeste_Lightning__MoveRoutine_d__15* stack1_0__;
    Celeste_Lightning* stack2_0__;
} Celeste_Lightning_MoveRoutine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Lightning_MoveRoutine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Celeste_Lightning* this__, Microsoft_Xna_Framework_Vector2 start, Microsoft_Xna_Framework_Vector2 end, float moveTime)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning_MoveRoutine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Lightning__MoveRoutine_d__15);
    Celeste_Lightning__MoveRoutine_d__15__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = start;
    frame__.stack1_0__->start = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = end;
    frame__.stack1_0__->end = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = moveTime;
    frame__.stack1_0__->moveTime = stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Lightning__MoveRoutine_d__15, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Lightning.Move(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning_Move__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning__Move_d__16* stack0_1__;
    Celeste_Lightning__Move_d__16* stack1_0__;
    Celeste_Lightning* stack2_0__;
} Celeste_Lightning_Move__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Lightning_Move__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Celeste_Lightning* this__, Microsoft_Xna_Framework_Vector2 start, Microsoft_Xna_Framework_Vector2 end, float moveTime)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning_Move__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Lightning__Move_d__16);
    Celeste_Lightning__Move_d__16__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = start;
    frame__.stack1_0__->start = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = end;
    frame__.stack1_0__->end = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = moveTime;
    frame__.stack1_0__->moveTime = stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Lightning__Move_d__16, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Lightning.Shatter()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning_Shatter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_4__;
    Monocle_ParticleSystem* stack0_5__;
    Celeste_Lightning* stack1_0__;
    Monocle_ParticleType* stack1_3__;
    Celeste_Lightning* stack3_0__;
} Celeste_Lightning_Shatter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lightning_Shatter(Celeste_Lightning* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_3__;
    float stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    int32_t stack5_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning_Shatter_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    stack0_2__ = 4;
    i = stack0_2__;
    goto IL_005c;
IL_000d:
    stack0_2__ = 4;
    j = stack0_2__;
    goto IL_004e;
IL_0011:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = frame__.stack0_4__->ParticlesFG;
    frame__.stack1_3__ = *Celeste_Lightning_P_Shatter_REF__;
    stack2_0__ = 1;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_TopLeft((Monocle_Entity*)frame__.stack3_0__);
    stack4_0__ = i;
    stack4_1__ = (float)stack4_0__;
    stack5_0__ = j;
    stack5_1__ = (float)stack5_0__;
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_1__, stack5_1__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_1__, stack4_2__);
    stack4_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_1__ = 3.0f;
    stack4_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_2__, stack5_1__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, frame__.stack1_3__, stack2_0__, stack3_1__, stack4_2__);
    stack0_2__ = j;
    stack1_2__ = 8;
    stack0_2__ = stack0_2__ + stack1_2__;
    j = stack0_2__;
IL_004e:
    stack0_2__ = j;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_3__ < stack1_1__) goto IL_0011;
    stack0_2__ = i;
    stack1_2__ = 8;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_005c:
    stack0_2__ = i;
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_3__ < stack1_1__) goto IL_000d;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Lightning.PulseRoutine(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning_PulseRoutine__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning__PulseRoutine_d__18* stack0_1__;
    Celeste_Lightning__PulseRoutine_d__18* stack1_0__;
    Celeste_Level* stack2_0__;
} Celeste_Lightning_PulseRoutine__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Lightning_PulseRoutine__Celeste_Level(Celeste_Level* level)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning_PulseRoutine__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Lightning__PulseRoutine_d__18);
    Celeste_Lightning__PulseRoutine_d__18__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = level;
    frame__.stack1_0__->level = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Lightning__PulseRoutine_d__18, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Lightning.SetPulseValue(Celeste.Level,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning_SetPulseValue__Celeste_Level_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer* entity;
    Celeste_Level* stack0_0__;
    Celeste_BloomRenderer* stack0_1__;
    Celeste_LightningRenderer* stack0_2__;
    Celeste_Level* stack1_0__;
    Monocle_Tracker* stack1_1__;
    Celeste_LightningRenderer* stack1_2__;
} Celeste_Lightning_SetPulseValue__Celeste_Level_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lightning_SetPulseValue__Celeste_Level_System_Single(Celeste_Level* level, float t)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_3__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning_SetPulseValue__Celeste_Level_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = level;
    frame__.stack0_1__ = frame__.stack0_0__->Bloom;
    frame__.stack1_0__ = level;
    frame__.stack1_1__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Tracker_GetEntity_LightningRenderer_(frame__.stack1_1__);
    frame__.entity = frame__.stack1_2__;
    stack1_3__ = 0.0f;
    stack2_0__ = 0.075f;
    stack3_0__ = t;
    stack1_3__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    *Celeste_Glitch_Value_REF__ = stack1_3__;
    stack1_3__ = 1.0f;
    stack2_0__ = 1.2f;
    stack3_0__ = t;
    stack1_3__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    frame__.stack0_1__->Strength = stack1_3__;
    frame__.stack0_2__ = frame__.entity;
    stack1_3__ = t;
    stack2_0__ = 0.2f;
    stack1_3__ = stack1_3__ * stack2_0__;
    frame__.stack0_2__->Fade = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Lightning.SetBreakValue(Celeste.Level,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning_SetBreakValue__Celeste_Level_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LightningRenderer* entity;
    Celeste_Level* stack0_0__;
    Celeste_BloomRenderer* stack0_1__;
    Celeste_LightningRenderer* stack0_2__;
    Celeste_Level* stack1_0__;
    Monocle_Tracker* stack1_1__;
    Celeste_LightningRenderer* stack1_2__;
} Celeste_Lightning_SetBreakValue__Celeste_Level_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lightning_SetBreakValue__Celeste_Level_System_Single(Celeste_Level* level, float t)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_3__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning_SetBreakValue__Celeste_Level_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = level;
    frame__.stack0_1__ = frame__.stack0_0__->Bloom;
    frame__.stack1_0__ = level;
    frame__.stack1_1__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Tracker_GetEntity_LightningRenderer_(frame__.stack1_1__);
    frame__.entity = frame__.stack1_2__;
    stack1_3__ = 0.0f;
    stack2_0__ = 0.15f;
    stack3_0__ = t;
    stack1_3__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    *Celeste_Glitch_Value_REF__ = stack1_3__;
    stack1_3__ = 1.0f;
    stack2_0__ = 1.5f;
    stack3_0__ = t;
    stack1_3__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_3__, stack2_0__, stack3_0__);
    frame__.stack0_1__->Strength = stack1_3__;
    frame__.stack0_2__ = frame__.entity;
    stack1_3__ = t;
    stack2_0__ = 0.6f;
    stack1_3__ = stack1_3__ * stack2_0__;
    frame__.stack0_2__->Fade = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Lightning.RemoveRoutine(Celeste.Level,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning_RemoveRoutine__Celeste_Level_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning__RemoveRoutine_d__21* stack0_1__;
    Celeste_Lightning__RemoveRoutine_d__21* stack1_0__;
    Celeste_Level* stack2_0__;
    System_Action* stack2_1__;
} Celeste_Lightning_RemoveRoutine__Celeste_Level_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Lightning_RemoveRoutine__Celeste_Level_System_Action(Celeste_Level* level, System_Action* onComplete)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning_RemoveRoutine__Celeste_Level_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Lightning__RemoveRoutine_d__21);
    Celeste_Lightning__RemoveRoutine_d__21__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = level;
    frame__.stack1_0__->level = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = onComplete;
    frame__.stack1_0__->onComplete = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Lightning__RemoveRoutine_d__21, frame__.stack0_1__));
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Lightning_VTABLE_DECL__ Celeste_Lightning_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Lightning_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_Lightning_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Lightning_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Lightning_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lightning, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Lightning_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lightning, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Lightning, "Celeste.Lightning", IL2C_TYPE_REFERENCE, sizeof(Celeste_Lightning), Monocle_Entity, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lightning, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lightning, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Lightning

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Lightning.<Move>d__16

extern /* public sealed */ void Celeste_Lightning__Move_d__16__ctor__System_Int32(Celeste_Lightning__Move_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Lightning__Move_d__16_System_IDisposable_Dispose(Celeste_Lightning__Move_d__16* this__);
extern /* private sealed */ System_Object* Celeste_Lightning__Move_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Lightning__Move_d__16* this__);
extern /* private sealed */ void Celeste_Lightning__Move_d__16_System_Collections_IEnumerator_Reset(Celeste_Lightning__Move_d__16* this__);
extern /* private sealed */ System_Object* Celeste_Lightning__Move_d__16_System_Collections_IEnumerator_get_Current(Celeste_Lightning__Move_d__16* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Lightning.<Move>d__16

///////////////////////////////////////
// [3] Celeste.Lightning.<Move>d__16..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__Move_d__16__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning__Move_d__16* stack0_0__;
} Celeste_Lightning__Move_d__16__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lightning__Move_d__16__ctor__System_Int32(Celeste_Lightning__Move_d__16* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__Move_d__16__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Lightning.<Move>d__16.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Lightning__Move_d__16_System_IDisposable_Dispose(Celeste_Lightning__Move_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Lightning.<Move>d__16.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__Move_d__16_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning* local1__;
    Celeste_Lightning__Move_d__16* stack0_0__;
    Celeste_Lightning* stack0_2__;
    Celeste_Lightning__Move_d__16* stack1_2__;
    Celeste_Lightning__Move_d__16* stack2_0__;
    Monocle_Ease_Easer* stack3_0__;
    Celeste_Lightning__Move_d__16* stack3_2__;
    Celeste_Lightning__Move_d__16* stack4_0__;
} Celeste_Lightning__Move_d__16_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Lightning__Move_d__16_MoveNext(Celeste_Lightning__Move_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    untyped_ptr stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    float stack3_1__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__Move_d__16_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_006d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_at_5__2 = stack1_1__;
IL_0029:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->start;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->end;
    frame__.stack3_0__ = *Monocle_Ease_SineInOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_at_5__2;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_0__, stack4_1__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_1__, stack3_1__);
    frame__.stack0_2__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_at_5__2;
    stack1_1__ = 1.0f;
    if (stack0_3__ >= stack1_1__) goto IL_009e;
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_at_5__2;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->moveTime;
    stack2_2__ = stack2_2__ / stack3_1__;
    stack1_1__ = stack1_1__ + stack2_2__;
    stack2_2__ = 0.0f;
    stack3_1__ = 1.0f;
    stack1_1__ = Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(stack1_1__, stack2_2__, stack3_1__);
    frame__.stack0_0__->_at_5__2 = stack1_1__;
    goto IL_0029;
IL_009e:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Lightning.<Move>d__16.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__Move_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning__Move_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Lightning__Move_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Lightning__Move_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Lightning__Move_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__Move_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Lightning.<Move>d__16.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__Move_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Lightning__Move_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lightning__Move_d__16_System_Collections_IEnumerator_Reset(Celeste_Lightning__Move_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__Move_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Lightning.<Move>d__16.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__Move_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning__Move_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Lightning__Move_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Lightning__Move_d__16_System_Collections_IEnumerator_get_Current(Celeste_Lightning__Move_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__Move_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Lightning__Move_d__16_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lightning__Move_d__16, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Lightning__Move_d__16_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Lightning__Move_d__16_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lightning__Move_d__16, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Lightning__Move_d__16_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Lightning__Move_d__16_MoveNext,
    .Reset = (void (*)(void*))Celeste_Lightning__Move_d__16_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Lightning__Move_d__16_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lightning__Move_d__16, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Lightning__Move_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Lightning__Move_d__16, "Celeste.Lightning+<Move>d__16", IL2C_TYPE_REFERENCE, sizeof(Celeste_Lightning__Move_d__16), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lightning__Move_d__16, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lightning__Move_d__16, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Lightning__Move_d__16, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Lightning__Move_d__16, Microsoft_Xna_Framework_Vector2, end)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lightning__Move_d__16, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lightning__Move_d__16, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lightning__Move_d__16, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Lightning

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Lightning.<MoveRoutine>d__15

extern /* public sealed */ void Celeste_Lightning__MoveRoutine_d__15__ctor__System_Int32(Celeste_Lightning__MoveRoutine_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Lightning__MoveRoutine_d__15_System_IDisposable_Dispose(Celeste_Lightning__MoveRoutine_d__15* this__);
extern /* private sealed */ System_Object* Celeste_Lightning__MoveRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Lightning__MoveRoutine_d__15* this__);
extern /* private sealed */ void Celeste_Lightning__MoveRoutine_d__15_System_Collections_IEnumerator_Reset(Celeste_Lightning__MoveRoutine_d__15* this__);
extern /* private sealed */ System_Object* Celeste_Lightning__MoveRoutine_d__15_System_Collections_IEnumerator_get_Current(Celeste_Lightning__MoveRoutine_d__15* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Lightning.<MoveRoutine>d__15

///////////////////////////////////////
// [3] Celeste.Lightning.<MoveRoutine>d__15..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__MoveRoutine_d__15__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning__MoveRoutine_d__15* stack0_0__;
} Celeste_Lightning__MoveRoutine_d__15__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lightning__MoveRoutine_d__15__ctor__System_Int32(Celeste_Lightning__MoveRoutine_d__15* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__MoveRoutine_d__15__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Lightning.<MoveRoutine>d__15.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Lightning__MoveRoutine_d__15_System_IDisposable_Dispose(Celeste_Lightning__MoveRoutine_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Lightning.<MoveRoutine>d__15.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__MoveRoutine_d__15_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning* local1__;
    Celeste_Lightning__MoveRoutine_d__15* stack0_0__;
    Celeste_Lightning* stack0_2__;
    Celeste_Lightning* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Celeste_Lightning__MoveRoutine_d__15* stack2_0__;
    Celeste_Lightning__MoveRoutine_d__15* stack3_0__;
    Celeste_Lightning__MoveRoutine_d__15* stack4_0__;
} Celeste_Lightning__MoveRoutine_d__15_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Lightning__MoveRoutine_d__15_MoveNext(Celeste_Lightning__MoveRoutine_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__MoveRoutine_d__15_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0050;
    if ((uint32_t)stack0_1__ == 2u) goto IL_007e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0029:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->start;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->end;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->moveTime;
    frame__.stack1_2__ = Celeste_Lightning_Move__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0050:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->end;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->start;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->moveTime;
    frame__.stack1_2__ = Celeste_Lightning_Move__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0029;
}

///////////////////////////////////////
// [3] Celeste.Lightning.<MoveRoutine>d__15.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__MoveRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning__MoveRoutine_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Lightning__MoveRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Lightning__MoveRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Lightning__MoveRoutine_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__MoveRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Lightning.<MoveRoutine>d__15.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__MoveRoutine_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Lightning__MoveRoutine_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lightning__MoveRoutine_d__15_System_Collections_IEnumerator_Reset(Celeste_Lightning__MoveRoutine_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__MoveRoutine_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Lightning.<MoveRoutine>d__15.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__MoveRoutine_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning__MoveRoutine_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Lightning__MoveRoutine_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Lightning__MoveRoutine_d__15_System_Collections_IEnumerator_get_Current(Celeste_Lightning__MoveRoutine_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__MoveRoutine_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Lightning__MoveRoutine_d__15_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lightning__MoveRoutine_d__15, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Lightning__MoveRoutine_d__15_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Lightning__MoveRoutine_d__15_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lightning__MoveRoutine_d__15, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Lightning__MoveRoutine_d__15_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Lightning__MoveRoutine_d__15_MoveNext,
    .Reset = (void (*)(void*))Celeste_Lightning__MoveRoutine_d__15_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Lightning__MoveRoutine_d__15_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lightning__MoveRoutine_d__15, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Lightning__MoveRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Lightning__MoveRoutine_d__15, "Celeste.Lightning+<MoveRoutine>d__15", IL2C_TYPE_REFERENCE, sizeof(Celeste_Lightning__MoveRoutine_d__15), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lightning__MoveRoutine_d__15, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lightning__MoveRoutine_d__15, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Lightning__MoveRoutine_d__15, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Lightning__MoveRoutine_d__15, Microsoft_Xna_Framework_Vector2, end)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lightning__MoveRoutine_d__15, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lightning__MoveRoutine_d__15, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lightning__MoveRoutine_d__15, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Lightning

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Lightning.<PulseRoutine>d__18

extern /* public sealed */ void Celeste_Lightning__PulseRoutine_d__18__ctor__System_Int32(Celeste_Lightning__PulseRoutine_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Lightning__PulseRoutine_d__18_System_IDisposable_Dispose(Celeste_Lightning__PulseRoutine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_Lightning__PulseRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Lightning__PulseRoutine_d__18* this__);
extern /* private sealed */ void Celeste_Lightning__PulseRoutine_d__18_System_Collections_IEnumerator_Reset(Celeste_Lightning__PulseRoutine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_Lightning__PulseRoutine_d__18_System_Collections_IEnumerator_get_Current(Celeste_Lightning__PulseRoutine_d__18* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Lightning.<PulseRoutine>d__18

///////////////////////////////////////
// [3] Celeste.Lightning.<PulseRoutine>d__18..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__PulseRoutine_d__18__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning__PulseRoutine_d__18* stack0_0__;
} Celeste_Lightning__PulseRoutine_d__18__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lightning__PulseRoutine_d__18__ctor__System_Int32(Celeste_Lightning__PulseRoutine_d__18* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__PulseRoutine_d__18__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Lightning.<PulseRoutine>d__18.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Lightning__PulseRoutine_d__18_System_IDisposable_Dispose(Celeste_Lightning__PulseRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Lightning.<PulseRoutine>d__18.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__PulseRoutine_d__18_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning__PulseRoutine_d__18* stack0_0__;
    Celeste_Level* stack0_3__;
    Celeste_Lightning__PulseRoutine_d__18* stack1_2__;
} Celeste_Lightning__PulseRoutine_d__18_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Lightning__PulseRoutine_d__18_MoveNext(Celeste_Lightning__PulseRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_3__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__PulseRoutine_d__18_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_001b;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0050;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00aa;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_t2_5__2 = stack1_1__;
    goto IL_006f;
IL_002f:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_t2_5__2;
    Celeste_Lightning_SetPulseValue__Celeste_Level_System_Single(frame__.stack0_3__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0050:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_t2_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_t2_5__2 = stack1_1__;
IL_006f:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_t2_5__2;
    stack1_1__ = 1.0f;
    if (stack0_2__ < stack1_1__) goto IL_002f;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->_t2_5__2 = stack1_1__;
    goto IL_00c9;
IL_0089:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_t2_5__2;
    Celeste_Lightning_SetPulseValue__Celeste_Level_System_Single(frame__.stack0_3__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00aa:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_t2_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->_t2_5__2 = stack1_1__;
IL_00c9:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_t2_5__2;
    stack1_1__ = 0.0f;
    if (stack0_2__ > stack1_1__) goto IL_0089;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    stack1_1__ = 0.0f;
    Celeste_Lightning_SetPulseValue__Celeste_Level_System_Single(frame__.stack0_3__, stack1_1__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Lightning.<PulseRoutine>d__18.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__PulseRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning__PulseRoutine_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Lightning__PulseRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Lightning__PulseRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Lightning__PulseRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__PulseRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Lightning.<PulseRoutine>d__18.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__PulseRoutine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Lightning__PulseRoutine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lightning__PulseRoutine_d__18_System_Collections_IEnumerator_Reset(Celeste_Lightning__PulseRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__PulseRoutine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Lightning.<PulseRoutine>d__18.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__PulseRoutine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning__PulseRoutine_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Lightning__PulseRoutine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Lightning__PulseRoutine_d__18_System_Collections_IEnumerator_get_Current(Celeste_Lightning__PulseRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__PulseRoutine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Lightning__PulseRoutine_d__18_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lightning__PulseRoutine_d__18, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Lightning__PulseRoutine_d__18_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Lightning__PulseRoutine_d__18_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lightning__PulseRoutine_d__18, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Lightning__PulseRoutine_d__18_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Lightning__PulseRoutine_d__18_MoveNext,
    .Reset = (void (*)(void*))Celeste_Lightning__PulseRoutine_d__18_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Lightning__PulseRoutine_d__18_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lightning__PulseRoutine_d__18, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Lightning__PulseRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Lightning__PulseRoutine_d__18, "Celeste.Lightning+<PulseRoutine>d__18", IL2C_TYPE_REFERENCE, sizeof(Celeste_Lightning__PulseRoutine_d__18), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lightning__PulseRoutine_d__18, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lightning__PulseRoutine_d__18, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lightning__PulseRoutine_d__18, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lightning__PulseRoutine_d__18, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lightning__PulseRoutine_d__18, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Lightning

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Lightning.<RemoveRoutine>d__21

extern /* public sealed */ void Celeste_Lightning__RemoveRoutine_d__21__ctor__System_Int32(Celeste_Lightning__RemoveRoutine_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Lightning__RemoveRoutine_d__21_System_IDisposable_Dispose(Celeste_Lightning__RemoveRoutine_d__21* this__);
extern /* private sealed */ System_Object* Celeste_Lightning__RemoveRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Lightning__RemoveRoutine_d__21* this__);
extern /* private sealed */ void Celeste_Lightning__RemoveRoutine_d__21_System_Collections_IEnumerator_Reset(Celeste_Lightning__RemoveRoutine_d__21* this__);
extern /* private sealed */ System_Object* Celeste_Lightning__RemoveRoutine_d__21_System_Collections_IEnumerator_get_Current(Celeste_Lightning__RemoveRoutine_d__21* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Lightning.<RemoveRoutine>d__21

///////////////////////////////////////
// [3] Celeste.Lightning.<RemoveRoutine>d__21..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__RemoveRoutine_d__21__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning__RemoveRoutine_d__21* stack0_0__;
} Celeste_Lightning__RemoveRoutine_d__21__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lightning__RemoveRoutine_d__21__ctor__System_Int32(Celeste_Lightning__RemoveRoutine_d__21* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__RemoveRoutine_d__21__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Lightning.<RemoveRoutine>d__21.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Lightning__RemoveRoutine_d__21_System_IDisposable_Dispose(Celeste_Lightning__RemoveRoutine_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Lightning.<RemoveRoutine>d__21.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Lightning__RemoveRoutine_d__21_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Lightning__RemoveRoutine_d__21_MoveNext_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__RemoveRoutine_d__21_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird* flingBird;
    Celeste_Lightning* item;
    Celeste_Lightning__RemoveRoutine_d__21* stack0_0__;
    System_Collections_Generic_List_Lightning_* stack0_3__;
    Celeste_Level* stack0_6__;
    Celeste_Lightning* stack0_8__;
    Monocle_Tracker* stack0_9__;
    Celeste_LightningRenderer* stack0_10__;
    Monocle_EntityList* stack0_11__;
    Celeste_FlingBird* stack0_12__;
    System_Action* stack0_13__;
    Celeste_Lightning__RemoveRoutine_d__21* stack1_1__;
    Celeste_Level* stack1_2__;
    Monocle_EntityList* stack1_3__;
    System_Collections_Generic_List_Lightning_* stack1_4__;
    Monocle_Camera* stack1_7__;
    Celeste_Lightning* stack1_8__;
    Celeste_LightningRenderer* stack1_9__;
    System_Action* stack1_10__;
    Celeste_Lightning__RemoveRoutine_d__21* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_Lightning__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_Lightning__Enumerator* stack0_4___value_ptr__;
} Celeste_Lightning__RemoveRoutine_d__21_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Lightning__RemoveRoutine_d__21_MoveNext(Celeste_Lightning__RemoveRoutine_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile System_Collections_Generic_List_Lightning__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Lightning__Enumerator* stack0_2__;
    System_Collections_Generic_List_Lightning__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    float stack0_5__;
    bool stack0_7__;
    int32_t stack1_0__;
    float stack1_5__;
    untyped_ptr stack1_6__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__RemoveRoutine_d__21_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 20, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Lightning__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Lightning__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_001b;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0136;
    if ((uint32_t)stack0_1__ == 2u) goto IL_01e4;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->level;
    frame__.stack1_3__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack1_2__);
    frame__.stack1_4__ = Monocle_EntityList_FindAll_Lightning_(frame__.stack1_3__);
    frame__.stack0_0__->_blocks_5__2 = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_blocks_5__2;
    frame__.stack1_4__ = frame__.stack0_3__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Lightning_);
    System_Collections_Generic_List_Lightning___ctor__System_Collections_Generic_IEnumerable_Lightning_(frame__.stack0_3__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Lightning_, System_Collections_Generic_List_Lightning_, frame__.stack1_4__));
    stack0_4__ = System_Collections_Generic_List_Lightning__GetEnumerator(frame__.stack0_3__);
    local2__ = stack0_4__;
    il2c_try(nest0, Celeste_Lightning__RemoveRoutine_d__21_MoveNext_ExceptionFilter0__)
    {
        goto IL_00d0;
    IL_004e:
        stack0_2__ = &local2__;
        frame__.stack0_8__ = System_Collections_Generic_List_Lightning__Enumerator_get_Current(stack0_2__);
        frame__.item = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.item;
        stack1_0__ = 1;
        frame__.stack0_8__->disappearing = (bool)stack1_0__;
        frame__.stack0_8__ = frame__.item;
        stack0_5__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack0_8__);
        frame__.stack1_1__ = this__;
        frame__.stack1_2__ = frame__.stack1_1__->level;
        frame__.stack1_7__ = frame__.stack1_2__->Camera;
        stack1_5__ = Monocle_Camera_get_Left(frame__.stack1_7__);
        if (stack0_5__ < stack1_5__) goto IL_00bd;
        frame__.stack0_8__ = frame__.item;
        stack0_5__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_8__);
        frame__.stack1_1__ = this__;
        frame__.stack1_2__ = frame__.stack1_1__->level;
        frame__.stack1_7__ = frame__.stack1_2__->Camera;
        stack1_5__ = Monocle_Camera_get_Top(frame__.stack1_7__);
        if (stack0_5__ < stack1_5__) goto IL_00bd;
        frame__.stack0_8__ = frame__.item;
        stack0_5__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_8__);
        frame__.stack1_1__ = this__;
        frame__.stack1_2__ = frame__.stack1_1__->level;
        frame__.stack1_7__ = frame__.stack1_2__->Camera;
        stack1_5__ = Monocle_Camera_get_Right(frame__.stack1_7__);
        if (stack0_5__ > stack1_5__) goto IL_00bd;
        frame__.stack0_8__ = frame__.item;
        stack0_5__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_8__);
        frame__.stack1_1__ = this__;
        frame__.stack1_2__ = frame__.stack1_1__->level;
        frame__.stack1_7__ = frame__.stack1_2__->Camera;
        stack1_5__ = Monocle_Camera_get_Bottom(frame__.stack1_7__);
        if (!(stack0_5__ > stack1_5__)) goto IL_00d0;
    IL_00bd:
        frame__.stack0_0__ = this__;
        frame__.stack0_3__ = frame__.stack0_0__->_blocks_5__2;
        frame__.stack1_8__ = frame__.item;
        stack0_7__ = System_Collections_Generic_List_Lightning__Remove__Celeste_Lightning(frame__.stack0_3__, frame__.stack1_8__);
        frame__.stack0_8__ = frame__.item;
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_8__);
    IL_00d0:
        stack0_2__ = &local2__;
        stack0_7__ = System_Collections_Generic_List_Lightning__Enumerator_MoveNext(stack0_2__);
        if (stack0_7__ != false) goto IL_004e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local2__;
        System_Collections_Generic_List_Lightning__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00ec);
    }
    il2c_end_try(nest0);
IL_00ec:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_9__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_6__);
    frame__.stack0_10__ = Monocle_Tracker_GetEntity_LightningRenderer_(frame__.stack0_9__);
    frame__.stack1_9__ = frame__.stack0_10__;
    Celeste_LightningRenderer_StopAmbience(frame__.stack1_9__);
    stack1_0__ = 0;
    frame__.stack0_10__->UpdateSeeds = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    frame__.stack0_0__->_t2_5__3 = stack1_5__;
    goto IL_0155;
IL_0115:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->_t2_5__3;
    Celeste_Lightning_SetBreakValue__Celeste_Level_System_Single(frame__.stack0_6__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0136:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->_t2_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_5__ = stack1_5__ + stack2_0__;
    frame__.stack0_0__->_t2_5__3 = stack1_5__;
IL_0155:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_t2_5__3;
    stack1_5__ = 1.0f;
    if (stack0_5__ < stack1_5__) goto IL_0115;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    stack1_5__ = 1.0f;
    Celeste_Lightning_SetBreakValue__Celeste_Level_System_Single(frame__.stack0_6__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    stack1_5__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_6__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_blocks_5__2;
    stack0_1__ = System_Collections_Generic_List_Lightning__get_Count(frame__.stack0_3__);
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ - stack1_0__;
    num = stack0_1__;
    goto IL_01ab;
IL_0193:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_blocks_5__2;
    stack1_0__ = num;
    frame__.stack0_8__ = System_Collections_Generic_List_Lightning__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    Celeste_Lightning_Shatter(frame__.stack0_8__);
    stack0_1__ = num;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ - stack1_0__;
    num = stack0_1__;
IL_01ab:
    stack0_1__ = num;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_0193;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    frame__.stack0_0__->_t2_5__3 = stack1_5__;
    goto IL_0203;
IL_01bd:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    stack1_5__ = 1.0f;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_t2_5__3;
    stack1_5__ = stack1_5__ - stack2_0__;
    Celeste_Lightning_SetBreakValue__Celeste_Level_System_Single(frame__.stack0_6__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01e4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->_t2_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_5__ = stack1_5__ + stack2_0__;
    frame__.stack0_0__->_t2_5__3 = stack1_5__;
IL_0203:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_t2_5__3;
    stack1_5__ = 1.0f;
    if (stack0_5__ < stack1_5__) goto IL_01bd;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    stack1_5__ = 0.0f;
    Celeste_Lightning_SetBreakValue__Celeste_Level_System_Single(frame__.stack0_6__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_blocks_5__2;
    stack0_4__ = System_Collections_Generic_List_Lightning__GetEnumerator(frame__.stack0_3__);
    local2__ = stack0_4__;
    il2c_try(nest0, Celeste_Lightning__RemoveRoutine_d__21_MoveNext_ExceptionFilter1__)
    {
        goto IL_023a;
    IL_022e:
        stack0_2__ = &local2__;
        frame__.stack0_8__ = System_Collections_Generic_List_Lightning__Enumerator_get_Current(stack0_2__);
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_8__);
    IL_023a:
        stack0_2__ = &local2__;
        stack0_7__ = System_Collections_Generic_List_Lightning__Enumerator_MoveNext(stack0_2__);
        if (stack0_7__ != false) goto IL_022e;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local2__;
        System_Collections_Generic_List_Lightning__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0253);
    }
    il2c_end_try(nest0);
IL_0253:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->level;
    frame__.stack0_11__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_6__);
    frame__.stack0_12__ = Monocle_EntityList_FindFirst_FlingBird_(frame__.stack0_11__);
    frame__.flingBird = frame__.stack0_12__;
    frame__.stack0_12__ = frame__.flingBird;
    if (frame__.stack0_12__ == NULL) goto IL_026e;
    frame__.stack0_12__ = frame__.flingBird;
    stack1_0__ = 1;
    frame__.stack0_12__->LightningRemoved = (bool)stack1_0__;
IL_026e:
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->onComplete;
    frame__.stack1_10__ = frame__.stack0_13__;
    if (frame__.stack1_10__ != NULL) goto IL_027a;
    goto IL_027f;
IL_027a:
    System_Action_Invoke(frame__.stack0_13__);
IL_027f:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Lightning.<RemoveRoutine>d__21.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__RemoveRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning__RemoveRoutine_d__21* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Lightning__RemoveRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Lightning__RemoveRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Lightning__RemoveRoutine_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__RemoveRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Lightning.<RemoveRoutine>d__21.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__RemoveRoutine_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Lightning__RemoveRoutine_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Lightning__RemoveRoutine_d__21_System_Collections_IEnumerator_Reset(Celeste_Lightning__RemoveRoutine_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__RemoveRoutine_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Lightning.<RemoveRoutine>d__21.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Lightning__RemoveRoutine_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Lightning__RemoveRoutine_d__21* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Lightning__RemoveRoutine_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Lightning__RemoveRoutine_d__21_System_Collections_IEnumerator_get_Current(Celeste_Lightning__RemoveRoutine_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Lightning__RemoveRoutine_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Lightning__RemoveRoutine_d__21_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lightning__RemoveRoutine_d__21, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Lightning__RemoveRoutine_d__21_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Lightning__RemoveRoutine_d__21_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lightning__RemoveRoutine_d__21, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Lightning__RemoveRoutine_d__21_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Lightning__RemoveRoutine_d__21_MoveNext,
    .Reset = (void (*)(void*))Celeste_Lightning__RemoveRoutine_d__21_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Lightning__RemoveRoutine_d__21_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Lightning__RemoveRoutine_d__21, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Lightning__RemoveRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Lightning__RemoveRoutine_d__21, "Celeste.Lightning+<RemoveRoutine>d__21", IL2C_TYPE_REFERENCE, sizeof(Celeste_Lightning__RemoveRoutine_d__21), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lightning__RemoveRoutine_d__21, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lightning__RemoveRoutine_d__21, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lightning__RemoveRoutine_d__21, onComplete)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Lightning__RemoveRoutine_d__21, _blocks_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lightning__RemoveRoutine_d__21, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lightning__RemoveRoutine_d__21, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Lightning__RemoveRoutine_d__21, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
