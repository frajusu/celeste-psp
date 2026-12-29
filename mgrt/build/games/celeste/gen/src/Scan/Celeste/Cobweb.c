// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Cobweb

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Cobweb

extern /* private */ void Celeste_Cobweb_DrawCobweb__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean(Celeste_Cobweb* this__, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, int32_t steps, bool drawOffshoots);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Cobweb

///////////////////////////////////////
// [3] Celeste.Cobweb..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cobweb__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* local1__;
    Celeste_Cobweb* stack0_0__;
    Celeste_EntityData* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_2__;
    System_Collections_Generic_List_Vector2_* stack0_5__;
    System_Collections_Generic_List_Single_* stack0_6__;
    Celeste_Cobweb* stack1_1__;
    Celeste_EntityData* stack1_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_4__;
    System_Random* stack1_6__;
    System_Collections_Generic_List_Vector2_* stack1_8__;
    System_Collections_Generic_List_Single_* stack1_9__;
    Celeste_EntityData* stack2_0__;
    System_Random* stack2_3__;
} Celeste_Cobweb__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cobweb__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Cobweb* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local0__;
    memset(&local0__, 0x00, sizeof local0__);
    int32_t local2__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    uintptr_t stack1_5__;
    float stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cobweb__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = data;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = offset;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack3_0__ = stack2_1__;
    local0__ = stack3_0__;
    frame__.stack1_1__->Position = stack2_1__;
    stack1_2__ = local0__;
    frame__.stack0_0__->anchorA = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = data;
    frame__.stack1_4__ = frame__.stack1_3__->Nodes;
    stack2_2__ = 0;
    stack1_2__ = il2c_array_item(frame__.stack1_4__, Microsoft_Xna_Framework_Vector2, stack2_2__);
    stack2_1__ = offset;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack0_0__->anchorB = stack1_2__;
    frame__.stack0_1__ = data;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    frame__.local1__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local2__ = stack0_3__;
    goto IL_00a9;
IL_004b:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = local2__;
    stack0_4__ = il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Vector2, stack1_0__);
    val = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->offshoots;
    if (frame__.stack0_5__ != NULL) goto IL_0073;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack1_8__);
    frame__.stack0_0__->offshoots = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Single_);
    System_Collections_Generic_List_Single___ctor(frame__.stack1_9__);
    frame__.stack0_0__->offshootEndings = frame__.stack1_9__;
    goto IL_00a5;
IL_0073:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->offshoots;
    stack1_2__ = val;
    stack2_1__ = offset;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->offshootEndings;
    stack1_7__ = 0.3f;
    frame__.stack2_3__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = 0.4f;
    stack2_4__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_3__, stack3_1__);
    stack1_7__ = stack1_7__ + stack2_4__;
    System_Collections_Generic_List_Single__Add__System_Single(frame__.stack0_6__, stack1_7__);
IL_00a5:
    stack0_3__ = local2__;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    local2__ = stack0_3__;
IL_00a9:
    stack0_3__ = local2__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_0__ = (int32_t)stack1_5__;
    if (stack0_3__ < stack1_0__) goto IL_004b;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = *Monocle_Calc_Random_REF__;
    stack1_7__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_6__);
    frame__.stack0_0__->waveTimer = stack1_7__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Cobweb.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cobweb_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cobweb* stack0_0__;
    Monocle_Scene* stack0_1__;
    System_Collections_Generic_List_Vector2_* stack0_4__;
    System_Collections_Generic_List_Single_* stack0_6__;
    Monocle_Scene* stack1_0__;
    System_Random* stack1_1__;
    Celeste_Cobweb* stack1_3__;
    System_Collections_Generic_List_Vector2_* stack1_8__;
    Monocle_Scene* stack2_0__;
    Celeste_AreaData* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_2__;
    System_String* stack2_3__;
    Celeste_Cobweb* stack2_6__;
} Celeste_Cobweb_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cobweb_Added__Monocle_Scene(Celeste_Cobweb* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    Microsoft_Xna_Framework_Color stack1_2__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    float stack1_5__;
    int32_t stack1_6__;
    Microsoft_Xna_Framework_Rectangle stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    Microsoft_Xna_Framework_Color stack2_4__;
    int32_t stack2_5__;
    Microsoft_Xna_Framework_Vector2* stack2_7__;
    float stack2_8__;
    Microsoft_Xna_Framework_Vector2 stack2_9__;
    float stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cobweb_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_0__ = scene;
    frame__.stack2_1__ = Celeste_AreaData_Get__Monocle_Scene(frame__.stack2_0__);
    frame__.stack2_2__ = frame__.stack2_1__->CobwebColor;
    stack1_2__ = Monocle_Calc_Choose_Color___System_Random_System_Array__Microsoft_Xna_Framework_Color(frame__.stack1_1__, frame__.stack2_2__);
    frame__.stack0_0__->color = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->color;
    frame__.stack2_3__ = Scan_string2024__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_3__);
    stack3_0__ = 0.2f;
    stack1_2__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_2__, stack2_4__, stack3_0__);
    frame__.stack0_0__->edge = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = this__;
    stack1_4__ = &frame__.stack1_3__->anchorA;
    stack1_5__ = stack1_4__->X;
    stack1_6__ = (int32_t)stack1_5__;
    stack2_5__ = 2;
    stack1_6__ = stack1_6__ - stack2_5__;
    frame__.stack2_6__ = this__;
    stack2_7__ = &frame__.stack2_6__->anchorA;
    stack2_8__ = stack2_7__->Y;
    stack2_5__ = (int32_t)stack2_8__;
    stack3_1__ = 2;
    stack2_5__ = stack2_5__ - stack3_1__;
    stack3_1__ = 4;
    stack4_0__ = 4;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_7__, stack1_6__, stack2_5__, stack3_1__, stack4_0__);
    stack0_2__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle(frame__.stack0_1__, stack1_7__);
    if (stack0_2__ == false) goto IL_00a2;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = this__;
    stack1_4__ = &frame__.stack1_3__->anchorB;
    stack1_5__ = stack1_4__->X;
    stack1_6__ = (int32_t)stack1_5__;
    stack2_5__ = 2;
    stack1_6__ = stack1_6__ - stack2_5__;
    frame__.stack2_6__ = this__;
    stack2_7__ = &frame__.stack2_6__->anchorB;
    stack2_8__ = stack2_7__->Y;
    stack2_5__ = (int32_t)stack2_8__;
    stack3_1__ = 2;
    stack2_5__ = stack2_5__ - stack3_1__;
    stack3_1__ = 4;
    stack4_0__ = 4;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_7__, stack1_6__, stack2_5__, stack3_1__, stack4_0__);
    stack0_2__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle(frame__.stack0_1__, stack1_7__);
    if (stack0_2__ != false) goto IL_00a8;
