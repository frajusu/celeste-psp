// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FlingBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FlingBird.States

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FlingBird_States, "Celeste.FlingBird+States", IL2C_TYPE_INTEGER, sizeof(Celeste_FlingBird_States), System_Enum, 0, 0)
    (uintptr_t)5,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Wait",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Fling",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Move",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"WaitForLightningClear",
    (uintptr_t)(intptr_t)(4), (uintptr_t)"Leaving",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FlingBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlingBird

extern /* private */ void Celeste_FlingBird_Skip(Celeste_FlingBird* this__);
extern /* private */ void Celeste_FlingBird_OnPlayer__Celeste_Player(Celeste_FlingBird* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_FlingBird_DoFlingRoutine__Celeste_Player(Celeste_FlingBird* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_FlingBird_MoveRoutine(Celeste_FlingBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FlingBird_LeaveRoutine(Celeste_FlingBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FlingBird_MoveOnCurve__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_FlingBird* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 anchor, Microsoft_Xna_Framework_Vector2 to);
extern /* private */ void Celeste_FlingBird_DrawLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_FlingBird* this__, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 anchor, Microsoft_Xna_Framework_Vector2 b);
static void Celeste_FlingBird__cctor(void);
extern /* private */ void Celeste_FlingBird___ctor_b__17_0__System_String(Celeste_FlingBird* this__, System_String* _p0_);
extern /* private */ void Celeste_FlingBird___ctor_b__17_1__System_Single(Celeste_FlingBird* this__, float t);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_FlingBird_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_FlingBird_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Feather;
} Celeste_FlingBird_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_FlingBird_SkipDist = 0.0f;
static Microsoft_Xna_Framework_Vector2 Celeste_FlingBird_FlingSpeed = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_FlingBird__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_FlingBird_TYPE_INITIALIZER_INFORMATION__, &Celeste_FlingBird_STATIC_FIELDS__, Celeste_FlingBird__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_FlingBird_P_Feather_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FlingBird_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FlingBird__TryIntialize__();
    }
    return &Celeste_FlingBird_STATIC_FIELDS__.P_Feather;
}

float* Celeste_FlingBird_SkipDist_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FlingBird_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FlingBird__TryIntialize__();
    }
    return &Celeste_FlingBird_SkipDist;
}

Microsoft_Xna_Framework_Vector2* Celeste_FlingBird_FlingSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FlingBird_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FlingBird__TryIntialize__();
    }
    return &Celeste_FlingBird_FlingSpeed;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FlingBird

