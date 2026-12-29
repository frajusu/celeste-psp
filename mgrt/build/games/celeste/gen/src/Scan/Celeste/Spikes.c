// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Spikes

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Spikes.Directions

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Spikes_Directions, "Celeste.Spikes+Directions", IL2C_TYPE_INTEGER, sizeof(Celeste_Spikes_Directions), System_Enum, 0, 0)
    (uintptr_t)4,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Up",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Down",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Left",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"Right",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Spikes

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Spikes

extern /* private */ void Celeste_Spikes_AddTentacle__System_Single(Celeste_Spikes* this__, float i);
extern /* private */ void Celeste_Spikes_OnEnable(Celeste_Spikes* this__);
extern /* private */ void Celeste_Spikes_OnDisable(Celeste_Spikes* this__);
extern /* private */ void Celeste_Spikes_OnShake__Microsoft_Xna_Framework_Vector2(Celeste_Spikes* this__, Microsoft_Xna_Framework_Vector2 amount);
extern /* private */ void Celeste_Spikes_OnCollide__Celeste_Player(Celeste_Spikes* this__, Celeste_Player* player);
extern /* private static */ int32_t Celeste_Spikes_GetSize__Celeste_EntityData_Celeste_Spikes_Directions(Celeste_EntityData* data, Celeste_Spikes_Directions dir);
extern /* private */ bool Celeste_Spikes_IsRiding__Celeste_Solid(Celeste_Spikes* this__, Celeste_Solid* solid);
extern /* private */ bool Celeste_Spikes_IsRiding__Celeste_JumpThru(Celeste_Spikes* this__, Celeste_JumpThru* jumpThru);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Spikes_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Spikes_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* TentacleType;
} Celeste_Spikes_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Spikes__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Spikes_TYPE_INITIALIZER_INFORMATION__, &Celeste_Spikes_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_Spikes_TentacleType_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Spikes_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Spikes__TryIntialize__();
    }
    return &Celeste_Spikes_STATIC_FIELDS__.TentacleType;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Spikes

///////////////////////////////////////
// [3] Celeste.Spikes..ctor(Microsoft.Xna.Framework.Vector2,System.Int32,Celeste.Spikes.Directions,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spikes__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Celeste_Spikes_Directions_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerCollider* local0__;
    Celeste_Spikes* stack0_0__;
    System_String* stack1_4__;
    Monocle_Hitbox* stack1_6__;
    Celeste_LedgeBlocker* stack1_8__;
    Celeste_Spikes* stack1_9__;
    Celeste_PlayerCollider* stack1_10__;
    Celeste_StaticMover* stack1_11__;
    Celeste_Spikes* stack2_2__;
    System_Action_Player_* stack2_3__;
    Celeste_PlayerCollider* stack2_4__;
    Celeste_StaticMover* stack2_5__;
    Celeste_PlayerCollider* stack3_3__;
    Celeste_Spikes* stack3_4__;
    System_Action_Vector2_* stack3_5__;
    System_Func_Solid_Boolean_* stack3_6__;
    System_Func_JumpThru_Boolean_* stack3_7__;
    System_Action* stack3_8__;
} Celeste_Spikes__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Celeste_Spikes_Directions_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spikes__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Celeste_Spikes_Directions_System_String(Celeste_Spikes* this__, Microsoft_Xna_Framework_Vector2 position, int32_t size, Celeste_Spikes_Directions direction, System_String* type)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Spikes_Directions stack0_1__;
    Microsoft_Xna_Framework_Color stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    Celeste_Spikes_Directions stack1_3__;
    float stack1_5__;
    untyped_ptr stack1_7__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    intptr_t stack3_1__;
    untyped_ptr stack3_2__;
    float stack4_0__;
    untyped_ptr stack4_1__;
    intptr_t stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spikes__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Celeste_Spikes_Directions_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->EnabledColor = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->DisabledColor = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = -1;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = direction;
    frame__.stack0_0__->Direction = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = size;
    frame__.stack0_0__->size = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = type;
    frame__.stack0_0__->overrideType = frame__.stack1_4__;
    stack0_1__ = direction;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0055;
    if ((uint32_t)stack0_1__ == 1u) goto IL_007f;
    if ((uint32_t)stack0_1__ == 2u) goto IL_009d;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00c7;
    goto IL_00ef;
IL_0055:
    frame__.stack0_0__ = this__;
    stack1_2__ = size;
    stack1_5__ = (float)stack1_2__;
    stack2_0__ = 3.0f;
    stack3_0__ = 0.0f;
    stack4_0__ = -3.0f;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_6__, stack1_5__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_LedgeBlocker);
    Celeste_LedgeBlocker__ctor__System_Func_Player_Boolean_(frame__.stack1_8__, (System_Func_Player_Boolean_*)stack1_7__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    goto IL_00ef;
IL_007f:
    frame__.stack0_0__ = this__;
    stack1_2__ = size;
    stack1_5__ = (float)stack1_2__;
    stack2_0__ = 3.0f;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_6__, stack1_5__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_6__);
    goto IL_00ef;
