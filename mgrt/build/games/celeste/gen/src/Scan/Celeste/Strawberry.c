// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Strawberry

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Strawberry

extern /* private */ void Celeste_Strawberry_set_Winged__System_Boolean(Celeste_Strawberry* this__, bool value);
extern /* private */ void Celeste_Strawberry_set_Golden__System_Boolean(Celeste_Strawberry* this__, bool value);
extern /* private */ void Celeste_Strawberry_set_Moon__System_Boolean(Celeste_Strawberry* this__, bool value);
extern /* private */ System_String* Celeste_Strawberry_get_gotSeedFlag(Celeste_Strawberry* this__);
extern /* private */ bool Celeste_Strawberry_get_IsFirstStrawberry(Celeste_Strawberry* this__);
extern /* private */ void Celeste_Strawberry_OnDash__Microsoft_Xna_Framework_Vector2(Celeste_Strawberry* this__, Microsoft_Xna_Framework_Vector2 dir);
extern /* private */ void Celeste_Strawberry_OnAnimate__System_String(Celeste_Strawberry* this__, System_String* id);
extern /* private */ System_Collections_IEnumerator* Celeste_Strawberry_FlyAwayRoutine(Celeste_Strawberry* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Strawberry_CollectRoutine__System_Int32(Celeste_Strawberry* this__, int32_t collectIndex);
extern /* private */ void Celeste_Strawberry_OnLoseLeader(Celeste_Strawberry* this__);
extern /* private */ void Celeste_Strawberry__Added_b__40_0__System_Single(Celeste_Strawberry* this__, float v);
extern /* private */ void Celeste_Strawberry__Added_b__40_1__System_Single(Celeste_Strawberry* this__, float v);
extern /* private */ void Celeste_Strawberry__FlyAwayRoutine_b__46_0__Monocle_Tween(Celeste_Strawberry* this__, Monocle_Tween* t);
extern /* private */ void Celeste_Strawberry__FlyAwayRoutine_b__46_1__Monocle_Tween(Celeste_Strawberry* this__, Monocle_Tween* t);
extern /* private */ void Celeste_Strawberry__OnLoseLeader_b__48_0(Celeste_Strawberry* this__);
extern /* private */ void Celeste_Strawberry__OnLoseLeader_b__48_2__Monocle_Tween(Celeste_Strawberry* this__, Monocle_Tween* _p0_);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Strawberry_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Strawberry_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Glow;
    Monocle_ParticleType* P_GhostGlow;
    Monocle_ParticleType* P_GoldGlow;
    Monocle_ParticleType* P_MoonGlow;
    Monocle_ParticleType* P_WingsBurst;
} Celeste_Strawberry_STATIC_FIELDS__ = { NULL, 5, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Strawberry__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Strawberry_TYPE_INITIALIZER_INFORMATION__, &Celeste_Strawberry_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_Strawberry_P_Glow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Strawberry_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Strawberry__TryIntialize__();
    }
    return &Celeste_Strawberry_STATIC_FIELDS__.P_Glow;
}

Monocle_ParticleType** Celeste_Strawberry_P_GhostGlow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Strawberry_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Strawberry__TryIntialize__();
    }
    return &Celeste_Strawberry_STATIC_FIELDS__.P_GhostGlow;
}

Monocle_ParticleType** Celeste_Strawberry_P_GoldGlow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Strawberry_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Strawberry__TryIntialize__();
    }
    return &Celeste_Strawberry_STATIC_FIELDS__.P_GoldGlow;
}

Monocle_ParticleType** Celeste_Strawberry_P_MoonGlow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Strawberry_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Strawberry__TryIntialize__();
    }
    return &Celeste_Strawberry_STATIC_FIELDS__.P_MoonGlow;
}

Monocle_ParticleType** Celeste_Strawberry_P_WingsBurst_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Strawberry_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Strawberry__TryIntialize__();
    }
    return &Celeste_Strawberry_STATIC_FIELDS__.P_WingsBurst;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Strawberry

///////////////////////////////////////
// [3] Celeste.Strawberry.get_Winged()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry_get_Winged_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* stack0_0__;
} Celeste_Strawberry_get_Winged_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Strawberry_get_Winged(Celeste_Strawberry* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry_get_Winged_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Winged_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.set_Winged(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry_set_Winged__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* stack0_0__;
} Celeste_Strawberry_set_Winged__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry_set_Winged__System_Boolean(Celeste_Strawberry* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry_set_Winged__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Winged_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.get_Golden()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry_get_Golden_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* stack0_0__;
} Celeste_Strawberry_get_Golden_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Strawberry_get_Golden(Celeste_Strawberry* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry_get_Golden_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Golden_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.set_Golden(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry_set_Golden__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* stack0_0__;
} Celeste_Strawberry_set_Golden__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry_set_Golden__System_Boolean(Celeste_Strawberry* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry_set_Golden__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Golden_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.get_Moon()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry_get_Moon_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* stack0_0__;
} Celeste_Strawberry_get_Moon_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Strawberry_get_Moon(Celeste_Strawberry* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry_get_Moon_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Moon_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.set_Moon(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry_set_Moon__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* stack0_0__;
} Celeste_Strawberry_set_Moon__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry_set_Moon__System_Boolean(Celeste_Strawberry* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry_set_Moon__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Moon_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.get_gotSeedFlag()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry_get_gotSeedFlag_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_Strawberry* stack1_0__;
    System_String* stack1_2__;
} Celeste_Strawberry_get_gotSeedFlag_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_Strawberry_get_gotSeedFlag(Celeste_Strawberry* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_EntityID* stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry_get_gotSeedFlag_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5443__;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->ID;
    frame__.stack1_2__ = Celeste_EntityID_ToString(stack1_1__);
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.get_IsFirstStrawberry()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry_get_IsFirstStrawberry_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* local1__;
    Celeste_Strawberry* stack0_0__;
    Celeste_Follower* stack0_1__;
    Celeste_Leader* stack0_3__;
    System_Collections_Generic_List_Follower_* stack0_4__;
    Monocle_Entity* stack0_5__;
} Celeste_Strawberry_get_IsFirstStrawberry_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Strawberry_get_IsFirstStrawberry(Celeste_Strawberry* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_6__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry_get_IsFirstStrawberry_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Follower;
    stack0_2__ = Celeste_Follower_get_FollowIndex(frame__.stack0_1__);
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ - stack1_0__;
    num = stack0_2__;
    goto IL_0042;
IL_0010:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Follower;
    frame__.stack0_3__ = frame__.stack0_1__->Leader;
    frame__.stack0_4__ = frame__.stack0_3__->Followers;
    stack1_0__ = num;
    frame__.stack0_1__ = System_Collections_Generic_List_Follower__get_Item__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_5__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_0__ = il2c_isinst(frame__.stack0_5__, Celeste_Strawberry);
    frame__.local1__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local1__;
    if (frame__.stack0_0__ == NULL) goto IL_003e;
    frame__.stack0_0__ = frame__.local1__;
    stack0_6__ = Celeste_Strawberry_get_Golden(frame__.stack0_0__);
    if (stack0_6__ != false) goto IL_003e;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_003e:
    stack0_2__ = num;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ - stack1_0__;
    num = stack0_2__;
IL_0042:
    stack0_2__ = num;
    stack1_0__ = 0;
    if (stack0_2__ >= stack1_0__) goto IL_0010;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2,Celeste.EntityID)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Follower* local1__;
    Celeste_Strawberry* stack0_0__;
    Celeste_Follower* stack0_1__;
    Celeste_EntityData* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_4__;
    System_Collections_Generic_List_StrawberrySeed_* stack0_7__;
    Celeste_Strawberry* stack1_2__;
    Celeste_EntityData* stack1_4__;
    System_String* stack1_6__;
    Celeste_SaveData* stack1_7__;
    Monocle_Hitbox* stack1_9__;
    System_Action_Player_* stack1_10__;
    Celeste_PlayerCollider* stack1_11__;
    Celeste_MirrorReflection* stack1_12__;
    Celeste_Follower* stack1_13__;
    Celeste_DashListener* stack1_14__;
    System_Collections_Generic_List_StrawberrySeed_* stack1_15__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_16__;
    Celeste_StrawberrySeed* stack1_18__;
    Celeste_EntityData* stack2_0__;
    System_String* stack2_2__;
    Celeste_Strawberry* stack2_3__;
    Celeste_Follower* stack2_8__;
    Celeste_DashListener* stack2_9__;
    Celeste_Follower* stack3_4__;
    Celeste_Strawberry* stack3_5__;
    System_Action_Vector2_* stack3_6__;
    Celeste_EntityData* stack3_7__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack3_8__;
    Celeste_Strawberry* stack4_1__;
    System_Action* stack4_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Celeste_EntityID* stack1_1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_4___type__;
    const Celeste_EntityID* stack2_4___value_ptr__;
} Celeste_Strawberry__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_Strawberry* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID gid)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local0__;
    memset(&local0__, 0x00, sizeof local0__);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    uintptr_t stack0_5__;
    int32_t stack0_6__;
    int32_t stack1_0__;
    Celeste_EntityID stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    bool stack1_5__;
    float stack1_8__;
    uintptr_t stack1_17__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Celeste_EntityID stack2_4__;
    memset(&stack2_4__, 0, sizeof stack2_4__);
    float stack2_5__;
    intptr_t stack2_6__;
    untyped_ptr stack2_7__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;
    untyped_ptr stack3_3__;
    float stack4_0__;
    intptr_t stack4_3__;
    int32_t stack4_4__;
    bool stack4_5__;
    intptr_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID_EXECUTION_FRAME__ frame__ =
        { NULL, 31, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    frame__.stack2_4___value_ptr__ = &stack2_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->ReturnHomeWhenLost = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = gid;
    frame__.stack0_0__->ID = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = data;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = offset;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack3_0__ = stack2_1__;
    local0__ = stack3_0__;
    frame__.stack1_2__->start = stack2_1__;
    stack1_3__ = local0__;
    frame__.stack0_0__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = data;
    frame__.stack2_2__ = Scan_string5444__;
    stack3_1__ = 0;
    stack1_5__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_4__, frame__.stack2_2__, (bool)stack3_1__);
    if (stack1_5__ != false) goto IL_0050;
    frame__.stack1_4__ = data;
    frame__.stack1_6__ = frame__.stack1_4__->Name;
    frame__.stack2_2__ = Scan_string3080__;
    stack1_5__ = System_String_op_Equality__System_String_System_String(frame__.stack1_6__, frame__.stack2_2__);
    { stack1_0__ = (int)stack1_5__; goto IL_0051; };
IL_0050:
    stack1_0__ = 1;
IL_0051:
    Celeste_Strawberry_set_Winged__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = data;
    frame__.stack1_6__ = frame__.stack1_4__->Name;
    frame__.stack2_2__ = Scan_string3080__;
    stack1_5__ = System_String_op_Equality__System_String_System_String(frame__.stack1_6__, frame__.stack2_2__);
    if (stack1_5__ != false) goto IL_007b;
    frame__.stack1_4__ = data;
    frame__.stack1_6__ = frame__.stack1_4__->Name;
    frame__.stack2_2__ = Scan_string3176__;
    stack1_5__ = System_String_op_Equality__System_String_System_String(frame__.stack1_6__, frame__.stack2_2__);
    { stack1_0__ = (int)stack1_5__; goto IL_007c; };
IL_007b:
    stack1_0__ = 1;
IL_007c:
    Celeste_Strawberry_set_Golden__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = data;
    frame__.stack2_2__ = Scan_string3440__;
    stack3_1__ = 0;
    stack1_5__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_4__, frame__.stack2_2__, (bool)stack3_1__);
    Celeste_Strawberry_set_Moon__System_Boolean(frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack2_3__ = this__;
    stack2_4__ = frame__.stack2_3__->ID;
    stack1_5__ = Celeste_SaveData_CheckStrawberry__Celeste_EntityID(frame__.stack1_7__, stack2_4__);
    frame__.stack0_0__->isGhostBerry = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -100;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_8__ = 14.0f;
    stack2_5__ = 14.0f;
    stack3_2__ = -7.0f;
    stack4_0__ = -7.0f;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_9__, stack1_8__, stack2_5__, stack3_2__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_6__ = (intptr_t)Celeste_Strawberry_OnPlayer__Celeste_Player;
    frame__.stack1_10__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_2__, stack2_6__);
    stack2_7__ = NULL;
    stack3_3__ = NULL;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_11__, frame__.stack1_10__, (Monocle_Collider*)stack2_7__, (Monocle_Collider*)stack3_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_MirrorReflection);
    Celeste_MirrorReflection__ctor(frame__.stack1_12__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_3__ = this__;
    stack2_4__ = frame__.stack2_3__->ID;
    stack3_3__ = NULL;
    frame__.stack4_1__ = this__;
    stack5_0__ = (intptr_t)Celeste_Strawberry_OnLoseLeader;
    frame__.stack4_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack4_1__, stack5_0__);
    frame__.stack2_8__ = il2c_get_uninitialized_object(Celeste_Follower);
    Celeste_Follower__ctor__Celeste_EntityID_System_Action_System_Action(frame__.stack2_8__, stack2_4__, (System_Action*)stack3_3__, frame__.stack4_2__);
    frame__.stack3_4__ = frame__.stack2_8__;
    frame__.local1__ = frame__.stack3_4__;
    frame__.stack1_2__->Follower = frame__.stack2_8__;
    frame__.stack1_13__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Follower;
    stack1_8__ = 0.3f;
    frame__.stack0_1__->FollowDelay = stack1_8__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Strawberry_get_Winged(frame__.stack0_0__);
    if (stack0_2__ == false) goto IL_0150;
    frame__.stack0_0__ = this__;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_DashListener);
    Celeste_DashListener__ctor(frame__.stack1_14__);
    frame__.stack2_9__ = frame__.stack1_14__;
    frame__.stack3_5__ = this__;
    stack4_3__ = (intptr_t)Celeste_Strawberry_OnDash__Microsoft_Xna_Framework_Vector2;
    frame__.stack3_6__ = il2c_new_delegate(System_Action_Vector2_, (System_Object*)frame__.stack3_5__, stack4_3__);
    frame__.stack2_9__->OnDash = frame__.stack3_6__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
