// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BreathingRumbler

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.BreathingRumbler

extern float* Celeste_BreathingRumbler_MaxRumble_HANDLER__(void);
/* private const */ #define Celeste_BreathingRumbler_MaxRumble_REF__ (Celeste_BreathingRumbler_MaxRumble_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_BreathingRumbler_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_BreathingRumbler_MaxRumble = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_BreathingRumbler__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_BreathingRumbler_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_BreathingRumbler_MaxRumble_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BreathingRumbler_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BreathingRumbler__TryIntialize__();
    }
    return &Celeste_BreathingRumbler_MaxRumble;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BreathingRumbler

///////////////////////////////////////
// [3] Celeste.BreathingRumbler..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingRumbler__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingRumbler* stack0_0__;
    Celeste_BreathingRumbler* stack1_1__;
} Celeste_BreathingRumbler__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingRumbler__ctor(Celeste_BreathingRumbler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingRumbler__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.2f;
    frame__.stack0_0__->Strength = stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Strength;
    frame__.stack0_0__->currentRumble = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BreathingRumbler.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BreathingRumbler_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BreathingRumbler* stack0_0__;
    Celeste_BreathingRumbler* stack1_0__;
    Celeste_BreathingRumbler* stack2_0__;
} Celeste_BreathingRumbler_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BreathingRumbler_Update(Celeste_BreathingRumbler* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    float stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BreathingRumbler_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->currentRumble;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Strength;
    stack3_0__ = 2.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_0__);
    frame__.stack0_0__->currentRumble = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->currentRumble;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_004b;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->currentRumble;
    stack1_1__ = 0.25f;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_1__ = 0.05f;
    Celeste_Input_RumbleSpecific__System_Single_System_Single(stack0_1__, stack1_1__);
IL_004b:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_BreathingRumbler_VTABLE_DECL__ Celeste_BreathingRumbler_VTABLE__ = {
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
    (void (*)(void*))Celeste_BreathingRumbler_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_BreathingRumbler_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingRumbler, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_BreathingRumbler_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BreathingRumbler, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BreathingRumbler, "Celeste.BreathingRumbler", IL2C_TYPE_REFERENCE, sizeof(Celeste_BreathingRumbler), Monocle_Entity, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingRumbler, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BreathingRumbler, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