IL_009d:
    frame__.stack0_0__ = this__;
    stack1_5__ = 3.0f;
    stack2_1__ = size;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = -3.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_6__, stack1_5__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_LedgeBlocker);
    Celeste_LedgeBlocker__ctor__System_Func_Player_Boolean_(frame__.stack1_8__, (System_Func_Player_Boolean_*)stack1_7__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    goto IL_00ef;
IL_00c7:
    frame__.stack0_0__ = this__;
    stack1_5__ = 3.0f;
    stack2_1__ = size;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_6__, stack1_5__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_LedgeBlocker);
    Celeste_LedgeBlocker__ctor__System_Func_Player_Boolean_(frame__.stack1_8__, (System_Func_Player_Boolean_*)stack1_7__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
IL_00ef:
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    frame__.stack2_2__ = this__;
    stack3_1__ = (intptr_t)Celeste_Spikes_OnCollide__Celeste_Player;
    frame__.stack2_3__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack2_2__, stack3_1__);
    stack3_2__ = NULL;
    stack4_1__ = NULL;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack2_4__, frame__.stack2_3__, (Monocle_Collider*)stack3_2__, (Monocle_Collider*)stack4_1__);
    frame__.stack3_3__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_9__->pc = frame__.stack2_4__;
    frame__.stack1_10__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_StaticMover);
    Celeste_StaticMover__ctor(frame__.stack1_11__);
    frame__.stack2_5__ = frame__.stack1_11__;
    frame__.stack3_4__ = this__;
    stack4_2__ = (intptr_t)Celeste_Spikes_OnShake__Microsoft_Xna_Framework_Vector2;
    frame__.stack3_5__ = il2c_new_delegate(System_Action_Vector2_, (System_Object*)frame__.stack3_4__, stack4_2__);
    frame__.stack2_5__->OnShake = frame__.stack3_5__;
    frame__.stack2_5__ = frame__.stack1_11__;
    frame__.stack3_4__ = this__;
    stack4_2__ = (intptr_t)Celeste_Spikes_IsRiding__Celeste_Solid;
    frame__.stack3_6__ = il2c_new_delegate(System_Func_Solid_Boolean_, (System_Object*)frame__.stack3_4__, stack4_2__);
    frame__.stack2_5__->SolidChecker = frame__.stack3_6__;
    frame__.stack2_5__ = frame__.stack1_11__;
    frame__.stack3_4__ = this__;
    stack4_2__ = (intptr_t)Celeste_Spikes_IsRiding__Celeste_JumpThru;
    frame__.stack3_7__ = il2c_new_delegate(System_Func_JumpThru_Boolean_, (System_Object*)frame__.stack3_4__, stack4_2__);
    frame__.stack2_5__->JumpThruChecker = frame__.stack3_7__;
    frame__.stack2_5__ = frame__.stack1_11__;
    frame__.stack3_4__ = this__;
    stack4_2__ = (intptr_t)Celeste_Spikes_OnEnable;
    frame__.stack3_8__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_4__, stack4_2__);
    frame__.stack2_5__->OnEnable = frame__.stack3_8__;
    frame__.stack2_5__ = frame__.stack1_11__;
    frame__.stack3_4__ = this__;
    stack4_2__ = (intptr_t)Celeste_Spikes_OnDisable;
    frame__.stack3_8__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_4__, stack4_2__);
    frame__.stack2_5__->OnDisable = frame__.stack3_8__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Spikes..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2,Celeste.Spikes.Directions)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spikes__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Spikes_Directions_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spikes* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack4_0__;
    System_String* stack4_1__;
    System_String* stack5_0__;
    System_String* stack6_0__;
} Celeste_Spikes__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Spikes_Directions_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spikes__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Spikes_Directions(Celeste_Spikes* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_Spikes_Directions dir)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    Celeste_Spikes_Directions stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spikes__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_Spikes_Directions_EXECUTION_FRAME__ frame__ =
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
    stack3_0__ = dir;
    stack2_2__ = Celeste_Spikes_GetSize__Celeste_EntityData_Celeste_Spikes_Directions(frame__.stack2_1__, stack3_0__);
    stack3_0__ = dir;
    frame__.stack4_0__ = data;
    frame__.stack5_0__ = Scan_string2009__;
    frame__.stack6_0__ = Scan_string1065__;
    frame__.stack4_1__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack4_0__, frame__.stack5_0__, frame__.stack6_0__);
    Celeste_Spikes__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Celeste_Spikes_Directions_System_String(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_0__, frame__.stack4_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Spikes.SetSpikeColor(Microsoft.Xna.Framework.Color)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Spikes_SetSpikeColor__Microsoft_Xna_Framework_Color_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spikes_SetSpikeColor__Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_Component_* local0__;
    Monocle_Image* image;
    Celeste_Spikes* stack0_0__;
    Monocle_ComponentList* stack0_1__;
    System_Collections_Generic_IEnumerator_Component_* stack0_2__;
    Monocle_Component* stack0_4__;
    Monocle_Image* stack0_5__;
} Celeste_Spikes_SetSpikeColor__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spikes_SetSpikeColor__Microsoft_Xna_Framework_Color(Celeste_Spikes* this__, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Microsoft_Xna_Framework_Color stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spikes_SetSpikeColor__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_ComponentList_GetEnumerator(frame__.stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    il2c_try(nest0, Celeste_Spikes_SetSpikeColor__Microsoft_Xna_Framework_Color_ExceptionFilter0__)
    {
        goto IL_0024;
    IL_000e:
        frame__.stack0_2__ = frame__.local0__;
        frame__.stack0_4__ = frame__.stack0_2__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_2__));
        frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Monocle_Image);
        frame__.image = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.image;
        if (frame__.stack0_5__ == NULL) goto IL_0024;
        frame__.stack0_5__ = frame__.image;
        stack1_0__ = color;
        frame__.stack0_5__->Color = stack1_0__;
    IL_0024:
        frame__.stack0_2__ = frame__.local0__;
        stack0_3__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_2__));
        if (stack0_3__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_2__ = frame__.local0__;
        if (frame__.stack0_2__ == NULL) goto IL_0037;
        frame__.stack0_2__ = frame__.local0__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_2__));
    IL_0037:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0038);
    }
    il2c_end_try(nest0);
