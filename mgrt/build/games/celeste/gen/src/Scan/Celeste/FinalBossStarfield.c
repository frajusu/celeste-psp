// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBossStarfield

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FinalBossStarfield

extern int32_t* Celeste_FinalBossStarfield_particleCount_HANDLER__(void);
/* private const */ #define Celeste_FinalBossStarfield_particleCount_REF__ (Celeste_FinalBossStarfield_particleCount_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_FinalBossStarfield_colors_HANDLER__(void);
/* private static readonly */ #define Celeste_FinalBossStarfield_colors_REF__ (Celeste_FinalBossStarfield_colors_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBossStarfield

extern /* private */ float Celeste_FinalBossStarfield_Mod__System_Single_System_Single(Celeste_FinalBossStarfield* this__, float x, float m);
static void Celeste_FinalBossStarfield__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_FinalBossStarfield_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_FinalBossStarfield_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* colors;
} Celeste_FinalBossStarfield_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_FinalBossStarfield_particleCount = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_FinalBossStarfield__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_FinalBossStarfield_TYPE_INITIALIZER_INFORMATION__, &Celeste_FinalBossStarfield_STATIC_FIELDS__, Celeste_FinalBossStarfield__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_FinalBossStarfield_particleCount_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBossStarfield_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBossStarfield__TryIntialize__();
    }
    return &Celeste_FinalBossStarfield_particleCount;
}

il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_FinalBossStarfield_colors_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FinalBossStarfield_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FinalBossStarfield__TryIntialize__();
    }
    return &Celeste_FinalBossStarfield_STATIC_FIELDS__.colors;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBossStarfield

///////////////////////////////////////
// [3] Celeste.FinalBossStarfield..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossStarfield__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FinalBossStarfield* stack0_0__;
    il2c_arraytype(Celeste_FinalBossStarfield_Particle)* stack0_2__;
    il2c_arraytype(Celeste_FinalBossStarfield_Particle)* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_3__;
    System_Random* stack1_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_2__;
} Celeste_FinalBossStarfield__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossStarfield__ctor(Celeste_FinalBossStarfield* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_FinalBossStarfield_Particle* stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Microsoft_Xna_Framework_Color stack1_6__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossStarfield__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->Alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 200;
    frame__.stack1_2__ = il2c_new_array(Celeste_FinalBossStarfield_Particle, stack1_1__);
    frame__.stack0_0__->particles = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1206;
    frame__.stack1_3__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_1__);
    frame__.stack1_3__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)*)frame__.stack1_3__;
    frame__.stack0_0__->verts = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    Celeste_Backdrop__ctor((Celeste_Backdrop*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->UseSpritebatch = (bool)stack1_1__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0120;
IL_0044:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_1__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_FinalBossStarfield_Particle, stack1_1__);
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 500.0f;
    stack3_0__ = 1200.0f;
    stack1_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_4__, stack2_0__, stack3_0__);
    stack0_3__->Speed = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_1__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_FinalBossStarfield_Particle, stack1_1__);
    stack1_0__ = -1.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_0__, stack2_0__);
    stack0_3__->Direction = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_1__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_FinalBossStarfield_Particle, stack1_1__);
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0.25f;
    stack3_0__ = 4.0f;
    stack1_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_4__, stack2_0__, stack3_0__);
    stack0_3__->DirectionApproach = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_1__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_FinalBossStarfield_Particle, stack1_1__);
    stack0_4__ = &stack0_3__->Position;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 0;
    stack3_1__ = 384;
    stack1_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_4__, stack2_1__, stack3_1__);
    stack1_0__ = (float)stack1_1__;
    stack0_4__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_1__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_FinalBossStarfield_Particle, stack1_1__);
    stack0_4__ = &stack0_3__->Position;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 0;
    stack3_1__ = 244;
    stack1_1__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_4__, stack2_1__, stack3_1__);
    stack1_0__ = (float)stack1_1__;
    stack0_4__->Y = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_1__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_FinalBossStarfield_Particle, stack1_1__);
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_2__ = *Celeste_FinalBossStarfield_colors_REF__;
    stack1_6__ = Monocle_Calc_Choose_Color___System_Random_System_Array__Microsoft_Xna_Framework_Color(frame__.stack1_4__, frame__.stack2_2__);
    stack0_3__->Color = stack1_6__;
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_0120:
    stack0_1__ = i;
    stack1_1__ = 200;
    if (stack0_1__ < stack1_1__) goto IL_0044;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FinalBossStarfield.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossStarfield_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_FinalBossStarfield* stack0_0__;
    Monocle_Scene* stack0_4__;
    Celeste_Level* stack0_5__;
    il2c_arraytype(Celeste_FinalBossStarfield_Particle)* stack0_9__;
    Monocle_Scene* stack1_0__;
    Celeste_Level* stack1_2__;
    Celeste_FinalBossStarfield* stack2_1__;
    il2c_arraytype(Celeste_FinalBossStarfield_Particle)* stack2_2__;
    Celeste_FinalBossStarfield* stack3_1__;
    il2c_arraytype(Celeste_FinalBossStarfield_Particle)* stack3_2__;
} Celeste_FinalBossStarfield_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossStarfield_Update__Monocle_Scene(Celeste_FinalBossStarfield* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 vector;
    memset(&vector, 0x00, sizeof vector);
    float target = 0.0f;
    int32_t i = 0;
    float val = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    Microsoft_Xna_Framework_Rectangle stack0_6__;
    int32_t stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    Celeste_FinalBossStarfield_Particle* stack0_10__;
    float stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2* stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack2_0__;
    Celeste_FinalBossStarfield_Particle* stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    Celeste_FinalBossStarfield_Particle* stack3_3__;
    float stack3_4__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossStarfield_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Backdrop_Update__Monocle_Scene((Celeste_Backdrop*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Visible;
    if (stack0_1__ == false) goto IL_0130;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Alpha;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_0130;
    stack0_3__ = &vector;
    memset(stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_3__ = &vector;
    stack1_1__ = -1.0f;
    stack2_0__ = 0.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_1__, stack2_0__);
    frame__.stack0_4__ = scene;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_Level);
    frame__.level = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.level;
    stack0_6__ = Celeste_Level_get_Bounds(frame__.stack0_5__);
    stack0_7__ = stack0_6__.Height;
    frame__.stack1_2__ = frame__.level;
    stack1_3__ = Celeste_Level_get_Bounds(frame__.stack1_2__);
    stack1_4__ = stack1_3__.Width;
    if (stack0_7__ <= stack1_4__) goto IL_006b;
    stack0_3__ = &vector;
    stack1_1__ = 0.0f;
    stack2_0__ = -1.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_3__, stack1_1__, stack2_0__);
IL_006b:
    stack0_8__ = vector;
    stack0_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_8__);
    target = stack0_2__;
    stack0_7__ = 0;
    i = stack0_7__;
    goto IL_0125;