///////////////////////////////////////
// [3] Celeste.FlingBird..ctor(System.Array<Microsoft.Xna.Framework.Vector2>,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_SoundSource* local1__;
    Celeste_FlingBird* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_Collections_Generic_List_Vector2___* stack0_3__;
    System_Collections_Generic_List_Boolean_* stack0_4__;
    System_String* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_4__;
    Celeste_FlingBird* stack1_6__;
    Monocle_Sprite* stack1_7__;
    System_Action_String_* stack1_8__;
    Monocle_Circle* stack1_9__;
    System_Action_Player_* stack1_10__;
    Celeste_PlayerCollider* stack1_11__;
    Celeste_SoundSource* stack1_12__;
    System_Collections_Generic_List_Vector2___* stack1_13__;
    System_Collections_Generic_List_Boolean_* stack1_14__;
    Celeste_TransitionListener* stack1_16__;
    Monocle_SpriteBank* stack2_2__;
    Monocle_Sprite* stack2_3__;
    Celeste_SoundSource* stack2_6__;
    Celeste_TransitionListener* stack2_7__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    Celeste_SoundSource* stack3_5__;
    Celeste_FlingBird* stack3_6__;
    System_Action_Single_* stack3_7__;
} Celeste_FlingBird__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBird__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_FlingBird* this__, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes, bool skippable)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Color stack1_3__;
    int32_t stack1_5__;
    bool stack1_15__;
    float stack2_0__;
    int32_t stack2_1__;
    intptr_t stack2_4__;
    untyped_ptr stack2_5__;
    int32_t stack3_2__;
    float stack3_3__;
    untyped_ptr stack3_4__;
    intptr_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 27 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    stack2_0__ = 8.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__->spriteOffset = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string1245__;
    stack1_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_2__);
    frame__.stack0_0__->trailColor = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = nodes;
    stack2_1__ = 0;
    stack1_1__ = il2c_array_item(frame__.stack1_4__, Microsoft_Xna_Framework_Vector2, stack2_1__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_5__ = -1;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack2_2__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string1211__;
    frame__.stack2_3__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_2__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_6__->sprite = frame__.stack2_3__;
    frame__.stack1_7__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = Scan_string1216__;
    stack2_1__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_2__, (bool)stack2_1__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    stack1_0__ = -1.0f;
    stack0_2__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_6__ = this__;
    stack1_1__ = frame__.stack1_6__->spriteOffset;
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_6__ = this__;
    stack2_4__ = (intptr_t)Celeste_FlingBird___ctor_b__17_0__System_String;
    frame__.stack1_8__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_6__, stack2_4__);
    frame__.stack0_1__->OnFrameChange = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 16.0f;
    stack2_0__ = 0.0f;
    stack3_3__ = 0.0f;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Circle);
    Monocle_Circle__ctor__System_Single_System_Single_System_Single(frame__.stack1_9__, stack1_0__, stack2_0__, stack3_3__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_4__ = (intptr_t)Celeste_FlingBird_OnPlayer__Celeste_Player;
    frame__.stack1_10__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_6__, stack2_4__);
    stack2_5__ = NULL;
    stack3_4__ = NULL;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_11__, frame__.stack1_10__, (Monocle_Collider*)stack2_5__, (Monocle_Collider*)stack3_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_6__);
    frame__.stack3_5__ = frame__.stack2_6__;
    frame__.local1__ = frame__.stack3_5__;
    frame__.stack1_6__->moveSfx = frame__.stack2_6__;
    frame__.stack1_12__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2___);
    System_Collections_Generic_List_Vector2_____ctor(frame__.stack1_13__);
    frame__.stack0_0__->NodeSegments = frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->NodeSegments;
    frame__.stack1_4__ = nodes;
    System_Collections_Generic_List_Vector2____Add__System_Array__Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_14__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Boolean_);
    System_Collections_Generic_List_Boolean___ctor(frame__.stack1_14__);
    frame__.stack0_0__->SegmentsWaiting = frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->SegmentsWaiting;
    stack1_15__ = skippable;
    System_Collections_Generic_List_Boolean__Add__System_Boolean(frame__.stack0_4__, stack1_15__);
    frame__.stack0_0__ = this__;
    frame__.stack1_16__ = il2c_get_uninitialized_object(Celeste_TransitionListener);
    Celeste_TransitionListener__ctor(frame__.stack1_16__);
    frame__.stack2_7__ = frame__.stack1_16__;
    frame__.stack3_6__ = this__;
    stack4_0__ = (intptr_t)Celeste_FlingBird___ctor_b__17_1__System_Single;
    frame__.stack3_7__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack3_6__, stack4_0__);
    frame__.stack2_7__->OnOut = frame__.stack3_7__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_16__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird* stack0_0__;
    Celeste_EntityData* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_1__;
    Celeste_EntityData* stack2_1__;
    System_String* stack3_0__;
} Celeste_FlingBird__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBird__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FlingBird* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 levelOffset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack2_0__;
    bool stack2_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = levelOffset;
    frame__.stack1_1__ = Celeste_EntityData_NodesWithPosition__Microsoft_Xna_Framework_Vector2(frame__.stack1_0__, stack2_0__);
    frame__.stack2_1__ = data;
    frame__.stack3_0__ = Scan_string2723__;
    stack4_0__ = 0;
    stack2_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack2_1__, frame__.stack3_0__, (bool)stack4_0__);
    Celeste_FlingBird__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack0_0__, frame__.stack1_1__, stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack0_0__->entityData = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FlingBird.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_FlingBird_* list;
    Celeste_Player* entity;
    Celeste_FlingBird* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_EntityList* stack0_2__;
    System_Collections_Generic_List_FlingBird_* stack0_3__;
    Celeste_EntityData* stack0_5__;
    Celeste_LevelData* stack0_6__;
    System_String* stack0_7__;
    System_Collections_Generic_List_Boolean_* stack0_9__;
    Monocle_Sprite* stack0_10__;
    Monocle_Tracker* stack0_12__;
    Celeste_Player* stack0_13__;
    System_Collections_Generic_List_Vector2___* stack0_15__;
    Monocle_Scene* stack1_0__;
    System_Comparison_FlingBird_* stack1_2__;
    Celeste_FlingBird___c* stack1_3__;
    Celeste_FlingBird* stack1_4__;
    Celeste_EntityData* stack1_5__;
    Celeste_LevelData* stack1_6__;
    System_String* stack1_7__;
    System_Collections_Generic_List_FlingBird_* stack1_9__;
    System_Collections_Generic_List_Vector2___* stack1_10__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_11__;
    System_Collections_Generic_List_Boolean_* stack1_12__;
    System_Comparison_FlingBird_* stack2_0__;
} Celeste_FlingBird_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBird_Awake__Monocle_Scene(Celeste_FlingBird* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    bool stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_11__;
    float stack0_14__;
    int32_t stack1_1__;
    float stack1_8__;
    bool stack1_13__;
    intptr_t stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 26 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Entities(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_EntityList_FindAll_FlingBird_(frame__.stack0_2__);
    frame__.list = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.list;
    stack0_4__ = System_Collections_Generic_List_FlingBird__get_Count(frame__.stack0_3__);
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ - stack1_1__;
    num = stack0_4__;
    goto IL_005b;
IL_0023:
    frame__.stack0_3__ = frame__.list;
    stack1_1__ = num;
    frame__.stack0_0__ = System_Collections_Generic_List_FlingBird__get_Item__System_Int32(frame__.stack0_3__, stack1_1__);
    frame__.stack0_5__ = frame__.stack0_0__->entityData;
    frame__.stack0_6__ = frame__.stack0_5__->Level;
    frame__.stack0_7__ = frame__.stack0_6__->Name;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->entityData;
    frame__.stack1_6__ = frame__.stack1_5__->Level;
    frame__.stack1_7__ = frame__.stack1_6__->Name;
    stack0_8__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_7__, frame__.stack1_7__);
    if (stack0_8__ == false) goto IL_0057;
    frame__.stack0_3__ = frame__.list;
    stack1_1__ = num;
    System_Collections_Generic_List_FlingBird__RemoveAt__System_Int32(frame__.stack0_3__, stack1_1__);
IL_0057:
    stack0_4__ = num;
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ - stack1_1__;
    num = stack0_4__;
IL_005b:
    stack0_4__ = num;
    stack1_1__ = 0;
    if (stack0_4__ >= stack1_1__) goto IL_0023;
    frame__.stack0_3__ = frame__.list;
    frame__.stack1_2__ = *Celeste_FlingBird___c___9__19_0_REF__;
    frame__.stack2_0__ = frame__.stack1_2__;
    if (frame__.stack2_0__ != NULL) goto IL_007f;
    frame__.stack1_3__ = *Celeste_FlingBird___c___9_REF__;
    stack2_1__ = (intptr_t)Celeste_FlingBird___c__Awake_b__19_0__Celeste_FlingBird_Celeste_FlingBird;
    frame__.stack1_2__ = il2c_new_delegate(System_Comparison_FlingBird_, (System_Object*)frame__.stack1_3__, stack2_1__);
    frame__.stack2_0__ = frame__.stack1_2__;
    *Celeste_FlingBird___c___9__19_0_REF__ = frame__.stack2_0__;
IL_007f:
    System_Collections_Generic_List_FlingBird__Sort__System_Comparison_FlingBird_(frame__.stack0_3__, frame__.stack1_2__);
    frame__.stack0_3__ = frame__.list;
    stack1_1__ = 0;
    frame__.stack0_0__ = System_Collections_Generic_List_FlingBird__get_Item__System_Int32(frame__.stack0_3__, stack1_1__);
    frame__.stack1_4__ = this__;
    if (frame__.stack0_0__ != frame__.stack1_4__) goto IL_00e5;
    stack0_4__ = 1;
    i = stack0_4__;
    goto IL_00dc;
IL_0092:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->NodeSegments;
    frame__.stack1_9__ = frame__.list;
    stack2_2__ = i;
    frame__.stack1_4__ = System_Collections_Generic_List_FlingBird__get_Item__System_Int32(frame__.stack1_9__, stack2_2__);
    frame__.stack1_10__ = frame__.stack1_4__->NodeSegments;
    stack2_2__ = 0;
    frame__.stack1_11__ = System_Collections_Generic_List_Vector2____get_Item__System_Int32(frame__.stack1_10__, stack2_2__);
    System_Collections_Generic_List_Vector2____Add__System_Array__Microsoft_Xna_Framework_Vector2(frame__.stack0_15__, frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->SegmentsWaiting;
    frame__.stack1_9__ = frame__.list;
    stack2_2__ = i;
    frame__.stack1_4__ = System_Collections_Generic_List_FlingBird__get_Item__System_Int32(frame__.stack1_9__, stack2_2__);
    frame__.stack1_12__ = frame__.stack1_4__->SegmentsWaiting;
    stack2_2__ = 0;
    stack1_13__ = System_Collections_Generic_List_Boolean__get_Item__System_Int32(frame__.stack1_12__, stack2_2__);
    System_Collections_Generic_List_Boolean__Add__System_Boolean(frame__.stack0_9__, stack1_13__);
    frame__.stack0_3__ = frame__.list;
    stack1_1__ = i;
    frame__.stack0_0__ = System_Collections_Generic_List_FlingBird__get_Item__System_Int32(frame__.stack0_3__, stack1_1__);
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    stack0_4__ = i;
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ + stack1_1__;
    i = stack0_4__;
IL_00dc:
    stack0_4__ = i;
    frame__.stack1_9__ = frame__.list;
    stack1_1__ = System_Collections_Generic_List_FlingBird__get_Count(frame__.stack1_9__);
    if (stack0_4__ < stack1_1__) goto IL_0092;
IL_00e5:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->SegmentsWaiting;
    stack1_1__ = 0;
    stack0_8__ = System_Collections_Generic_List_Boolean__get_Item__System_Int32(frame__.stack0_9__, stack1_1__);
    if (stack0_8__ == false) goto IL_011a;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->sprite;
    frame__.stack1_7__ = Scan_string1217__;
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_10__, frame__.stack1_7__, (bool)stack2_2__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->sprite;
    stack0_11__ = &frame__.stack0_10__->Scale;
    stack1_8__ = 1.0f;
    stack0_11__->X = stack1_8__;
IL_011a:
    frame__.stack0_1__ = scene;
    frame__.stack0_12__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_13__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_12__);
    frame__.entity = frame__.stack0_13__;
    frame__.stack0_13__ = frame__.entity;
    if (frame__.stack0_13__ == NULL) goto IL_013d;
    frame__.stack0_13__ = frame__.entity;
    stack0_14__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_13__);
    frame__.stack1_4__ = this__;
    stack1_8__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_4__);
    if (!(stack0_14__ > stack1_8__)) goto IL_013d;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_013d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird.Skip()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird_Skip_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird* stack0_0__;
    Celeste_FlingBird* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
} Celeste_FlingBird_Skip_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBird_Skip(Celeste_FlingBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird_Skip_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->state = (Celeste_FlingBird_States)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Celeste_FlingBird_MoveRoutine(frame__.stack1_1__);
    stack2_0__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird* stack0_0__;
    Celeste_Player* stack0_2__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Celeste_FlingBird* stack1_0__;
    Celeste_Player* stack1_1__;
    System_Collections_IEnumerator* stack1_5__;
    Monocle_Coroutine* stack1_6__;
    Celeste_Player* stack2_1__;
} Celeste_FlingBird_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBird_OnPlayer__Celeste_Player(Celeste_FlingBird* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_FlingBird_States stack0_1__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    int32_t stack1_4__;
    float stack2_0__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    if (stack0_1__ != 0) goto IL_0083;
    frame__.stack0_2__ = player;
    frame__.stack1_0__ = this__;
    stack0_3__ = Celeste_Player_DoFlingBird__Celeste_FlingBird(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0083;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = player;
    stack1_2__ = frame__.stack1_1__->Speed;
    stack2_0__ = 0.4f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    frame__.stack0_0__->flingSpeed = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->flingSpeed;
    stack1_3__ = 120.0f;
    stack0_4__->Y = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->flingTargetSpeed = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1000.0f;
    frame__.stack0_0__->flingAccel = stack1_3__;
    frame__.stack0_2__ = player;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_2__->Speed = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->state = (Celeste_FlingBird_States)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_1__ = player;
    frame__.stack1_5__ = Celeste_FlingBird_DoFlingRoutine__Celeste_Player(frame__.stack1_0__, frame__.stack2_1__);
    stack2_2__ = 1;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_6__, frame__.stack1_5__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_5__ = Scan_string2724__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_2__);
IL_0083:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FlingBird.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_FlingBird* stack0_0__;
    Monocle_Sprite* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Monocle_EntityList* stack0_7__;
    Celeste_Lightning* stack0_8__;
    System_Collections_Generic_List_Boolean_* stack0_10__;
    Celeste_FlingBird* stack1_0__;
    Monocle_Sprite* stack1_1__;
    Monocle_Scene* stack1_4__;
    Celeste_Level* stack1_5__;
    System_Collections_IEnumerator* stack1_9__;
    Monocle_Coroutine* stack1_10__;
    Celeste_FlingBird* stack2_0__;
    Celeste_FlingBird* stack3_1__;
} Celeste_FlingBird_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBird_Update(Celeste_FlingBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_FlingBird_States local0__;
    memset(&local0__, 0x00, sizeof local0__);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_FlingBird_States stack0_1__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    bool stack0_11__;
    Microsoft_Xna_Framework_Vector2 stack0_12__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_6__;
    Microsoft_Xna_Framework_Rectangle* stack1_7__;
    int32_t stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    if (stack0_1__ == 0) goto IL_003a;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->sprite;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->spriteOffset;
    stack3_0__ = 32.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__, stack3_0__);
    frame__.stack0_2__->Position = stack1_2__;
