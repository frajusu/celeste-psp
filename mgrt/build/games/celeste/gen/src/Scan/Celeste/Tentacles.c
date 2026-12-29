// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Tentacles

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Tentacles.Side

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Tentacles_Side, "Celeste.Tentacles+Side", IL2C_TYPE_INTEGER, sizeof(Celeste_Tentacles_Side), System_Enum, 0, 0)
    (uintptr_t)4,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Right",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Left",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Top",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"Bottom",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Tentacles

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Tentacles

extern int32_t* Celeste_Tentacles_NodesPerTentacle_HANDLER__(void);
/* private const */ #define Celeste_Tentacles_NodesPerTentacle_REF__ (Celeste_Tentacles_NodesPerTentacle_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Tentacles_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_Tentacles_NodesPerTentacle = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Tentacles__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Tentacles_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_Tentacles_NodesPerTentacle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Tentacles_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Tentacles__TryIntialize__();
    }
    return &Celeste_Tentacles_NodesPerTentacle;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Tentacles

///////////////////////////////////////
// [3] Celeste.Tentacles..ctor(Celeste.Tentacles.Side,Microsoft.Xna.Framework.Color,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Tentacles__ctor__Celeste_Tentacles_Side_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Tentacles* stack0_0__;
    il2c_arraytype(Celeste_Tentacles_Tentacle)* stack0_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_6__;
    il2c_arraytype(Celeste_Tentacles_Tentacle)* stack1_4__;
    Celeste_Tentacles* stack1_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_7__;
    System_Random* stack1_8__;
    System_Random* stack3_0__;
} Celeste_Tentacles__ctor__Celeste_Tentacles_Side_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Tentacles__ctor__Celeste_Tentacles_Side_Microsoft_Xna_Framework_Color_System_Single(Celeste_Tentacles* this__, Celeste_Tentacles_Side side, Microsoft_Xna_Framework_Color color, float outwardsOffset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t i = 0;
    float local2__ = 0.0f;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Tentacles_Side stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    Celeste_Tentacles_Tentacle* stack0_5__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_7__;
    float stack1_0__;
    Celeste_Tentacles_Side stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    uintptr_t stack1_6__;
    Celeste_Tentacles_Tentacle* stack1_9__;
    Microsoft_Xna_Framework_Color stack1_10__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Tentacles__ctor__Celeste_Tentacles_Side_Microsoft_Xna_Framework_Color_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 5.0f;
    frame__.stack0_0__->hideTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_Backdrop__ctor((Celeste_Backdrop*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = side;
    frame__.stack0_0__->side = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = outwardsOffset;
    frame__.stack0_0__->outwardsOffset = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->UseSpritebatch = (bool)stack1_2__;
    stack0_1__ = side;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0041;
    if ((uint32_t)stack0_1__ == 1u) goto IL_007b;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00b2;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00e9;
    goto IL_011e;
IL_0041:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_0__, stack2_0__);
    frame__.stack0_0__->outwards = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 180.0f;
    frame__.stack0_0__->width = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 320.0f;
    stack2_0__ = 90.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_0__, stack2_0__);
    frame__.stack0_0__->origin = stack1_3__;
    goto IL_011e;
IL_007b:
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_0__, stack2_0__);
    frame__.stack0_0__->outwards = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 180.0f;
    frame__.stack0_0__->width = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    stack2_0__ = 90.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_0__, stack2_0__);
    frame__.stack0_0__->origin = stack1_3__;
    goto IL_011e;
IL_00b2:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    stack2_0__ = 1.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_0__, stack2_0__);
    frame__.stack0_0__->outwards = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 320.0f;
    frame__.stack0_0__->width = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 160.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_0__, stack2_0__);
    frame__.stack0_0__->origin = stack1_3__;
    goto IL_011e;