IL_0079:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->particles;
    stack1_4__ = i;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Celeste_FinalBossStarfield_Particle, stack1_4__);
    stack0_3__ = &stack0_10__->Position;
    stack1_5__ = stack0_3__;
    stack1_6__ = *stack1_5__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->particles;
    stack3_0__ = i;
    stack2_3__ = il2c_array_itemptr(frame__.stack2_2__, Celeste_FinalBossStarfield_Particle, stack3_0__);
    stack2_4__ = stack2_3__->Direction;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->particles;
    stack4_0__ = i;
    stack3_3__ = il2c_array_itemptr(frame__.stack3_2__, Celeste_FinalBossStarfield_Particle, stack4_0__);
    stack3_4__ = stack3_3__->Speed;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_4__);
    stack3_4__ = Monocle_Engine_get_DeltaTime();
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_4__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_4__);
    *stack0_3__ = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->particles;
    stack1_4__ = i;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Celeste_FinalBossStarfield_Particle, stack1_4__);
    stack0_8__ = stack0_10__->Direction;
    stack0_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_8__);
    val = stack0_2__;
    stack0_2__ = val;
    stack1_1__ = target;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->particles;
    stack3_0__ = i;
    stack2_3__ = il2c_array_itemptr(frame__.stack2_2__, Celeste_FinalBossStarfield_Particle, stack3_0__);
    stack2_0__ = stack2_3__->DirectionApproach;
    stack3_4__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_4__;
    stack0_2__ = Monocle_Calc_AngleApproach__System_Single_System_Single_System_Single(stack0_2__, stack1_1__, stack2_0__);
    val = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->particles;
    stack1_4__ = i;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Celeste_FinalBossStarfield_Particle, stack1_4__);
    stack1_1__ = val;
    stack2_0__ = 1.0f;
    stack1_6__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_1__, stack2_0__);
    stack0_10__->Direction = stack1_6__;
    stack0_7__ = i;
    stack1_4__ = 1;
    stack0_7__ = stack0_7__ + stack1_4__;
    i = stack0_7__;