IL_003a:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0058;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0134;
    if ((uint32_t)stack0_1__ == 2u) goto IL_01e8;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0186;
    il2c_return_unlink(&frame__);
IL_0058:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_0087;
    frame__.stack0_5__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack1_0__ = this__;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack0_6__ = stack0_6__ - stack1_3__;
    stack1_3__ = 100.0f;
    if (!(stack0_6__ >= stack1_3__)) goto IL_0087;
    frame__.stack0_0__ = this__;
    Celeste_FlingBird_Skip(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_0087:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->SegmentsWaiting;
    frame__.stack1_0__ = this__;
    stack1_8__ = frame__.stack1_0__->segmentIndex;
    stack0_11__ = System_Collections_Generic_List_Boolean__get_Item__System_Int32(frame__.stack0_10__, stack1_8__);
    if (stack0_11__ == false) goto IL_00a9;
    frame__.stack0_0__ = this__;
    stack0_11__ = frame__.stack0_0__->LightningRemoved;
    if (stack0_11__ == false) goto IL_00a9;
    frame__.stack0_0__ = this__;
    Celeste_FlingBird_Skip(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_00a9:
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_01e8;
    frame__.stack0_5__ = frame__.entity;
    stack0_12__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    stack0_12__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_12__, stack1_2__);
    val = stack0_12__;
    stack0_9__ = &val;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_Length(stack0_9__);
    stack1_3__ = 16.0f;
    stack2_3__ = 64.0f;
    stack3_0__ = 12.0f;
    stack4_0__ = 0.0f;
    stack0_6__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_6__, stack1_3__, stack2_3__, stack3_0__, stack4_0__);
    num = stack0_6__;
    frame__.stack0_5__ = frame__.entity;
    stack0_12__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    stack0_12__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_12__, stack1_2__);
    stack0_12__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_12__);
    val2 = stack0_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->sprite;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->spriteOffset;
    stack3_2__ = val2;
    stack4_0__ = num;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_2__);
    stack3_0__ = 32.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__, stack3_0__);
    frame__.stack0_2__->Position = stack1_2__;
    il2c_return_unlink(&frame__);
IL_0134:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->flingAccel;
    stack1_3__ = 0.0f;
    if (!(stack0_6__ > stack1_3__)) goto IL_0164;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->flingSpeed;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->flingTargetSpeed;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->flingAccel;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__, stack3_0__);
    frame__.stack0_0__->flingSpeed = stack1_2__;
IL_0164:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->flingSpeed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack0_0__->Position = stack1_2__;
    il2c_return_unlink(&frame__);
IL_0186:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = Monocle_Scene_get_Entities(frame__.stack0_3__);
    frame__.stack0_8__ = Monocle_EntityList_FindFirst_Lightning_(frame__.stack0_7__);
    if (frame__.stack0_8__ == NULL) goto IL_01ba;
    frame__.stack0_0__ = this__;
    stack0_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack1_5__ = il2c_isinst(frame__.stack1_4__, Celeste_Level);
    stack1_6__ = Celeste_Level_get_Bounds(frame__.stack1_5__);
    bounds = stack1_6__;
    stack1_7__ = &bounds;
    stack1_8__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_7__);
    stack1_3__ = (float)stack1_8__;
    if (!(stack0_6__ > stack1_3__)) goto IL_01e8;
IL_01ba:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    stack0_9__ = &frame__.stack0_2__->Scale;
    stack1_3__ = 1.0f;
    stack0_9__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_8__ = 4;
    frame__.stack0_0__->state = (Celeste_FlingBird_States)stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_9__ = Celeste_FlingBird_LeaveRoutine(frame__.stack1_0__);
    stack2_2__ = 1;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_10__, frame__.stack1_9__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
