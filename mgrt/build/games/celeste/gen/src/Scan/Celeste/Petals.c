// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Petals

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Petals

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_Petals_colors_HANDLER__(void);
/* private static readonly */ #define Celeste_Petals_colors_REF__ (Celeste_Petals_colors_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Petals

extern /* private */ void Celeste_Petals_Reset__System_Int32(Celeste_Petals* this__, int32_t i);
extern /* private */ float Celeste_Petals_Mod__System_Single_System_Single(Celeste_Petals* this__, float x, float m);
static void Celeste_Petals__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Petals_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Petals_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* colors;
} Celeste_Petals_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Petals__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Petals_TYPE_INITIALIZER_INFORMATION__, &Celeste_Petals_STATIC_FIELDS__, Celeste_Petals__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_Petals_colors_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Petals_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Petals__TryIntialize__();
    }
    return &Celeste_Petals_STATIC_FIELDS__.colors;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Petals

///////////////////////////////////////
// [3] Celeste.Petals..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Petals__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Petals* stack0_0__;
    il2c_arraytype(Celeste_Petals_Particle)* stack1_1__;
    Celeste_Petals* stack1_2__;
} Celeste_Petals__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Petals__ctor(Celeste_Petals* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    uintptr_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Petals__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 40;
    frame__.stack1_1__ = il2c_new_array(Celeste_Petals_Particle, stack1_0__);
    frame__.stack0_0__->particles = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_Backdrop__ctor((Celeste_Backdrop*)frame__.stack0_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0022;
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = i;
    Celeste_Petals_Reset__System_Int32(frame__.stack0_0__, stack1_0__);
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0022:
    stack0_1__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->particles;
    stack1_3__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    if (stack0_1__ < stack1_0__) goto IL_0017;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Petals.Reset(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Petals_Reset__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Petals* stack0_0__;
    il2c_arraytype(Celeste_Petals_Particle)* stack0_1__;
    System_Random* stack1_1__;
    System_Random* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_3__;
} Celeste_Petals_Reset__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Petals_Reset__System_Int32(Celeste_Petals* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Petals_Particle* stack0_2__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;
    float stack2_2__;
    uintptr_t stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Petals_Reset__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_Petals_Particle, stack1_0__);
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0;
    stack3_0__ = 352;
    stack1_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_1__, stack2_0__, stack3_0__);
    stack1_2__ = (float)stack1_0__;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 0;
    stack4_0__ = 212;
    stack2_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_1__, stack3_0__, stack4_0__);
    stack2_2__ = (float)stack2_0__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_2__);
    stack0_2__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_Petals_Particle, stack1_0__);
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 6.0f;
    stack3_1__ = 16.0f;
    stack1_2__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_1__, stack2_2__, stack3_1__);
    stack0_2__->Speed = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_Petals_Particle, stack1_0__);
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 8.0f;
    stack3_1__ = 12.0f;
    stack1_2__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_1__, stack2_2__, stack3_1__);
    stack2_2__ = 0.2f;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack0_2__->Spin = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_Petals_Particle, stack1_0__);
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_3__ = *Celeste_Petals_colors_REF__;
    stack2_4__ = (uintptr_t)frame__.stack2_3__->Length;
    stack2_0__ = (int32_t)stack2_4__;
    stack1_0__ = frame__.stack1_1__->vptr0__->Next__System_Int32(frame__.stack1_1__, stack2_0__);
    stack0_2__->Color = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_Petals_Particle, stack1_0__);
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack1_2__ = Monocle_Calc_NextAngle__System_Random(frame__.stack1_1__);
    stack0_2__->RotationCounter = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    stack0_2__ = il2c_array_itemptr(frame__.stack0_1__, Celeste_Petals_Particle, stack1_0__);
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 0.3f;
    stack3_1__ = 0.6f;
    stack1_2__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_1__, stack2_2__, stack3_1__);
    stack2_2__ = 1.5707964f;
    stack1_2__ = stack1_2__ * stack2_2__;
    stack0_2__->MaxRotate = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Petals.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Petals_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Petals* stack0_0__;
    il2c_arraytype(Celeste_Petals_Particle)* stack0_2__;
    Monocle_Scene* stack1_0__;
    Celeste_Petals* stack1_1__;
    il2c_arraytype(Celeste_Petals_Particle)* stack1_2__;
    Celeste_Petals* stack2_0__;
    il2c_arraytype(Celeste_Petals_Particle)* stack2_3__;
} Celeste_Petals_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Petals_Update__Monocle_Scene(Celeste_Petals* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Petals_Particle* stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float* stack0_5__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    float stack1_5__;
    float* stack1_6__;
    bool stack2_1__;
    float stack2_2__;
    Celeste_Petals_Particle* stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Petals_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Backdrop_Update__Monocle_Scene((Celeste_Backdrop*)frame__.stack0_0__, frame__.stack1_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_006c;
IL_000b:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_4__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_Petals_Particle, stack1_4__);
    stack0_4__ = &stack0_3__->Position;
    stack0_5__ = &stack0_4__->Y;
    stack1_6__ = stack0_5__;
    stack1_5__ = *stack1_6__;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->particles;
    stack3_0__ = i;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, Celeste_Petals_Particle, stack3_0__);
    stack2_2__ = stack2_4__->Speed;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = stack2_2__ * stack3_1__;
    stack1_5__ = stack1_5__ + stack2_2__;
    *stack0_5__ = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_4__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_Petals_Particle, stack1_4__);
    stack0_5__ = &stack0_3__->RotationCounter;
    stack1_6__ = stack0_5__;
    stack1_5__ = *stack1_6__;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->particles;
    stack3_0__ = i;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, Celeste_Petals_Particle, stack3_0__);
    stack2_2__ = stack2_4__->Spin;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = stack2_2__ * stack3_1__;
    stack1_5__ = stack1_5__ + stack2_2__;
    *stack0_5__ = stack1_5__;
    stack0_1__ = i;
    stack1_4__ = 1;
    stack0_1__ = stack0_1__ + stack1_4__;
    i = stack0_1__;