IL_0150:
    frame__.stack0_3__ = data;
    frame__.stack0_4__ = frame__.stack0_3__->Nodes;
    if (frame__.stack0_4__ == NULL) goto IL_01a9;
    frame__.stack0_3__ = data;
    frame__.stack0_4__ = frame__.stack0_3__->Nodes;
    stack0_5__ = (uintptr_t)frame__.stack0_4__->Length;
    if (stack0_5__ == 0) goto IL_01a9;
    frame__.stack0_0__ = this__;
    frame__.stack1_15__ = il2c_get_uninitialized_object(System_Collections_Generic_List_StrawberrySeed_);
    System_Collections_Generic_List_StrawberrySeed___ctor(frame__.stack1_15__);
    frame__.stack0_0__->Seeds = frame__.stack1_15__;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_019e;
IL_0170:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Seeds;
    frame__.stack1_2__ = this__;
    stack2_1__ = offset;
    frame__.stack3_7__ = data;
    frame__.stack3_8__ = frame__.stack3_7__->Nodes;
    stack4_4__ = i;
    stack3_0__ = il2c_array_item(frame__.stack3_8__, Microsoft_Xna_Framework_Vector2, stack4_4__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack3_1__ = i;
    frame__.stack4_1__ = this__;
    stack4_5__ = frame__.stack4_1__->isGhostBerry;
    frame__.stack1_18__ = il2c_get_uninitialized_object(Celeste_StrawberrySeed);
    Celeste_StrawberrySeed__ctor__Celeste_Strawberry_Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean(frame__.stack1_18__, frame__.stack1_2__, stack2_1__, stack3_1__, stack4_5__);
    System_Collections_Generic_List_StrawberrySeed__Add__Celeste_StrawberrySeed(frame__.stack0_7__, frame__.stack1_18__);
    stack0_6__ = i;
    stack1_0__ = 1;
    stack0_6__ = stack0_6__ + stack1_0__;
    i = stack0_6__;
IL_019e:
    stack0_6__ = i;
    frame__.stack1_4__ = data;
    frame__.stack1_16__ = frame__.stack1_4__->Nodes;
    stack1_17__ = (uintptr_t)frame__.stack1_16__->Length;
    stack1_0__ = (int32_t)stack1_17__;
    if (stack0_6__ < stack1_0__) goto IL_0170;
IL_01a9:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Strawberry.Added(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Strawberry_Added__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* local0__;
    Celeste_BloomPoint* local1__;
    Celeste_VertexLight* local2__;
    Monocle_Tween* local3__;
    Celeste_StrawberrySeed* seed;
    Celeste_Strawberry* stack0_0__;
    Celeste_SaveData* stack0_1__;
    Monocle_Sprite* stack0_4__;
    System_Collections_Generic_List_StrawberrySeed_* stack0_5__;
    Monocle_Scene* stack0_7__;
    Celeste_Level* stack0_8__;
    Celeste_Session* stack0_9__;
    Celeste_BloomPoint* stack0_12__;
    Celeste_StrawberrySeed* stack0_13__;
    Monocle_Scene* stack1_0__;
    Celeste_Strawberry* stack1_1__;
    Monocle_SpriteBank* stack1_3__;
    Monocle_Sprite* stack1_4__;
    System_String* stack1_6__;
    System_Action_String_* stack1_7__;
    Monocle_Wiggler* stack1_8__;
    Celeste_BloomPoint* stack1_9__;
    Celeste_VertexLight* stack1_10__;
    Monocle_Tween* stack1_11__;
    Celeste_StrawberrySeed* stack1_14__;
    System_String* stack2_0__;
    Monocle_Wiggler* stack2_4__;
    Celeste_Strawberry* stack2_5__;
    Celeste_BloomPoint* stack2_7__;
    Celeste_VertexLight* stack2_9__;
    Monocle_Tween* stack2_10__;
    Monocle_Wiggler* stack3_2__;
    Celeste_BloomPoint* stack3_3__;
    Celeste_VertexLight* stack3_4__;
    Monocle_Tween* stack3_5__;
    Celeste_Strawberry* stack4_0__;
    System_Action_Single_* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_StrawberrySeed__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_10___type__;
    const System_Collections_Generic_List_StrawberrySeed__Enumerator* stack0_10___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_2___type__;
    const Celeste_EntityID* stack1_2___value_ptr__;
} Celeste_Strawberry_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry_Added__Monocle_Scene(Celeste_Strawberry* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_StrawberrySeed__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);
    volatile bool local6__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    System_Collections_Generic_List_StrawberrySeed__Enumerator* stack0_3__;
    int32_t stack0_6__;
    System_Collections_Generic_List_StrawberrySeed__Enumerator stack0_10__;
    memset(&stack0_10__, 0, sizeof stack0_10__);
    float stack0_11__;
    Celeste_EntityID stack1_2__;
    memset(&stack1_2__, 0, sizeof stack1_2__);
    Microsoft_Xna_Framework_Color stack1_5__;
    int32_t stack1_12__;
    float stack1_13__;
    bool stack1_15__;
    float stack2_1__;
    int32_t stack2_2__;
    intptr_t stack2_3__;
    bool stack2_6__;
    Microsoft_Xna_Framework_Color stack2_8__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_2__;
    intptr_t stack5_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 37, 3, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_StrawberrySeed__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_StrawberrySeed__Enumerator), NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_10___value_ptr__ = &stack0_10__;
    frame__.stack1_2___value_ptr__ = &stack1_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->ID;
    stack0_2__ = Celeste_SaveData_CheckStrawberry__Celeste_EntityID(frame__.stack0_1__, stack1_2__);
    if (stack0_2__ == false) goto IL_0088;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Strawberry_get_Moon(frame__.stack0_0__);
    if (stack0_2__ == false) goto IL_0038;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack2_0__ = Scan_string5445__;
    frame__.stack1_4__ = Monocle_SpriteBank_Create__System_String(frame__.stack1_3__, frame__.stack2_0__);
    frame__.stack0_0__->sprite = frame__.stack1_4__;
    goto IL_006c;
