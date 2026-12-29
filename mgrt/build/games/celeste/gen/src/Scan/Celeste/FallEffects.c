// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FallEffects

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FallEffects

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_FallEffects_colors_HANDLER__(void);
/* private static readonly */ #define Celeste_FallEffects_colors_REF__ (Celeste_FallEffects_colors_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_FallEffects_faded_HANDLER__(void);
/* private static readonly */ #define Celeste_FallEffects_faded_REF__ (Celeste_FallEffects_faded_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FallEffects

extern /* private */ float Celeste_FallEffects_mod__System_Single_System_Single(Celeste_FallEffects* this__, float x, float m);
static void Celeste_FallEffects__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_FallEffects_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_FallEffects_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* colors;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* faded;
} Celeste_FallEffects_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_FallEffects_SpeedMultiplier = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_FallEffects__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_FallEffects_TYPE_INITIALIZER_INFORMATION__, &Celeste_FallEffects_STATIC_FIELDS__, Celeste_FallEffects__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_FallEffects_colors_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FallEffects_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FallEffects__TryIntialize__();
    }
    return &Celeste_FallEffects_STATIC_FIELDS__.colors;
}

il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_FallEffects_faded_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FallEffects_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FallEffects__TryIntialize__();
    }
    return &Celeste_FallEffects_STATIC_FIELDS__.faded;
}

float* Celeste_FallEffects_SpeedMultiplier_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FallEffects_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FallEffects__TryIntialize__();
    }
    return &Celeste_FallEffects_SpeedMultiplier;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FallEffects

///////////////////////////////////////
// [3] Celeste.FallEffects..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallEffects__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallEffects* stack0_0__;
    il2c_arraytype(Celeste_FallEffects_Particle)* stack0_2__;
    il2c_arraytype(Celeste_FallEffects_Particle)* stack1_1__;
    Monocle_BitTag* stack1_2__;
    Celeste_FallEffects* stack1_3__;
    System_Random* stack1_5__;
    System_Random* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_3__;
} Celeste_FallEffects__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FallEffects__ctor(Celeste_FallEffects* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_FallEffects_Particle* stack0_3__;
    int32_t stack1_0__;
    uintptr_t stack1_4__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    int32_t stack2_0__;
    float stack2_2__;
    uintptr_t stack2_4__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallEffects__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 50;
    frame__.stack1_1__ = il2c_new_array(Celeste_FallEffects_Particle, stack1_0__);
    frame__.stack0_0__->particles = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_Global_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_00b6;
IL_0035:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_FallEffects_Particle, stack1_0__);
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0;
    stack3_0__ = 320;
    stack1_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_5__, stack2_0__, stack3_0__);
    stack1_6__ = (float)stack1_0__;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 0;
    stack4_0__ = 180;
    stack2_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_1__, stack3_0__, stack4_0__);
    stack2_2__ = (float)stack2_0__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_6__, stack2_2__);
    stack0_3__->Position = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_FallEffects_Particle, stack1_0__);
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 120;
    stack3_0__ = 240;
    stack1_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_5__, stack2_0__, stack3_0__);
    stack1_6__ = (float)stack1_0__;
    stack0_3__->Speed = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_FallEffects_Particle, stack1_0__);
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_3__ = *Celeste_FallEffects_colors_REF__;
    stack2_4__ = (uintptr_t)frame__.stack2_3__->Length;
    stack2_0__ = (int32_t)stack2_4__;
    stack1_0__ = frame__.stack1_5__->vptr0__->Next__System_Int32(frame__.stack1_5__, stack2_0__);
    stack0_3__->Color = stack1_0__;
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_00b6:
    stack0_1__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_1__ = frame__.stack1_3__->particles;
    stack1_4__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_4__;
    if (stack0_1__ < stack1_0__) goto IL_0035;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FallEffects.Show(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallEffects_Show__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallEffects* fallEffects;
    Monocle_Scene* stack0_0__;
    Monocle_Tracker* stack0_1__;
    Celeste_FallEffects* stack0_2__;
    Celeste_FallEffects* stack1_2__;
    Celeste_FallEffects* stack2_0__;
} Celeste_FallEffects_Show__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FallEffects_Show__System_Boolean(bool visible)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    float stack0_4__;
    untyped_ptr stack1_0__;
    bool stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallEffects_Show__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Scene();
    frame__.stack0_1__ = Monocle_Scene_get_Tracker(frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntity_FallEffects_(frame__.stack0_1__);
    frame__.fallEffects = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.fallEffects;
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    stack1_1__ = visible;
    stack0_3__ = stack0_3__ & stack1_1__;
    if (stack0_3__ == 0) goto IL_0029;
    frame__.stack0_0__ = Monocle_Engine_get_Scene();
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_FallEffects);
    Celeste_FallEffects__ctor(frame__.stack1_2__);
    frame__.stack2_0__ = frame__.stack1_2__;
    frame__.fallEffects = frame__.stack2_0__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_2__);
