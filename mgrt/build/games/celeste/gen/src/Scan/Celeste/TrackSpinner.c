// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TrackSpinner

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TrackSpinner.Speeds

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TrackSpinner_Speeds, "Celeste.TrackSpinner+Speeds", IL2C_TYPE_INTEGER, sizeof(Celeste_TrackSpinner_Speeds), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Slow",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Normal",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Fast",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TrackSpinner

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TrackSpinner

extern /* private */ void Celeste_TrackSpinner_set_Start__Microsoft_Xna_Framework_Vector2(Celeste_TrackSpinner* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* private */ void Celeste_TrackSpinner_set_End__Microsoft_Xna_Framework_Vector2(Celeste_TrackSpinner* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* private */ void Celeste_TrackSpinner_set_Percent__System_Single(Celeste_TrackSpinner* this__, float value);
static void Celeste_TrackSpinner__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_TrackSpinner_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_TrackSpinner_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Single)* PauseTimes;
    il2c_arraytype(System_Single)* MoveTimes;
} Celeste_TrackSpinner_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_TrackSpinner__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_TrackSpinner_TYPE_INITIALIZER_INFORMATION__, &Celeste_TrackSpinner_STATIC_FIELDS__, Celeste_TrackSpinner__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

il2c_arraytype(System_Single)** Celeste_TrackSpinner_PauseTimes_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TrackSpinner_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TrackSpinner__TryIntialize__();
    }
    return &Celeste_TrackSpinner_STATIC_FIELDS__.PauseTimes;
}

il2c_arraytype(System_Single)** Celeste_TrackSpinner_MoveTimes_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TrackSpinner_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TrackSpinner__TryIntialize__();
    }
    return &Celeste_TrackSpinner_STATIC_FIELDS__.MoveTimes;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TrackSpinner

///////////////////////////////////////
// [3] Celeste.TrackSpinner.get_Start()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrackSpinner_get_Start_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrackSpinner* stack0_0__;
} Celeste_TrackSpinner_get_Start_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_TrackSpinner_get_Start(Celeste_TrackSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrackSpinner_get_Start_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Start_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TrackSpinner.set_Start(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrackSpinner_set_Start__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrackSpinner* stack0_0__;
} Celeste_TrackSpinner_set_Start__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrackSpinner_set_Start__Microsoft_Xna_Framework_Vector2(Celeste_TrackSpinner* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrackSpinner_set_Start__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Start_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TrackSpinner.get_End()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrackSpinner_get_End_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrackSpinner* stack0_0__;
} Celeste_TrackSpinner_get_End_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_TrackSpinner_get_End(Celeste_TrackSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrackSpinner_get_End_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_End_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TrackSpinner.set_End(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrackSpinner_set_End__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrackSpinner* stack0_0__;
} Celeste_TrackSpinner_set_End__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrackSpinner_set_End__Microsoft_Xna_Framework_Vector2(Celeste_TrackSpinner* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrackSpinner_set_End__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_End_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TrackSpinner.get_Percent()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrackSpinner_get_Percent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrackSpinner* stack0_0__;
} Celeste_TrackSpinner_get_Percent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_TrackSpinner_get_Percent(Celeste_TrackSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrackSpinner_get_Percent_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Percent_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TrackSpinner.set_Percent(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrackSpinner_set_Percent__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrackSpinner* stack0_0__;
} Celeste_TrackSpinner_set_Percent__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrackSpinner_set_Percent__System_Single(Celeste_TrackSpinner* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrackSpinner_set_Percent__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Percent_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TrackSpinner..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrackSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrackSpinner* stack0_0__;
    il2c_arraytype(Monocle_Collider)* stack1_1__;
    Monocle_ColliderList* stack1_2__;
    Celeste_TrackSpinner* stack1_3__;
    System_Action_Player_* stack1_4__;
    Celeste_PlayerCollider* stack1_5__;
    Celeste_EntityData* stack1_6__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_8__;
    il2c_arraytype(Monocle_Collider)* stack2_0__;
    Celeste_TrackSpinner* stack2_1__;
    System_String* stack2_6__;
    Monocle_Circle* stack4_1__;
    Monocle_Hitbox* stack4_2__;
} Celeste_TrackSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrackSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_TrackSpinner* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    Celeste_TrackSpinner_Speeds stack1_9__;
    float stack1_10__;
    bool stack1_11__;
    intptr_t stack2_2__;
    untyped_ptr stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack2_5__;
    int32_t stack3_0__;
    untyped_ptr stack3_1__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrackSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Up = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Moving = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack1_1__ = il2c_new_array(Monocle_Collider, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    stack4_0__ = 6.0f;
    stack5_0__ = 0.0f;
    stack6_0__ = 0.0f;
    frame__.stack4_1__ = il2c_get_uninitialized_object(Monocle_Circle);
    Monocle_Circle__ctor__System_Single_System_Single_System_Single(frame__.stack4_1__, stack4_0__, stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack2_0__, Monocle_Collider*, stack3_0__) = (Monocle_Collider*)frame__.stack4_1__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 1;
    stack4_0__ = 16.0f;
    stack5_0__ = 4.0f;
    stack6_0__ = -8.0f;
    stack7_0__ = -3.0f;
    frame__.stack4_2__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack4_2__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    il2c_array_item(frame__.stack2_0__, Monocle_Collider*, stack3_0__) = (Monocle_Collider*)frame__.stack4_2__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_ColliderList);
    Monocle_ColliderList__ctor__System_Array__Monocle_Collider(frame__.stack1_2__, frame__.stack1_1__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_1__ = frame__.stack1_3__;
    stack2_2__ = (intptr_t)frame__.stack2_1__->vptr0__->OnPlayer__Celeste_Player;
    frame__.stack1_4__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_3__, stack2_2__);
    stack2_3__ = NULL;
    stack3_1__ = NULL;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_5__, frame__.stack1_4__, (Monocle_Collider*)stack2_3__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = data;
    stack1_7__ = frame__.stack1_6__->Position;
    stack2_4__ = offset;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_4__);
    Celeste_TrackSpinner_set_Start__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = data;
    frame__.stack1_8__ = frame__.stack1_6__->Nodes;
    stack2_5__ = 0;
    stack1_7__ = il2c_array_item(frame__.stack1_8__, Microsoft_Xna_Framework_Vector2, stack2_5__);
    stack2_4__ = offset;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_4__);
    Celeste_TrackSpinner_set_End__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = data;
    frame__.stack2_6__ = Scan_string2717__;
    stack3_0__ = 1;
    stack1_9__ = Celeste_EntityData_Enum_TrackSpinner_Speeds___System_String_Celeste_TrackSpinner_Speeds(frame__.stack1_6__, frame__.stack2_6__, (Celeste_TrackSpinner_Speeds)stack3_0__);
    frame__.stack0_0__->Speed = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_7__ = Celeste_TrackSpinner_get_Start(frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_4__ = Celeste_TrackSpinner_get_End(frame__.stack2_1__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_4__);
    stack1_10__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_7__);
    frame__.stack0_0__->Angle = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = data;
    frame__.stack2_6__ = Scan_string5567__;
    stack3_0__ = 0;
    stack1_11__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_6__, frame__.stack2_6__, (bool)stack3_0__);
    if (stack1_11__ != false) goto IL_00e0;
    stack1_10__ = 0.0f;
    goto IL_00e5;