IL_0038:
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Strawberry_get_Golden(frame__.stack0_0__);
    if (stack0_2__ == false) goto IL_0057;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack2_0__ = Scan_string5447__;
    frame__.stack1_4__ = Monocle_SpriteBank_Create__System_String(frame__.stack1_3__, frame__.stack2_0__);
    frame__.stack0_0__->sprite = frame__.stack1_4__;
    goto IL_006c;
IL_0057:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack2_0__ = Scan_string5448__;
    frame__.stack1_4__ = Monocle_SpriteBank_Create__System_String(frame__.stack1_3__, frame__.stack2_0__);
    frame__.stack0_0__->sprite = frame__.stack1_4__;
IL_006c:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    stack1_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_1__ = 0.8f;
    stack1_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_5__, stack2_1__);
    frame__.stack0_4__->Color = stack1_5__;
    goto IL_00db;
IL_0088:
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Strawberry_get_Moon(frame__.stack0_0__);
    if (stack0_2__ == false) goto IL_00a7;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack2_0__ = Scan_string5446__;
    frame__.stack1_4__ = Monocle_SpriteBank_Create__System_String(frame__.stack1_3__, frame__.stack2_0__);
    frame__.stack0_0__->sprite = frame__.stack1_4__;
    goto IL_00db;
IL_00a7:
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Strawberry_get_Golden(frame__.stack0_0__);
    if (stack0_2__ == false) goto IL_00c6;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack2_0__ = Scan_string3876__;
    frame__.stack1_4__ = Monocle_SpriteBank_Create__System_String(frame__.stack1_3__, frame__.stack2_0__);
    frame__.stack0_0__->sprite = frame__.stack1_4__;
    goto IL_00db;
IL_00c6:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack2_0__ = Scan_string3065__;
    frame__.stack1_4__ = Monocle_SpriteBank_Create__System_String(frame__.stack1_3__, frame__.stack2_0__);
    frame__.stack0_0__->sprite = frame__.stack1_4__;
IL_00db:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->sprite;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_Strawberry_get_Winged(frame__.stack0_0__);
    if (stack0_2__ == false) goto IL_0101;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    frame__.stack1_6__ = Scan_string2786__;
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_6__, (bool)stack2_2__, (bool)stack3_0__);
IL_0101:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    frame__.stack1_1__ = this__;
    stack2_3__ = (intptr_t)Celeste_Strawberry_OnAnimate__System_String;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_1__, stack2_3__);
    frame__.stack0_4__->OnFrameChange = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_1__ = 0.4f;
    stack3_1__ = 4.0f;
    frame__.stack4_0__ = this__;
    stack5_0__ = (intptr_t)Celeste_Strawberry__Added_b__40_0__System_Single;
    frame__.stack4_1__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_0__, stack5_0__);
    stack5_1__ = 0;
    stack6_0__ = 0;
    frame__.stack2_4__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_1__, stack3_1__, frame__.stack4_1__, (bool)stack5_1__, (bool)stack6_0__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_1__->wiggler = frame__.stack2_4__;
    frame__.stack1_8__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_1__ = 0.5f;
    stack3_1__ = 4.0f;
    frame__.stack4_0__ = this__;
    stack5_0__ = (intptr_t)Celeste_Strawberry__Added_b__40_1__System_Single;
    frame__.stack4_1__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_0__, stack5_0__);
    stack5_1__ = 0;
    stack6_0__ = 0;
    frame__.stack2_4__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_1__, stack3_1__, frame__.stack4_1__, (bool)stack5_1__, (bool)stack6_0__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_1__->rotateWiggler = frame__.stack2_4__;
    frame__.stack1_8__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_5__ = this__;
    stack2_6__ = Celeste_Strawberry_get_Golden(frame__.stack2_5__);
    if (stack2_6__ != false) goto IL_0191;
    frame__.stack2_5__ = this__;
    stack2_6__ = Celeste_Strawberry_get_Moon(frame__.stack2_5__);
    if (stack2_6__ != false) goto IL_0191;
    frame__.stack2_5__ = this__;
    stack2_6__ = frame__.stack2_5__->isGhostBerry;
    if (stack2_6__ != false) goto IL_0191;
    stack2_1__ = 1.0f;
    goto IL_0196;
IL_0191:
    stack2_1__ = 0.5f;
IL_0196:
    stack3_1__ = 12.0f;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack2_7__, stack2_1__, stack3_1__);
    frame__.stack3_3__ = frame__.stack2_7__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_1__->bloom = frame__.stack2_7__;
    frame__.stack1_9__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_8__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_1__ = 1.0f;
    stack4_2__ = 16;
    stack5_1__ = 24;
    frame__.stack2_9__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_9__, stack2_8__, stack3_1__, stack4_2__, stack5_1__);
    frame__.stack3_4__ = frame__.stack2_9__;
    frame__.local2__ = frame__.stack3_4__;
    frame__.stack1_1__->light = frame__.stack2_9__;
    frame__.stack1_10__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_5__ = this__;
    frame__.stack2_9__ = frame__.stack2_5__->light;
    frame__.stack2_10__ = Celeste_VertexLight_CreatePulseTween(frame__.stack2_9__);
    frame__.stack3_5__ = frame__.stack2_10__;
    frame__.local3__ = frame__.stack3_5__;
    frame__.stack1_1__->lightTween = frame__.stack2_10__;
    frame__.stack1_11__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Seeds;
    if (frame__.stack0_5__ == NULL) goto IL_0287;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Seeds;
    stack0_6__ = System_Collections_Generic_List_StrawberrySeed__get_Count(frame__.stack0_5__);
    stack1_12__ = 0;
    if (stack0_6__ <= stack1_12__) goto IL_0287;
    frame__.stack0_7__ = scene;
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, Celeste_Level);
    frame__.stack0_9__ = frame__.stack0_8__->Session;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = Celeste_Strawberry_get_gotSeedFlag(frame__.stack1_1__);
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_9__, frame__.stack1_6__);
    if (stack0_2__ != false) goto IL_0287;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Seeds;
    stack0_10__ = System_Collections_Generic_List_StrawberrySeed__GetEnumerator(frame__.stack0_5__);
    local4__ = stack0_10__;
    il2c_try(nest0, Celeste_Strawberry_Added__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_023d;
    IL_022c:
        stack0_3__ = &local4__;
        frame__.stack0_13__ = System_Collections_Generic_List_StrawberrySeed__Enumerator_get_Current(stack0_3__);
        frame__.seed = frame__.stack0_13__;
        frame__.stack0_7__ = scene;
        frame__.stack1_14__ = frame__.seed;
        Monocle_Scene_Add__Monocle_Entity(frame__.stack0_7__, (Monocle_Entity*)frame__.stack1_14__);
    IL_023d:
        stack0_3__ = &local4__;
        stack0_2__ = System_Collections_Generic_List_StrawberrySeed__Enumerator_MoveNext(stack0_3__);
        if (stack0_2__ != false) goto IL_022c;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local4__;
        System_Collections_Generic_List_StrawberrySeed__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0256);
    }
    il2c_end_try(nest0);
IL_0256:
    frame__.stack0_0__ = this__;
    stack1_12__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_12__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_12__ = 1;
    frame__.stack0_0__->WaitingOnSeeds = (bool)stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->bloom;
    frame__.stack1_1__ = this__;
    frame__.stack1_10__ = frame__.stack1_1__->light;
    stack2_2__ = 0;
    stack3_0__ = stack2_2__;
    local6__ = (bool)stack3_0__;
    frame__.stack1_10__->Visible = (bool)stack2_2__;
    stack1_15__ = local6__;
    frame__.stack0_12__->Visible = stack1_15__;
IL_0287:
    frame__.stack0_7__ = scene;
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, Celeste_Level);
    frame__.stack0_9__ = frame__.stack0_8__->Session;
    stack0_11__ = frame__.stack0_9__->BloomBaseAdd;
    stack1_13__ = 0.1f;
    if (!(stack0_11__ > stack1_13__)) goto IL_02b5;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->bloom;
    frame__.stack1_9__ = frame__.stack0_12__;
    stack1_13__ = frame__.stack1_9__->Alpha;
    stack2_1__ = 0.5f;
    stack1_13__ = stack1_13__ * stack2_1__;
    frame__.stack0_12__->Alpha = stack1_13__;