IL_0125:
    stack0_7__ = i;
    stack1_4__ = 200;
    if (stack0_7__ < stack1_4__) goto IL_0079;
IL_0130:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FinalBossStarfield.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossStarfield_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Camera* stack0_2__;
    Celeste_FinalBossStarfield* stack0_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_6__;
    il2c_arraytype(Celeste_FinalBossStarfield_Particle)* stack0_10__;
    Celeste_FinalBossStarfield* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_5__;
    Celeste_FinalBossStarfield* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack2_2__;
} Celeste_FinalBossStarfield_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossStarfield_Render__Monocle_Scene(Celeste_FinalBossStarfield* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    int32_t i = 0;
    int32_t num = 0;
    float num2 = 0.0f;
    float num3 = 0.0f;
    Microsoft_Xna_Framework_Vector2 direction;
    memset(&direction, 0x00, sizeof direction);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 position2;
    memset(&position2, 0x00, sizeof position2);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    Microsoft_Xna_Framework_Color color2;
    memset(&color2, 0x00, sizeof color2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Microsoft_Xna_Framework_Color stack0_4__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_7__;
    int32_t stack0_8__;
    Microsoft_Xna_Framework_Matrix stack0_9__;
    Celeste_FinalBossStarfield_Particle* stack0_11__;
    float stack0_12__;
    Microsoft_Xna_Framework_Vector2* stack0_13__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    Microsoft_Xna_Framework_Vector3 stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack2_0__;
    uintptr_t stack2_3__;
    int32_t stack2_4__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    untyped_ptr stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossStarfield_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Level);
    frame__.stack0_2__ = frame__.stack0_1__->Camera;
    stack0_3__ = Monocle_Camera_get_Position(frame__.stack0_2__);
    position = stack0_3__;
    stack0_4__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Alpha;
    stack0_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_1__);
    color = stack0_4__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = 0;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = color;
    stack0_7__->Color = stack1_3__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = 0;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = -10.0f;
    stack2_0__ = -10.0f;
    stack3_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_1__, stack2_0__, stack3_0__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = 1;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = color;
    stack0_7__->Color = stack1_3__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = 1;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = 330.0f;
    stack2_0__ = -10.0f;
    stack3_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_1__, stack2_0__, stack3_0__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = 2;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = color;
    stack0_7__->Color = stack1_3__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = 2;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = 330.0f;
    stack2_0__ = 190.0f;
    stack3_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_1__, stack2_0__, stack3_0__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = 3;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = color;
    stack0_7__->Color = stack1_3__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = 3;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = -10.0f;
    stack2_0__ = -10.0f;
    stack3_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_1__, stack2_0__, stack3_0__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = 4;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = color;
    stack0_7__->Color = stack1_3__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = 4;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = 330.0f;
    stack2_0__ = 190.0f;
    stack3_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_1__, stack2_0__, stack3_0__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = 5;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = color;
    stack0_7__->Color = stack1_3__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = 5;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_1__ = -10.0f;
    stack2_0__ = 190.0f;
    stack3_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_1__, stack2_0__, stack3_0__);
    stack0_7__->Position = stack1_4__;
    stack0_8__ = 0;
    i = stack0_8__;
    goto IL_0456;
