// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.StardustFG

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.StardustFG

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_StardustFG_colors_HANDLER__(void);
/* private static readonly */ #define Celeste_StardustFG_colors_REF__ (Celeste_StardustFG_colors_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StardustFG

extern /* private */ void Celeste_StardustFG_Reset__System_Int32_System_Single(Celeste_StardustFG* this__, int32_t i, float p);
extern /* private */ float Celeste_StardustFG_mod__System_Single_System_Single(Celeste_StardustFG* this__, float x, float m);
static void Celeste_StardustFG__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_StardustFG_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_StardustFG_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* colors;
} Celeste_StardustFG_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_StardustFG__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_StardustFG_TYPE_INITIALIZER_INFORMATION__, &Celeste_StardustFG_STATIC_FIELDS__, Celeste_StardustFG__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_StardustFG_colors_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_StardustFG_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_StardustFG__TryIntialize__();
    }
    return &Celeste_StardustFG_STATIC_FIELDS__.colors;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.StardustFG

///////////////////////////////////////
// [3] Celeste.StardustFG..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StardustFG__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StardustFG* stack0_0__;
    il2c_arraytype(Celeste_StardustFG_Particle)* stack1_1__;
    Celeste_StardustFG* stack1_3__;
    System_Random* stack2_0__;
} Celeste_StardustFG__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StardustFG__ctor(Celeste_StardustFG* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    uintptr_t stack1_4__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StardustFG__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 50;
    frame__.stack1_1__ = il2c_new_array(Celeste_StardustFG_Particle, stack1_0__);
    frame__.stack0_0__->particles = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_0__->scale = stack1_2__;
    frame__.stack0_0__ = this__;
    Celeste_Backdrop__ctor((Celeste_Backdrop*)frame__.stack0_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0037;
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = i;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = Monocle_Calc_NextFloat__System_Random(frame__.stack2_0__);
    Celeste_StardustFG_Reset__System_Int32_System_Single(frame__.stack0_0__, stack1_0__, stack2_1__);
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0037:
    stack0_1__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_1__ = frame__.stack1_3__->particles;
    stack1_4__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_4__;
    if (stack0_1__ < stack1_0__) goto IL_0022;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StardustFG.Reset(System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StardustFG_Reset__System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StardustFG* stack0_0__;
    il2c_arraytype(Celeste_StardustFG_Particle)* stack0_1__;
    System_Random* stack1_2__;
    System_Random* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_3__;
} Celeste_StardustFG_Reset__System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StardustFG_Reset__System_Int32_System_Single(Celeste_StardustFG* this__, int32_t i, float p)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_StardustFG_Particle* stack0_2__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;
    float stack2_2__;
    uintptr_t stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StardustFG_Reset__System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_StardustFG_Particle, stack1_0__);
    stack1_1__ = p;
    stack0_2__->Percent = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_StardustFG_Particle, stack1_0__);
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0;
    stack3_0__ = 320;
    stack1_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_2__, stack2_0__, stack3_0__);
    stack1_1__ = (float)stack1_0__;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 0;
    stack4_0__ = 180;
    stack2_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_1__, stack3_0__, stack4_0__);
    stack2_2__ = (float)stack2_0__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_1__, stack2_2__);
    stack0_2__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_StardustFG_Particle, stack1_0__);
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 4;
    stack3_0__ = 14;
    stack1_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_2__, stack2_0__, stack3_0__);
    stack1_1__ = (float)stack1_0__;
    stack0_2__->Speed = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_StardustFG_Particle, stack1_0__);
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 0.25f;
    stack3_1__ = 18.849556f;
    stack1_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_2__, stack2_2__, stack3_1__);
    stack0_2__->Spin = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_StardustFG_Particle, stack1_0__);
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 1.0f;
    stack3_1__ = 4.0f;
    stack1_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_2__, stack2_2__, stack3_1__);
    stack0_2__->Duration = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_StardustFG_Particle, stack1_0__);
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 6.2831855f;
    stack1_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_2__, stack2_2__);
    stack2_2__ = 1.0f;
    stack1_3__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_1__, stack2_2__);
    stack0_2__->Direction = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_StardustFG_Particle, stack1_0__);
    frame__.stack1_2__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_3__ = *Celeste_StardustFG_colors_REF__;
    stack2_4__ = (uintptr_t)frame__.stack2_3__->Length;
    stack2_0__ = (int32_t)stack2_4__;
    stack1_0__ = frame__.stack1_2__->vptr0__->Next__System_Int32(frame__.stack1_2__, stack2_0__);
    stack0_2__->Color = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StardustFG.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StardustFG_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_StardustFG* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    il2c_arraytype(Celeste_StardustFG_Particle)* stack0_6__;
    Monocle_Scene* stack1_0__;
    Celeste_Level* stack1_3__;
    Celeste_StardustFG* stack1_5__;
    il2c_arraytype(Celeste_StardustFG_Particle)* stack1_6__;
    Celeste_Level* stack2_0__;
    Celeste_StardustFG* stack2_3__;
    il2c_arraytype(Celeste_StardustFG_Particle)* stack2_5__;
    Celeste_StardustFG* stack3_1__;
    il2c_arraytype(Celeste_StardustFG_Particle)* stack3_2__;
} Celeste_StardustFG_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StardustFG_Update__Monocle_Scene(Celeste_StardustFG* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 zero;
    memset(&zero, 0x00, sizeof zero);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack0_4__;
    int32_t stack0_5__;
    Celeste_StardustFG_Particle* stack0_7__;
    float* stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    uintptr_t stack1_7__;
    int32_t stack1_8__;
    float* stack1_9__;
    Celeste_StardustFG_Particle* stack1_10__;
    Microsoft_Xna_Framework_Vector2* stack2_1__;
    float stack2_2__;
    bool stack2_4__;
    Celeste_StardustFG_Particle* stack2_6__;
    Microsoft_Xna_Framework_Vector2 stack2_7__;
    int32_t stack2_8__;
    float stack3_0__;
    Celeste_StardustFG_Particle* stack3_3__;
    int32_t stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StardustFG_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Backdrop_Update__Monocle_Scene((Celeste_Backdrop*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.level;
    stack0_3__ = &frame__.stack0_2__->Wind;
    stack0_4__ = stack0_3__->Y;
    stack1_1__ = 0.0f;
    stack0_5__ = ((float)stack0_4__ == (float)stack1_1__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    zero = stack1_2__;
    if (stack0_5__ == 0) goto IL_007c;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->scale;
    stack1_1__ = 1.0f;
    frame__.stack2_0__ = frame__.level;
    stack2_1__ = &frame__.stack2_0__->Wind;
    stack2_2__ = stack2_1__->X;
    stack2_2__ = System_Math_Abs__System_Single(stack2_2__);
    stack3_0__ = 100.0f;
    stack2_2__ = stack2_2__ / stack3_0__;
    stack1_1__ = System_Math_Max__System_Single_System_Single(stack1_1__, stack2_2__);
    stack0_3__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->scale;
    stack1_1__ = 1.0f;
    stack0_3__->Y = stack1_1__;
    stack0_3__ = &zero;
    frame__.stack1_3__ = frame__.level;
    stack1_4__ = &frame__.stack1_3__->Wind;
    stack1_1__ = stack1_4__->X;
    stack2_2__ = 0.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_1__, stack2_2__);
    goto IL_00d4;
IL_007c:
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->scale;
    stack1_1__ = 1.0f;
    stack0_3__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->scale;
    stack1_1__ = 1.0f;
    frame__.stack2_0__ = frame__.level;
    stack2_1__ = &frame__.stack2_0__->Wind;
    stack2_2__ = stack2_1__->Y;
    stack2_2__ = System_Math_Abs__System_Single(stack2_2__);
    stack3_0__ = 40.0f;
    stack2_2__ = stack2_2__ / stack3_0__;
    stack1_1__ = System_Math_Max__System_Single_System_Single(stack1_1__, stack2_2__);
    stack0_3__->Y = stack1_1__;
    stack0_3__ = &zero;
    stack1_1__ = 0.0f;
    frame__.stack2_0__ = frame__.level;
    stack2_1__ = &frame__.stack2_0__->Wind;
    stack2_2__ = stack2_1__->Y;
    stack3_0__ = 2.0f;
    stack2_2__ = stack2_2__ * stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_1__, stack2_2__);
IL_00d4:
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_01b5;
IL_00db:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->particles;
    stack1_8__ = i;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_StardustFG_Particle, stack1_8__);
    stack0_4__ = stack0_7__->Percent;
    stack1_1__ = 1.0f;
    if (!(stack0_4__ >= stack1_1__)) goto IL_00ff;
    frame__.stack0_0__ = this__;
    stack1_8__ = i;
    stack2_2__ = 0.0f;
    Celeste_StardustFG_Reset__System_Int32_System_Single(frame__.stack0_0__, stack1_8__, stack2_2__);
IL_00ff:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->particles;
    stack1_8__ = i;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_StardustFG_Particle, stack1_8__);
    stack0_8__ = &stack0_7__->Percent;
    stack1_9__ = stack0_8__;
    stack1_1__ = *stack1_9__;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->particles;
    stack4_0__ = i;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, Celeste_StardustFG_Particle, stack4_0__);
    stack3_0__ = stack3_3__->Duration;
    stack2_2__ = stack2_2__ / stack3_0__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_8__ = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->particles;
    stack1_8__ = i;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_StardustFG_Particle, stack1_8__);
    stack0_3__ = &stack0_7__->Position;
    stack1_4__ = stack0_3__;
    stack1_2__ = *stack1_4__;
    frame__.stack2_3__ = this__;
    frame__.stack2_5__ = frame__.stack2_3__->particles;
    stack3_4__ = i;
    stack2_6__ = il2c_array_itemptr(frame__.stack2_5__, Celeste_StardustFG_Particle, stack3_4__);
    stack2_7__ = stack2_6__->Direction;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->particles;
    stack4_0__ = i;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, Celeste_StardustFG_Particle, stack4_0__);
    stack3_0__ = stack3_3__->Speed;
    stack2_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_7__, stack3_0__);
    stack3_5__ = zero;
    stack2_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_7__, stack3_5__);
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_7__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_7__);
    *stack0_3__ = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->particles;
    stack1_8__ = i;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_StardustFG_Particle, stack1_8__);
    stack0_9__ = stack0_7__->Direction;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->particles;
    stack2_8__ = i;
    stack1_10__ = il2c_array_itemptr(frame__.stack1_6__, Celeste_StardustFG_Particle, stack2_8__);
    stack1_1__ = stack1_10__->Spin;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ * stack2_2__;
    stack0_9__ = Monocle_Calc_Rotate__Microsoft_Xna_Framework_Vector2_System_Single(stack0_9__, stack1_1__);
    stack0_5__ = i;
    stack1_8__ = 1;
    stack0_5__ = stack0_5__ + stack1_8__;
    i = stack0_5__;