IL_00e0:
    stack1_10__ = 0.5f;
IL_00e5:
    Celeste_TrackSpinner_set_Percent__System_Single(frame__.stack0_0__, stack1_10__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_TrackSpinner_get_Percent(frame__.stack0_0__);
    stack1_10__ = 1.0f;
    if (stack0_1__ != stack1_10__) goto IL_00fe;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Up = (bool)stack1_0__;
IL_00fe:
    frame__.stack0_0__ = this__;
    Celeste_TrackSpinner_UpdatePosition(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TrackSpinner.UpdatePosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrackSpinner_UpdatePosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrackSpinner* stack0_0__;
    Celeste_TrackSpinner* stack1_0__;
    Celeste_TrackSpinner* stack2_0__;
    Monocle_Ease_Easer* stack3_0__;
    Celeste_TrackSpinner* stack4_0__;
} Celeste_TrackSpinner_UpdatePosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrackSpinner_UpdatePosition(Celeste_TrackSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_1__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrackSpinner_UpdatePosition_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_TrackSpinner_get_Start(frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_TrackSpinner_get_End(frame__.stack2_0__);
    frame__.stack3_0__ = *Monocle_Ease_SineInOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = Celeste_TrackSpinner_get_Percent(frame__.stack4_0__);
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_0__, stack4_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__, stack3_1__);
    frame__.stack0_0__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TrackSpinner.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrackSpinner_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrackSpinner* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_TrackSpinner_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrackSpinner_Awake__Monocle_Scene(Celeste_TrackSpinner* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrackSpinner_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->OnTrackStart(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TrackSpinner.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrackSpinner_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TrackSpinner* stack0_0__;
    Celeste_TrackSpinner* stack1_1__;
    il2c_arraytype(System_Single)* stack1_4__;
    Celeste_TrackSpinner* stack2_1__;
    il2c_arraytype(System_Single)* stack4_0__;
    Celeste_TrackSpinner* stack5_0__;
} Celeste_TrackSpinner_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrackSpinner_Update(Celeste_TrackSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    float stack1_0__;
    bool stack1_2__;
    int32_t stack1_3__;
    float stack2_0__;
    bool stack2_2__;
    int32_t stack2_3__;
    Celeste_TrackSpinner_Speeds stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_1__;
    Celeste_TrackSpinner_Speeds stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrackSpinner_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Moving;
    if (stack0_1__ != false) goto IL_000f;
    il2c_return_unlink(&frame__);
IL_000f:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->PauseTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_0042;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->PauseTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->PauseTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->PauseTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ <= stack1_0__)) goto IL_0041;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->OnTrackStart(frame__.stack0_0__);
IL_0041:
    il2c_return_unlink(&frame__);
IL_0042:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Celeste_TrackSpinner_get_Percent(frame__.stack1_1__);
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Up;
    stack3_0__ = 0;
    stack2_3__ = (uint32_t)stack2_2__ > (uint32_t)stack3_0__;
    stack2_0__ = (float)stack2_3__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    frame__.stack4_0__ = *Celeste_TrackSpinner_MoveTimes_REF__;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->Speed;
    stack4_1__ = il2c_array_item(frame__.stack4_0__, float, stack5_1__);
    stack3_1__ = stack3_1__ / stack4_1__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_1__);
    Celeste_TrackSpinner_set_Percent__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    Celeste_TrackSpinner_UpdatePosition(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Up;
    if (stack0_1__ == false) goto IL_008a;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_TrackSpinner_get_Percent(frame__.stack0_0__);
    stack1_0__ = 1.0f;
    if (stack0_2__ == stack1_0__) goto IL_009f;
IL_008a:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Up;
    if (stack0_1__ != false) goto IL_00c6;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_TrackSpinner_get_Percent(frame__.stack0_0__);
    stack1_0__ = 0.0f;
    if (stack0_2__ != stack1_0__) goto IL_00c6;
IL_009f:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Up;
    stack2_3__ = 0;
    stack1_3__ = (int32_t)stack1_2__ == (int32_t)stack2_3__;
    frame__.stack0_0__->Up = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_TrackSpinner_PauseTimes_REF__;
    frame__.stack2_1__ = this__;
    stack2_4__ = frame__.stack2_1__->Speed;
    stack1_0__ = il2c_array_item(frame__.stack1_4__, float, stack2_4__);
    frame__.stack0_0__->PauseTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->OnTrackEnd(frame__.stack0_0__);
IL_00c6:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TrackSpinner.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrackSpinner_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_0__;
    Celeste_PlayerDeadBody* stack0_1__;
    Celeste_TrackSpinner* stack0_2__;
    Celeste_Player* stack1_0__;
    Celeste_TrackSpinner* stack2_0__;
} Celeste_TrackSpinner_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrackSpinner_OnPlayer__Celeste_Player(Celeste_TrackSpinner* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrackSpinner_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = player;
    frame__.stack1_0__ = player;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack1_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_1__);
    stack2_2__ = 0;
    stack3_0__ = 1;
    frame__.stack0_1__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_1__, (bool)stack2_2__, (bool)stack3_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0027;
    frame__.stack0_2__ = this__;
    stack1_2__ = 0;
    frame__.stack0_2__->Moving = (bool)stack1_2__;
IL_0027:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TrackSpinner.OnTrackStart()

//-------------------
// [3-2] Function body:

void Celeste_TrackSpinner_OnTrackStart(Celeste_TrackSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Celeste.TrackSpinner.OnTrackEnd()

//-------------------
// [3-2] Function body:

void Celeste_TrackSpinner_OnTrackEnd(Celeste_TrackSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.TrackSpinner..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TrackSpinner__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Single)* stack0_1__;
    il2c_arraytype(System_Single)* stack1_0__;
} Celeste_TrackSpinner__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TrackSpinner__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    System_RuntimeFieldHandle stack2_0__;
    System_RuntimeFieldHandle stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TrackSpinner__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 3;
    frame__.stack0_1__ = il2c_new_array(System_Single, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__.size__ = sizeof(Scan_declaredValue18__);
    stack2_0__.field__ = Scan_declaredValue18__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack1_0__, stack2_0__);
    Celeste_TrackSpinner_STATIC_FIELDS__.PauseTimes = frame__.stack0_1__;
    stack0_0__ = 3;
    frame__.stack0_1__ = il2c_new_array(System_Single, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__.size__ = sizeof(Scan_declaredValue19__);
    stack2_1__.field__ = Scan_declaredValue19__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack1_0__, stack2_1__);
    Celeste_TrackSpinner_STATIC_FIELDS__.MoveTimes = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TrackSpinner_VTABLE_DECL__ Celeste_TrackSpinner_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_TrackSpinner_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_TrackSpinner_Update,
    (void (*)(void*, Celeste_Player*))Celeste_TrackSpinner_OnPlayer__Celeste_Player,
    (void (*)(void*))Celeste_TrackSpinner_OnTrackEnd,
    (void (*)(void*))Celeste_TrackSpinner_OnTrackStart,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TrackSpinner_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TrackSpinner, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TrackSpinner_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TrackSpinner, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TrackSpinner, "Celeste.TrackSpinner", IL2C_TYPE_REFERENCE, sizeof(Celeste_TrackSpinner), Monocle_Entity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TrackSpinner, Celeste_TrackSpinner_Speeds, Speed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TrackSpinner, Microsoft_Xna_Framework_Vector2, _Start_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TrackSpinner, Microsoft_Xna_Framework_Vector2, _End_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TrackSpinner, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TrackSpinner, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