IL_00e9:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    stack2_0__ = -1.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_0__, stack2_0__);
    frame__.stack0_0__->outwards = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 320.0f;
    frame__.stack0_0__->width = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 160.0f;
    stack2_0__ = 180.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_0__, stack2_0__);
    frame__.stack0_0__->origin = stack1_3__;
IL_011e:
    stack0_2__ = 0.0f;
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 100;
    frame__.stack1_4__ = il2c_new_array(Celeste_Tentacles_Tentacle, stack1_2__);
    frame__.stack0_0__->tentacles = frame__.stack1_4__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_020a;
IL_0138:
    stack0_2__ = num;
    frame__.stack1_5__ = this__;
    stack1_0__ = frame__.stack1_5__->width;
    stack2_0__ = 40.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    if (!(stack0_2__ < stack1_0__)) goto IL_0218;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->tentacles;
    stack1_2__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_Tentacles_Tentacle, stack1_2__);
    frame__.stack1_8__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_8__);
    stack0_5__->Length = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->tentacles;
    stack1_2__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_Tentacles_Tentacle, stack1_2__);
    frame__.stack1_8__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_8__);
    stack0_5__->Offset = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->tentacles;
    stack1_2__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_Tentacles_Tentacle, stack1_2__);
    frame__.stack1_8__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_8__);
    stack0_5__->Step = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->tentacles;
    stack1_2__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_Tentacles_Tentacle, stack1_2__);
    stack1_0__ = -200.0f;
    stack0_5__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->tentacles;
    stack1_2__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_Tentacles_Tentacle, stack1_2__);
    frame__.stack1_8__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_8__);
    stack0_5__->Approach = stack1_0__;
    stack0_2__ = num;
    frame__.stack1_5__ = this__;
    frame__.stack1_4__ = frame__.stack1_5__->tentacles;
    stack2_1__ = i;
    stack1_9__ = il2c_array_itemptr(frame__.stack1_4__, Celeste_Tentacles_Tentacle, stack2_1__);
    stack2_0__ = 6.0f;
    frame__.stack3_0__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = 20.0f;
    stack3_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack3_0__, stack4_0__);
    stack2_0__ = stack2_0__ + stack3_1__;
    stack3_1__ = stack2_0__;
    local2__ = stack3_1__;
    stack1_9__->Width = stack2_0__;
    stack1_0__ = local2__;
    stack0_2__ = stack0_2__ + stack1_0__;
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_2__ = frame__.stack1_5__->tentacleCount;
    stack2_1__ = 1;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_0__->tentacleCount = stack1_2__;
    stack0_3__ = i;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    i = stack0_3__;
IL_020a:
    stack0_3__ = i;
    frame__.stack1_5__ = this__;
    frame__.stack1_4__ = frame__.stack1_5__->tentacles;
    stack1_6__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_2__ = (int32_t)stack1_6__;
    if (stack0_3__ < stack1_2__) goto IL_0138;
IL_0218:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_2__ = frame__.stack1_5__->tentacleCount;
    stack2_1__ = 11;
    stack1_2__ = stack1_2__ * stack2_1__;
    stack2_1__ = 6;
    stack1_2__ = stack1_2__ * stack2_1__;
    frame__.stack1_7__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    frame__.stack1_7__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)*)frame__.stack1_7__;
    frame__.stack0_0__->vertices = frame__.stack1_7__;
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_024d;
IL_0237:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->vertices;
    stack1_2__ = j;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_2__);
    stack1_10__ = color;
    stack0_7__->Color = stack1_10__;
    stack0_3__ = j;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    j = stack0_3__;