IL_01b5:
    stack0_5__ = i;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = frame__.stack1_5__->particles;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_8__ = (int32_t)stack1_7__;
    if (stack0_5__ < stack1_8__) goto IL_00db;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_1__ = frame__.stack1_5__->fade;
    frame__.stack2_3__ = this__;
    stack2_4__ = frame__.stack2_3__->Visible;
    if (stack2_4__ != false) goto IL_01d9;
    stack2_2__ = 0.0f;
    goto IL_01de;
IL_01d9:
    stack2_2__ = 1.0f;
IL_01de:
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_2__, stack3_0__);
    frame__.stack0_0__->fade = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StardustFG.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StardustFG_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_StardustFG* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_Camera* stack0_4__;
    il2c_arraytype(Celeste_StardustFG_Particle)* stack0_7__;
    Celeste_StardustFG* stack1_1__;
    il2c_arraytype(Celeste_StardustFG_Particle)* stack1_2__;
    Celeste_StardustFG* stack2_0__;
    il2c_arraytype(Celeste_StardustFG_Particle)* stack2_1__;
    Monocle_Camera* stack3_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack3_3__;
    Celeste_StardustFG* stack4_1__;
    il2c_arraytype(Celeste_StardustFG_Particle)* stack4_2__;
} Celeste_StardustFG_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StardustFG_Render__Monocle_Scene(Celeste_StardustFG* this__, Monocle_Scene* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    float percent = 0.0f;
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    Celeste_StardustFG_Particle* stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    float stack1_0__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2* stack1_5__;
    Celeste_StardustFG_Particle* stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_3__;
    float stack2_4__;
    int32_t stack3_0__;
    float stack3_2__;
    Microsoft_Xna_Framework_Color stack3_4__;
    float stack4_0__;
    Celeste_StardustFG_Particle* stack4_3__;
    int32_t stack4_4__;
    int32_t stack5_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StardustFG_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = 0.0f;
    if (stack0_1__ <= stack1_0__) goto IL_0144;
    frame__.stack0_2__ = level;
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack0_4__ = frame__.stack0_3__->Camera;
    frame__.camera = frame__.stack0_4__;
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_0136;
IL_0023:
    stack0_6__ = &position;
    memset(stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_6__ = &position;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->particles;
    stack3_0__ = i;
    stack2_2__ = il2c_array_itemptr(frame__.stack2_1__, Celeste_StardustFG_Particle, stack3_0__);
    stack2_3__ = &stack2_2__->Position;
    stack2_4__ = stack2_3__->X;
    frame__.stack3_1__ = frame__.camera;
    stack3_2__ = Monocle_Camera_get_X(frame__.stack3_1__);
    stack2_4__ = stack2_4__ - stack3_2__;
    stack3_2__ = 320.0f;
    stack1_0__ = Celeste_StardustFG_mod__System_Single_System_Single(frame__.stack1_1__, stack2_4__, stack3_2__);
    stack0_6__->X = stack1_0__;
    stack0_6__ = &position;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->particles;
    stack3_0__ = i;
    stack2_2__ = il2c_array_itemptr(frame__.stack2_1__, Celeste_StardustFG_Particle, stack3_0__);
    stack2_3__ = &stack2_2__->Position;
    stack2_4__ = stack2_3__->Y;
    frame__.stack3_1__ = frame__.camera;
    stack3_2__ = Monocle_Camera_get_Y(frame__.stack3_1__);
    stack2_4__ = stack2_4__ - stack3_2__;
    stack3_2__ = 180.0f;
    stack1_0__ = Celeste_StardustFG_mod__System_Single_System_Single(frame__.stack1_1__, stack2_4__, stack3_2__);
    stack0_6__->Y = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->particles;
    stack1_4__ = i;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_StardustFG_Particle, stack1_4__);
    stack0_1__ = stack0_8__->Percent;
    percent = stack0_1__;
    stack0_1__ = 0.0f;
    num = stack0_1__;
    stack0_1__ = percent;
    stack1_0__ = 0.7f;
    if (!(stack0_1__ < stack1_0__)) goto IL_00c6;
    stack0_1__ = percent;
    stack1_0__ = 0.0f;
    stack2_4__ = 0.3f;
    stack3_2__ = 0.0f;
    stack4_0__ = 1.0f;
    stack0_1__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_1__, stack1_0__, stack2_4__, stack3_2__, stack4_0__);
    goto IL_00e0;