IL_02b5:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Strawberry.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* player;
    Monocle_ParticleType* type;
    Celeste_Strawberry* stack0_0__;
    Monocle_Sprite* stack0_2__;
    Celeste_Follower* stack0_3__;
    Celeste_Leader* stack0_5__;
    Monocle_Entity* stack0_7__;
    Celeste_Player* stack0_8__;
    Monocle_Scene* stack0_9__;
    Celeste_Level* stack0_10__;
    Monocle_ParticleType* stack0_11__;
    Monocle_StateMachine* stack0_12__;
    Monocle_ParticleSystem* stack0_13__;
    Celeste_Strawberry* stack1_0__;
    Celeste_BloomPoint* stack1_2__;
    Celeste_Level* stack1_4__;
    Monocle_ParticleType* stack1_7__;
    Celeste_Strawberry* stack2_1__;
    Celeste_VertexLight* stack2_2__;
    Celeste_Strawberry* stack3_1__;
    System_Random* stack3_3__;
} Celeste_Strawberry_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry_Update(Celeste_Strawberry* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t followIndex = 0;
    float num2 = 0.0f;
    float y = 0.0f;
    float local3__ = 0.0f;
    bool flag = false;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_4__;
    float stack0_6__;
    float stack1_1__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;
    Microsoft_Xna_Framework_Rectangle* stack1_6__;
    Microsoft_Xna_Framework_Vector2* stack1_8__;
    float stack2_0__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_0__;
    double stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->WaitingOnSeeds;
    if (stack0_1__ == false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->collected;
    if (stack0_1__ != false) goto IL_0262;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Strawberry_get_Winged(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0072;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->wobble;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->wobble = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->bloom;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->light;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->wobble;
    stack3_2__ = (double)stack3_0__;
    stack3_2__ = System_Math_Sin__System_Double(stack3_2__);
    stack3_0__ = (float)stack3_2__;
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack4_0__ = stack3_0__;
    local3__ = stack4_0__;
    Celeste_VertexLight_set_Y__System_Single(frame__.stack2_2__, stack3_0__);
    stack2_0__ = local3__;
    num2 = stack2_0__;
    stack2_0__ = num2;
    stack3_0__ = stack2_0__;
    local3__ = stack3_0__;
    Celeste_BloomPoint_set_Y__System_Single(frame__.stack1_2__, stack2_0__);
    stack1_1__ = local3__;
    y = stack1_1__;
    stack1_1__ = y;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_2__, stack1_1__);
IL_0072:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Follower;
    stack0_4__ = Celeste_Follower_get_FollowIndex(frame__.stack0_3__);
    followIndex = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Follower;
    frame__.stack0_5__ = frame__.stack0_3__->Leader;
    if (frame__.stack0_5__ == NULL) goto IL_0176;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Follower;
    stack0_6__ = frame__.stack0_3__->DelayTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_6__ <= stack1_1__)) goto IL_0176;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Strawberry_get_IsFirstStrawberry(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0176;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Follower;
    frame__.stack0_5__ = frame__.stack0_3__->Leader;
    frame__.stack0_7__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_5__);
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, Celeste_Player);
    frame__.player = frame__.stack0_8__;
    stack0_4__ = 0;
    flag = (bool)stack0_4__;
    frame__.stack0_8__ = frame__.player;
    if (frame__.stack0_8__ == NULL) goto IL_012a;
    frame__.stack0_8__ = frame__.player;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_8__);
    if (frame__.stack0_9__ == NULL) goto IL_012a;
    frame__.stack0_8__ = frame__.player;
    stack0_1__ = frame__.stack0_8__->StrawberriesBlocked;
    if (stack0_1__ != false) goto IL_012a;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Strawberry_get_Golden(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0106;
    frame__.stack0_8__ = frame__.player;
    stack0_1__ = Monocle_Entity_CollideCheck_GoldBerryCollectTrigger_((Monocle_Entity*)frame__.stack0_8__);
    if (stack0_1__ != false) goto IL_0101;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_10__ = il2c_isinst(frame__.stack0_9__, Celeste_Level);
    stack0_1__ = frame__.stack0_10__->Completed;
    if (stack0_1__ == false) goto IL_012a;
IL_0101:
    stack0_4__ = 1;
    flag = (bool)stack0_4__;
    goto IL_012a;
IL_0106:
    frame__.stack0_8__ = frame__.player;
    stack0_1__ = Celeste_Player_get_OnSafeGround(frame__.stack0_8__);
    if (stack0_1__ == false) goto IL_012a;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Strawberry_get_Moon(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0127;
    frame__.stack0_8__ = frame__.player;
    frame__.stack0_12__ = frame__.stack0_8__->StateMachine;
    stack0_4__ = Monocle_StateMachine_get_State(frame__.stack0_12__);
    stack1_3__ = 13;
    if (stack0_4__ == stack1_3__) goto IL_012a;
IL_0127:
    stack0_4__ = 1;
    flag = (bool)stack0_4__;
IL_012a:
    stack0_1__ = flag;
    if (stack0_1__ == false) goto IL_015b;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->collectTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->collectTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->collectTimer;
    stack1_1__ = 0.15f;
    if (!(stack0_6__ > stack1_1__)) goto IL_0262;
    frame__.stack0_0__ = this__;
    Celeste_Strawberry_OnCollect(frame__.stack0_0__);
    goto IL_0262;
IL_015b:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->collectTimer;
    stack2_0__ = 0.0f;
    stack1_1__ = System_Math_Min__System_Single_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_0__->collectTimer = stack1_1__;
    goto IL_0262;
IL_0176:
    stack0_4__ = followIndex;
    stack1_3__ = 0;
    if (stack0_4__ <= stack1_3__) goto IL_0185;
    frame__.stack0_0__ = this__;
    stack1_1__ = -0.15f;
    frame__.stack0_0__->collectTimer = stack1_1__;
IL_0185:
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Strawberry_get_Winged(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0262;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->flapSpeed;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->flyingAway;
    if (stack0_1__ == false) goto IL_01df;
    frame__.stack0_0__ = this__;
    stack0_6__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_0__);
    stack1_5__ = Celeste_Level_get_Bounds(frame__.stack1_4__);
    bounds = stack1_5__;
    stack1_6__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_6__);
    stack2_3__ = 16;
    stack1_3__ = stack1_3__ - stack2_3__;
    stack1_1__ = (float)stack1_3__;
    if (!(stack0_6__ < stack1_1__)) goto IL_0262;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    goto IL_0262;
IL_01df:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->flapSpeed;
    stack2_0__ = 20.0f;
    stack3_0__ = 170.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->flapSpeed = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_6__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_8__ = &frame__.stack1_0__->start;
    stack1_1__ = stack1_8__->Y;
    stack2_0__ = 5.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_6__ < stack1_1__)) goto IL_0232;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_8__ = &frame__.stack1_0__->start;
    stack1_1__ = stack1_8__->Y;
    stack2_0__ = 5.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    goto IL_0262;
IL_0232:
    frame__.stack0_0__ = this__;
    stack0_6__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_8__ = &frame__.stack1_0__->start;
    stack1_1__ = stack1_8__->Y;
    stack2_0__ = 5.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (!(stack0_6__ > stack1_1__)) goto IL_0262;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_8__ = &frame__.stack1_0__->start;
    stack1_1__ = stack1_8__->Y;
    stack2_0__ = 5.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
IL_0262:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Follower;
    frame__.stack0_5__ = frame__.stack0_3__->Leader;
    if (frame__.stack0_5__ == NULL) goto IL_030b;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 0.08f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_9__, stack1_1__);
    if (stack0_1__ == false) goto IL_030b;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->isGhostBerry;
    if (stack0_1__ != false) goto IL_02ba;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Strawberry_get_Golden(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_02b3;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Strawberry_get_Moon(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_02ac;
    frame__.stack0_11__ = *Celeste_Strawberry_P_MoonGlow_REF__;
    goto IL_02bf;
IL_02ac:
    frame__.stack0_11__ = *Celeste_Strawberry_P_Glow_REF__;
    goto IL_02bf;
IL_02b3:
    frame__.stack0_11__ = *Celeste_Strawberry_P_GoldGlow_REF__;
    goto IL_02bf;
IL_02ba:
    frame__.stack0_11__ = *Celeste_Strawberry_P_GhostGlow_REF__;
IL_02bf:
    frame__.type = frame__.stack0_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_13__ = frame__.stack0_10__->ParticlesFG;
    frame__.stack1_7__ = frame__.type;
    frame__.stack2_1__ = this__;
    stack2_4__ = frame__.stack2_1__->Position;
    frame__.stack3_3__ = *Monocle_Calc_Random_REF__;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack4_1__);
    stack5_0__ = 6.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    stack5_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack6_0__ = 6.0f;
    stack5_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack5_1__, stack6_0__);
    stack3_4__ = Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack3_3__, stack4_1__, stack5_1__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_4__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, frame__.stack1_7__, stack2_4__);