IL_024d:
    stack0_3__ = j;
    frame__.stack1_5__ = this__;
    frame__.stack1_7__ = frame__.stack1_5__->vertices;
    stack1_6__ = (uintptr_t)frame__.stack1_7__->Length;
    stack1_2__ = (int32_t)stack1_6__;
    if (stack0_3__ < stack1_2__) goto IL_0237;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Tentacles.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Tentacles_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_Player* entity;
    Celeste_Tentacles* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_Camera* stack0_4__;
    Monocle_Tracker* stack0_5__;
    Celeste_Player* stack0_6__;
    il2c_arraytype(Celeste_Tentacles_Tentacle)* stack0_11__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_14__;
    Monocle_Scene* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_Player* stack1_3__;
    Celeste_Tentacles* stack1_4__;
    il2c_arraytype(Celeste_Tentacles_Tentacle)* stack1_10__;
    Monocle_Camera* stack2_0__;
    Celeste_Tentacles* stack2_2__;
    il2c_arraytype(Celeste_Tentacles_Tentacle)* stack2_3__;
    Celeste_Tentacles* stack3_2__;
    il2c_arraytype(Celeste_Tentacles_Tentacle)* stack3_3__;
    Celeste_Tentacles* stack4_3__;
    il2c_arraytype(Celeste_Tentacles_Tentacle)* stack4_4__;
    Celeste_Tentacles* stack6_0__;
    il2c_arraytype(Celeste_Tentacles_Tentacle)* stack6_1__;
} Celeste_Tentacles_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Tentacles_Update__Monocle_Scene(Celeste_Tentacles* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num2 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t num3 = 0;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    float num5 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val6;
    memset(&val6, 0x00, sizeof val6);
    Microsoft_Xna_Framework_Vector2 val7;
    memset(&val7, 0x00, sizeof val7);
    int32_t j = 0;
    float num7 = 0.0f;
    float num8 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val8;
    memset(&val8, 0x00, sizeof val8);
    float num9 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val9;
    memset(&val9, 0x00, sizeof val9);
    Microsoft_Xna_Framework_Vector2 val10;
    memset(&val10, 0x00, sizeof val10);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_Tentacles_Side stack0_7__;
    float stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    int32_t stack0_10__;
    Celeste_Tentacles_Tentacle* stack0_12__;
    float* stack0_13__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_15__;
    double stack0_16__;
    float stack1_2__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float* stack1_7__;
    double stack1_8__;
    Microsoft_Xna_Framework_Vector2* stack1_9__;
    Celeste_Tentacles_Tentacle* stack1_11__;
    Microsoft_Xna_Framework_Vector3 stack1_12__;
    float stack2_1__;
    Celeste_Tentacles_Tentacle* stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack2_6__;
    double stack2_7__;
    float stack3_0__;
    int32_t stack3_1__;
    Celeste_Tentacles_Tentacle* stack3_4__;
    int32_t stack4_0__;
    float stack4_1__;
    double stack4_2__;
    Celeste_Tentacles_Tentacle* stack4_5__;
    float stack5_0__;
    double stack5_1__;
    int32_t stack5_2__;
    Celeste_Tentacles_Tentacle* stack6_2__;
    float stack6_3__;
    int32_t stack7_0__;
    float stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Tentacles_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 24 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_Level);
    stack0_1__ = Celeste_Backdrop_IsVisible__Celeste_Level((Celeste_Backdrop*)frame__.stack0_0__, frame__.stack1_1__);
    stack1_2__ = 0.0f;
    num2 = stack1_2__;
    if (stack0_1__ == false) goto IL_008d;
    frame__.stack0_2__ = scene;
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack0_4__ = frame__.stack0_3__->Camera;
    frame__.camera = frame__.stack0_4__;
    frame__.stack0_2__ = scene;
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_0080;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->side;
    if (stack0_7__ != 0) goto IL_005b;
    stack0_8__ = 320.0f;
    frame__.stack1_3__ = frame__.entity;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_0__ = frame__.camera;
    stack2_1__ = Monocle_Camera_get_X(frame__.stack2_0__);
    stack1_2__ = stack1_2__ - stack2_1__;
    stack0_8__ = stack0_8__ - stack1_2__;
    stack1_2__ = 160.0f;
    stack0_8__ = stack0_8__ - stack1_2__;
    num2 = stack0_8__;
    goto IL_0080;