IL_00c6:
    stack0_1__ = percent;
    stack1_0__ = 0.7f;
    stack2_4__ = 1.0f;
    stack3_2__ = 1.0f;
    stack4_0__ = 0.0f;
    stack0_1__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_1__, stack1_0__, stack2_4__, stack3_2__, stack4_0__);
IL_00e0:
    num = stack0_1__;
    stack0_1__ = num;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->FadeAlphaMultiplier;
    stack0_1__ = stack0_1__ * stack1_0__;
    num = stack0_1__;
    stack0_9__ = position;
    frame__.stack1_1__ = this__;
    stack1_5__ = &frame__.stack1_1__->scale;
    stack1_0__ = stack1_5__->X;
    frame__.stack2_0__ = this__;
    stack2_3__ = &frame__.stack2_0__->scale;
    stack2_4__ = stack2_3__->Y;
    frame__.stack3_3__ = *Celeste_StardustFG_colors_REF__;
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = frame__.stack4_1__->particles;
    stack5_0__ = i;
    stack4_3__ = il2c_array_itemptr(frame__.stack4_2__, Celeste_StardustFG_Particle, stack5_0__);
    stack4_4__ = stack4_3__->Color;
    stack3_4__ = il2c_array_item(frame__.stack3_3__, Microsoft_Xna_Framework_Color, stack4_4__);
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->fade;
    stack5_1__ = num;
    stack4_0__ = stack4_0__ * stack5_1__;
    stack3_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_4__, stack4_0__);
    Monocle_Draw_Rect__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_9__, stack1_0__, stack2_4__, stack3_4__);
    stack0_5__ = i;
    stack1_4__ = 1;
    stack0_5__ = stack0_5__ + stack1_4__;
    i = stack0_5__;