IL_0038:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Spikes.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spikes_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaData* areaData;
    System_String* text;
    System_Collections_Generic_List_MTexture_* atlasSubtextures;
    Monocle_Image* image;
    Celeste_Spikes* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_AreaData* stack0_2__;
    System_String* stack0_3__;
    il2c_boxedtype(Celeste_Spikes_Directions)* stack0_6__;
    Monocle_Atlas* stack0_8__;
    System_Collections_Generic_List_MTexture_* stack0_9__;
    System_Random* stack0_10__;
    Monocle_MTexture* stack0_11__;
    Monocle_Image* stack0_12__;
    Monocle_Scene* stack1_0__;
    Celeste_AreaData* stack1_1__;
    System_String* stack1_2__;
    Celeste_Spikes* stack1_3__;
    System_Collections_Generic_List_MTexture_* stack1_6__;
    Monocle_Image* stack1_8__;
    Celeste_Spikes* stack2_0__;
    System_String* stack2_1__;
    System_String* stack3_0__;
    System_String* stack4_0__;
} Celeste_Spikes_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spikes_Added__Monocle_Scene(Celeste_Spikes* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;
    Celeste_Spikes_Directions local6__;
    memset(&local6__, 0x00, sizeof local6__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    Celeste_Spikes_Directions* stack0_5__;
    int32_t stack0_7__;
    Celeste_Spikes_Directions stack0_13__;
    int32_t stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    int32_t stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spikes_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 24 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = Celeste_AreaData_Get__Monocle_Scene(frame__.stack0_1__);
    frame__.areaData = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.areaData;
    frame__.stack1_2__ = frame__.stack1_1__->Spike;
    frame__.stack0_0__->spikeType = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->overrideType;
    stack0_4__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_3__);
    if (stack0_4__ != false) goto IL_0045;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->overrideType;
    frame__.stack1_2__ = Scan_string1065__;
    stack0_4__ = System_String_Equals__System_String(frame__.stack0_3__, frame__.stack1_2__);
    if (stack0_4__ != false) goto IL_0045;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->overrideType;
    frame__.stack0_0__->spikeType = frame__.stack1_2__;
IL_0045:
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->Direction;
    frame__.stack0_6__ = il2c_box(stack0_5__, Celeste_Spikes_Directions);
    frame__.stack0_3__ = System_Enum_ToString((System_Enum*)frame__.stack0_6__);
    frame__.stack0_3__ = System_String_ToLower(frame__.stack0_3__);
    frame__.text = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->spikeType;
    frame__.stack1_2__ = Scan_string3227__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_2__);
    if (stack0_4__ == false) goto IL_00ae;
    stack0_7__ = 0;
    i = stack0_7__;
    goto IL_007e;
IL_0072:
    frame__.stack0_0__ = this__;
    stack1_4__ = i;
    stack1_5__ = (float)stack1_4__;
    Celeste_Spikes_AddTentacle__System_Single(frame__.stack0_0__, stack1_5__);
    stack0_7__ = i;
    stack1_4__ = 1;
    stack0_7__ = stack0_7__ + stack1_4__;
    i = stack0_7__;