IL_005b:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->side;
    stack1_5__ = 3;
    if (stack0_7__ != stack1_5__) goto IL_0080;
    stack0_8__ = 180.0f;
    frame__.stack1_3__ = frame__.entity;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_0__ = frame__.camera;
    stack2_1__ = Monocle_Camera_get_Y(frame__.stack2_0__);
    stack1_2__ = stack1_2__ - stack2_1__;
    stack0_8__ = stack0_8__ - stack1_2__;
    stack1_2__ = 180.0f;
    stack0_8__ = stack0_8__ - stack1_2__;
    num2 = stack0_8__;
IL_0080:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->hideTimer = stack1_2__;
    goto IL_00a5;
IL_008d:
    stack0_8__ = -200.0f;
    num2 = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->hideTimer;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_0__->hideTimer = stack1_2__;
IL_00a5:
    stack0_8__ = num2;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->outwardsOffset;
    stack0_8__ = stack0_8__ + stack1_2__;
    num2 = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->hideTimer;
    stack2_1__ = 5.0f;
    stack1_5__ = ((float)stack1_2__ < (float)stack2_1__);
    frame__.stack0_0__->Visible = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Visible;
    if (stack0_1__ != false) goto IL_00ca;
    il2c_return_unlink(&frame__);
IL_00ca:
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->outwards;
    stack0_9__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack0_9__);
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack0_9__);
    val = stack0_9__;
    stack0_10__ = 0;
    num3 = stack0_10__;
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->origin;
    stack1_6__ = val;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->width;
    stack3_0__ = 2.0f;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack3_0__ = 2.0f;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_1__);
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_6__);
    val2 = stack0_9__;
    stack0_10__ = 0;
    i = stack0_10__;
    goto IL_0588;
