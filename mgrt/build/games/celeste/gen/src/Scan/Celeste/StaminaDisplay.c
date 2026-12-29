// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.StaminaDisplay

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.StaminaDisplay

///////////////////////////////////////
// [3] Celeste.StaminaDisplay..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StaminaDisplay__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StaminaDisplay* stack0_0__;
} Celeste_StaminaDisplay__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StaminaDisplay__ctor(Celeste_StaminaDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StaminaDisplay__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StaminaDisplay.Added(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StaminaDisplay_Added__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StaminaDisplay* stack0_0__;
    Monocle_Entity* stack1_0__;
    Celeste_StaminaDisplay* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_Player* stack1_3__;
} Celeste_StaminaDisplay_Added__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StaminaDisplay_Added__Monocle_Entity(Celeste_StaminaDisplay* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StaminaDisplay_Added__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    Monocle_Component_Added__Monocle_Entity((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Component_SceneAs_Level_((Monocle_Component*)frame__.stack1_1__);
    frame__.stack0_0__->level = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = Monocle_Component_EntityAs_Player_((Monocle_Component*)frame__.stack1_1__);
    frame__.stack0_0__->player = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->player;
    stack1_4__ = frame__.stack1_3__->Stamina;
    frame__.stack0_0__->drawStamina = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StaminaDisplay.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StaminaDisplay_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StaminaDisplay* stack0_0__;
    Celeste_StaminaDisplay* stack1_0__;
    Celeste_StaminaDisplay* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_StaminaDisplay_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StaminaDisplay_Update(Celeste_StaminaDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    float stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StaminaDisplay_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Component_Update((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->drawStamina;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = frame__.stack2_1__->Stamina;
    stack3_0__ = 300.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_2__, stack3_0__);
    frame__.stack0_0__->drawStamina = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->drawStamina;
    stack1_1__ = 110.0f;
    if (!(stack0_1__ < stack1_1__)) goto IL_0053;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->drawStamina;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_0053;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.75f;
    frame__.stack0_0__->displayTimer = stack1_1__;
    il2c_return_unlink(&frame__);
IL_0053:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->displayTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_0072;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->displayTimer;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_2__;
    frame__.stack0_0__->displayTimer = stack1_1__;
IL_0072:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StaminaDisplay.RenderHUD()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StaminaDisplay_RenderHUD_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_StaminaDisplay_RenderHUD_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StaminaDisplay_RenderHUD(Celeste_StaminaDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StaminaDisplay_RenderHUD_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5418__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_StaminaDisplay_VTABLE_DECL__ Celeste_StaminaDisplay_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Celeste_StaminaDisplay_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_StaminaDisplay_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_StaminaDisplay, "Celeste.StaminaDisplay", IL2C_TYPE_REFERENCE, sizeof(Celeste_StaminaDisplay), Monocle_Component, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StaminaDisplay, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StaminaDisplay, level)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
