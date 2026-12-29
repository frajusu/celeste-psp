// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.WaterInteraction

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_WaterInteraction_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_WaterInteraction_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Drip;
} Celeste_WaterInteraction_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_WaterInteraction__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_WaterInteraction_TYPE_INITIALIZER_INFORMATION__, &Celeste_WaterInteraction_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_WaterInteraction_P_Drip_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_WaterInteraction_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_WaterInteraction__TryIntialize__();
    }
    return &Celeste_WaterInteraction_STATIC_FIELDS__.P_Drip;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaterInteraction

///////////////////////////////////////
// [3] Celeste.WaterInteraction..ctor(System.Func(Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaterInteraction__ctor__System_Func_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaterInteraction* stack0_0__;
    System_Func_Boolean_* stack1_1__;
} Celeste_WaterInteraction__ctor__System_Func_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaterInteraction__ctor__System_Func_Boolean_(Celeste_WaterInteraction* this__, System_Func_Boolean_* isDashing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaterInteraction__ctor__System_Func_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = isDashing;
    frame__.stack0_0__->IsDashing = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaterInteraction.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaterInteraction_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaterInteraction* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Entity* stack0_4__;
    Celeste_Level* stack0_5__;
    Monocle_ParticleSystem* stack0_6__;
    Celeste_WaterInteraction* stack1_1__;
    System_Random* stack1_2__;
    Monocle_ParticleType* stack1_3__;
    Celeste_WaterInteraction* stack2_1__;
    Monocle_Entity* stack2_2__;
    Celeste_WaterInteraction* stack3_1__;
} Celeste_WaterInteraction_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaterInteraction_Update(Celeste_WaterInteraction* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_3__;
    float stack1_0__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaterInteraction_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->DrippingTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_00b3;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->DrippingTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->DrippingTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    stack1_0__ = 0.1f;
    stack0_3__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_2__, stack1_0__);
    if (stack0_3__ == false) goto IL_00b3;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_1__ = Monocle_Entity_get_Left(frame__.stack0_4__);
    stack1_0__ = 2.0f;
    stack0_1__ = stack0_1__ - stack1_0__;
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack2_1__);
    stack2_0__ = Monocle_Entity_get_Width(frame__.stack2_2__);
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_2__, stack2_0__);
    stack0_1__ = stack0_1__ + stack1_0__;
    num = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_1__ = Monocle_Entity_get_Top(frame__.stack0_4__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->DrippingOffset;
    stack0_1__ = stack0_1__ + stack1_0__;
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack2_1__);
    stack2_0__ = Monocle_Entity_get_Height(frame__.stack2_2__);
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->DrippingOffset;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_2__, stack2_0__);
    stack0_1__ = stack0_1__ + stack1_0__;
    num2 = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack0_6__ = frame__.stack0_5__->ParticlesFG;
    frame__.stack1_3__ = *Celeste_WaterInteraction_P_Drip_REF__;
    stack2_0__ = num;
    stack3_0__ = num2;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, frame__.stack1_3__, stack2_3__);
IL_00b3:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_WaterInteraction_VTABLE_DECL__ Celeste_WaterInteraction_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_WaterInteraction_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaterInteraction, "Celeste.WaterInteraction", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaterInteraction), Monocle_Component, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaterInteraction, IsDashing)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