IL_0109:
    stack0_9__ = val2;
    stack1_6__ = val;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->tentacles;
    stack3_1__ = i;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, Celeste_Tentacles_Tentacle, stack3_1__);
    stack2_1__ = stack2_4__->Width;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_1__);
    stack2_1__ = 0.5f;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_1__);
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_6__);
    val2 = stack0_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->tentacles;
    stack1_5__ = i;
    stack0_12__ = il2c_array_itemptr(frame__.stack0_11__, Celeste_Tentacles_Tentacle, stack1_5__);
    stack0_13__ = &stack0_12__->Position;
    stack1_7__ = stack0_13__;
    stack1_2__ = *stack1_7__;
    stack2_1__ = num2;
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->tentacles;
    stack4_0__ = i;
    stack3_4__ = il2c_array_itemptr(frame__.stack3_3__, Celeste_Tentacles_Tentacle, stack4_0__);
    stack3_0__ = stack3_4__->Position;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = 1.0f;
    stack4_1__ = 0.5f;
    stack5_0__ = 0.5f;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->tentacles;
    stack7_0__ = i;
    stack6_2__ = il2c_array_itemptr(frame__.stack6_1__, Celeste_Tentacles_Tentacle, stack7_0__);
    stack6_3__ = stack6_2__->Approach;
    stack7_1__ = 0.5f;
    stack6_3__ = stack6_3__ * stack7_1__;
    stack5_0__ = stack5_0__ + stack6_3__;
    stack4_1__ = stack4_1__ * stack5_0__;
    stack4_2__ = (double)stack4_1__;
    stack5_0__ = Monocle_Engine_get_DeltaTime();
    stack5_1__ = (double)stack5_0__;
    stack4_2__ = System_Math_Pow__System_Double_System_Double(stack4_2__, stack5_1__);
    stack4_1__ = (float)stack4_2__;
    stack3_0__ = stack3_0__ - stack4_1__;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    *stack0_13__ = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->tentacles;
    stack1_5__ = i;
    stack0_12__ = il2c_array_itemptr(frame__.stack0_11__, Celeste_Tentacles_Tentacle, stack1_5__);
    stack0_8__ = stack0_12__->Position;
    frame__.stack1_0__ = scene;
    stack1_2__ = frame__.stack1_0__->TimeActive;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->tentacles;
    stack3_1__ = i;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, Celeste_Tentacles_Tentacle, stack3_1__);
    stack2_1__ = stack2_4__->Offset;
    stack3_0__ = 4.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack1_8__ = (double)stack1_2__;
    stack1_8__ = System_Math_Sin__System_Double(stack1_8__);
    stack1_2__ = (float)stack1_8__;
    stack2_1__ = 8.0f;
    stack1_2__ = stack1_2__ * stack2_1__;
    stack0_8__ = stack0_8__ + stack1_2__;
    frame__.stack1_4__ = this__;
    stack1_6__ = frame__.stack1_4__->origin;
    stack2_5__ = val2;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_5__);
    val3 = stack1_6__;
    stack1_9__ = &val3;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_Length(stack1_9__);
    stack2_1__ = 0.7f;
    stack1_2__ = stack1_2__ * stack2_1__;
    stack0_8__ = stack0_8__ + stack1_2__;
    frame__.stack1_4__ = this__;
    stack1_6__ = frame__.stack1_4__->outwards;
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_6__);
    val4 = stack0_9__;
    stack0_9__ = val2;
    stack1_6__ = val4;
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_6__);
    val5 = stack0_9__;
    stack0_8__ = 2.0f;
    frame__.stack1_4__ = this__;
    frame__.stack1_10__ = frame__.stack1_4__->tentacles;
    stack2_6__ = i;
    stack1_11__ = il2c_array_itemptr(frame__.stack1_10__, Celeste_Tentacles_Tentacle, stack2_6__);
    stack1_2__ = stack1_11__->Length;
    stack2_1__ = 8.0f;
    stack1_2__ = stack1_2__ * stack2_1__;
    stack0_8__ = stack0_8__ + stack1_2__;
    num5 = stack0_8__;
    stack0_9__ = val5;
    val6 = stack0_9__;
    stack0_9__ = val;
    frame__.stack1_4__ = this__;
    frame__.stack1_10__ = frame__.stack1_4__->tentacles;
    stack2_6__ = i;
    stack1_11__ = il2c_array_itemptr(frame__.stack1_10__, Celeste_Tentacles_Tentacle, stack2_6__);
    stack1_2__ = stack1_11__->Width;
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_9__, stack1_2__);
    stack1_2__ = 0.5f;
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_9__, stack1_2__);
    val7 = stack0_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->vertices;
    stack1_5__ = num3;
    stack2_6__ = stack1_5__;
    stack3_1__ = 1;
    stack2_6__ = stack2_6__ + stack3_1__;
    num3 = stack2_6__;
    stack0_15__ = il2c_array_itemptr(frame__.stack0_14__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_6__ = val2;
    stack2_5__ = val7;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_5__);
    stack2_1__ = 0.0f;
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_12__, stack1_6__, stack2_1__);
    stack0_15__->Position = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->vertices;
    stack1_5__ = num3;
    stack2_6__ = stack1_5__;
    stack3_1__ = 1;
    stack2_6__ = stack2_6__ + stack3_1__;
    num3 = stack2_6__;
    stack0_15__ = il2c_array_itemptr(frame__.stack0_14__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_6__ = val2;
    stack2_5__ = val7;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_5__);
    stack2_1__ = 0.0f;
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_12__, stack1_6__, stack2_1__);
    stack0_15__->Position = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->vertices;
    stack1_5__ = num3;
    stack2_6__ = stack1_5__;
    stack3_1__ = 1;
    stack2_6__ = stack2_6__ + stack3_1__;
    num3 = stack2_6__;
    stack0_15__ = il2c_array_itemptr(frame__.stack0_14__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_6__ = val5;
    stack2_5__ = val7;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_5__);
    stack2_1__ = 0.0f;
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_12__, stack1_6__, stack2_1__);
    stack0_15__->Position = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->vertices;
    stack1_5__ = num3;
    stack2_6__ = stack1_5__;
    stack3_1__ = 1;
    stack2_6__ = stack2_6__ + stack3_1__;
    num3 = stack2_6__;
    stack0_15__ = il2c_array_itemptr(frame__.stack0_14__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_6__ = val5;
    stack2_5__ = val7;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_5__);
    stack2_1__ = 0.0f;
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_12__, stack1_6__, stack2_1__);
    stack0_15__->Position = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->vertices;
    stack1_5__ = num3;
    stack2_6__ = stack1_5__;
    stack3_1__ = 1;
    stack2_6__ = stack2_6__ + stack3_1__;
    num3 = stack2_6__;
    stack0_15__ = il2c_array_itemptr(frame__.stack0_14__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_6__ = val2;
    stack2_5__ = val7;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_5__);
    stack2_1__ = 0.0f;
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_12__, stack1_6__, stack2_1__);
    stack0_15__->Position = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->vertices;
    stack1_5__ = num3;
    stack2_6__ = stack1_5__;
    stack3_1__ = 1;
    stack2_6__ = stack2_6__ + stack3_1__;
    num3 = stack2_6__;
    stack0_15__ = il2c_array_itemptr(frame__.stack0_14__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_6__ = val5;
    stack2_5__ = val7;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_5__);
    stack2_1__ = 0.0f;
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_12__, stack1_6__, stack2_1__);
    stack0_15__->Position = stack1_12__;
    stack0_10__ = 1;
    j = stack0_10__;
    goto IL_0550;