IL_00a2:
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_00a8:
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_00ff;
IL_00ac:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->offshoots;
    stack1_6__ = i;
    stack0_5__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack0_4__, stack1_6__);
    val = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_9__ = val;
    stack1_5__ = stack1_9__.X;
    stack1_6__ = (int32_t)stack1_5__;
    stack2_5__ = 2;
    stack1_6__ = stack1_6__ - stack2_5__;
    stack2_9__ = val;
    stack2_8__ = stack2_9__.Y;
    stack2_5__ = (int32_t)stack2_8__;
    stack3_1__ = 2;
    stack2_5__ = stack2_5__ - stack3_1__;
    stack3_1__ = 4;
    stack4_0__ = 4;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_7__, stack1_6__, stack2_5__, stack3_1__, stack4_0__);
    stack0_2__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle(frame__.stack0_1__, stack1_7__);
    if (stack0_2__ != false) goto IL_00fb;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->offshoots;
    stack1_6__ = i;
    System_Collections_Generic_List_Vector2__RemoveAt__System_Int32(frame__.stack0_4__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->offshootEndings;
    stack1_6__ = i;
    System_Collections_Generic_List_Single__RemoveAt__System_Int32(frame__.stack0_6__, stack1_6__);
    stack0_3__ = i;
    stack1_6__ = 1;
    stack0_3__ = stack0_3__ - stack1_6__;
    i = stack0_3__;
IL_00fb:
    stack0_3__ = i;
    stack1_6__ = 1;
    stack0_3__ = stack0_3__ + stack1_6__;
    i = stack0_3__;
IL_00ff:
    stack0_3__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_8__ = frame__.stack1_3__->offshoots;
    stack1_6__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_8__);
    if (stack0_3__ < stack1_6__) goto IL_00ac;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Cobweb.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cobweb_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cobweb* stack0_0__;
    Celeste_Cobweb* stack1_0__;
} Celeste_Cobweb_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cobweb_Update(Celeste_Cobweb* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cobweb_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->waveTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->waveTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Cobweb.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cobweb_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cobweb* stack0_0__;
    Celeste_Cobweb* stack1_0__;
    Celeste_Cobweb* stack2_0__;
} Celeste_Cobweb_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cobweb_Render(Celeste_Cobweb* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cobweb_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->anchorA;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->anchorB;
    stack3_0__ = 12;
    stack4_0__ = 1;
    Celeste_Cobweb_DrawCobweb__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_1__, stack3_0__, (bool)stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Cobweb.DrawCobweb(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Cobweb_DrawCobweb__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Cobweb* stack0_2__;
    System_Collections_Generic_List_Vector2_* stack0_3__;
    Celeste_Cobweb* stack1_1__;
    System_Collections_Generic_List_Vector2_* stack1_2__;
    Celeste_Cobweb* stack2_3__;
    Celeste_Cobweb* stack3_1__;
    System_Collections_Generic_List_Single_* stack3_2__;
    Celeste_Cobweb* stack6_0__;
} Celeste_Cobweb_DrawCobweb__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Cobweb_DrawCobweb__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean(Celeste_Cobweb* this__, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, int32_t steps, bool drawOffshoots)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Monocle_SimpleCurve simpleCurve;
    memset(&simpleCurve, 0x00, sizeof simpleCurve);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    int32_t j = 0;
    float percent = 0.0f;
    Microsoft_Xna_Framework_Vector2 point;
    memset(&point, 0x00, sizeof point);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_SimpleCurve* stack0_0__;
    bool stack0_1__;
    int32_t stack0_4__;
    Monocle_SimpleCurve stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    float stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;
    Monocle_SimpleCurve* stack2_2__;
    Microsoft_Xna_Framework_Color stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_3__;
    int32_t stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    int32_t stack4_2__;
    float stack5_0__;
    float stack6_1__;
    double stack6_2__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Cobweb_DrawCobweb__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &simpleCurve;
    stack1_0__ = a;
    stack2_0__ = b;
    stack3_0__ = a;
    stack4_0__ = b;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_0__, stack4_0__);
    stack4_1__ = 2.0f;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_1__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack5_0__ = 8.0f;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->waveTimer;
    stack6_2__ = (double)stack6_1__;
    stack6_2__ = System_Math_Sin__System_Double(stack6_2__);
    stack6_1__ = (float)stack6_2__;
    stack7_0__ = 4.0f;
    stack6_1__ = stack6_1__ * stack7_0__;
    stack5_0__ = stack5_0__ + stack6_1__;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_0__, stack4_0__);
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__, stack2_0__, stack3_0__);
    stack0_1__ = drawOffshoots;
    if (stack0_1__ == false) goto IL_008b;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->offshoots;
    if (frame__.stack0_3__ == NULL) goto IL_008b;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_007d;