IL_030b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.OnDash(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry_OnDash__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* stack0_0__;
    Celeste_Strawberry* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
} Celeste_Strawberry_OnDash__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry_OnDash__Microsoft_Xna_Framework_Vector2(Celeste_Strawberry* this__, Microsoft_Xna_Framework_Vector2 dir)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry_OnDash__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->flyingAway;
    if (stack0_1__ != false) goto IL_003c;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Strawberry_get_Winged(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_003c;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->WaitingOnSeeds;
    if (stack0_1__ != false) goto IL_003c;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Celeste_Strawberry_FlyAwayRoutine(frame__.stack1_1__);
    stack2_0__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->flyingAway = (bool)stack1_0__;
IL_003c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.OnAnimate(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry_OnAnimate__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* stack0_0__;
    System_String* stack0_2__;
    Monocle_Sprite* stack0_3__;
    FMOD_Studio_EventInstance* stack0_5__;
    Monocle_Tween* stack0_6__;
    Celeste_Level* stack0_7__;
    Celeste_DisplacementRenderer* stack0_8__;
    Celeste_DisplacementRenderer_Burst* stack0_9__;
    System_String* stack1_0__;
    Celeste_Strawberry* stack1_2__;
} Celeste_Strawberry_OnAnimate__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry_OnAnimate__System_String(Celeste_Strawberry* this__, System_String* id)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_4__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_4__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry_OnAnimate__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->flyingAway;
    if (stack0_1__ != false) goto IL_0042;
    frame__.stack0_2__ = id;
    frame__.stack1_0__ = Scan_string2786__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0042;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    stack0_4__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_3__);
    stack1_1__ = 9;
    stack0_4__ = stack0_4__ % stack1_1__;
    stack1_1__ = 4;
    if (stack0_4__ != stack1_1__) goto IL_0042;
    frame__.stack0_2__ = Scan_string4699__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = -50.0f;
    frame__.stack0_0__->flapSpeed = stack1_4__;
IL_0042:
    frame__.stack0_2__ = id;
    frame__.stack1_0__ = Scan_string2786__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_006b;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Strawberry_get_Golden(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0067;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Strawberry_get_Moon(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0063;
    stack0_4__ = 30;
    goto IL_006d;
IL_0063:
    stack0_4__ = 35;
    goto IL_006d;
IL_0067:
    stack0_4__ = 30;
    goto IL_006d;
IL_006b:
    stack0_4__ = 25;
IL_006d:
    num = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    stack0_4__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_3__);
    stack1_1__ = num;
    if (stack0_4__ != stack1_1__) goto IL_011f;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->lightTween;
    Monocle_Tween_Start(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->collected;
    if (stack0_1__ != false) goto IL_00e1;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_CollideCheck_FakeWall_((Monocle_Entity*)frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_00a2;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_CollideCheck_Solid_((Monocle_Entity*)frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_00e1;
IL_00a2:
    frame__.stack0_2__ = Scan_string4689__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = frame__.stack0_7__->Displacement;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_0__ = 0.6f;
    stack3_0__ = 4.0f;
    stack4_0__ = 28.0f;
    stack5_0__ = 0.1f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_9__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_8__, stack1_3__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    il2c_return_unlink(&frame__);
IL_00e1:
    frame__.stack0_2__ = Scan_string4689__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = frame__.stack0_7__->Displacement;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_0__ = 0.6f;
    stack3_0__ = 4.0f;
    stack4_0__ = 28.0f;
    stack5_0__ = 0.2f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_9__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_8__, stack1_3__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
IL_011f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry___c__DisplayClass44_0* CS___8__locals0;
    Celeste_Strawberry___c__DisplayClass44_0* stack0_0__;
    Celeste_Strawberry* stack0_1__;
    Celeste_Follower* stack0_2__;
    Celeste_Leader* stack0_3__;
    Monocle_Sprite* stack0_5__;
    Monocle_Alarm* stack0_6__;
    Monocle_Scene* stack0_7__;
    Celeste_Level* stack0_8__;
    Celeste_Session* stack0_9__;
    System_String* stack0_10__;
    FMOD_Studio_EventInstance* stack0_11__;
    Celeste_Player* stack0_12__;
    Monocle_Wiggler* stack0_13__;
    Celeste_Strawberry* stack1_0__;
    Celeste_Level* stack1_2__;
    Celeste_Follower* stack1_4__;
    Celeste_Strawberry___c__DisplayClass44_0* stack2_0__;
    System_Action* stack2_1__;
} Celeste_Strawberry_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry_OnPlayer__Celeste_Player(Celeste_Strawberry* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack1_1__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    intptr_t stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_Strawberry___c__DisplayClass44_0);
    Celeste_Strawberry___c__DisplayClass44_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Follower;
    frame__.stack0_3__ = frame__.stack0_2__->Leader;
    if (frame__.stack0_3__ != NULL) goto IL_002a;
    frame__.stack0_1__ = this__;
    stack0_4__ = frame__.stack0_1__->collected;
    if (stack0_4__ != false) goto IL_002a;
    frame__.stack0_1__ = this__;
    stack0_4__ = frame__.stack0_1__->WaitingOnSeeds;
    if (stack0_4__ == false) goto IL_002b;
IL_002a:
    il2c_return_unlink(&frame__);
IL_002b:
    frame__.stack0_1__ = this__;
    stack1_1__ = 1;
    frame__.stack0_1__->ReturnHomeWhenLost = (bool)stack1_1__;
    frame__.stack0_1__ = this__;
    stack0_4__ = Celeste_Strawberry_get_Winged(frame__.stack0_1__);
    if (stack0_4__ == false) goto IL_007c;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_0__->level = frame__.stack1_2__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 0;
    Celeste_Strawberry_set_Winged__System_Boolean(frame__.stack0_1__, (bool)stack1_1__);
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->sprite;
    stack1_3__ = 0.0f;
    frame__.stack0_5__->Rate = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->Follower;
    stack1_3__ = frame__.stack1_4__->FollowDelay;
    frame__.stack2_0__ = frame__.CS___8__locals0;
    stack3_0__ = (intptr_t)Celeste_Strawberry___c__DisplayClass44_0__OnPlayer_b__0;
    frame__.stack2_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_0__, stack3_0__);
    stack3_1__ = 1;
    frame__.stack0_6__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack0_1__, stack1_3__, frame__.stack2_1__, (Monocle_Alarm_AlarmMode)stack3_1__);
IL_007c:
    frame__.stack0_1__ = this__;
    stack0_4__ = Celeste_Strawberry_get_Golden(frame__.stack0_1__);
    if (stack0_4__ == false) goto IL_009a;
    frame__.stack0_1__ = this__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, Celeste_Level);
    frame__.stack0_9__ = frame__.stack0_8__->Session;
    stack1_1__ = 1;
    frame__.stack0_9__->GrabbedGolden = (bool)stack1_1__;
IL_009a:
    frame__.stack0_1__ = this__;
    stack0_4__ = frame__.stack0_1__->isGhostBerry;
    if (stack0_4__ != false) goto IL_00a9;
    frame__.stack0_10__ = Scan_string4685__;
    goto IL_00ae;
IL_00a9:
    frame__.stack0_10__ = Scan_string4687__;
IL_00ae:
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->Position;
    frame__.stack0_11__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, stack1_5__);
    frame__.stack0_12__ = player;
    frame__.stack0_3__ = frame__.stack0_12__->Leader;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->Follower;
    Celeste_Leader_GainFollower__Celeste_Follower(frame__.stack0_3__, frame__.stack1_4__);
    frame__.stack0_1__ = this__;
    frame__.stack0_13__ = frame__.stack0_1__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_13__);
    frame__.stack0_1__ = this__;
    stack1_1__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_1__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.OnCollect()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry_OnCollect_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* stack0_0__;
    Celeste_Follower* stack0_3__;
    Celeste_Leader* stack0_4__;
    Monocle_Entity* stack0_5__;
    Celeste_Player* stack0_6__;
    Celeste_SaveData* stack0_7__;
    Monocle_Scene* stack0_8__;
    Celeste_Level* stack0_9__;
    Celeste_Session* stack0_10__;
    Celeste_Player* stack1_1__;
    Celeste_Strawberry* stack1_3__;
    Celeste_Follower* stack1_4__;
    Celeste_Session* stack1_6__;
    System_Collections_Generic_HashSet_EntityID_* stack1_7__;
    System_Collections_IEnumerator* stack1_9__;
    Monocle_Coroutine* stack1_10__;
    Celeste_Player* stack2_0__;
    Celeste_Strawberry* stack2_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_5___type__;
    const Celeste_EntityID* stack1_5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_4___type__;
    const Celeste_EntityID* stack2_4___value_ptr__;
} Celeste_Strawberry_OnCollect_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry_OnCollect(Celeste_Strawberry* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t collectIndex = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    float stack1_2__;
    Celeste_EntityID stack1_5__;
    memset(&stack1_5__, 0, sizeof stack1_5__);
    bool stack1_8__;
    int32_t stack2_1__;
    bool stack2_3__;
    Celeste_EntityID stack2_4__;
    memset(&stack2_4__, 0, sizeof stack2_4__);
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry_OnCollect_EXECUTION_FRAME__ frame__ =
        { NULL, 18, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_5___value_ptr__ = &stack1_5__;
    frame__.stack2_4___value_ptr__ = &stack2_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->collected;
    if (stack0_1__ != false) goto IL_00dc;
    stack0_2__ = 0;
    collectIndex = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->collected = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Follower;
    frame__.stack0_4__ = frame__.stack0_3__->Leader;
    if (frame__.stack0_4__ == NULL) goto IL_006b;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Follower;
    frame__.stack0_4__ = frame__.stack0_3__->Leader;
    frame__.stack0_5__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_4__);
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Player);
    frame__.stack1_1__ = frame__.stack0_6__;
    stack1_0__ = frame__.stack1_1__->StrawberryCollectIndex;
    collectIndex = stack1_0__;
    frame__.stack1_1__ = frame__.stack0_6__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack2_1__ = frame__.stack2_0__->StrawberryCollectIndex;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    frame__.stack1_1__->StrawberryCollectIndex = stack2_1__;
    stack1_2__ = 2.5f;
    frame__.stack0_6__->StrawberryCollectResetTimer = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Follower;
    frame__.stack0_4__ = frame__.stack0_3__->Leader;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->Follower;
    Celeste_Leader_LoseFollower__Celeste_Follower(frame__.stack0_4__, frame__.stack1_4__);
