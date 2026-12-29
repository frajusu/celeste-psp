// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DustRotateSpinner

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DustRotateSpinner

///////////////////////////////////////
// [3] Celeste.DustRotateSpinner..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustRotateSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic* local0__;
    Celeste_DustRotateSpinner* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_DustRotateSpinner* stack1_1__;
    Celeste_DustGraphic* stack1_2__;
    Celeste_DustGraphic* stack2_2__;
    Celeste_DustGraphic* stack3_1__;
} Celeste_DustRotateSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustRotateSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_DustRotateSpinner* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustRotateSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    Celeste_RotateSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2((Celeste_RotateSpinner*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_1__ = 1;
    stack3_0__ = 0;
    stack4_0__ = 0;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_DustGraphic);
    Celeste_DustGraphic__ctor__System_Boolean_System_Boolean_System_Boolean(frame__.stack2_2__, (bool)stack2_1__, (bool)stack3_0__, (bool)stack4_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->dusty = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DustRotateSpinner.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustRotateSpinner_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustRotateSpinner* stack0_0__;
    Celeste_DustGraphic* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_ParticleSystem* stack0_5__;
    Celeste_DustRotateSpinner* stack1_0__;
    Celeste_DustGraphic* stack1_1__;
    Monocle_ParticleType* stack1_4__;
    Celeste_DustRotateSpinner* stack2_0__;
    Celeste_DustRotateSpinner* stack3_2__;
    Celeste_DustRotateSpinner* stack4_0__;
} Celeste_DustRotateSpinner_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustRotateSpinner_Update(Celeste_DustRotateSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    bool stack4_1__;
    int32_t stack4_2__;
    float stack4_3__;
    Microsoft_Xna_Framework_Vector2 stack4_4__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustRotateSpinner_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_RotateSpinner_Update((Celeste_RotateSpinner*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Moving;
    if (stack0_1__ == false) goto IL_008b;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->dusty;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->dusty;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_RotateSpinner_get_Angle((Celeste_RotateSpinner*)frame__.stack2_0__);
    stack3_0__ = 1.5707964f;
    frame__.stack4_0__ = this__;
    stack4_1__ = Celeste_RotateSpinner_get_Clockwise((Celeste_RotateSpinner*)frame__.stack4_0__);
    if (stack4_1__ != false) goto IL_0033;
    stack4_2__ = -1;
    goto IL_0034;
IL_0033:
    stack4_2__ = 1;
IL_0034:
    stack4_3__ = (float)stack4_2__;
    stack3_0__ = stack3_0__ * stack4_3__;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_0__ = 1.0f;
    stack2_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_1__, stack3_0__);
    stack3_1__ = stack2_2__;
    local0__ = stack3_1__;
    frame__.stack1_1__->EyeTargetDirection = stack2_2__;
    stack1_2__ = local0__;
    frame__.stack0_2__->EyeDirection = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_3__ = 0.02f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_3__, stack1_3__);
    if (stack0_1__ == false) goto IL_008b;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = frame__.stack0_4__->ParticlesBG;
    frame__.stack1_4__ = *Celeste_DustStaticSpinner_P_Move_REF__;
    stack2_3__ = 1;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->Position;
    stack4_4__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_4__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, frame__.stack1_4__, stack2_3__, stack3_1__, stack4_4__);
IL_008b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DustRotateSpinner.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustRotateSpinner_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustRotateSpinner* stack0_0__;
    Celeste_DustGraphic* stack0_1__;
    Celeste_Player* stack1_0__;
} Celeste_DustRotateSpinner_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustRotateSpinner_OnPlayer__Celeste_Player(Celeste_DustRotateSpinner* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustRotateSpinner_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = player;
    Celeste_RotateSpinner_OnPlayer__Celeste_Player((Celeste_RotateSpinner*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->dusty;
    Celeste_DustGraphic_OnHitPlayer(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_DustRotateSpinner_VTABLE_DECL__ Celeste_DustRotateSpinner_VTABLE__ = {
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
    (void (*)(void*))Celeste_DustRotateSpinner_Update,
    (void (*)(void*, Celeste_Player*))Celeste_DustRotateSpinner_OnPlayer__Celeste_Player,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_DustRotateSpinner_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DustRotateSpinner, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_DustRotateSpinner_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DustRotateSpinner, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DustRotateSpinner, "Celeste.DustRotateSpinner", IL2C_TYPE_REFERENCE, sizeof(Celeste_DustRotateSpinner), Celeste_RotateSpinner, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustRotateSpinner, dusty)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DustRotateSpinner, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DustRotateSpinner, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