IL_0173:
    stack0_8__ = i;
    stack1_2__ = 1;
    stack0_8__ = stack0_8__ + stack1_2__;
    stack1_2__ = 6;
    stack0_8__ = stack0_8__ * stack1_2__;
    num = stack0_8__;
    frame__.stack0_5__ = this__;
    frame__.stack0_10__ = frame__.stack0_5__->particles;
    stack1_2__ = i;
    stack0_11__ = il2c_array_itemptr(frame__.stack0_10__, Celeste_FinalBossStarfield_Particle, stack1_2__);
    stack0_12__ = stack0_11__->Speed;
    stack1_1__ = 0.0f;
    stack2_0__ = 1200.0f;
    stack3_0__ = 1.0f;
    stack4_1__ = 64.0f;
    stack0_12__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_12__, stack1_1__, stack2_0__, stack3_0__, stack4_1__);
    num2 = stack0_12__;
    frame__.stack0_5__ = this__;
    frame__.stack0_10__ = frame__.stack0_5__->particles;
    stack1_2__ = i;
    stack0_11__ = il2c_array_itemptr(frame__.stack0_10__, Celeste_FinalBossStarfield_Particle, stack1_2__);
    stack0_12__ = stack0_11__->Speed;
    stack1_1__ = 0.0f;
    stack2_0__ = 1200.0f;
    stack3_0__ = 3.0f;
    stack4_1__ = 0.6f;
    stack0_12__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_12__, stack1_1__, stack2_0__, stack3_0__, stack4_1__);
    num3 = stack0_12__;
    frame__.stack0_5__ = this__;
    frame__.stack0_10__ = frame__.stack0_5__->particles;
    stack1_2__ = i;
    stack0_11__ = il2c_array_itemptr(frame__.stack0_10__, Celeste_FinalBossStarfield_Particle, stack1_2__);
    stack0_3__ = stack0_11__->Direction;
    direction = stack0_3__;
    stack0_3__ = direction;
    stack0_3__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack0_3__);
    val = stack0_3__;
    frame__.stack0_5__ = this__;
    frame__.stack0_10__ = frame__.stack0_5__->particles;
    stack1_2__ = i;
    stack0_11__ = il2c_array_itemptr(frame__.stack0_10__, Celeste_FinalBossStarfield_Particle, stack1_2__);
    stack0_3__ = stack0_11__->Position;
    position2 = stack0_3__;
    stack0_13__ = &position2;
    stack1_1__ = -32.0f;
    frame__.stack2_1__ = this__;
    stack3_2__ = position2;
    stack3_0__ = stack3_2__.X;
    stack4_2__ = position;
    stack4_1__ = stack4_2__.X;
    stack5_0__ = 0.9f;
    stack4_1__ = stack4_1__ * stack5_0__;
    stack3_0__ = stack3_0__ - stack4_1__;
    stack4_1__ = 384.0f;
    stack2_0__ = Celeste_FinalBossStarfield_Mod__System_Single_System_Single(frame__.stack2_1__, stack3_0__, stack4_1__);
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_13__->X = stack1_1__;
    stack0_13__ = &position2;
    stack1_1__ = -32.0f;
    frame__.stack2_1__ = this__;
    stack3_2__ = position2;
    stack3_0__ = stack3_2__.Y;
    stack4_2__ = position;
    stack4_1__ = stack4_2__.Y;
    stack5_0__ = 0.9f;
    stack4_1__ = stack4_1__ * stack5_0__;
    stack3_0__ = stack3_0__ - stack4_1__;
    stack4_1__ = 244.0f;
    stack2_0__ = Celeste_FinalBossStarfield_Mod__System_Single_System_Single(frame__.stack2_1__, stack3_0__, stack4_1__);
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_13__->Y = stack1_1__;
    stack0_3__ = position2;
    stack1_6__ = direction;
    stack2_0__ = num2;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_0__);
    stack2_0__ = 0.5f;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_6__);
    stack1_6__ = val;
    stack2_0__ = num3;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_6__);
    val2 = stack0_3__;
    stack0_3__ = position2;
    stack1_6__ = direction;
    stack2_0__ = num2;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_0__);
    stack2_0__ = 1.0f;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_6__);
    stack1_6__ = val;
    stack2_0__ = num3;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_6__);
    val3 = stack0_3__;
    stack0_3__ = position2;
    stack1_6__ = direction;
    stack2_0__ = num2;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_0__);
    stack2_0__ = 0.5f;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_6__);
    stack1_6__ = val;
    stack2_0__ = num3;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_6__);
    val4 = stack0_3__;
    stack0_3__ = position2;
    stack1_6__ = direction;
    stack2_0__ = num2;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_0__);
    stack2_0__ = 1.0f;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_6__);
    stack1_6__ = val;
    stack2_0__ = num3;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_6__);
    val5 = stack0_3__;
    frame__.stack0_5__ = this__;
    frame__.stack0_10__ = frame__.stack0_5__->particles;
    stack1_2__ = i;
    stack0_11__ = il2c_array_itemptr(frame__.stack0_10__, Celeste_FinalBossStarfield_Particle, stack1_2__);
    stack0_4__ = stack0_11__->Color;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Alpha;
    stack0_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_4__, stack1_1__);
    color2 = stack0_4__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = num;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = color2;
    stack0_7__->Color = stack1_3__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = num;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_6__ = val2;
    stack2_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_6__, stack2_0__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = num;
    stack2_4__ = 1;
    stack1_2__ = stack1_2__ + stack2_4__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = color2;
    stack0_7__->Color = stack1_3__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = num;
    stack2_4__ = 1;
    stack1_2__ = stack1_2__ + stack2_4__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_6__ = val3;
    stack2_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_6__, stack2_0__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = num;
    stack2_4__ = 2;
    stack1_2__ = stack1_2__ + stack2_4__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = color2;
    stack0_7__->Color = stack1_3__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = num;
    stack2_4__ = 2;
    stack1_2__ = stack1_2__ + stack2_4__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_6__ = val4;
    stack2_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_6__, stack2_0__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = num;
    stack2_4__ = 3;
    stack1_2__ = stack1_2__ + stack2_4__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = color2;
    stack0_7__->Color = stack1_3__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = num;
    stack2_4__ = 3;
    stack1_2__ = stack1_2__ + stack2_4__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_6__ = val2;
    stack2_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_6__, stack2_0__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = num;
    stack2_4__ = 4;
    stack1_2__ = stack1_2__ + stack2_4__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = color2;
    stack0_7__->Color = stack1_3__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = num;
    stack2_4__ = 4;
    stack1_2__ = stack1_2__ + stack2_4__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_6__ = val4;
    stack2_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_6__, stack2_0__);
    stack0_7__->Position = stack1_4__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = num;
    stack2_4__ = 5;
    stack1_2__ = stack1_2__ + stack2_4__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_3__ = color2;
    stack0_7__->Color = stack1_3__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->verts;
    stack1_2__ = num;
    stack2_4__ = 5;
    stack1_2__ = stack1_2__ + stack2_4__;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_6__ = val5;
    stack2_0__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_4__, stack1_6__, stack2_0__);
    stack0_7__->Position = stack1_4__;
    stack0_8__ = i;
    stack1_2__ = 1;
    stack0_8__ = stack0_8__ + stack1_2__;
    i = stack0_8__;