IL_007e:
    stack0_7__ = i;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->size;
    stack2_2__ = 16;
    stack1_4__ = stack1_4__ / stack2_2__;
    if (stack0_7__ < stack1_4__) goto IL_0072;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->size;
    stack1_4__ = 8;
    stack0_7__ = stack0_7__ / stack1_4__;
    stack1_4__ = 2;
    stack0_7__ = stack0_7__ % stack1_4__;
    stack1_4__ = 1;
    if (stack0_7__ != stack1_4__) goto IL_00ad;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->size;
    stack2_2__ = 16;
    stack1_4__ = stack1_4__ / stack2_2__;
    stack1_5__ = (float)stack1_4__;
    stack2_3__ = 0.5f;
    stack1_5__ = stack1_5__ - stack2_3__;
    Celeste_Spikes_AddTentacle__System_Single(frame__.stack0_0__, stack1_5__);
IL_00ad:
    il2c_return_unlink(&frame__);
IL_00ae:
    frame__.stack0_8__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_2__ = Scan_string5410__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->spikeType;
    frame__.stack3_0__ = Scan_string233__;
    frame__.stack4_0__ = frame__.text;
    frame__.stack1_2__ = System_String_Concat__System_String_System_String_System_String_System_String(frame__.stack1_2__, frame__.stack2_1__, frame__.stack3_0__, frame__.stack4_0__);
    frame__.stack0_9__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_8__, frame__.stack1_2__);
    frame__.atlasSubtextures = frame__.stack0_9__;
    stack0_7__ = 0;
    j = stack0_7__;
    goto IL_0227;
IL_00d7:
    frame__.stack0_10__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_6__ = frame__.atlasSubtextures;
    frame__.stack0_11__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_10__, frame__.stack1_6__);
    frame__.stack0_12__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_12__, frame__.stack0_11__);
    frame__.image = frame__.stack0_12__;
    frame__.stack0_0__ = this__;
    stack0_13__ = frame__.stack0_0__->Direction;
    local6__ = stack0_13__;
    stack0_13__ = local6__;
    if ((uint32_t)stack0_13__ == 0u) goto IL_010d;
    if ((uint32_t)stack0_13__ == 1u) goto IL_0152;
    if ((uint32_t)stack0_13__ == 2u) goto IL_01d9;
    if ((uint32_t)stack0_13__ == 3u) goto IL_0197;
    goto IL_0219;
IL_010d:
    frame__.stack0_12__ = frame__.image;
    stack1_5__ = 0.5f;
    stack2_3__ = 1.0f;
    frame__.stack0_12__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_12__, stack1_5__, stack2_3__);
    frame__.stack0_12__ = frame__.image;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_2__ = j;
    stack2_3__ = (float)stack2_2__;
    stack3_1__ = 0.5f;
    stack2_3__ = stack2_3__ + stack3_1__;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_3__);
    stack2_3__ = 8.0f;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_3__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_4__);
    frame__.stack0_12__->Position = stack1_7__;
    goto IL_0219;
IL_0152:
    frame__.stack0_12__ = frame__.image;
    stack1_5__ = 0.5f;
    stack2_3__ = 0.0f;
    frame__.stack0_12__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_12__, stack1_5__, stack2_3__);
    frame__.stack0_12__ = frame__.image;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_2__ = j;
    stack2_3__ = (float)stack2_2__;
    stack3_1__ = 0.5f;
    stack2_3__ = stack2_3__ + stack3_1__;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_3__);
    stack2_3__ = 8.0f;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_3__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_4__);
    frame__.stack0_12__->Position = stack1_7__;
    goto IL_0219;
IL_0197:
    frame__.stack0_12__ = frame__.image;
    stack1_5__ = 0.0f;
    stack2_3__ = 0.5f;
    frame__.stack0_12__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_12__, stack1_5__, stack2_3__);
    frame__.stack0_12__ = frame__.image;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_2__ = j;
    stack2_3__ = (float)stack2_2__;
    stack3_1__ = 0.5f;
    stack2_3__ = stack2_3__ + stack3_1__;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_3__);
    stack2_3__ = 8.0f;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_3__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_4__);
    frame__.stack0_12__->Position = stack1_7__;
    goto IL_0219;
IL_01d9:
    frame__.stack0_12__ = frame__.image;
    stack1_5__ = 1.0f;
    stack2_3__ = 0.5f;
    frame__.stack0_12__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_12__, stack1_5__, stack2_3__);
    frame__.stack0_12__ = frame__.image;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_2__ = j;
    stack2_3__ = (float)stack2_2__;
    stack3_1__ = 0.5f;
    stack2_3__ = stack2_3__ + stack3_1__;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_3__);
    stack2_3__ = 8.0f;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_3__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_4__);
    frame__.stack0_12__->Position = stack1_7__;