IL_01e8:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird.DoFlingRoutine(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird_DoFlingRoutine__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird__DoFlingRoutine_d__23* stack0_1__;
    Celeste_FlingBird__DoFlingRoutine_d__23* stack1_0__;
    Celeste_FlingBird* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_FlingBird_DoFlingRoutine__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FlingBird_DoFlingRoutine__Celeste_Player(Celeste_FlingBird* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird_DoFlingRoutine__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FlingBird__DoFlingRoutine_d__23);
    Celeste_FlingBird__DoFlingRoutine_d__23__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FlingBird__DoFlingRoutine_d__23, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FlingBird.MoveRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird_MoveRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird__MoveRoutine_d__24* stack0_1__;
    Celeste_FlingBird__MoveRoutine_d__24* stack1_0__;
    Celeste_FlingBird* stack2_0__;
} Celeste_FlingBird_MoveRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FlingBird_MoveRoutine(Celeste_FlingBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird_MoveRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FlingBird__MoveRoutine_d__24);
    Celeste_FlingBird__MoveRoutine_d__24__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FlingBird__MoveRoutine_d__24, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FlingBird.LeaveRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird_LeaveRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird__LeaveRoutine_d__25* stack0_1__;
    Celeste_FlingBird__LeaveRoutine_d__25* stack1_0__;
    Celeste_FlingBird* stack2_0__;
} Celeste_FlingBird_LeaveRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FlingBird_LeaveRoutine(Celeste_FlingBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird_LeaveRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FlingBird__LeaveRoutine_d__25);
    Celeste_FlingBird__LeaveRoutine_d__25__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FlingBird__LeaveRoutine_d__25, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.FlingBird.MoveOnCurve(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird_MoveOnCurve__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird__MoveOnCurve_d__26* stack0_1__;
    Celeste_FlingBird__MoveOnCurve_d__26* stack1_0__;
    Celeste_FlingBird* stack2_0__;
} Celeste_FlingBird_MoveOnCurve__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_FlingBird_MoveOnCurve__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_FlingBird* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 anchor, Microsoft_Xna_Framework_Vector2 to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird_MoveOnCurve__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FlingBird__MoveOnCurve_d__26);
    Celeste_FlingBird__MoveOnCurve_d__26__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = from;
    frame__.stack1_0__->from = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = anchor;
    frame__.stack1_0__->anchor = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = to;
    frame__.stack1_0__->to = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_FlingBird__MoveOnCurve_d__26, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.FlingBird.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird* stack0_0__;
} Celeste_FlingBird_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBird_Render(Celeste_FlingBird* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird.DrawLine(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird_DrawLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_FlingBird_DrawLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBird_DrawLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_FlingBird* this__, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 anchor, Microsoft_Xna_Framework_Vector2 b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird_DrawLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2725__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird..cctor()

//-------------------
// [3-2] Function body:

void Celeste_FlingBird__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 380.0f;
    stack1_0__ = -100.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__);
    Celeste_FlingBird_FlingSpeed = stack0_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FlingBird.<.ctor>b__17_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird___ctor_b__17_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_FlingBird___ctor_b__17_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBird___ctor_b__17_0__System_String(Celeste_FlingBird* this__, System_String* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird___ctor_b__17_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    Celeste_BirdNPC_FlapSfxCheck__Monocle_Sprite(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird.<.ctor>b__17_1(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird___ctor_b__17_1__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_FlingBird___ctor_b__17_1__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBird___ctor_b__17_1__System_Single(Celeste_FlingBird* this__, float t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird___ctor_b__17_1__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = 1.0f;
    stack3_0__ = t;
    stack4_0__ = 0.0f;
    stack5_0__ = 0.4f;
    stack6_0__ = 0.0f;
    stack7_0__ = 1.0f;
    stack3_0__ = Monocle_Calc_Map__System_Single_System_Single_System_Single_System_Single_System_Single(stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_0__, stack2_0__);
    frame__.stack0_1__->Color = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FlingBird_VTABLE_DECL__ Celeste_FlingBird_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_FlingBird_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_FlingBird_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_FlingBird_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_FlingBird_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBird, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_FlingBird_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBird, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FlingBird, "Celeste.FlingBird", IL2C_TYPE_REFERENCE, sizeof(Celeste_FlingBird), Monocle_Entity, 10, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlingBird, Microsoft_Xna_Framework_Vector2, spriteOffset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBird, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlingBird, Celeste_FlingBird_States, state)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlingBird, Microsoft_Xna_Framework_Vector2, flingSpeed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlingBird, Microsoft_Xna_Framework_Vector2, flingTargetSpeed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlingBird, Microsoft_Xna_Framework_Color, trailColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBird, entityData)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBird, moveSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBird, NodeSegments)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBird, SegmentsWaiting)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBird, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBird, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FlingBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FlingBird.<>c

extern Celeste_FlingBird___c** Celeste_FlingBird___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_FlingBird___c___9_REF__ (Celeste_FlingBird___c___9_HANDLER__())

extern System_Comparison_FlingBird_** Celeste_FlingBird___c___9__19_0_HANDLER__(void);
/* public static */ #define Celeste_FlingBird___c___9__19_0_REF__ (Celeste_FlingBird___c___9__19_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlingBird.<>c

static void Celeste_FlingBird___c__cctor(void);
extern /* public sealed */ void Celeste_FlingBird___c__ctor(Celeste_FlingBird___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_FlingBird___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_FlingBird___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird___c* __9;
    System_Comparison_FlingBird_* __9__19_0;
} Celeste_FlingBird___c_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_FlingBird___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_FlingBird___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_FlingBird___c_STATIC_FIELDS__, Celeste_FlingBird___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_FlingBird___c** Celeste_FlingBird___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FlingBird___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FlingBird___c__TryIntialize__();
    }
    return &Celeste_FlingBird___c_STATIC_FIELDS__.__9;
}

System_Comparison_FlingBird_** Celeste_FlingBird___c___9__19_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FlingBird___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FlingBird___c__TryIntialize__();
    }
    return &Celeste_FlingBird___c_STATIC_FIELDS__.__9__19_0;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FlingBird.<>c