IL_006b:
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Strawberry_get_Moon(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_007a;
    stack0_2__ = 31;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_2__);
IL_007a:
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_3__ = this__;
    stack1_5__ = frame__.stack1_3__->ID;
    frame__.stack2_2__ = this__;
    stack2_3__ = Celeste_Strawberry_get_Golden(frame__.stack2_2__);
    Celeste_SaveData_AddStrawberry__Celeste_EntityID_System_Boolean(frame__.stack0_7__, stack1_5__, stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_8__, Celeste_Level);
    frame__.stack0_10__ = frame__.stack0_9__->Session;
    frame__.stack1_6__ = frame__.stack0_10__;
    frame__.stack1_7__ = frame__.stack1_6__->DoNotLoad;
    frame__.stack2_2__ = this__;
    stack2_4__ = frame__.stack2_2__->ID;
    stack1_8__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack1_7__, stack2_4__);
    frame__.stack1_6__ = frame__.stack0_10__;
    frame__.stack1_7__ = frame__.stack1_6__->Strawberries;
    frame__.stack2_2__ = this__;
    stack2_4__ = frame__.stack2_2__->ID;
    stack1_8__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack1_7__, stack2_4__);
    Celeste_Session_UpdateLevelStartDashes(frame__.stack0_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_1__ = collectIndex;
    frame__.stack1_9__ = Celeste_Strawberry_CollectRoutine__System_Int32(frame__.stack1_3__, stack2_1__);
    stack2_1__ = 1;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_10__, frame__.stack1_9__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
IL_00dc:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.FlyAwayRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry_FlyAwayRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry__FlyAwayRoutine_d__46* stack0_1__;
    Celeste_Strawberry__FlyAwayRoutine_d__46* stack1_0__;
    Celeste_Strawberry* stack2_0__;
} Celeste_Strawberry_FlyAwayRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Strawberry_FlyAwayRoutine(Celeste_Strawberry* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry_FlyAwayRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Strawberry__FlyAwayRoutine_d__46);
    Celeste_Strawberry__FlyAwayRoutine_d__46__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Strawberry__FlyAwayRoutine_d__46, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Strawberry.CollectRoutine(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry_CollectRoutine__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry__CollectRoutine_d__47* stack0_1__;
    Celeste_Strawberry__CollectRoutine_d__47* stack1_0__;
    Celeste_Strawberry* stack2_0__;
} Celeste_Strawberry_CollectRoutine__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Strawberry_CollectRoutine__System_Int32(Celeste_Strawberry* this__, int32_t collectIndex)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry_CollectRoutine__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Strawberry__CollectRoutine_d__47);
    Celeste_Strawberry__CollectRoutine_d__47__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = collectIndex;
    frame__.stack1_0__->collectIndex = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Strawberry__CollectRoutine_d__47, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Strawberry.OnLoseLeader()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry_OnLoseLeader_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* stack0_0__;
    Monocle_Alarm* stack0_2__;
    Celeste_Strawberry* stack2_0__;
    System_Action* stack2_1__;
} Celeste_Strawberry_OnLoseLeader_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry_OnLoseLeader(Celeste_Strawberry* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_0__;
    intptr_t stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry_OnLoseLeader_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->collected;
    if (stack0_1__ != false) goto IL_0010;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->ReturnHomeWhenLost;
    if (stack0_1__ != false) goto IL_0011;
IL_0010:
    il2c_return_unlink(&frame__);
IL_0011:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.15f;
    frame__.stack2_0__ = this__;
    stack3_0__ = (intptr_t)Celeste_Strawberry__OnLoseLeader_b__48_0;
    frame__.stack2_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_0__, stack3_0__);
    stack3_1__ = 1;
    frame__.stack0_2__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack0_0__, stack1_0__, frame__.stack2_1__, (Monocle_Alarm_AlarmMode)stack3_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.CollectedSeeds()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry_CollectedSeeds_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* stack0_0__;
    Celeste_BloomPoint* stack0_1__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    Celeste_Strawberry* stack1_1__;
    Celeste_VertexLight* stack1_2__;
    System_String* stack1_4__;
} Celeste_Strawberry_CollectedSeeds_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry_CollectedSeeds(Celeste_Strawberry* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry_CollectedSeeds_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->WaitingOnSeeds = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bloom;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->light;
    stack2_0__ = 1;
    stack3_0__ = stack2_0__;
    local0__ = (bool)stack3_0__;
    frame__.stack1_2__->Visible = (bool)stack2_0__;
    stack1_3__ = local0__;
    frame__.stack0_1__->Visible = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = Celeste_Strawberry_get_gotSeedFlag(frame__.stack1_1__);
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_4__, frame__.stack1_4__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.<Added>b__40_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry__Added_b__40_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_Strawberry__Added_b__40_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry__Added_b__40_0__System_Single(Celeste_Strawberry* this__, float v)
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

    Celeste_Strawberry__Added_b__40_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 1.0f;
    stack3_0__ = v;
    stack4_0__ = 0.35f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    frame__.stack0_1__->Scale = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.<Added>b__40_1(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry__Added_b__40_1__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_Strawberry__Added_b__40_1__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry__Added_b__40_1__System_Single(Celeste_Strawberry* this__, float v)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry__Added_b__40_1__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = v;
    stack2_0__ = 30.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 0.017453292f;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack0_1__->Rotation = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.<FlyAwayRoutine>b__46_0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry__FlyAwayRoutine_b__46_0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* stack0_0__;
    Monocle_Tween* stack3_0__;
} Celeste_Strawberry__FlyAwayRoutine_b__46_0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry__FlyAwayRoutine_b__46_0__Monocle_Tween(Celeste_Strawberry* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    float stack2_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry__FlyAwayRoutine_b__46_0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -200.0f;
    stack2_0__ = 0.0f;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_1__);
    frame__.stack0_0__->flapSpeed = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.<FlyAwayRoutine>b__46_1(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry__FlyAwayRoutine_b__46_1__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* stack0_0__;
    Monocle_Tween* stack3_0__;
} Celeste_Strawberry__FlyAwayRoutine_b__46_1__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry__FlyAwayRoutine_b__46_1__Monocle_Tween(Celeste_Strawberry* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    float stack2_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry__FlyAwayRoutine_b__46_1__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    stack2_0__ = -200.0f;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_1__);
    frame__.stack0_0__->flapSpeed = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.<OnLoseLeader>b__48_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry__OnLoseLeader_b__48_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry___c__DisplayClass48_0* CS___8__locals0;
    Monocle_Tween* tween;
    Celeste_Strawberry___c__DisplayClass48_0* stack0_0__;
    Celeste_Strawberry* stack0_1__;
    Monocle_Tween* stack0_5__;
    Celeste_Strawberry* stack1_0__;
    Monocle_Ease_Easer* stack1_4__;
    Celeste_Strawberry___c__DisplayClass48_0* stack1_5__;
    System_Action_Tween_* stack1_6__;
    Monocle_Tween* stack1_7__;
    System_Random* stack2_1__;
    Celeste_Strawberry* stack2_3__;
} Celeste_Strawberry__OnLoseLeader_b__48_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry__OnLoseLeader_b__48_0(Celeste_Strawberry* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Vector2 control;
    memset(&control, 0x00, sizeof control);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    Monocle_SimpleCurve stack1_3__;
    float stack2_0__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    intptr_t stack2_5__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry__OnLoseLeader_b__48_0_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_Strawberry___c__DisplayClass48_0);
    Celeste_Strawberry___c__DisplayClass48_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->start;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    stack0_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_2__);
    val = stack0_2__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->Position;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->start;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_Distance__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    num = stack0_3__;
    stack0_3__ = num;
    stack1_2__ = 16.0f;
    stack2_0__ = 120.0f;
    stack3_0__ = 16.0f;
    stack4_0__ = 96.0f;
    stack0_3__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_3__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    num2 = stack0_3__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->start;
    stack1_1__ = val;
    stack2_0__ = 16.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    stack1_1__ = val;
    stack1_1__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack1_1__);
    stack2_0__ = num2;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = 1;
    stack4_1__ = -1;
    stack2_2__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack2_1__, stack3_1__, stack4_1__);
    stack2_0__ = (float)stack2_2__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    control = stack0_2__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_3__ = this__;
    stack2_4__ = frame__.stack2_3__->start;
    stack3_2__ = control;
    memset(&stack1_3__, 0x00, sizeof(Monocle_SimpleCurve));
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack1_3__, stack1_1__, stack2_4__, stack3_2__);
    frame__.stack0_0__->curve = stack1_3__;
    stack0_4__ = 1;
    frame__.stack1_4__ = *Monocle_Ease_SineOut_REF__;
    stack2_0__ = num;
    stack3_0__ = 100.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = 0.4f;
    stack2_0__ = Microsoft_Xna_Framework_MathHelper_Max__System_Single_System_Single(stack2_0__, stack3_0__);
    stack3_1__ = 1;
    frame__.stack0_5__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_4__, frame__.stack1_4__, stack2_0__, (bool)stack3_1__);
    frame__.tween = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.tween;
    frame__.stack1_5__ = frame__.CS___8__locals0;
    stack2_5__ = (intptr_t)Celeste_Strawberry___c__DisplayClass48_0__OnLoseLeader_b__1__Monocle_Tween;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_5__, stack2_5__);
    frame__.stack0_5__->OnUpdate = frame__.stack1_6__;
    frame__.stack0_5__ = frame__.tween;
    frame__.stack1_0__ = this__;
    stack2_5__ = (intptr_t)Celeste_Strawberry__OnLoseLeader_b__48_2__Monocle_Tween;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_0__, stack2_5__);
    frame__.stack0_5__->OnComplete = frame__.stack1_6__;
    frame__.stack0_1__ = this__;
    frame__.stack1_7__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, (Monocle_Component*)frame__.stack1_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.<OnLoseLeader>b__48_2(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry__OnLoseLeader_b__48_2__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* stack0_0__;
} Celeste_Strawberry__OnLoseLeader_b__48_2__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry__OnLoseLeader_b__48_2__Monocle_Tween(Celeste_Strawberry* this__, Monocle_Tween* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry__OnLoseLeader_b__48_2__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Strawberry_VTABLE_DECL__ Celeste_Strawberry_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Strawberry_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Strawberry_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Strawberry_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Strawberry, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Strawberry_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Strawberry, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Strawberry, "Celeste.Strawberry", IL2C_TYPE_REFERENCE, sizeof(Celeste_Strawberry), Monocle_Entity, 10, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Strawberry, Celeste_EntityID, ID)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Strawberry, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Strawberry, Follower)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Strawberry, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Strawberry, rotateWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Strawberry, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Strawberry, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Strawberry, lightTween)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Strawberry, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Strawberry, Seeds)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Strawberry, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Strawberry, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Strawberry

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Strawberry.<>c__DisplayClass44_0