IL_0343:
    frame__.stack0_2__ = scene;
    stack0_8__ = frame__.stack0_2__->TimeActive;
    frame__.stack1_4__ = this__;
    frame__.stack1_10__ = frame__.stack1_4__->tentacles;
    stack2_6__ = i;
    stack1_11__ = il2c_array_itemptr(frame__.stack1_10__, Celeste_Tentacles_Tentacle, stack2_6__);
    stack1_2__ = stack1_11__->Offset;
    stack0_8__ = stack0_8__ * stack1_2__;
    stack1_8__ = 1.100000023841858;
    stack2_6__ = j;
    stack2_7__ = (double)stack2_6__;
    stack1_8__ = System_Math_Pow__System_Double_System_Double(stack1_8__, stack2_7__);
    stack1_2__ = (float)stack1_8__;
    stack0_8__ = stack0_8__ * stack1_2__;
    stack1_2__ = 2.0f;
    stack0_8__ = stack0_8__ * stack1_2__;
    frame__.stack1_4__ = this__;
    frame__.stack1_10__ = frame__.stack1_4__->tentacles;
    stack2_6__ = i;
    stack1_11__ = il2c_array_itemptr(frame__.stack1_10__, Celeste_Tentacles_Tentacle, stack2_6__);
    stack1_2__ = stack1_11__->Offset;
    stack2_1__ = 3.0f;
    stack1_2__ = stack1_2__ * stack2_1__;
    stack2_6__ = j;
    stack2_1__ = (float)stack2_6__;
    stack3_0__ = 0.1f;
    frame__.stack4_3__ = this__;
    frame__.stack4_4__ = frame__.stack4_3__->tentacles;
    stack5_2__ = i;
    stack4_5__ = il2c_array_itemptr(frame__.stack4_4__, Celeste_Tentacles_Tentacle, stack5_2__);
    stack4_1__ = stack4_5__->Step;
    stack5_0__ = 0.2f;
    stack4_1__ = stack4_1__ * stack5_0__;
    stack3_0__ = stack3_0__ + stack4_1__;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack2_1__ = num5;
    stack3_1__ = j;
    stack3_0__ = (float)stack3_1__;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack3_0__ = 0.1f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    num7 = stack1_2__;
    stack1_2__ = 2.0f;
    stack2_1__ = 4.0f;
    stack3_1__ = j;
    stack3_0__ = (float)stack3_1__;
    stack4_1__ = 10.0f;
    stack3_0__ = stack3_0__ / stack4_1__;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    num8 = stack1_2__;
    stack1_2__ = num7;
    stack0_8__ = stack0_8__ + stack1_2__;
    stack0_16__ = (double)stack0_8__;
    stack0_16__ = System_Math_Sin__System_Double(stack0_16__);
    stack0_8__ = (float)stack0_16__;
    stack1_6__ = val;
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_6__);
    stack1_2__ = num8;
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_9__, stack1_2__);
    val8 = stack0_9__;
    stack0_8__ = 1.0f;
    stack1_5__ = j;
    stack1_2__ = (float)stack1_5__;
    stack2_1__ = 10.0f;
    stack1_2__ = stack1_2__ / stack2_1__;
    stack0_8__ = stack0_8__ - stack1_2__;
    frame__.stack1_4__ = this__;
    frame__.stack1_10__ = frame__.stack1_4__->tentacles;
    stack2_6__ = i;
    stack1_11__ = il2c_array_itemptr(frame__.stack1_10__, Celeste_Tentacles_Tentacle, stack2_6__);
    stack1_2__ = stack1_11__->Width;
    stack0_8__ = stack0_8__ * stack1_2__;
    stack1_2__ = 0.5f;
    stack0_8__ = stack0_8__ * stack1_2__;
    num9 = stack0_8__;
    stack0_9__ = val6;
    frame__.stack1_4__ = this__;
    stack1_6__ = frame__.stack1_4__->outwards;
    stack2_1__ = num5;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_1__);
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_6__);
    stack1_6__ = val8;
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_6__);
    val9 = stack0_9__;
    stack0_9__ = val6;
    stack1_6__ = val9;
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_6__);
    stack0_9__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_9__);
    stack0_9__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack0_9__);
    stack1_2__ = num9;
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_9__, stack1_2__);
    val10 = stack0_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->vertices;
    stack1_5__ = num3;
    stack2_6__ = stack1_5__;
    stack3_1__ = 1;
    stack2_6__ = stack2_6__ + stack3_1__;
    num3 = stack2_6__;
    stack0_15__ = il2c_array_itemptr(frame__.stack0_14__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_6__ = val6;
    stack2_5__ = val7;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_5__);
    stack2_1__ = 0.0f;
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_12__, stack1_6__, stack2_1__);
    stack0_15__->Position = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->vertices;
    stack1_5__ = num3;
    stack2_6__ = stack1_5__;
    stack3_1__ = 1;
    stack2_6__ = stack2_6__ + stack3_1__;
    num3 = stack2_6__;
    stack0_15__ = il2c_array_itemptr(frame__.stack0_14__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_6__ = val6;
    stack2_5__ = val7;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_5__);
    stack2_1__ = 0.0f;
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_12__, stack1_6__, stack2_1__);
    stack0_15__->Position = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->vertices;
    stack1_5__ = num3;
    stack2_6__ = stack1_5__;
    stack3_1__ = 1;
    stack2_6__ = stack2_6__ + stack3_1__;
    num3 = stack2_6__;
    stack0_15__ = il2c_array_itemptr(frame__.stack0_14__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_6__ = val9;
    stack2_5__ = val10;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_5__);
    stack2_1__ = 0.0f;
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_12__, stack1_6__, stack2_1__);
    stack0_15__->Position = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->vertices;
    stack1_5__ = num3;
    stack2_6__ = stack1_5__;
    stack3_1__ = 1;
    stack2_6__ = stack2_6__ + stack3_1__;
    num3 = stack2_6__;
    stack0_15__ = il2c_array_itemptr(frame__.stack0_14__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_6__ = val9;
    stack2_5__ = val10;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_5__);
    stack2_1__ = 0.0f;
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_12__, stack1_6__, stack2_1__);
    stack0_15__->Position = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->vertices;
    stack1_5__ = num3;
    stack2_6__ = stack1_5__;
    stack3_1__ = 1;
    stack2_6__ = stack2_6__ + stack3_1__;
    num3 = stack2_6__;
    stack0_15__ = il2c_array_itemptr(frame__.stack0_14__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_6__ = val6;
    stack2_5__ = val7;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_5__);
    stack2_1__ = 0.0f;
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_12__, stack1_6__, stack2_1__);
    stack0_15__->Position = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->vertices;
    stack1_5__ = num3;
    stack2_6__ = stack1_5__;
    stack3_1__ = 1;
    stack2_6__ = stack2_6__ + stack3_1__;
    num3 = stack2_6__;
    stack0_15__ = il2c_array_itemptr(frame__.stack0_14__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_5__);
    stack1_6__ = val9;
    stack2_5__ = val10;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_5__);
    stack2_1__ = 0.0f;
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_12__, stack1_6__, stack2_1__);
    stack0_15__->Position = stack1_12__;
    stack0_9__ = val9;
    val6 = stack0_9__;
    stack0_9__ = val10;
    val7 = stack0_9__;
    stack0_10__ = j;
    stack1_5__ = 1;
    stack0_10__ = stack0_10__ + stack1_5__;
    j = stack0_10__;