IL_0029:
    frame__.stack0_2__ = frame__.fallEffects;
    if (frame__.stack0_2__ == NULL) goto IL_0033;
    frame__.stack0_2__ = frame__.fallEffects;
    stack1_1__ = visible;
    frame__.stack0_2__->enabled = stack1_1__;
IL_0033:
    stack0_4__ = 1.0f;
    *Celeste_FallEffects_SpeedMultiplier_REF__ = stack0_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FallEffects.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallEffects_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FallEffects* stack0_0__;
    il2c_arraytype(Celeste_FallEffects_Particle)* stack0_2__;
    Celeste_FallEffects* stack1_0__;
    il2c_arraytype(Celeste_FallEffects_Particle)* stack1_1__;
    Celeste_FallEffects* stack2_0__;
    Celeste_FallEffects* stack3_0__;
    il2c_arraytype(Celeste_FallEffects_Particle)* stack3_1__;
} Celeste_FallEffects_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FallEffects_Update(Celeste_FallEffects* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_FallEffects_Particle* stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2* stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    bool stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Celeste_FallEffects_Particle* stack3_2__;
    float stack3_3__;
    bool stack3_4__;
    int32_t stack3_5__;
    int32_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallEffects_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_005e;
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_3__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_FallEffects_Particle, stack1_3__);
    stack0_4__ = &stack0_3__->Position;
    stack1_5__ = stack0_4__;
    stack1_6__ = *stack1_5__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->particles;
    stack4_0__ = i;
    stack3_2__ = il2c_array_itemptr(frame__.stack3_1__, Celeste_FallEffects_Particle, stack4_0__);
    stack3_3__ = stack3_2__->Speed;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_3__);
    stack3_3__ = *Celeste_FallEffects_SpeedMultiplier_REF__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_3__);
    stack3_3__ = Monocle_Engine_get_DeltaTime();
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_3__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_3__);
    *stack0_4__ = stack1_6__;
    stack0_1__ = i;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    i = stack0_1__;
IL_005e:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->particles;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_1__ < stack1_3__) goto IL_000a;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->fade;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->enabled;
    if (stack2_1__ != false) goto IL_007f;
    stack2_2__ = 0.0f;
    goto IL_0084;
IL_007f:
    stack2_2__ = 1.0f;
IL_0084:
    frame__.stack3_0__ = this__;
    stack3_4__ = frame__.stack3_0__->enabled;
    if (stack3_4__ != false) goto IL_008f;
    stack3_5__ = 4;
    goto IL_0090;
IL_008f:
    stack3_5__ = 1;
IL_0090:
    stack3_3__ = (float)stack3_5__;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack3_3__ = stack3_3__ * stack4_1__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_2__, stack3_3__);
    frame__.stack0_0__->fade = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FallEffects.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallEffects_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_FallEffects* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_Camera* stack0_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_6__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_1__;
    Celeste_FallEffects* stack1_4__;
    il2c_arraytype(Celeste_FallEffects_Particle)* stack1_5__;
    Monocle_Camera* stack1_6__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_0__;
    Celeste_FallEffects* stack2_2__;
    il2c_arraytype(Celeste_FallEffects_Particle)* stack2_3__;
    Celeste_FallEffects* stack3_1__;
    Monocle_Camera* stack3_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack3_4__;
    Celeste_FallEffects* stack4_0__;
    il2c_arraytype(Celeste_FallEffects_Particle)* stack4_1__;
} Celeste_FallEffects_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FallEffects_Render(Celeste_FallEffects* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    float stack1_0__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    Microsoft_Xna_Framework_Color stack2_1__;
    Celeste_FallEffects_Particle* stack2_4__;
    Microsoft_Xna_Framework_Vector2* stack2_5__;
    float stack2_6__;
    int32_t stack3_0__;
    float stack3_2__;
    Microsoft_Xna_Framework_Color stack3_5__;
    Celeste_FallEffects_Particle* stack4_2__;
    int32_t stack4_3__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallEffects_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = 0.0f;
    if (stack0_1__ <= stack1_0__) goto IL_0132;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack0_4__ = frame__.stack0_3__->Camera;
    frame__.camera = frame__.stack0_4__;
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_004a;
IL_0025:
    frame__.stack0_6__ = *Celeste_FallEffects_faded_REF__;
    stack1_3__ = i;
    frame__.stack2_0__ = *Celeste_FallEffects_colors_REF__;
    stack3_0__ = i;
    stack2_1__ = il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Color, stack3_0__);
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->fade;
    stack2_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_1__, stack3_2__);
    il2c_array_item(frame__.stack0_6__, Microsoft_Xna_Framework_Color, stack1_3__) = stack2_1__;
    stack0_5__ = i;
    stack1_3__ = 1;
    stack0_5__ = stack0_5__ + stack1_3__;
    i = stack0_5__;
IL_004a:
    stack0_5__ = i;
    frame__.stack1_1__ = *Celeste_FallEffects_faded_REF__;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_5__ < stack1_3__) goto IL_0025;
    stack0_5__ = 0;
    j = stack0_5__;
    goto IL_0124;