IL_006c:
    stack0_1__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->particles;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_1__ < stack1_4__) goto IL_000b;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->fade;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Visible;
    if (stack2_1__ != false) goto IL_008d;
    stack2_2__ = 0.0f;
    goto IL_0092;
IL_008d:
    stack2_2__ = 1.0f;
IL_0092:
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack1_5__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_5__, stack2_2__, stack3_1__);
    frame__.stack0_0__->fade = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Petals.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Petals_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Monocle_MTexture* mTexture;
    Celeste_Petals* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_Camera* stack0_4__;
    Monocle_Atlas* stack0_5__;
    Monocle_MTexture* stack0_6__;
    System_String* stack1_1__;
    Celeste_Petals* stack1_2__;
    il2c_arraytype(Celeste_Petals_Particle)* stack1_3__;
    Celeste_Petals* stack2_0__;
    il2c_arraytype(Celeste_Petals_Particle)* stack2_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_6__;
    Celeste_Petals* stack3_0__;
    il2c_arraytype(Celeste_Petals_Particle)* stack3_1__;
    Monocle_Camera* stack4_1__;
} Celeste_Petals_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Petals_Render__Monocle_Scene(Celeste_Petals* this__, Monocle_Scene* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    double stack0_9__;
    Microsoft_Xna_Framework_Vector2 stack0_10__;
    float stack1_0__;
    uintptr_t stack1_4__;
    int32_t stack1_5__;
    Celeste_Petals_Particle* stack1_6__;
    double stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    float stack2_1__;
    int32_t stack2_2__;
    Celeste_Petals_Particle* stack2_4__;
    double stack2_5__;
    Microsoft_Xna_Framework_Color stack2_7__;
    Celeste_Petals_Particle* stack3_2__;
    Microsoft_Xna_Framework_Vector2* stack3_3__;
    float stack3_4__;
    int32_t stack3_5__;
    int32_t stack4_0__;
    float stack4_2__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Petals_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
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
    frame__.stack0_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_1__ = Scan_string4129__;
    frame__.stack0_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_5__, frame__.stack1_1__);
    frame__.mTexture = frame__.stack0_6__;
    stack0_7__ = 0;
    i = stack0_7__;
    goto IL_0136;