extern /* public sealed */ void Celeste_Strawberry___c__DisplayClass44_0__ctor(Celeste_Strawberry___c__DisplayClass44_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Strawberry.<>c__DisplayClass44_0

///////////////////////////////////////
// [3] Celeste.Strawberry.<>c__DisplayClass44_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry___c__DisplayClass44_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry___c__DisplayClass44_0* stack0_0__;
} Celeste_Strawberry___c__DisplayClass44_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry___c__DisplayClass44_0__ctor(Celeste_Strawberry___c__DisplayClass44_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry___c__DisplayClass44_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.<>c__DisplayClass44_0.<OnPlayer>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry___c__DisplayClass44_0__OnPlayer_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry___c__DisplayClass44_0* stack0_0__;
    Celeste_Strawberry* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_ParticleSystem* stack0_4__;
    System_String* stack1_1__;
    Monocle_ParticleType* stack1_2__;
    Celeste_Strawberry___c__DisplayClass44_0* stack3_1__;
    Celeste_Strawberry* stack3_2__;
} Celeste_Strawberry___c__DisplayClass44_0__OnPlayer_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry___c__DisplayClass44_0__OnPlayer_b__0(Celeste_Strawberry___c__DisplayClass44_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry___c__DisplayClass44_0__OnPlayer_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->sprite;
    stack1_0__ = 1.0f;
    frame__.stack0_2__->Rate = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->sprite;
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    frame__.stack0_4__ = frame__.stack0_3__->Particles;
    frame__.stack1_2__ = *Celeste_Strawberry_P_WingsBurst_REF__;
    stack2_0__ = 8;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->__4__this;
    stack3_3__ = frame__.stack3_2__->Position;
    stack4_0__ = 8.0f;
    stack5_0__ = 0.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_3__, stack4_1__);
    stack4_0__ = 4.0f;
    stack5_0__ = 2.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, frame__.stack1_2__, stack2_0__, stack3_3__, stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    frame__.stack0_4__ = frame__.stack0_3__->Particles;
    frame__.stack1_2__ = *Celeste_Strawberry_P_WingsBurst_REF__;
    stack2_0__ = 8;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->__4__this;
    stack3_3__ = frame__.stack3_2__->Position;
    stack4_0__ = 8.0f;
    stack5_0__ = 0.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_3__, stack4_1__);
    stack4_0__ = 4.0f;
    stack5_0__ = 2.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, frame__.stack1_2__, stack2_0__, stack3_3__, stack4_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Strawberry___c__DisplayClass44_0, "Celeste.Strawberry+<>c__DisplayClass44_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_Strawberry___c__DisplayClass44_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Strawberry___c__DisplayClass44_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Strawberry___c__DisplayClass44_0, level)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Strawberry

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Strawberry.<>c__DisplayClass48_0