IL_0219:
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = frame__.image;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    stack0_7__ = j;
    stack1_4__ = 1;
    stack0_7__ = stack0_7__ + stack1_4__;
    j = stack0_7__;
IL_0227:
    stack0_7__ = j;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->size;
    stack2_2__ = 8;
    stack1_4__ = stack1_4__ / stack2_2__;
    if (stack0_7__ < stack1_4__) goto IL_00d7;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Spikes.AddTentacle(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spikes_AddTentacle__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* sprite;
    Monocle_SpriteBank* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_Spikes* stack0_3__;
    System_String* stack1_0__;
    System_Random* stack1_1__;
    Celeste_Spikes* stack1_4__;
    Monocle_Sprite* stack1_8__;
    Monocle_Sprite* stack2_2__;
} Celeste_Spikes_AddTentacle__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spikes_AddTentacle__System_Single(Celeste_Spikes* this__, float i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    Celeste_Spikes_Directions stack0_4__;
    int32_t stack1_2__;
    int32_t* stack1_3__;
    Celeste_Spikes_Directions stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack1_7__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spikes_AddTentacle__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack1_0__ = Scan_string3227__;
    frame__.stack0_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.sprite = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.sprite;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 3;
    stack1_2__ = frame__.stack1_1__->vptr0__->Next__System_Int32(frame__.stack1_1__, stack2_0__);
    local1__ = stack1_2__;
    stack1_3__ = &local1__;
    frame__.stack1_0__ = System_Int32_ToString(stack1_3__);
    stack2_0__ = 1;
    stack3_0__ = 1;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_1__ = frame__.sprite;
    frame__.stack1_4__ = this__;
    stack1_5__ = frame__.stack1_4__->Direction;
    if (stack1_5__ == 0) goto IL_0044;
    frame__.stack1_4__ = this__;
    stack1_5__ = frame__.stack1_4__->Direction;
    stack2_0__ = 1;
    if (stack1_5__ == stack2_0__) goto IL_0044;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    goto IL_0049;
IL_0044:
    stack1_6__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
IL_0049:
    stack2_1__ = i;
    stack3_1__ = 0.5f;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_1__);
    stack2_1__ = 16.0f;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_1__);
    frame__.stack0_1__->Position = stack1_6__;
    frame__.stack0_1__ = frame__.sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = -1;
    stack3_0__ = 1;
    stack1_2__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack1_1__, stack2_0__, stack3_0__);
    stack1_7__ = (float)stack1_2__;
    stack0_2__->X = stack1_7__;
    frame__.stack0_1__ = frame__.sprite;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_2__ = frame__.sprite;
    stack2_0__ = Monocle_Sprite_get_CurrentAnimationTotalFrames(frame__.stack2_2__);
    stack1_2__ = frame__.stack1_1__->vptr0__->Next__System_Int32(frame__.stack1_1__, stack2_0__);
    Monocle_Sprite_SetAnimationFrame__System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->Direction;
    if (stack0_4__ != 0) goto IL_00be;
    frame__.stack0_1__ = frame__.sprite;
    stack1_7__ = -1.5707964f;
    frame__.stack0_1__->Rotation = stack1_7__;
    frame__.stack0_1__ = frame__.sprite;
    frame__.stack1_8__ = frame__.stack0_1__;
    stack1_7__ = Monocle_GraphicsComponent_get_Y((Monocle_GraphicsComponent*)frame__.stack1_8__);
    local2__ = stack1_7__;
    stack1_7__ = local2__;
    stack2_1__ = 1.0f;
    stack1_7__ = stack1_7__ + stack2_1__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_7__);
    goto IL_013a;
IL_00be:
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->Direction;
    stack1_2__ = 3;
    if (stack0_4__ != stack1_2__) goto IL_00e8;
    frame__.stack0_1__ = frame__.sprite;
    stack1_7__ = 0.0f;
    frame__.stack0_1__->Rotation = stack1_7__;
    frame__.stack0_1__ = frame__.sprite;
    frame__.stack1_8__ = frame__.stack0_1__;
    stack1_7__ = Monocle_GraphicsComponent_get_X((Monocle_GraphicsComponent*)frame__.stack1_8__);
    local2__ = stack1_7__;
    stack1_7__ = local2__;
    stack2_1__ = 1.0f;
    stack1_7__ = stack1_7__ - stack2_1__;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_7__);
    goto IL_013a;