IL_0136:
    stack0_5__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->particles;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_5__ < stack1_4__) goto IL_0023;
IL_0144:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StardustFG.mod(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_StardustFG_mod__System_Single_System_Single(Celeste_StardustFG* this__, float x, float m)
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
// [3] Celeste.StardustFG..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StardustFG__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_0__;
    System_String* stack3_0__;
} Celeste_StardustFG__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StardustFG__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StardustFG__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 3;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string5428__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_0__ = Scan_string5429__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string5430__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_1__;
    Celeste_StardustFG_STATIC_FIELDS__.colors = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_StardustFG_VTABLE_DECL__ Celeste_StardustFG_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_Ended__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_StardustFG_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_StardustFG_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_StardustFG, "Celeste.StardustFG", IL2C_TYPE_REFERENCE, sizeof(Celeste_StardustFG), Celeste_Backdrop, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StardustFG, particles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_StardustFG, Microsoft_Xna_Framework_Vector2, scale)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.StardustFG

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.StardustFG.Particle

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_StardustFG_Particle, "Celeste.StardustFG+Particle", IL2C_TYPE_VALUE, sizeof(Celeste_StardustFG_Particle), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_StardustFG_Particle, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_StardustFG_Particle, Microsoft_Xna_Framework_Vector2, Direction)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