IL_005b:
    stack0_1__ = 8.0f;
    stack1_0__ = *Celeste_FallEffects_SpeedMultiplier_REF__;
    stack0_1__ = stack0_1__ * stack1_0__;
    num = stack0_1__;
    stack0_7__ = &val;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_7__ = &val;
    frame__.stack1_4__ = this__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->particles;
    stack3_0__ = j;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, Celeste_FallEffects_Particle, stack3_0__);
    stack2_5__ = &stack2_4__->Position;
    stack2_6__ = stack2_5__->X;
    frame__.stack3_3__ = frame__.camera;
    stack3_2__ = Monocle_Camera_get_X(frame__.stack3_3__);
    stack2_6__ = stack2_6__ - stack3_2__;
    stack3_2__ = 320.0f;
    stack1_0__ = Celeste_FallEffects_mod__System_Single_System_Single(frame__.stack1_4__, stack2_6__, stack3_2__);
    stack0_7__->X = stack1_0__;
    stack0_7__ = &val;
    frame__.stack1_4__ = this__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->particles;
    stack3_0__ = j;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, Celeste_FallEffects_Particle, stack3_0__);
    stack2_5__ = &stack2_4__->Position;
    stack2_6__ = stack2_5__->Y;
    frame__.stack3_3__ = frame__.camera;
    stack3_2__ = Monocle_Camera_get_Y(frame__.stack3_3__);
    stack2_6__ = stack2_6__ - stack3_2__;
    stack3_2__ = 16.0f;
    stack2_6__ = stack2_6__ - stack3_2__;
    stack3_2__ = 212.0f;
    stack1_0__ = Celeste_FallEffects_mod__System_Single_System_Single(frame__.stack1_4__, stack2_6__, stack3_2__);
    stack0_7__->Y = stack1_0__;
    stack0_8__ = val;
    frame__.stack1_6__ = frame__.camera;
    stack1_7__ = Monocle_Camera_get_Position(frame__.stack1_6__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_7__);
    val = stack0_8__;
    stack0_8__ = val;
    stack1_0__ = 0.0f;
    stack2_6__ = num;
    stack3_2__ = 2.0f;
    stack2_6__ = stack2_6__ / stack3_2__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_0__, stack2_6__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_7__);
    stack1_0__ = 1.0f;
    stack2_6__ = num;
    frame__.stack3_4__ = *Celeste_FallEffects_faded_REF__;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->particles;
    stack5_0__ = j;
    stack4_2__ = il2c_array_itemptr(frame__.stack4_1__, Celeste_FallEffects_Particle, stack5_0__);
    stack4_3__ = stack4_2__->Color;
    stack3_5__ = il2c_array_item(frame__.stack3_4__, Microsoft_Xna_Framework_Color, stack4_3__);
    Monocle_Draw_Rect__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_8__, stack1_0__, stack2_6__, stack3_5__);
    stack0_5__ = j;
    stack1_3__ = 1;
    stack0_5__ = stack0_5__ + stack1_3__;
    j = stack0_5__;
IL_0124:
    stack0_5__ = j;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->particles;
    stack1_2__ = (uintptr_t)frame__.stack1_5__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_5__ < stack1_3__) goto IL_005b;
IL_0132:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FallEffects.mod(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_FallEffects_mod__System_Single_System_Single(Celeste_FallEffects* this__, float x, float m)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = m;
    stack0_1__ = il2c_fmod(stack0_0__, stack1_0__);
    stack1_0__ = m;
    stack0_1__ = (double)stack0_1__ + (double)stack1_0__;
    stack1_0__ = m;
    stack0_1__ = il2c_fmod(stack0_1__, stack1_0__);
    il2c_return_with_value((float)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FallEffects..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FallEffects__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_0__;
} Celeste_FallEffects__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FallEffects__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_2__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FallEffects__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 2;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    stack3_0__ = Microsoft_Xna_Framework_Color_get_White();
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    stack3_0__ = Microsoft_Xna_Framework_Color_get_LightGray();
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_0__;
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_1__;
    Celeste_FallEffects_STATIC_FIELDS__.colors = frame__.stack0_1__;
    stack0_0__ = 2;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_0__);
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_1__;
    Celeste_FallEffects_STATIC_FIELDS__.faded = frame__.stack0_1__;
    stack0_2__ = 1.0f;
    Celeste_FallEffects_SpeedMultiplier = stack0_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FallEffects_VTABLE_DECL__ Celeste_FallEffects_VTABLE__ = {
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
    (void (*)(void*))Celeste_FallEffects_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_FallEffects_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_FallEffects_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FallEffects, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_FallEffects_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FallEffects, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FallEffects, "Celeste.FallEffects", IL2C_TYPE_REFERENCE, sizeof(Celeste_FallEffects), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FallEffects, particles)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FallEffects, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FallEffects, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FallEffects

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FallEffects.Particle

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FallEffects_Particle, "Celeste.FallEffects+Particle", IL2C_TYPE_VALUE, sizeof(Celeste_FallEffects_Particle), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FallEffects_Particle, Microsoft_Xna_Framework_Vector2, Position)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