///////////////////////////////////////
// [3] Celeste.FlingBird.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird___c* stack0_0__;
} Celeste_FlingBird___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBird___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_FlingBird___c);
    Celeste_FlingBird___c__ctor(frame__.stack0_0__);
    Celeste_FlingBird___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird___c* stack0_0__;
} Celeste_FlingBird___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBird___c__ctor(Celeste_FlingBird___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird.<>c.<Awake>b__19_0(Celeste.FlingBird,Celeste.FlingBird)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird___c__Awake_b__19_0__Celeste_FlingBird_Celeste_FlingBird_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird* stack0_0__;
    Celeste_FlingBird* stack1_0__;
} Celeste_FlingBird___c__Awake_b__19_0__Celeste_FlingBird_Celeste_FlingBird_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_FlingBird___c__Awake_b__19_0__Celeste_FlingBird_Celeste_FlingBird(Celeste_FlingBird___c* this__, Celeste_FlingBird* a, Celeste_FlingBird* b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird___c__Awake_b__19_0__Celeste_FlingBird_Celeste_FlingBird_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = b;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack0_1__ = stack0_1__ - stack1_1__;
    stack0_2__ = System_Math_Sign__System_Single(stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FlingBird___c, "Celeste.FlingBird+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_FlingBird___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FlingBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlingBird.<DoFlingRoutine>d__23

extern /* public sealed */ void Celeste_FlingBird__DoFlingRoutine_d__23__ctor__System_Int32(Celeste_FlingBird__DoFlingRoutine_d__23* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FlingBird__DoFlingRoutine_d__23_System_IDisposable_Dispose(Celeste_FlingBird__DoFlingRoutine_d__23* this__);
extern /* private sealed */ System_Object* Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlingBird__DoFlingRoutine_d__23* this__);
extern /* private sealed */ void Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_IEnumerator_Reset(Celeste_FlingBird__DoFlingRoutine_d__23* this__);
extern /* private sealed */ System_Object* Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_IEnumerator_get_Current(Celeste_FlingBird__DoFlingRoutine_d__23* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FlingBird.<DoFlingRoutine>d__23

///////////////////////////////////////
// [3] Celeste.FlingBird.<DoFlingRoutine>d__23..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__DoFlingRoutine_d__23__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird__DoFlingRoutine_d__23* stack0_0__;
} Celeste_FlingBird__DoFlingRoutine_d__23__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBird__DoFlingRoutine_d__23__ctor__System_Int32(Celeste_FlingBird__DoFlingRoutine_d__23* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__DoFlingRoutine_d__23__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FlingBird.<DoFlingRoutine>d__23.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FlingBird__DoFlingRoutine_d__23_System_IDisposable_Dispose(Celeste_FlingBird__DoFlingRoutine_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FlingBird.<DoFlingRoutine>d__23.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__DoFlingRoutine_d__23_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird* local1__;
    Celeste_FlingBird__DoFlingRoutine_d__23* stack0_0__;
    Celeste_FlingBird* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_Camera* stack0_4__;
    Celeste_Player* stack0_6__;
    Monocle_Sprite* stack0_10__;
    Celeste_FlingBird* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_Level* stack1_3__;
    Celeste_FlingBird__DoFlingRoutine_d__23* stack1_6__;
    System_Collections_IEnumerator* stack1_7__;
    Monocle_Coroutine* stack1_8__;
    System_String* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
} Celeste_FlingBird__DoFlingRoutine_d__23_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FlingBird__DoFlingRoutine_d__23_MoveNext(Celeste_FlingBird__DoFlingRoutine_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    float stack0_8__;
    bool stack0_9__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack1_5__;
    untyped_ptr stack1_13__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__DoFlingRoutine_d__23_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00e2;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0166;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01a6;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0224;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_2__, Celeste_Level);
    frame__.stack0_0__->_level_5__2 = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_4__ = frame__.stack0_3__->Camera;
    stack0_5__ = Monocle_Camera_get_Position(frame__.stack0_4__);
    position = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->player;
    stack0_5__ = frame__.stack0_6__->Position;
    stack1_4__ = position;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_4__);
    val = stack0_5__;
    stack0_7__ = &val;
    stack1_4__ = val;
    stack1_5__ = stack1_4__.X;
    stack2_0__ = 145.0f;
    stack3_0__ = 215.0f;
    stack1_5__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_5__, stack2_0__, stack3_0__);
    stack0_7__->X = stack1_5__;
    stack0_7__ = &val;
    stack1_4__ = val;
    stack1_5__ = stack1_4__.Y;
    stack2_0__ = 85.0f;
    stack3_0__ = 95.0f;
    stack1_5__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_5__, stack2_0__, stack3_0__);
    stack0_7__->Y = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = this__;
    frame__.stack1_3__ = frame__.stack1_6__->_level_5__2;
    stack2_1__ = val;
    stack3_0__ = 1.1f;
    stack4_0__ = 0.2f;
    frame__.stack1_7__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_3__, stack2_1__, stack3_0__, stack4_0__);
    stack2_2__ = 1;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_8__, frame__.stack1_7__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_8__);
    stack0_8__ = 0.8f;
    *Monocle_Engine_TimeRate_REF__ = stack0_8__;
    stack0_1__ = 0;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    goto IL_00e9;