IL_0033:
    stack0_8__ = &val;
    memset(stack0_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_8__ = &val;
    stack1_0__ = -16.0f;
    frame__.stack2_0__ = this__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->particles;
    stack4_0__ = i;
    stack3_2__ = il2c_array_itemptr(frame__.stack3_1__, Celeste_Petals_Particle, stack4_0__);
    stack3_3__ = &stack3_2__->Position;
    stack3_4__ = stack3_3__->X;
    frame__.stack4_1__ = frame__.camera;
    stack4_2__ = Monocle_Camera_get_X(frame__.stack4_1__);
    stack3_4__ = stack3_4__ - stack4_2__;
    stack4_2__ = 352.0f;
    stack2_1__ = Celeste_Petals_Mod__System_Single_System_Single(frame__.stack2_0__, stack3_4__, stack4_2__);
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_8__->X = stack1_0__;
    stack0_8__ = &val;
    stack1_0__ = -16.0f;
    frame__.stack2_0__ = this__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->particles;
    stack4_0__ = i;
    stack3_2__ = il2c_array_itemptr(frame__.stack3_1__, Celeste_Petals_Particle, stack4_0__);
    stack3_3__ = &stack3_2__->Position;
    stack3_4__ = stack3_3__->Y;
    frame__.stack4_1__ = frame__.camera;
    stack4_2__ = Monocle_Camera_get_Y(frame__.stack4_1__);
    stack3_4__ = stack3_4__ - stack4_2__;
    stack4_2__ = 212.0f;
    stack2_1__ = Celeste_Petals_Mod__System_Single_System_Single(frame__.stack2_0__, stack3_4__, stack4_2__);
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_8__->Y = stack1_0__;
    stack0_9__ = 1.5707963705062866;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->particles;
    stack2_2__ = i;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_3__, Celeste_Petals_Particle, stack2_2__);
    stack1_0__ = stack1_6__->RotationCounter;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->particles;
    stack3_5__ = i;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, Celeste_Petals_Particle, stack3_5__);
    stack2_1__ = stack2_4__->MaxRotate;
    stack1_0__ = stack1_0__ * stack2_1__;
    stack1_7__ = (double)stack1_0__;
    stack1_7__ = System_Math_Sin__System_Double(stack1_7__);
    stack2_5__ = 1.0;
    stack1_7__ = (double)stack1_7__ * (double)stack2_5__;
    stack0_9__ = (double)stack0_9__ + (double)stack1_7__;
    stack0_1__ = (float)stack0_9__;
    num = stack0_1__;
    stack0_10__ = val;
    stack1_0__ = num;
    stack2_1__ = 4.0f;
    stack1_8__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_0__, stack2_1__);
    stack0_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_10__, stack1_8__);
    val = stack0_10__;
    frame__.stack0_6__ = frame__.mTexture;
    stack1_8__ = val;
    frame__.stack2_6__ = *Celeste_Petals_colors_REF__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->particles;
    stack4_0__ = i;
    stack3_2__ = il2c_array_itemptr(frame__.stack3_1__, Celeste_Petals_Particle, stack4_0__);
    stack3_5__ = stack3_2__->Color;
    stack2_7__ = il2c_array_item(frame__.stack2_6__, Microsoft_Xna_Framework_Color, stack3_5__);
    frame__.stack3_0__ = this__;
    stack3_4__ = frame__.stack3_0__->fade;
    stack2_7__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_7__, stack3_4__);
    stack3_4__ = 1.0f;
    stack4_2__ = num;
    stack5_0__ = 0.8f;
    stack4_2__ = stack4_2__ - stack5_0__;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_6__, stack1_8__, stack2_7__, stack3_4__, stack4_2__);
    stack0_7__ = i;
    stack1_5__ = 1;
    stack0_7__ = stack0_7__ + stack1_5__;
    i = stack0_7__;
IL_0136:
    stack0_7__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->particles;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_7__ < stack1_5__) goto IL_0033;
IL_0144:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Petals.Mod(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_Petals_Mod__System_Single_System_Single(Celeste_Petals* this__, float x, float m)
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
// [3] Celeste.Petals..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Petals__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_0__;
    System_String* stack3_0__;
} Celeste_Petals__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Petals__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Petals__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string4130__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_1__;
    Celeste_Petals_STATIC_FIELDS__.colors = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Petals_VTABLE_DECL__ Celeste_Petals_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_Ended__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Petals_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Petals_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Petals, "Celeste.Petals", IL2C_TYPE_REFERENCE, sizeof(Celeste_Petals), Celeste_Backdrop, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Petals, particles)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Petals

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Petals.Particle

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Petals_Particle, "Celeste.Petals+Particle", IL2C_TYPE_VALUE, sizeof(Celeste_Petals_Particle), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Petals_Particle, Microsoft_Xna_Framework_Vector2, Position)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