IL_00e8:
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->Direction;
    stack1_2__ = 2;
    if (stack0_4__ != stack1_2__) goto IL_0112;
    frame__.stack0_1__ = frame__.sprite;
    stack1_7__ = 3.1415927f;
    frame__.stack0_1__->Rotation = stack1_7__;
    frame__.stack0_1__ = frame__.sprite;
    frame__.stack1_8__ = frame__.stack0_1__;
    stack1_7__ = Monocle_GraphicsComponent_get_X((Monocle_GraphicsComponent*)frame__.stack1_8__);
    local2__ = stack1_7__;
    stack1_7__ = local2__;
    stack2_1__ = 1.0f;
    stack1_7__ = stack1_7__ + stack2_1__;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_7__);
    goto IL_013a;
IL_0112:
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->Direction;
    stack1_2__ = 1;
    if (stack0_4__ != stack1_2__) goto IL_013a;
    frame__.stack0_1__ = frame__.sprite;
    stack1_7__ = 1.5707964f;
    frame__.stack0_1__->Rotation = stack1_7__;
    frame__.stack0_1__ = frame__.sprite;
    frame__.stack1_8__ = frame__.stack0_1__;
    stack1_7__ = Monocle_GraphicsComponent_get_Y((Monocle_GraphicsComponent*)frame__.stack1_8__);
    local2__ = stack1_7__;
    stack1_7__ = local2__;
    stack2_1__ = 1.0f;
    stack1_7__ = stack1_7__ - stack2_1__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_7__);
IL_013a:
    frame__.stack0_1__ = frame__.sprite;
    frame__.stack1_8__ = frame__.stack0_1__;
    stack1_7__ = frame__.stack1_8__->Rotation;
    stack2_1__ = 1.5707964f;
    stack1_7__ = stack1_7__ + stack2_1__;
    frame__.stack0_1__->Rotation = stack1_7__;
    frame__.stack0_3__ = this__;
    frame__.stack1_8__ = frame__.sprite;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_3__, (Monocle_Component*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Spikes.OnEnable()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spikes_OnEnable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spikes* stack0_0__;
    Celeste_Spikes* stack1_0__;
    Celeste_Spikes* stack2_0__;
} Celeste_Spikes_OnEnable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spikes_OnEnable(Celeste_Spikes* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    bool stack2_1__;
    int32_t stack3_0__;
    bool stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spikes_OnEnable_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    stack3_0__ = 1;
    stack4_0__ = stack3_0__;
    local0__ = (bool)stack4_0__;
    frame__.stack2_0__->Collidable = (bool)stack3_0__;
    stack2_1__ = local0__;
    stack3_1__ = stack2_1__;
    local0__ = stack3_1__;
    frame__.stack1_0__->Visible = stack2_1__;
    stack1_1__ = local0__;
    frame__.stack0_0__->Active = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->EnabledColor;
    Celeste_Spikes_SetSpikeColor__Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Spikes.OnDisable()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Spikes_OnDisable_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spikes_OnDisable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_Component_* local1__;
    Monocle_Image* image;
    Celeste_Spikes* stack0_0__;
    Monocle_ComponentList* stack0_2__;
    System_Collections_Generic_IEnumerator_Component_* stack0_3__;
    Monocle_Component* stack0_4__;
    Monocle_Image* stack0_5__;
    Celeste_Spikes* stack1_0__;
} Celeste_Spikes_OnDisable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spikes_OnDisable(Celeste_Spikes* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    bool stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spikes_OnDisable_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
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
    frame__.stack0_0__->Active = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->VisibleWhenDisabled;
    if (stack0_1__ == false) goto IL_0056;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Components((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_ComponentList_GetEnumerator(frame__.stack0_2__);
    frame__.local1__ = frame__.stack0_3__;
    il2c_try(nest0, Celeste_Spikes_OnDisable_ExceptionFilter0__)
    {
        goto IL_0041;
    IL_0026:
        frame__.stack0_3__ = frame__.local1__;
        frame__.stack0_4__ = frame__.stack0_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_3__));
        frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Monocle_Image);
        frame__.image = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.image;
        if (frame__.stack0_5__ == NULL) goto IL_0041;
        frame__.stack0_5__ = frame__.image;
        frame__.stack1_0__ = this__;
        stack1_3__ = frame__.stack1_0__->DisabledColor;
        frame__.stack0_5__->Color = stack1_3__;
    IL_0041:
        frame__.stack0_3__ = frame__.local1__;
        stack0_1__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_3__));
        if (stack0_1__ != false) goto IL_0026;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_3__ = frame__.local1__;
        if (frame__.stack0_3__ == NULL) goto IL_0054;
        frame__.stack0_3__ = frame__.local1__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_3__));
    IL_0054:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0055);
    }
    il2c_end_try(nest0);
IL_0055:
    il2c_return_unlink(&frame__);