IL_0456:
    stack0_8__ = i;
    stack1_2__ = 200;
    if (stack0_8__ < stack1_2__) goto IL_0173;
    stack0_9__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->verts;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->verts;
    stack2_3__ = (uintptr_t)frame__.stack2_2__->Length;
    stack2_4__ = (int32_t)stack2_3__;
    stack3_1__ = NULL;
    stack4_0__ = NULL;
    Celeste_GFX_DrawVertices_VertexPositionColor___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState(stack0_9__, frame__.stack1_5__, stack2_4__, (Microsoft_Xna_Framework_Graphics_Effect*)stack3_1__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FinalBossStarfield.Mod(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_FinalBossStarfield_Mod__System_Single_System_Single(Celeste_FinalBossStarfield* this__, float x, float m)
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
// [3] Celeste.FinalBossStarfield..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FinalBossStarfield__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_0__;
    System_String* stack3_0__;
} Celeste_FinalBossStarfield__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FinalBossStarfield__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FinalBossStarfield__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 4;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string2712__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_0__ = Scan_string2713__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string2714__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    frame__.stack3_0__ = Scan_string2715__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_1__;
    Celeste_FinalBossStarfield_STATIC_FIELDS__.colors = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FinalBossStarfield_VTABLE_DECL__ Celeste_FinalBossStarfield_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_Ended__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_FinalBossStarfield_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_FinalBossStarfield_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBossStarfield, "Celeste.FinalBossStarfield", IL2C_TYPE_REFERENCE, sizeof(Celeste_FinalBossStarfield), Celeste_Backdrop, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBossStarfield, particles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FinalBossStarfield, verts)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FinalBossStarfield

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FinalBossStarfield.Particle

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FinalBossStarfield_Particle, "Celeste.FinalBossStarfield+Particle", IL2C_TYPE_VALUE, sizeof(Celeste_FinalBossStarfield_Particle), System_ValueType, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FinalBossStarfield_Particle, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FinalBossStarfield_Particle, Microsoft_Xna_Framework_Vector2, Direction)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FinalBossStarfield_Particle, Microsoft_Xna_Framework_Color, Color)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
