// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC10_Gravestone

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.NPC10_Gravestone

extern System_String** Celeste_NPC10_Gravestone_Flag_HANDLER__(void);
/* private const */ #define Celeste_NPC10_Gravestone_Flag_REF__ (Celeste_NPC10_Gravestone_Flag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC10_Gravestone

extern /* private */ void Celeste_NPC10_Gravestone_Interact__Celeste_Player(Celeste_NPC10_Gravestone* this__, Celeste_Player* player);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_NPC10_Gravestone_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_NPC10_Gravestone_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
} Celeste_NPC10_Gravestone_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_NPC10_Gravestone__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_NPC10_Gravestone_TYPE_INITIALIZER_INFORMATION__, &Celeste_NPC10_Gravestone_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_NPC10_Gravestone_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC10_Gravestone_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC10_Gravestone__TryIntialize__();
    }
    return &Celeste_NPC10_Gravestone_STATIC_FIELDS__.Flag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC10_Gravestone

///////////////////////////////////////
// [3] Celeste.NPC10_Gravestone..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC10_Gravestone__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TalkComponent* local1__;
    Celeste_NPC10_Gravestone* stack0_0__;
    Celeste_TalkComponent* stack0_1__;
    Celeste_EntityData* stack1_0__;
    Celeste_NPC10_Gravestone* stack1_5__;
    Celeste_TalkComponent* stack1_6__;
    Celeste_TalkComponent* stack2_4__;
    Celeste_TalkComponent* stack3_3__;
    Celeste_NPC10_Gravestone* stack4_2__;
    System_Action_Player_* stack4_3__;
} Celeste_NPC10_Gravestone__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC10_Gravestone__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_NPC10_Gravestone* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    System_Nullable_Vector2_ stack1_2__;
    System_Nullable_Vector2_* stack1_3__;
    bool stack1_4__;
    int32_t stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    System_Nullable_Vector2_ stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Rectangle stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    intptr_t stack5_1__;
    untyped_ptr stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC10_Gravestone__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2((Celeste_NPC*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    memset(&stack2_1__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack2_1__, stack2_0__);
    stack1_2__ = Celeste_EntityData_FirstNodeNullable__System_Nullable_Vector2_(frame__.stack1_0__, stack2_1__);
    local0__ = stack1_2__;
    stack1_3__ = &local0__;
    stack1_4__ = System_Nullable_Vector2__get_HasValue(stack1_3__);
    if (stack1_4__ != false) goto IL_0030;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    goto IL_0037;
IL_0030:
    stack1_3__ = &local0__;
    stack1_1__ = System_Nullable_Vector2__GetValueOrDefault(stack1_3__);
IL_0037:
    frame__.stack0_0__->boostTarget = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_2__ = -24;
    stack3_0__ = -8;
    stack4_0__ = 32;
    stack5_0__ = 8;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_3__, stack2_2__, stack3_0__, stack4_0__, stack5_0__);
    stack3_1__ = -0.5f;
    stack4_1__ = -20.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_1__);
    frame__.stack4_2__ = this__;
    stack5_1__ = (intptr_t)Celeste_NPC10_Gravestone_Interact__Celeste_Player;
    frame__.stack4_3__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack4_2__, stack5_1__);
    stack5_2__ = NULL;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_TalkComponent);
    Celeste_TalkComponent__ctor__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Action_Player__Celeste_TalkComponent_HoverDisplay(frame__.stack2_4__, stack2_3__, stack3_2__, frame__.stack4_3__, (Celeste_TalkComponent_HoverDisplay*)stack5_2__);
    frame__.stack3_3__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_5__->talk = frame__.stack2_4__;
    frame__.stack1_6__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->talk;
    stack1_7__ = 0;
    frame__.stack0_1__->PlayerMustBeFacing = (bool)stack1_7__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC10_Gravestone.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC10_Gravestone_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC10_Gravestone* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    Celeste_TalkComponent* stack0_4__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_3__;
    Celeste_BadelineBoost* stack1_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_0__;
    Celeste_NPC10_Gravestone* stack4_0__;
} Celeste_NPC10_Gravestone_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC10_Gravestone_Added__Monocle_Scene(Celeste_NPC10_Gravestone* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack1_2__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    int32_t stack4_2__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC10_Gravestone_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_NPC_Added__Monocle_Scene((Celeste_NPC*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack1_1__ = Scan_string3732__;
    stack0_3__ = Celeste_Session_GetFlag__System_String(frame__.stack0_2__, frame__.stack1_1__);
    if (stack0_3__ == false) goto IL_0056;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    stack1_2__ = 1;
    frame__.stack1_3__ = il2c_new_array(Microsoft_Xna_Framework_Vector2, stack1_2__);
    frame__.stack2_0__ = frame__.stack1_3__;
    stack3_0__ = 0;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->boostTarget;
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Vector2, stack3_0__) = stack4_1__;
    frame__.stack1_3__ = (il2c_arraytype(Microsoft_Xna_Framework_Vector2)*)frame__.stack1_3__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    stack4_2__ = 0;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_BadelineBoost);
    Celeste_BadelineBoost__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Boolean_System_Boolean_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_1__, (bool)stack3_0__, (bool)stack4_2__, (bool)stack5_0__, (bool)stack6_0__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->talk;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_4__);
IL_0056:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC10_Gravestone.Interact(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC10_Gravestone_Interact__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC10_Gravestone* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_TalkComponent* stack0_4__;
    System_String* stack1_0__;
    Celeste_Player* stack1_1__;
    Celeste_CS10_Gravestone* stack1_2__;
    Celeste_NPC10_Gravestone* stack2_1__;
    Celeste_NPC10_Gravestone* stack3_0__;
} Celeste_NPC10_Gravestone_Interact__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC10_Gravestone_Interact__Celeste_Player(Celeste_NPC10_Gravestone* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_3__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC10_Gravestone_Interact__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack1_0__ = Scan_string3732__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_2__, frame__.stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = player;
    frame__.stack2_1__ = this__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->boostTarget;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_CS10_Gravestone);
    Celeste_CS10_Gravestone__ctor__Celeste_Player_Celeste_NPC10_Gravestone_Microsoft_Xna_Framework_Vector2(frame__.stack1_2__, frame__.stack1_1__, frame__.stack2_1__, stack3_1__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->talk;
    stack1_3__ = 0;
    frame__.stack0_4__->Enabled = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NPC10_Gravestone_VTABLE_DECL__ Celeste_NPC10_Gravestone_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC10_Gravestone_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_NPC_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC10_Gravestone_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC10_Gravestone, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC10_Gravestone_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC10_Gravestone, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC10_Gravestone, "Celeste.NPC10_Gravestone", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC10_Gravestone), Celeste_NPC, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC10_Gravestone, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC10_Gravestone, Microsoft_Xna_Framework_Vector2, boostTarget)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC10_Gravestone, talk)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC10_Gravestone, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC10_Gravestone, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