IL_0056:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Spikes.OnShake(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spikes_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spikes* stack0_0__;
    Celeste_Spikes* stack1_0__;
} Celeste_Spikes_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spikes_OnShake__Microsoft_Xna_Framework_Vector2(Celeste_Spikes* this__, Microsoft_Xna_Framework_Vector2 amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spikes_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->imageOffset;
    stack2_0__ = amount;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack0_0__->imageOffset = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Spikes.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spikes_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spikes* stack0_0__;
    Celeste_Spikes* stack1_0__;
    Celeste_Spikes* stack2_0__;
} Celeste_Spikes_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spikes_Render(Celeste_Spikes* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spikes_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    position = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->imageOffset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    frame__.stack0_0__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    frame__.stack0_0__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Spikes.SetOrigins(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Spikes_SetOrigins__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spikes_SetOrigins__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_Component_* local0__;
    Monocle_Image* image;
    Celeste_Spikes* stack0_0__;
    Monocle_ComponentList* stack0_1__;
    System_Collections_Generic_IEnumerator_Component_* stack0_2__;
    Monocle_Component* stack0_4__;
    Monocle_Image* stack0_5__;
    Celeste_Spikes* stack1_0__;
    Monocle_Image* stack1_2__;
    Monocle_Image* stack2_1__;
} Celeste_Spikes_SetOrigins__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spikes_SetOrigins__Microsoft_Xna_Framework_Vector2(Celeste_Spikes* this__, Microsoft_Xna_Framework_Vector2 origin)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spikes_SetOrigins__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_ComponentList_GetEnumerator(frame__.stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    il2c_try(nest0, Celeste_Spikes_SetOrigins__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_004e;
    IL_000e:
        frame__.stack0_2__ = frame__.local0__;
        frame__.stack0_4__ = frame__.stack0_2__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_2__));
        frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Monocle_Image);
        frame__.image = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.image;
        if (frame__.stack0_5__ == NULL) goto IL_004e;
        stack0_6__ = origin;
        frame__.stack1_0__ = this__;
        stack1_1__ = frame__.stack1_0__->Position;
        stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_1__);
        val = stack0_6__;
        frame__.stack0_5__ = frame__.image;
        frame__.stack1_2__ = frame__.image;
        stack1_1__ = frame__.stack1_2__->Origin;
        stack2_0__ = val;
        stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
        frame__.stack2_1__ = frame__.image;
        stack2_0__ = frame__.stack2_1__->Position;
        stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
        frame__.stack0_5__->Origin = stack1_1__;
        frame__.stack0_5__ = frame__.image;
        stack1_1__ = val;
        frame__.stack0_5__->Position = stack1_1__;
    IL_004e:
        frame__.stack0_2__ = frame__.local0__;
        stack0_3__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_2__));
        if (stack0_3__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_2__ = frame__.local0__;
        if (frame__.stack0_2__ == NULL) goto IL_0061;
        frame__.stack0_2__ = frame__.local0__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_2__));
    IL_0061:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0062);
    }
    il2c_end_try(nest0);
IL_0062:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Spikes.OnCollide(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spikes_OnCollide__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spikes* stack0_0__;
    Celeste_Player* stack0_2__;
    Celeste_PlayerDeadBody* stack0_5__;
    Celeste_Spikes* stack1_1__;
} Celeste_Spikes_OnCollide__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Spikes_OnCollide__Celeste_Player(Celeste_Spikes* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_Spikes_Directions local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Spikes_Directions stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack0_4__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spikes_OnCollide__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Direction;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_001e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_005d;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0088;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00b3;
    il2c_return_unlink(&frame__);
IL_001e:
    frame__.stack0_2__ = player;
    stack0_3__ = &frame__.stack0_2__->Speed;
    stack0_4__ = stack0_3__->Y;
    stack1_0__ = 0.0f;
    if (!(stack0_4__ >= stack1_0__)) goto IL_00dd;
    frame__.stack0_2__ = player;
    stack0_4__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_1__);
    if (!(stack0_4__ <= stack1_0__)) goto IL_00dd;
    frame__.stack0_2__ = player;
    stack1_0__ = 0.0f;
    stack2_0__ = -1.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_0__);
    stack2_1__ = 0;
    stack3_0__ = 1;
    frame__.stack0_5__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_2__, stack1_2__, (bool)stack2_1__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
IL_005d:
    frame__.stack0_2__ = player;
    stack0_3__ = &frame__.stack0_2__->Speed;
    stack0_4__ = stack0_3__->Y;
    stack1_0__ = 0.0f;
    if (!(stack0_4__ <= stack1_0__)) goto IL_00dd;
    frame__.stack0_2__ = player;
    stack1_0__ = 0.0f;
    stack2_0__ = 1.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_0__);
    stack2_1__ = 0;
    stack3_0__ = 1;
    frame__.stack0_5__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_2__, stack1_2__, (bool)stack2_1__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