extern /* public sealed */ void Celeste_Strawberry___c__DisplayClass48_0__ctor(Celeste_Strawberry___c__DisplayClass48_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Strawberry.<>c__DisplayClass48_0

///////////////////////////////////////
// [3] Celeste.Strawberry.<>c__DisplayClass48_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry___c__DisplayClass48_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry___c__DisplayClass48_0* stack0_0__;
} Celeste_Strawberry___c__DisplayClass48_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry___c__DisplayClass48_0__ctor(Celeste_Strawberry___c__DisplayClass48_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry___c__DisplayClass48_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.<>c__DisplayClass48_0.<OnLoseLeader>b__1(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry___c__DisplayClass48_0__OnLoseLeader_b__1__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry___c__DisplayClass48_0* stack0_0__;
    Celeste_Strawberry* stack0_1__;
    Celeste_Strawberry___c__DisplayClass48_0* stack1_0__;
    Monocle_Tween* stack2_0__;
} Celeste_Strawberry___c__DisplayClass48_0__OnLoseLeader_b__1__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry___c__DisplayClass48_0__OnLoseLeader_b__1__Monocle_Tween(Celeste_Strawberry___c__DisplayClass48_0* this__, Monocle_Tween* f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_SimpleCurve* stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry___c__DisplayClass48_0__OnLoseLeader_b__1__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->curve;
    frame__.stack2_0__ = f;
    stack2_1__ = Monocle_Tween_get_Eased(frame__.stack2_0__);
    stack1_2__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_1__, stack2_1__);
    frame__.stack0_1__->Position = stack1_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Strawberry___c__DisplayClass48_0, "Celeste.Strawberry+<>c__DisplayClass48_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_Strawberry___c__DisplayClass48_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Strawberry___c__DisplayClass48_0, Monocle_SimpleCurve, curve)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Strawberry___c__DisplayClass48_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Strawberry

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Strawberry.<CollectRoutine>d__47

extern /* public sealed */ void Celeste_Strawberry__CollectRoutine_d__47__ctor__System_Int32(Celeste_Strawberry__CollectRoutine_d__47* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Strawberry__CollectRoutine_d__47_System_IDisposable_Dispose(Celeste_Strawberry__CollectRoutine_d__47* this__);
extern /* private sealed */ System_Object* Celeste_Strawberry__CollectRoutine_d__47_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Strawberry__CollectRoutine_d__47* this__);
extern /* private sealed */ void Celeste_Strawberry__CollectRoutine_d__47_System_Collections_IEnumerator_Reset(Celeste_Strawberry__CollectRoutine_d__47* this__);
extern /* private sealed */ System_Object* Celeste_Strawberry__CollectRoutine_d__47_System_Collections_IEnumerator_get_Current(Celeste_Strawberry__CollectRoutine_d__47* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Strawberry.<CollectRoutine>d__47

///////////////////////////////////////
// [3] Celeste.Strawberry.<CollectRoutine>d__47..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry__CollectRoutine_d__47__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry__CollectRoutine_d__47* stack0_0__;
} Celeste_Strawberry__CollectRoutine_d__47__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry__CollectRoutine_d__47__ctor__System_Int32(Celeste_Strawberry__CollectRoutine_d__47* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry__CollectRoutine_d__47__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Strawberry.<CollectRoutine>d__47.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Strawberry__CollectRoutine_d__47_System_IDisposable_Dispose(Celeste_Strawberry__CollectRoutine_d__47* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Strawberry.<CollectRoutine>d__47.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry__CollectRoutine_d__47_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* local1__;
    Celeste_Strawberry__CollectRoutine_d__47* stack0_0__;
    Celeste_Strawberry* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Sprite* stack0_5__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Monocle_BitTag* stack1_1__;
    Celeste_Strawberry* stack1_2__;
    Celeste_StrawberryPoints* stack1_4__;
    System_String* stack1_5__;
    Celeste_Strawberry* stack2_0__;
    System_String* stack2_2__;
    Celeste_Strawberry__CollectRoutine_d__47* stack3_0__;
    Celeste_Strawberry* stack4_0__;
    System_String* stack4_2__;
    Celeste_Strawberry__CollectRoutine_d__47* stack5_0__;
} Celeste_Strawberry__CollectRoutine_d__47_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Strawberry__CollectRoutine_d__47_MoveNext(Celeste_Strawberry__CollectRoutine_d__47* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    untyped_ptr stack1_6__;
    bool stack2_1__;
    int32_t stack2_3__;
    int32_t stack3_1__;
    float stack3_2__;
    bool stack4_1__;
    int32_t stack5_1__;
    float stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry__CollectRoutine_d__47_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00b6;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = -2000010;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    stack0_1__ = 0;
    num = stack0_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = Celeste_Strawberry_get_Moon(frame__.stack0_2__);
    if (stack0_4__ == false) goto IL_0051;
    stack0_1__ = 3;
    num = stack0_1__;
    goto IL_0067;
IL_0051:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->isGhostBerry;
    if (stack0_4__ == false) goto IL_005d;
    stack0_1__ = 1;
    num = stack0_1__;
    goto IL_0067;
IL_005d:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = Celeste_Strawberry_get_Golden(frame__.stack0_2__);
    if (stack0_4__ == false) goto IL_0067;
    stack0_1__ = 2;
    num = stack0_1__;
IL_0067:
    frame__.stack0_6__ = Scan_string4693__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack2_2__ = Scan_string5449__;
    stack3_1__ = num;
    stack3_2__ = (float)stack3_1__;
    frame__.stack4_2__ = Scan_string3510__;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->collectIndex;
    stack5_2__ = (float)stack5_1__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_String_System_Single(frame__.stack0_6__, stack1_3__, frame__.stack2_2__, stack3_2__, frame__.stack4_2__, stack5_2__);
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->sprite;
    frame__.stack1_5__ = Scan_string5450__;
    stack2_3__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_5__, (bool)stack2_3__, (bool)stack3_1__);
    goto IL_00bd;
IL_00a6:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00bd:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->sprite;
    stack0_4__ = Monocle_Sprite_get_Animating(frame__.stack0_5__);
    if (stack0_4__ != false) goto IL_00a6;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = frame__.stack2_0__->isGhostBerry;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->collectIndex;
    frame__.stack4_0__ = frame__.local1__;
    stack4_1__ = Celeste_Strawberry_get_Moon(frame__.stack4_0__);
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_StrawberryPoints);
    Celeste_StrawberryPoints__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Int32_System_Boolean(frame__.stack1_4__, stack1_3__, stack2_1__, stack3_1__, stack4_1__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.<CollectRoutine>d__47.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry__CollectRoutine_d__47_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry__CollectRoutine_d__47* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Strawberry__CollectRoutine_d__47_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Strawberry__CollectRoutine_d__47_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Strawberry__CollectRoutine_d__47* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry__CollectRoutine_d__47_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.<CollectRoutine>d__47.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry__CollectRoutine_d__47_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Strawberry__CollectRoutine_d__47_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry__CollectRoutine_d__47_System_Collections_IEnumerator_Reset(Celeste_Strawberry__CollectRoutine_d__47* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry__CollectRoutine_d__47_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.<CollectRoutine>d__47.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry__CollectRoutine_d__47_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry__CollectRoutine_d__47* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Strawberry__CollectRoutine_d__47_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Strawberry__CollectRoutine_d__47_System_Collections_IEnumerator_get_Current(Celeste_Strawberry__CollectRoutine_d__47* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry__CollectRoutine_d__47_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Strawberry__CollectRoutine_d__47_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Strawberry__CollectRoutine_d__47, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Strawberry__CollectRoutine_d__47_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Strawberry__CollectRoutine_d__47_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Strawberry__CollectRoutine_d__47, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Strawberry__CollectRoutine_d__47_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Strawberry__CollectRoutine_d__47_MoveNext,
    .Reset = (void (*)(void*))Celeste_Strawberry__CollectRoutine_d__47_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Strawberry__CollectRoutine_d__47_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Strawberry__CollectRoutine_d__47, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Strawberry__CollectRoutine_d__47_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Strawberry__CollectRoutine_d__47, "Celeste.Strawberry+<CollectRoutine>d__47", IL2C_TYPE_REFERENCE, sizeof(Celeste_Strawberry__CollectRoutine_d__47), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Strawberry__CollectRoutine_d__47, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Strawberry__CollectRoutine_d__47, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Strawberry__CollectRoutine_d__47, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Strawberry__CollectRoutine_d__47, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Strawberry__CollectRoutine_d__47, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Strawberry

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Strawberry.<FlyAwayRoutine>d__46

extern /* public sealed */ void Celeste_Strawberry__FlyAwayRoutine_d__46__ctor__System_Int32(Celeste_Strawberry__FlyAwayRoutine_d__46* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Strawberry__FlyAwayRoutine_d__46_System_IDisposable_Dispose(Celeste_Strawberry__FlyAwayRoutine_d__46* this__);
extern /* private sealed */ System_Object* Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Strawberry__FlyAwayRoutine_d__46* this__);
extern /* private sealed */ void Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_IEnumerator_Reset(Celeste_Strawberry__FlyAwayRoutine_d__46* this__);
extern /* private sealed */ System_Object* Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_IEnumerator_get_Current(Celeste_Strawberry__FlyAwayRoutine_d__46* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Strawberry.<FlyAwayRoutine>d__46

///////////////////////////////////////
// [3] Celeste.Strawberry.<FlyAwayRoutine>d__46..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry__FlyAwayRoutine_d__46__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry__FlyAwayRoutine_d__46* stack0_0__;
} Celeste_Strawberry__FlyAwayRoutine_d__46__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry__FlyAwayRoutine_d__46__ctor__System_Int32(Celeste_Strawberry__FlyAwayRoutine_d__46* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry__FlyAwayRoutine_d__46__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Strawberry.<FlyAwayRoutine>d__46.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Strawberry__FlyAwayRoutine_d__46_System_IDisposable_Dispose(Celeste_Strawberry__FlyAwayRoutine_d__46* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Strawberry.<FlyAwayRoutine>d__46.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry__FlyAwayRoutine_d__46_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry* local1__;
    Monocle_Tween* tween;
    Celeste_Strawberry__FlyAwayRoutine_d__46* stack0_0__;
    Celeste_Strawberry* stack0_2__;
    Monocle_Wiggler* stack0_3__;
    Monocle_Tween* stack0_4__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Celeste_Follower* stack0_7__;
    Monocle_Ease_Easer* stack1_2__;
    Celeste_Strawberry* stack1_3__;
    System_Action_Tween_* stack1_4__;
    Monocle_Tween* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_8__;
} Celeste_Strawberry__FlyAwayRoutine_d__46_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Strawberry__FlyAwayRoutine_d__46_MoveNext(Celeste_Strawberry__FlyAwayRoutine_d__46* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_8__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    untyped_ptr stack1_9__;
    float stack2_0__;
    intptr_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry__FlyAwayRoutine_d__46_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0083;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00b4;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->rotateWiggler;
    Monocle_Wiggler_Start(frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = -200.0f;
    frame__.stack0_2__->flapSpeed = stack1_1__;
    stack0_1__ = 1;
    frame__.stack1_2__ = *Monocle_Ease_CubeOut_REF__;
    stack2_0__ = 0.25f;
    stack3_0__ = 1;
    frame__.stack0_4__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, frame__.stack1_2__, stack2_0__, (bool)stack3_0__);
    frame__.tween = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.tween;
    frame__.stack1_3__ = frame__.local1__;
    stack2_1__ = (intptr_t)Celeste_Strawberry__FlyAwayRoutine_b__46_0__Monocle_Tween;
    frame__.stack1_4__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_3__, stack2_1__);
    frame__.stack0_4__->OnUpdate = frame__.stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0083:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_5__ = Scan_string4697__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_7__ = frame__.stack1_3__->Position;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->Follower;
    stack0_8__ = Celeste_Follower_get_HasLeader(frame__.stack0_7__);
    if (stack0_8__ != false) goto IL_00d9;
    frame__.stack0_5__ = Scan_string4695__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_7__ = frame__.stack1_3__->Position;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_7__);
IL_00d9:
    stack0_1__ = 1;
    stack1_9__ = NULL;
    stack2_0__ = 0.5f;
    stack3_0__ = 1;
    frame__.stack0_4__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, (Monocle_Ease_Easer*)stack1_9__, stack2_0__, (bool)stack3_0__);
    frame__.tween = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.tween;
    frame__.stack1_3__ = frame__.local1__;
    stack2_1__ = (intptr_t)Celeste_Strawberry__FlyAwayRoutine_b__46_1__Monocle_Tween;
    frame__.stack1_4__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_3__, stack2_1__);
    frame__.stack0_4__->OnUpdate = frame__.stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.<FlyAwayRoutine>d__46.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry__FlyAwayRoutine_d__46* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Strawberry__FlyAwayRoutine_d__46* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.<FlyAwayRoutine>d__46.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_IEnumerator_Reset(Celeste_Strawberry__FlyAwayRoutine_d__46* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Strawberry.<FlyAwayRoutine>d__46.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Strawberry__FlyAwayRoutine_d__46* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_IEnumerator_get_Current(Celeste_Strawberry__FlyAwayRoutine_d__46* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Strawberry__FlyAwayRoutine_d__46_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Strawberry__FlyAwayRoutine_d__46, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Strawberry__FlyAwayRoutine_d__46_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Strawberry__FlyAwayRoutine_d__46, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Strawberry__FlyAwayRoutine_d__46_MoveNext,
    .Reset = (void (*)(void*))Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Strawberry__FlyAwayRoutine_d__46, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Strawberry__FlyAwayRoutine_d__46, "Celeste.Strawberry+<FlyAwayRoutine>d__46", IL2C_TYPE_REFERENCE, sizeof(Celeste_Strawberry__FlyAwayRoutine_d__46), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Strawberry__FlyAwayRoutine_d__46, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Strawberry__FlyAwayRoutine_d__46, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Strawberry__FlyAwayRoutine_d__46, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Strawberry__FlyAwayRoutine_d__46, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Strawberry__FlyAwayRoutine_d__46, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