IL_0052:
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->offshoots;
    stack2_1__ = i;
    stack1_0__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_2__, stack2_1__);
    stack2_2__ = &simpleCurve;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->offshootEndings;
    stack4_2__ = i;
    stack3_3__ = System_Collections_Generic_List_Single__get_Item__System_Int32(frame__.stack3_2__, stack4_2__);
    stack2_0__ = Monocle_SimpleCurve_GetPoint__System_Single(stack2_2__, stack3_3__);
    stack3_4__ = 4;
    stack4_2__ = 0;
    Celeste_Cobweb_DrawCobweb__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean(frame__.stack0_2__, stack1_0__, stack2_0__, stack3_4__, (bool)stack4_2__);
    stack0_4__ = i;
    stack1_3__ = 1;
    stack0_4__ = stack0_4__ + stack1_3__;
    i = stack0_4__;
IL_007d:
    stack0_4__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->offshoots;
    stack1_3__ = System_Collections_Generic_List_Vector2__get_Count(frame__.stack1_2__);
    if (stack0_4__ < stack1_3__) goto IL_0052;
IL_008b:
    stack0_5__ = simpleCurve;
    stack0_6__ = stack0_5__.Begin;
    val = stack0_6__;
    stack0_4__ = 1;
    j = stack0_4__;
    goto IL_00e1;
IL_0096:
    stack0_4__ = j;
    stack0_7__ = (float)stack0_4__;
    stack1_3__ = steps;
    stack1_4__ = (float)stack1_3__;
    stack0_7__ = stack0_7__ / stack1_4__;
    percent = stack0_7__;
    stack0_0__ = &simpleCurve;
    stack1_4__ = percent;
    stack0_6__ = Monocle_SimpleCurve_GetPoint__System_Single(stack0_0__, stack1_4__);
    point = stack0_6__;
    stack0_6__ = val;
    stack1_0__ = point;
    stack2_1__ = j;
    stack3_4__ = 2;
    if (stack2_1__ <= stack3_4__) goto IL_00bd;
    stack2_1__ = j;
    stack3_4__ = steps;
    stack4_2__ = 1;
    stack3_4__ = stack3_4__ - stack4_2__;
    if (stack2_1__ >= stack3_4__) goto IL_00bd;
    frame__.stack2_3__ = this__;
    stack2_4__ = frame__.stack2_3__->color;
    goto IL_00c3;
IL_00bd:
    frame__.stack2_3__ = this__;
    stack2_4__ = frame__.stack2_3__->edge;
IL_00c3:
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_6__, stack1_0__, stack2_4__);
    stack0_6__ = point;
    stack1_0__ = val;
    stack2_0__ = point;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    stack1_0__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_0__);
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_0__);
    val = stack0_6__;
    stack0_4__ = j;
    stack1_3__ = 1;
    stack0_4__ = stack0_4__ + stack1_3__;
    j = stack0_4__;
IL_00e1:
    stack0_4__ = j;
    stack1_3__ = steps;
    if (stack0_4__ <= stack1_3__) goto IL_0096;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Cobweb_VTABLE_DECL__ Celeste_Cobweb_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Cobweb_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_Cobweb_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Cobweb_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Cobweb_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Cobweb, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Cobweb_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Cobweb, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Cobweb, "Celeste.Cobweb", IL2C_TYPE_REFERENCE, sizeof(Celeste_Cobweb), Monocle_Entity, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Cobweb, Microsoft_Xna_Framework_Color, color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Cobweb, Microsoft_Xna_Framework_Color, edge)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Cobweb, Microsoft_Xna_Framework_Vector2, anchorA)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Cobweb, Microsoft_Xna_Framework_Vector2, anchorB)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cobweb, offshoots)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Cobweb, offshootEndings)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Cobweb, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Cobweb, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