IL_0088:
    frame__.stack0_2__ = player;
    stack0_3__ = &frame__.stack0_2__->Speed;
    stack0_4__ = stack0_3__->X;
    stack1_0__ = 0.0f;
    if (!(stack0_4__ >= stack1_0__)) goto IL_00dd;
    frame__.stack0_2__ = player;
    stack1_0__ = -1.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_0__);
    stack2_1__ = 0;
    stack3_0__ = 1;
    frame__.stack0_5__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_2__, stack1_2__, (bool)stack2_1__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
IL_00b3:
    frame__.stack0_2__ = player;
    stack0_3__ = &frame__.stack0_2__->Speed;
    stack0_4__ = stack0_3__->X;
    stack1_0__ = 0.0f;
    if (!(stack0_4__ <= stack1_0__)) goto IL_00dd;
    frame__.stack0_2__ = player;
    stack1_0__ = 1.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_0__);
    stack2_1__ = 0;
    stack3_0__ = 1;
    frame__.stack0_5__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_2__, stack1_2__, (bool)stack2_1__, (bool)stack3_0__);
IL_00dd:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Spikes.GetSize(Celeste.EntityData,Celeste.Spikes.Directions)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spikes_GetSize__Celeste_EntityData_Celeste_Spikes_Directions_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EntityData* stack0_1__;
} Celeste_Spikes_GetSize__Celeste_EntityData_Celeste_Spikes_Directions_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_Spikes_GetSize__Celeste_EntityData_Celeste_Spikes_Directions(Celeste_EntityData* data, Celeste_Spikes_Directions dir)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Spikes_Directions stack0_0__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spikes_GetSize__Celeste_EntityData_Celeste_Spikes_Directions_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = dir;
    stack1_0__ = 1;
    if ((uint32_t)stack0_0__ <= (uint32_t)stack1_0__) goto IL_000b;
    frame__.stack0_1__ = data;
    stack0_2__ = frame__.stack0_1__->Height;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000b:
    frame__.stack0_1__ = data;
    stack0_2__ = frame__.stack0_1__->Width;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Spikes.IsRiding(Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spikes_IsRiding__Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spikes* stack0_0__;
    Celeste_Solid* stack1_0__;
    Celeste_Spikes* stack2_0__;
} Celeste_Spikes_IsRiding__Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Spikes_IsRiding__Celeste_Solid(Celeste_Spikes* this__, Celeste_Solid* solid)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;
    Celeste_Spikes_Directions local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Spikes_Directions stack0_1__;
    bool stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spikes_IsRiding__Celeste_Solid_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Direction;
    local1__ = stack0_1__;
    stack0_1__ = local1__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_001f;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0039;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0053;
    if ((uint32_t)stack0_1__ == 3u) goto IL_006d;
    goto IL_0087;
IL_001f:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = solid;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_2__ = Monocle_Entity_CollideCheckOutside__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__, stack2_1__);
    local0__ = stack0_2__;
    goto IL_0089;
IL_0039:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = solid;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_2__ = Monocle_Entity_CollideCheckOutside__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__, stack2_1__);
    local0__ = stack0_2__;
    goto IL_0089;
IL_0053:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = solid;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_2__ = Monocle_Entity_CollideCheckOutside__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__, stack2_1__);
    local0__ = stack0_2__;
    goto IL_0089;
IL_006d:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = solid;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_2__ = Monocle_Entity_CollideCheckOutside__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__, stack2_1__);
    local0__ = stack0_2__;
    goto IL_0089;
IL_0087:
    stack0_3__ = 0;
    local0__ = (bool)stack0_3__;
IL_0089:
    stack0_2__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Spikes.IsRiding(Celeste.JumpThru)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Spikes_IsRiding__Celeste_JumpThru_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Spikes* stack0_0__;
    Celeste_JumpThru* stack1_0__;
    Celeste_Spikes* stack2_0__;
} Celeste_Spikes_IsRiding__Celeste_JumpThru_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Spikes_IsRiding__Celeste_JumpThru(Celeste_Spikes* this__, Celeste_JumpThru* jumpThru)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Spikes_Directions stack0_1__;
    int32_t stack0_2__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Spikes_IsRiding__Celeste_JumpThru_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Direction;
    if (stack0_1__ == 0) goto IL_000a;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = jumpThru;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_3__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__, stack2_1__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Spikes_VTABLE_DECL__ Celeste_Spikes_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Spikes_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_Spikes_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Spikes_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Spikes, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Spikes_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Spikes, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Spikes, "Celeste.Spikes", IL2C_TYPE_REFERENCE, sizeof(Celeste_Spikes), Monocle_Entity, 7, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Spikes, Celeste_Spikes_Directions, Direction)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Spikes, pc)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Spikes, Microsoft_Xna_Framework_Vector2, imageOffset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Spikes, overrideType)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Spikes, spikeType)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Spikes, Microsoft_Xna_Framework_Color, EnabledColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Spikes, Microsoft_Xna_Framework_Color, DisabledColor)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Spikes, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Spikes, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