IL_0550:
    stack0_10__ = j;
    stack1_5__ = 10;
    if (stack0_10__ < stack1_5__) goto IL_0343;
    stack0_9__ = val2;
    stack1_6__ = val;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->tentacles;
    stack3_1__ = i;
    stack2_4__ = il2c_array_itemptr(frame__.stack2_3__, Celeste_Tentacles_Tentacle, stack3_1__);
    stack2_1__ = stack2_4__->Width;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_1__);
    stack2_1__ = 0.5f;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_1__);
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_6__);
    val2 = stack0_9__;
    stack0_10__ = i;
    stack1_5__ = 1;
    stack0_10__ = stack0_10__ + stack1_5__;
    i = stack0_10__;
IL_0588:
    stack0_10__ = i;
    frame__.stack1_4__ = this__;
    stack1_5__ = frame__.stack1_4__->tentacleCount;
    if (stack0_10__ < stack1_5__) goto IL_0109;
    frame__.stack0_0__ = this__;
    stack1_5__ = num3;
    frame__.stack0_0__->vertexCount = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Tentacles.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Tentacles_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Tentacles* stack0_0__;
    Celeste_Tentacles* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_2__;
    Celeste_Tentacles* stack2_0__;
} Celeste_Tentacles_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Tentacles_Render__Monocle_Scene(Celeste_Tentacles* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Matrix stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_1__;
    untyped_ptr stack3_0__;
    untyped_ptr stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Tentacles_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vertexCount;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_0021;
    stack0_2__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->vertices;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->vertexCount;
    stack3_0__ = NULL;
    stack4_0__ = NULL;
    Celeste_GFX_DrawVertices_VertexPositionColor___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState(stack0_2__, frame__.stack1_2__, stack2_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack3_0__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack4_0__);
IL_0021:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Tentacles_VTABLE_DECL__ Celeste_Tentacles_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_Ended__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Tentacles_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Tentacles_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Tentacles, "Celeste.Tentacles", IL2C_TYPE_REFERENCE, sizeof(Celeste_Tentacles), Celeste_Backdrop, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Tentacles, Celeste_Tentacles_Side, side)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Tentacles, Microsoft_Xna_Framework_Vector2, origin)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Tentacles, Microsoft_Xna_Framework_Vector2, outwards)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Tentacles, vertices)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Tentacles, tentacles)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Tentacles

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Tentacles.Tentacle

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Tentacles_Tentacle, "Celeste.Tentacles+Tentacle", IL2C_TYPE_VALUE, sizeof(Celeste_Tentacles_Tentacle), System_ValueType, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