IL_00d2:
    frame__.stack0_0__ = this__;
    stack1_13__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00e9:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->flingSpeed;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_4__);
    if (stack0_9__ != false) goto IL_00d2;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->sprite;
    frame__.stack1_9__ = Scan_string2726__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_10__, frame__.stack1_9__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->sprite;
    stack0_7__ = &frame__.stack0_10__->Scale;
    stack1_5__ = 1.0f;
    stack0_7__->X = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = -140.0f;
    stack2_0__ = 140.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_5__, stack2_0__);
    frame__.stack0_2__->flingSpeed = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_2__->flingTargetSpeed = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = 1400.0f;
    frame__.stack0_2__->flingAccel = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.1f;
    frame__.stack1_10__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0166:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_8__ = 0.05f;
    Celeste_Celeste_Freeze__System_Single(stack0_8__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = *Celeste_FlingBird_FlingSpeed_REF__;
    frame__.stack0_2__->flingTargetSpeed = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = 6000.0f;
    frame__.stack0_2__->flingAccel = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.1f;
    frame__.stack1_11__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01a6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    stack0_8__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_level_5__2;
    stack1_5__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_3__, stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = this__;
    frame__.stack1_3__ = frame__.stack1_6__->_level_5__2;
    stack2_0__ = 0.1f;
    frame__.stack1_7__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_3__, stack2_0__);
    stack2_2__ = 1;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_8__, frame__.stack1_7__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->player;
    Celeste_Player_FinishFlingBird(frame__.stack0_6__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_2__->flingTargetSpeed = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = 4000.0f;
    frame__.stack0_2__->flingAccel = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.3f;
    frame__.stack1_12__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0224:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = Celeste_FlingBird_MoveRoutine(frame__.stack1_1__);
    stack2_2__ = 1;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_8__, frame__.stack1_7__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_8__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird.<DoFlingRoutine>d__23.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird__DoFlingRoutine_d__23* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlingBird__DoFlingRoutine_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird.<DoFlingRoutine>d__23.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_IEnumerator_Reset(Celeste_FlingBird__DoFlingRoutine_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird.<DoFlingRoutine>d__23.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird__DoFlingRoutine_d__23* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_IEnumerator_get_Current(Celeste_FlingBird__DoFlingRoutine_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FlingBird__DoFlingRoutine_d__23_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBird__DoFlingRoutine_d__23, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FlingBird__DoFlingRoutine_d__23_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBird__DoFlingRoutine_d__23, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FlingBird__DoFlingRoutine_d__23_MoveNext,
    .Reset = (void (*)(void*))Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBird__DoFlingRoutine_d__23, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FlingBird__DoFlingRoutine_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FlingBird__DoFlingRoutine_d__23, "Celeste.FlingBird+<DoFlingRoutine>d__23", IL2C_TYPE_REFERENCE, sizeof(Celeste_FlingBird__DoFlingRoutine_d__23), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBird__DoFlingRoutine_d__23, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBird__DoFlingRoutine_d__23, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBird__DoFlingRoutine_d__23, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBird__DoFlingRoutine_d__23, _level_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBird__DoFlingRoutine_d__23, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBird__DoFlingRoutine_d__23, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBird__DoFlingRoutine_d__23, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FlingBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlingBird.<LeaveRoutine>d__25

extern /* public sealed */ void Celeste_FlingBird__LeaveRoutine_d__25__ctor__System_Int32(Celeste_FlingBird__LeaveRoutine_d__25* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FlingBird__LeaveRoutine_d__25_System_IDisposable_Dispose(Celeste_FlingBird__LeaveRoutine_d__25* this__);
extern /* private sealed */ System_Object* Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlingBird__LeaveRoutine_d__25* this__);
extern /* private sealed */ void Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_IEnumerator_Reset(Celeste_FlingBird__LeaveRoutine_d__25* this__);
extern /* private sealed */ System_Object* Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_IEnumerator_get_Current(Celeste_FlingBird__LeaveRoutine_d__25* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FlingBird.<LeaveRoutine>d__25

///////////////////////////////////////
// [3] Celeste.FlingBird.<LeaveRoutine>d__25..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__LeaveRoutine_d__25__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird__LeaveRoutine_d__25* stack0_0__;
} Celeste_FlingBird__LeaveRoutine_d__25__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBird__LeaveRoutine_d__25__ctor__System_Int32(Celeste_FlingBird__LeaveRoutine_d__25* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__LeaveRoutine_d__25__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FlingBird.<LeaveRoutine>d__25.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FlingBird__LeaveRoutine_d__25_System_IDisposable_Dispose(Celeste_FlingBird__LeaveRoutine_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FlingBird.<LeaveRoutine>d__25.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__LeaveRoutine_d__25_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird* local1__;
    Celeste_FlingBird__LeaveRoutine_d__25* stack0_0__;
    Celeste_FlingBird* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Monocle_Scene* stack0_5__;
    Celeste_Level* stack0_6__;
    System_String* stack1_2__;
    Celeste_FlingBird* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Celeste_FlingBird* stack2_1__;
    Celeste_FlingBird* stack3_1__;
} Celeste_FlingBird__LeaveRoutine_d__25_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FlingBird__LeaveRoutine_d__25_MoveNext(Celeste_FlingBird__LeaveRoutine_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    Microsoft_Xna_Framework_Rectangle stack0_7__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    int32_t stack2_0__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__LeaveRoutine_d__25_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00bf;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->sprite;
    stack0_4__ = &frame__.stack0_3__->Scale;
    stack1_1__ = 1.0f;
    stack0_4__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->sprite;
    frame__.stack1_2__ = Scan_string1218__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Level);
    stack0_7__ = Celeste_Level_get_Bounds(frame__.stack0_6__);
    bounds = stack0_7__;
    stack0_4__ = &val;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_4__ = &val;
    stack1_3__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_3__);
    stack2_0__ = 32;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_1__ = (float)stack1_0__;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_4__, stack1_1__, stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack2_1__ = frame__.local1__;
    stack2_3__ = frame__.stack2_1__->Position;
    frame__.stack3_1__ = frame__.local1__;
    stack3_2__ = frame__.stack3_1__->Position;
    stack4_0__ = val;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_0__);
    stack4_1__ = 0.5f;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_1__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack5_0__ = 12.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_0__);
    stack4_0__ = val;
    frame__.stack1_5__ = Celeste_FlingBird_MoveOnCurve__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack1_4__, stack2_3__, stack3_2__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00bf:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird.<LeaveRoutine>d__25.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird__LeaveRoutine_d__25* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlingBird__LeaveRoutine_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird.<LeaveRoutine>d__25.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_IEnumerator_Reset(Celeste_FlingBird__LeaveRoutine_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird.<LeaveRoutine>d__25.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird__LeaveRoutine_d__25* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_IEnumerator_get_Current(Celeste_FlingBird__LeaveRoutine_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FlingBird__LeaveRoutine_d__25_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBird__LeaveRoutine_d__25, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FlingBird__LeaveRoutine_d__25_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBird__LeaveRoutine_d__25, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FlingBird__LeaveRoutine_d__25_MoveNext,
    .Reset = (void (*)(void*))Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBird__LeaveRoutine_d__25, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FlingBird__LeaveRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FlingBird__LeaveRoutine_d__25, "Celeste.FlingBird+<LeaveRoutine>d__25", IL2C_TYPE_REFERENCE, sizeof(Celeste_FlingBird__LeaveRoutine_d__25), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBird__LeaveRoutine_d__25, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBird__LeaveRoutine_d__25, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBird__LeaveRoutine_d__25, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBird__LeaveRoutine_d__25, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBird__LeaveRoutine_d__25, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FlingBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlingBird.<MoveOnCurve>d__26

extern /* public sealed */ void Celeste_FlingBird__MoveOnCurve_d__26__ctor__System_Int32(Celeste_FlingBird__MoveOnCurve_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FlingBird__MoveOnCurve_d__26_System_IDisposable_Dispose(Celeste_FlingBird__MoveOnCurve_d__26* this__);
extern /* private sealed */ System_Object* Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlingBird__MoveOnCurve_d__26* this__);
extern /* private sealed */ void Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_IEnumerator_Reset(Celeste_FlingBird__MoveOnCurve_d__26* this__);
extern /* private sealed */ System_Object* Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_IEnumerator_get_Current(Celeste_FlingBird__MoveOnCurve_d__26* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FlingBird.<MoveOnCurve>d__26

///////////////////////////////////////
// [3] Celeste.FlingBird.<MoveOnCurve>d__26..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__MoveOnCurve_d__26__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird__MoveOnCurve_d__26* stack0_0__;
} Celeste_FlingBird__MoveOnCurve_d__26__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBird__MoveOnCurve_d__26__ctor__System_Int32(Celeste_FlingBird__MoveOnCurve_d__26* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__MoveOnCurve_d__26__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FlingBird.<MoveOnCurve>d__26.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FlingBird__MoveOnCurve_d__26_System_IDisposable_Dispose(Celeste_FlingBird__MoveOnCurve_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FlingBird.<MoveOnCurve>d__26.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__MoveOnCurve_d__26_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird* local1__;
    Celeste_FlingBird__MoveOnCurve_d__26* stack0_0__;
    Celeste_FlingBird* stack0_2__;
    Monocle_Sprite* stack0_5__;
    Celeste_FlingBird__MoveOnCurve_d__26* stack1_1__;
    Celeste_FlingBird* stack1_6__;
    Celeste_FlingBird__MoveOnCurve_d__26* stack2_0__;
    Celeste_FlingBird__MoveOnCurve_d__26* stack3_0__;
    Celeste_FlingBird__MoveOnCurve_d__26* stack4_1__;
} Celeste_FlingBird__MoveOnCurve_d__26_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FlingBird__MoveOnCurve_d__26_MoveNext(Celeste_FlingBird__MoveOnCurve_d__26* this__)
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
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Monocle_SimpleCurve stack1_3__;
    Monocle_SimpleCurve* stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Color stack1_7__;
    untyped_ptr stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    Monocle_SimpleCurve* stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_2__;
    int32_t stack3_3__;
    float stack4_0__;
    int32_t stack4_2__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__MoveOnCurve_d__26_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0161;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->from;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->to;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->anchor;
    memset(&stack1_3__, 0x00, sizeof(Monocle_SimpleCurve));
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack1_3__, stack1_2__, stack2_1__, stack3_1__);
    frame__.stack0_0__->_curve_5__2 = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = &frame__.stack1_1__->_curve_5__2;
    stack2_2__ = 32;
    stack1_5__ = Monocle_SimpleCurve_GetLengthParametric__System_Int32(stack1_4__, stack2_2__);
    stack2_3__ = 500.0f;
    stack1_5__ = stack1_5__ / stack2_3__;
    frame__.stack0_0__->_duration_5__3 = stack1_5__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->from;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->from;
    frame__.stack0_0__->_was_5__4 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.016f;
    frame__.stack0_0__->_t_5__5 = stack1_5__;
    goto IL_0181;
IL_007a:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    stack1_4__ = &frame__.stack1_1__->_curve_5__2;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->_t_5__5;
    stack1_2__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_4__, stack2_3__);
    stack1_2__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_2__->Position = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->sprite;
    frame__.stack1_1__ = this__;
    stack1_4__ = &frame__.stack1_1__->_curve_5__2;
    stack2_3__ = 0.0f;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->_t_5__5;
    stack4_0__ = 0.05f;
    stack3_2__ = stack3_2__ - stack4_0__;
    stack2_3__ = System_Math_Max__System_Single_System_Single(stack2_3__, stack3_2__);
    stack1_2__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_4__, stack2_3__);
    frame__.stack2_0__ = this__;
    stack2_4__ = &frame__.stack2_0__->_curve_5__2;
    stack3_2__ = 1.0f;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_t_5__5;
    stack5_0__ = 0.05f;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack3_2__ = System_Math_Min__System_Single_System_Single(stack3_2__, stack4_0__);
    stack2_1__ = Monocle_SimpleCurve_GetPoint__System_Single(stack2_4__, stack3_2__);
    stack1_5__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack0_5__->Rotation = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->sprite;
    stack0_6__ = &frame__.stack0_5__->Scale;
    stack1_5__ = 1.25f;
    stack0_6__->X = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->sprite;
    stack0_6__ = &frame__.stack0_5__->Scale;
    stack1_5__ = 0.7f;
    stack0_6__->Y = stack1_5__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_was_5__4;
    frame__.stack1_6__ = frame__.local1__;
    stack1_2__ = frame__.stack1_6__->Position;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_2__);
    val = stack0_3__;
    stack0_6__ = &val;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_Length(stack0_6__);
    stack1_5__ = 32.0f;
    if (!(stack0_4__ > stack1_5__)) goto IL_0151;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.local1__;
    stack1_7__ = frame__.stack1_6__->trailColor;
    stack2_3__ = 1.0f;
    stack3_3__ = 0;
    stack4_2__ = 0;
    Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_System_Boolean((Monocle_Entity*)frame__.stack0_2__, stack1_7__, stack2_3__, (bool)stack3_3__, (bool)stack4_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.local1__;
    stack1_2__ = frame__.stack1_6__->Position;
    frame__.stack0_0__->_was_5__4 = stack1_2__;
IL_0151:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0161:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->_t_5__5;
    stack2_3__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->_duration_5__3;
    stack2_3__ = stack2_3__ / stack3_2__;
    stack1_5__ = stack1_5__ + stack2_3__;
    frame__.stack0_0__->_t_5__5 = stack1_5__;
IL_0181:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_t_5__5;
    stack1_5__ = 1.0f;
    if (stack0_4__ <= stack1_5__) goto IL_007a;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->to;
    frame__.stack0_2__->Position = stack1_2__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird.<MoveOnCurve>d__26.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird__MoveOnCurve_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlingBird__MoveOnCurve_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird.<MoveOnCurve>d__26.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_IEnumerator_Reset(Celeste_FlingBird__MoveOnCurve_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird.<MoveOnCurve>d__26.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird__MoveOnCurve_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_IEnumerator_get_Current(Celeste_FlingBird__MoveOnCurve_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FlingBird__MoveOnCurve_d__26_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBird__MoveOnCurve_d__26, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FlingBird__MoveOnCurve_d__26_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBird__MoveOnCurve_d__26, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FlingBird__MoveOnCurve_d__26_MoveNext,
    .Reset = (void (*)(void*))Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBird__MoveOnCurve_d__26, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FlingBird__MoveOnCurve_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FlingBird__MoveOnCurve_d__26, "Celeste.FlingBird+<MoveOnCurve>d__26", IL2C_TYPE_REFERENCE, sizeof(Celeste_FlingBird__MoveOnCurve_d__26), System_Object, 7, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBird__MoveOnCurve_d__26, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlingBird__MoveOnCurve_d__26, Microsoft_Xna_Framework_Vector2, from)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlingBird__MoveOnCurve_d__26, Microsoft_Xna_Framework_Vector2, to)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlingBird__MoveOnCurve_d__26, Microsoft_Xna_Framework_Vector2, anchor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBird__MoveOnCurve_d__26, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlingBird__MoveOnCurve_d__26, Monocle_SimpleCurve, _curve_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FlingBird__MoveOnCurve_d__26, Microsoft_Xna_Framework_Vector2, _was_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBird__MoveOnCurve_d__26, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBird__MoveOnCurve_d__26, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBird__MoveOnCurve_d__26, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FlingBird

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlingBird.<MoveRoutine>d__24

extern /* public sealed */ void Celeste_FlingBird__MoveRoutine_d__24__ctor__System_Int32(Celeste_FlingBird__MoveRoutine_d__24* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FlingBird__MoveRoutine_d__24_System_IDisposable_Dispose(Celeste_FlingBird__MoveRoutine_d__24* this__);
extern /* private sealed */ System_Object* Celeste_FlingBird__MoveRoutine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlingBird__MoveRoutine_d__24* this__);
extern /* private sealed */ void Celeste_FlingBird__MoveRoutine_d__24_System_Collections_IEnumerator_Reset(Celeste_FlingBird__MoveRoutine_d__24* this__);
extern /* private sealed */ System_Object* Celeste_FlingBird__MoveRoutine_d__24_System_Collections_IEnumerator_get_Current(Celeste_FlingBird__MoveRoutine_d__24* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FlingBird.<MoveRoutine>d__24

///////////////////////////////////////
// [3] Celeste.FlingBird.<MoveRoutine>d__24..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__MoveRoutine_d__24__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird__MoveRoutine_d__24* stack0_0__;
} Celeste_FlingBird__MoveRoutine_d__24__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBird__MoveRoutine_d__24__ctor__System_Int32(Celeste_FlingBird__MoveRoutine_d__24* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__MoveRoutine_d__24__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.FlingBird.<MoveRoutine>d__24.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_FlingBird__MoveRoutine_d__24_System_IDisposable_Dispose(Celeste_FlingBird__MoveRoutine_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.FlingBird.<MoveRoutine>d__24.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__MoveRoutine_d__24_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird* local1__;
    Celeste_FlingBird__MoveRoutine_d__24* stack0_0__;
    Celeste_FlingBird* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_SoundSource* stack0_5__;
    System_Collections_Generic_List_Vector2___* stack0_8__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_9__;
    System_Collections_Generic_List_Boolean_* stack0_10__;
    System_String* stack1_1__;
    Celeste_FlingBird__MoveRoutine_d__24* stack1_3__;
    Celeste_FlingBird* stack1_4__;
    System_Collections_Generic_List_Vector2___* stack1_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_6__;
    System_Collections_IEnumerator* stack1_8__;
    Celeste_FlingBird* stack2_2__;
    System_Collections_Generic_List_Vector2___* stack2_3__;
} Celeste_FlingBird__MoveRoutine_d__24_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FlingBird__MoveRoutine_d__24_MoveNext(Celeste_FlingBird__MoveRoutine_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 anchor;
    memset(&anchor, 0x00, sizeof anchor);
    Microsoft_Xna_Framework_Vector2 to;
    memset(&to, 0x00, sizeof to);
    Microsoft_Xna_Framework_Vector2 position2;
    memset(&position2, 0x00, sizeof position2);
    Microsoft_Xna_Framework_Vector2 anchor2;
    memset(&anchor2, 0x00, sizeof anchor2);
    Microsoft_Xna_Framework_Vector2 to2;
    memset(&to2, 0x00, sizeof to2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    bool stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    int32_t stack1_0__;
    float stack1_2__;
    uintptr_t stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    int32_t stack2_0__;
    untyped_ptr stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__MoveRoutine_d__24_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_00d4;
    if ((uint32_t)stack0_1__ == 2u) goto IL_01a8;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 2;
    frame__.stack0_2__->state = (Celeste_FlingBird_States)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->sprite;
    frame__.stack1_1__ = Scan_string1218__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->sprite;
    stack0_4__ = &frame__.stack0_3__->Scale;
    stack1_2__ = 1.0f;
    stack0_4__->X = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->moveSfx;
    frame__.stack1_1__ = Scan_string1231__;
    stack2_1__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_5__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_5__, frame__.stack1_1__, (System_String*)stack2_1__, stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_nodeIndex_5__3 = stack1_0__;
    goto IL_00e9;
IL_0077:
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->Position;
    position = stack0_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->NodeSegments;
    frame__.stack1_4__ = frame__.local1__;
    stack1_0__ = frame__.stack1_4__->segmentIndex;
    frame__.stack0_9__ = System_Collections_Generic_List_Vector2____get_Item__System_Int32(frame__.stack0_8__, stack1_0__);
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->_nodeIndex_5__3;
    stack0_7__ = il2c_array_item(frame__.stack0_9__, Microsoft_Xna_Framework_Vector2, stack1_0__);
    anchor = stack0_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->NodeSegments;
    frame__.stack1_4__ = frame__.local1__;
    stack1_0__ = frame__.stack1_4__->segmentIndex;
    frame__.stack0_9__ = System_Collections_Generic_List_Vector2____get_Item__System_Int32(frame__.stack0_8__, stack1_0__);
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->_nodeIndex_5__3;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_7__ = il2c_array_item(frame__.stack0_9__, Microsoft_Xna_Framework_Vector2, stack1_0__);
    to = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    stack2_4__ = position;
    stack3_2__ = anchor;
    stack4_0__ = to;
    frame__.stack1_8__ = Celeste_FlingBird_MoveOnCurve__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack1_4__, stack2_4__, stack3_2__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00d4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->_nodeIndex_5__3;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_nodeIndex_5__3 = stack1_0__;
IL_00e9:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_nodeIndex_5__3;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_4__->NodeSegments;
    frame__.stack2_2__ = frame__.local1__;
    stack2_0__ = frame__.stack2_2__->segmentIndex;
    frame__.stack1_6__ = System_Collections_Generic_List_Vector2____get_Item__System_Int32(frame__.stack1_5__, stack2_0__);
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_0__ = (int32_t)stack1_7__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    if (stack0_1__ < stack1_0__) goto IL_0077;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_0__ = frame__.stack1_4__->segmentIndex;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_2__->segmentIndex = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_0__ = frame__.stack1_4__->segmentIndex;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_2__->NodeSegments;
    stack2_0__ = System_Collections_Generic_List_Vector2____get_Count(frame__.stack2_3__);
    stack1_0__ = (int32_t)stack1_0__ < (int32_t)stack2_0__;
    stack2_0__ = 0;
    stack1_0__ = (int32_t)stack1_0__ == (int32_t)stack2_0__;
    frame__.stack0_0__->_atEnding_5__2 = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_atEnding_5__2;
    if (stack0_6__ != false) goto IL_01af;
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->Position;
    position2 = stack0_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->NodeSegments;
    frame__.stack1_4__ = frame__.local1__;
    stack1_0__ = frame__.stack1_4__->segmentIndex;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_9__ = System_Collections_Generic_List_Vector2____get_Item__System_Int32(frame__.stack0_8__, stack1_0__);
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_4__->NodeSegments;
    frame__.stack2_2__ = frame__.local1__;
    stack2_0__ = frame__.stack2_2__->segmentIndex;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack1_6__ = System_Collections_Generic_List_Vector2____get_Item__System_Int32(frame__.stack1_5__, stack2_0__);
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_0__ = (int32_t)stack1_7__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_7__ = il2c_array_item(frame__.stack0_9__, Microsoft_Xna_Framework_Vector2, stack1_0__);
    anchor2 = stack0_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->NodeSegments;
    frame__.stack1_4__ = frame__.local1__;
    stack1_0__ = frame__.stack1_4__->segmentIndex;
    frame__.stack0_9__ = System_Collections_Generic_List_Vector2____get_Item__System_Int32(frame__.stack0_8__, stack1_0__);
    stack1_0__ = 0;
    stack0_7__ = il2c_array_item(frame__.stack0_9__, Microsoft_Xna_Framework_Vector2, stack1_0__);
    to2 = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    stack2_4__ = position2;
    stack3_2__ = anchor2;
    stack4_0__ = to2;
    frame__.stack1_8__ = Celeste_FlingBird_MoveOnCurve__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack1_4__, stack2_4__, stack3_2__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01a8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01af:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->sprite;
    stack1_2__ = 0.0f;
    frame__.stack0_3__->Rotation = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->sprite;
    stack1_9__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_3__->Scale = stack1_9__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_atEnding_5__2;
    if (stack0_6__ == false) goto IL_0207;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->sprite;
    frame__.stack1_1__ = Scan_string1217__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->sprite;
    stack0_4__ = &frame__.stack0_3__->Scale;
    stack1_2__ = 1.0f;
    stack0_4__->X = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 3;
    frame__.stack0_2__->state = (Celeste_FlingBird_States)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0207:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->SegmentsWaiting;
    frame__.stack1_4__ = frame__.local1__;
    stack1_0__ = frame__.stack1_4__->segmentIndex;
    stack0_6__ = System_Collections_Generic_List_Boolean__get_Item__System_Int32(frame__.stack0_10__, stack1_0__);
    if (stack0_6__ == false) goto IL_022e;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->sprite;
    frame__.stack1_1__ = Scan_string1217__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    goto IL_0240;
IL_022e:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->sprite;
    frame__.stack1_1__ = Scan_string1216__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
IL_0240:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->sprite;
    stack0_4__ = &frame__.stack0_3__->Scale;
    stack1_2__ = -1.0f;
    stack0_4__->X = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->state = (Celeste_FlingBird_States)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird.<MoveRoutine>d__24.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__MoveRoutine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird__MoveRoutine_d__24* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FlingBird__MoveRoutine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FlingBird__MoveRoutine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlingBird__MoveRoutine_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__MoveRoutine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird.<MoveRoutine>d__24.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__MoveRoutine_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_FlingBird__MoveRoutine_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FlingBird__MoveRoutine_d__24_System_Collections_IEnumerator_Reset(Celeste_FlingBird__MoveRoutine_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__MoveRoutine_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FlingBird.<MoveRoutine>d__24.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FlingBird__MoveRoutine_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FlingBird__MoveRoutine_d__24* stack0_0__;
    System_Object* stack0_1__;
} Celeste_FlingBird__MoveRoutine_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_FlingBird__MoveRoutine_d__24_System_Collections_IEnumerator_get_Current(Celeste_FlingBird__MoveRoutine_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FlingBird__MoveRoutine_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_FlingBird__MoveRoutine_d__24_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBird__MoveRoutine_d__24, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_FlingBird__MoveRoutine_d__24_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_FlingBird__MoveRoutine_d__24_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBird__MoveRoutine_d__24, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_FlingBird__MoveRoutine_d__24_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_FlingBird__MoveRoutine_d__24_MoveNext,
    .Reset = (void (*)(void*))Celeste_FlingBird__MoveRoutine_d__24_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_FlingBird__MoveRoutine_d__24_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FlingBird__MoveRoutine_d__24, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_FlingBird__MoveRoutine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FlingBird__MoveRoutine_d__24, "Celeste.FlingBird+<MoveRoutine>d__24", IL2C_TYPE_REFERENCE, sizeof(Celeste_FlingBird__MoveRoutine_d__24), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBird__MoveRoutine_d__24, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FlingBird__MoveRoutine_d__24, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBird__MoveRoutine_d__24, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBird__MoveRoutine_d__24, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FlingBird__MoveRoutine_d__24, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
