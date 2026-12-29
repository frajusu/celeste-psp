// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.RotatingPlatform

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.RotatingPlatform

extern float* Celeste_RotatingPlatform_RotateSpeed_HANDLER__(void);
/* private const */ #define Celeste_RotatingPlatform_RotateSpeed_REF__ (Celeste_RotatingPlatform_RotateSpeed_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_RotatingPlatform_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_RotatingPlatform_RotateSpeed = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_RotatingPlatform__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_RotatingPlatform_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_RotatingPlatform_RotateSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_RotatingPlatform_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_RotatingPlatform__TryIntialize__();
    }
    return &Celeste_RotatingPlatform_RotateSpeed;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.RotatingPlatform

///////////////////////////////////////
// [3] Celeste.RotatingPlatform..ctor(Microsoft.Xna.Framework.Vector2,System.Int32,Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RotatingPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RotatingPlatform* stack0_0__;
    Monocle_Collider* stack0_1__;
    Celeste_LightOcclude* stack1_5__;
    Celeste_RotatingPlatform* stack2_1__;
} Celeste_RotatingPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RotatingPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_RotatingPlatform* this__, Microsoft_Xna_Framework_Vector2 position, int32_t width, Microsoft_Xna_Framework_Vector2 center, bool clockwise)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    bool stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    int32_t stack2_0__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RotatingPlatform__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_0__ = width;
    stack3_0__ = 0;
    Celeste_JumpThru__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean((Celeste_JumpThru*)frame__.stack0_0__, stack1_0__, stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = &frame__.stack0_1__->Position;
    stack1_1__ = width;
    stack1_1__ = -stack1_1__;
    stack2_0__ = 2;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack1_2__ = (float)stack1_1__;
    stack0_2__->X = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = &frame__.stack0_1__->Position;
    stack1_2__ = 0.0f;
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_1__);
    stack1_2__ = stack1_2__ - stack2_2__;
    stack2_2__ = 2.0f;
    stack1_2__ = stack1_2__ / stack2_2__;
    stack0_2__->Y = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = center;
    frame__.stack0_0__->center = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = clockwise;
    frame__.stack0_0__->clockwise = stack1_3__;
    stack0_3__ = position;
    stack1_0__ = center;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_0__);
    val = stack0_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = &val;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_Length(stack1_4__);
    frame__.stack0_0__->length = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    stack2_3__ = center;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_3__);
    stack1_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_0__);
    frame__.stack0_0__->currentAngle = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 5;
    frame__.stack0_0__->SurfaceSoundIndex = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.2f;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack1_5__, stack1_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.RotatingPlatform.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RotatingPlatform_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RotatingPlatform* stack0_0__;
    Celeste_RotatingPlatform* stack1_0__;
    Celeste_RotatingPlatform* stack2_1__;
    Celeste_RotatingPlatform* stack3_1__;
} Celeste_RotatingPlatform_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RotatingPlatform_Update(Celeste_RotatingPlatform* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RotatingPlatform_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Platform_Update((Celeste_Platform*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->clockwise;
    if (stack0_1__ == false) goto IL_0028;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->currentAngle;
    stack2_0__ = 1.0471976f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->currentAngle = stack1_1__;
    goto IL_0040;
IL_0028:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->currentAngle;
    stack2_0__ = 1.0471976f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->currentAngle = stack1_1__;
IL_0040:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->currentAngle;
    stack1_1__ = Monocle_Calc_WrapAngle__System_Single(stack1_1__);
    frame__.stack0_0__->currentAngle = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->center;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->currentAngle;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->length;
    stack2_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    Celeste_Platform_MoveTo__Microsoft_Xna_Framework_Vector2((Celeste_Platform*)frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.RotatingPlatform.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RotatingPlatform_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RotatingPlatform* stack0_0__;
    Monocle_Collider* stack0_1__;
} Celeste_RotatingPlatform_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RotatingPlatform_Render(Celeste_RotatingPlatform* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RotatingPlatform_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = Microsoft_Xna_Framework_Color_get_White();
    Monocle_Draw_Rect__Monocle_Collider_Microsoft_Xna_Framework_Color(frame__.stack0_1__, stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_RotatingPlatform_VTABLE_DECL__ Celeste_RotatingPlatform_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_JumpThru_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_RotatingPlatform_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_RotatingPlatform_Update,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetLandSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Monocle_Entity*))Celeste_Platform_GetStepSoundIndex__Monocle_Entity,
    (int32_t (*)(void*, Celeste_Player*, int32_t))Celeste_Platform_GetWallSoundIndex__Celeste_Player_System_Int32,
    (void (*)(void*, int32_t))Celeste_JumpThru_MoveHExact__System_Int32,
    (void (*)(void*, int32_t))Celeste_JumpThru_MoveVExact__System_Int32,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2))Celeste_Platform_OnShake__Microsoft_Xna_Framework_Vector2,
    (void (*)(void*, Celeste_StaticMover*))Celeste_Platform_OnStaticMoverTrigger__Celeste_StaticMover,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_RotatingPlatform_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_RotatingPlatform, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_RotatingPlatform_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_RotatingPlatform, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_RotatingPlatform, "Celeste.RotatingPlatform", IL2C_TYPE_REFERENCE, sizeof(Celeste_RotatingPlatform), Celeste_JumpThru, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_RotatingPlatform, Microsoft_Xna_Framework_Vector2, center)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_RotatingPlatform, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_RotatingPlatform, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
