// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Bridge

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Bridge

///////////////////////////////////////
// [3] Celeste.Bridge..ctor(Microsoft.Xna.Framework.Vector2,System.Int32,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bridge__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* local0__;
    Celeste_Bridge* stack0_0__;
    System_Collections_Generic_List_Rectangle_* stack0_1__;
    System_Collections_Generic_List_Rectangle_* stack1_0__;
    Celeste_Bridge* stack1_5__;
    Celeste_SoundSource* stack1_6__;
    Celeste_SoundSource* stack2_1__;
    Celeste_SoundSource* stack3_1__;
} Celeste_Bridge__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bridge__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Single(Celeste_Bridge* this__, Microsoft_Xna_Framework_Vector2 position, int32_t width, float gapStartX, float gapEndX)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bridge__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Rectangle_);
    System_Collections_Generic_List_Rectangle___ctor(frame__.stack1_0__);
    frame__.stack0_0__->tileSizes = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = width;
    frame__.stack0_0__->width = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = gapStartX;
    frame__.stack0_0__->gapStartX = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = gapEndX;
    frame__.stack0_0__->gapEndX = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tileSizes;
    stack1_2__ = 0;
    stack2_0__ = 0;
    stack3_0__ = 16;
    stack4_0__ = 52;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    System_Collections_Generic_List_Rectangle__Add__Microsoft_Xna_Framework_Rectangle(frame__.stack0_1__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tileSizes;
    stack1_2__ = 16;
    stack2_0__ = 0;
    stack3_0__ = 8;
    stack4_0__ = 52;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    System_Collections_Generic_List_Rectangle__Add__Microsoft_Xna_Framework_Rectangle(frame__.stack0_1__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tileSizes;
    stack1_2__ = 24;
    stack2_0__ = 0;
    stack3_0__ = 8;
    stack4_0__ = 52;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    System_Collections_Generic_List_Rectangle__Add__Microsoft_Xna_Framework_Rectangle(frame__.stack0_1__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tileSizes;
    stack1_2__ = 32;
    stack2_0__ = 0;
    stack3_0__ = 8;
    stack4_0__ = 52;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    System_Collections_Generic_List_Rectangle__Add__Microsoft_Xna_Framework_Rectangle(frame__.stack0_1__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tileSizes;
    stack1_2__ = 40;
    stack2_0__ = 0;
    stack3_0__ = 8;
    stack4_0__ = 52;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    System_Collections_Generic_List_Rectangle__Add__Microsoft_Xna_Framework_Rectangle(frame__.stack0_1__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tileSizes;
    stack1_2__ = 48;
    stack2_0__ = 0;
    stack3_0__ = 8;
    stack4_0__ = 52;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    System_Collections_Generic_List_Rectangle__Add__Microsoft_Xna_Framework_Rectangle(frame__.stack0_1__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tileSizes;
    stack1_2__ = 56;
    stack2_0__ = 0;
    stack3_0__ = 8;
    stack4_0__ = 52;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    System_Collections_Generic_List_Rectangle__Add__Microsoft_Xna_Framework_Rectangle(frame__.stack0_1__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tileSizes;
    stack1_2__ = 64;
    stack2_0__ = 0;
    stack3_0__ = 8;
    stack4_0__ = 52;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    System_Collections_Generic_List_Rectangle__Add__Microsoft_Xna_Framework_Rectangle(frame__.stack0_1__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tileSizes;
    stack1_2__ = 72;
    stack2_0__ = 0;
    stack3_0__ = 8;
    stack4_0__ = 52;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    System_Collections_Generic_List_Rectangle__Add__Microsoft_Xna_Framework_Rectangle(frame__.stack0_1__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tileSizes;
    stack1_2__ = 80;
    stack2_0__ = 0;
    stack3_0__ = 16;
    stack4_0__ = 52;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    System_Collections_Generic_List_Rectangle__Add__Microsoft_Xna_Framework_Rectangle(frame__.stack0_1__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tileSizes;
    stack1_2__ = 96;
    stack2_0__ = 0;
    stack3_0__ = 8;
    stack4_0__ = 52;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    System_Collections_Generic_List_Rectangle__Add__Microsoft_Xna_Framework_Rectangle(frame__.stack0_1__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_1__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_5__->collapseSfx = frame__.stack2_1__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Bridge..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bridge__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Bridge* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack3_1__;
    Celeste_EntityData* stack4_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack4_2__;
} Celeste_Bridge__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bridge__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Bridge* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack3_2__;
    float stack3_3__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Vector2* stack4_3__;
    float stack4_4__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bridge__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    stack2_2__ = frame__.stack2_1__->Width;
    frame__.stack3_0__ = data;
    frame__.stack3_1__ = frame__.stack3_0__->Nodes;
    stack4_0__ = 0;
    stack3_2__ = il2c_array_itemptr(frame__.stack3_1__, Microsoft_Xna_Framework_Vector2, stack4_0__);
    stack3_3__ = stack3_2__->X;
    frame__.stack4_1__ = data;
    frame__.stack4_2__ = frame__.stack4_1__->Nodes;
    stack5_0__ = 1;
    stack4_3__ = il2c_array_itemptr(frame__.stack4_2__, Microsoft_Xna_Framework_Vector2, stack5_0__);
    stack4_4__ = stack4_3__->X;
    Celeste_Bridge__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Single(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_3__, stack4_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Bridge.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bridge_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BridgeTile* bridgeTile;
    Celeste_Bridge* stack0_0__;
    Celeste_Level* stack0_2__;
    System_Collections_Generic_List_Rectangle_* stack0_6__;
    Celeste_BridgeTile* stack0_7__;
    System_Collections_Generic_List_BridgeTile_* stack0_8__;
    Monocle_Scene* stack1_0__;
    Celeste_Level* stack1_1__;
    System_Collections_Generic_List_BridgeTile_* stack1_2__;
    Celeste_Bridge* stack1_4__;
    Celeste_BridgeTile* stack1_7__;
    System_Collections_Generic_List_Rectangle_* stack1_9__;
    Celeste_Bridge* stack2_3__;
    System_Random* stack2_4__;
} Celeste_Bridge_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bridge_Added__Monocle_Scene(Celeste_Bridge* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    int32_t num3 = 0;
    Microsoft_Xna_Framework_Rectangle val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Rectangle stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    float* stack0_10__;
    float stack1_3__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Rectangle stack1_6__;
    float* stack1_8__;
    Microsoft_Xna_Framework_Rectangle* stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Rectangle stack2_5__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bridge_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_Level);
    frame__.stack0_0__->level = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_BridgeTile_);
    System_Collections_Generic_List_BridgeTile___ctor(frame__.stack1_2__);
    frame__.stack0_0__->tiles = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->gapStartX;
    num = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->level;
    stack0_3__ = Celeste_Level_get_Bounds(frame__.stack0_2__);
    bounds = stack0_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = num;
    stack2_0__ = &bounds;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack1_3__ = stack1_3__ + stack2_2__;
    frame__.stack0_0__->gapStartX = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->gapEndX;
    num2 = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->level;
    stack0_3__ = Celeste_Level_get_Bounds(frame__.stack0_2__);
    bounds = stack0_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = num2;
    stack2_0__ = &bounds;
    stack2_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack1_3__ = stack1_3__ + stack2_2__;
    frame__.stack0_0__->gapEndX = stack1_3__;
    stack0_4__ = 1;
    Monocle_Calc_PushRandom__System_Int32(stack0_4__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->Position;
    position = stack0_5__;
    stack0_4__ = 0;
    num3 = stack0_4__;
    goto IL_0111;
IL_0079:
    stack0_4__ = num3;
    stack1_5__ = 2;
    if (stack0_4__ < stack1_5__) goto IL_009d;
    stack0_4__ = num3;
    stack1_5__ = 7;
    if (stack0_4__ > stack1_5__) goto IL_009d;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->tileSizes;
    stack1_5__ = 2;
    frame__.stack2_4__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 6;
    stack2_1__ = frame__.stack2_4__->vptr0__->Next__System_Int32(frame__.stack2_4__, stack3_0__);
    stack1_5__ = stack1_5__ + stack2_1__;
    stack0_3__ = System_Collections_Generic_List_Rectangle__get_Item__System_Int32(frame__.stack0_6__, stack1_5__);
    goto IL_00aa;
IL_009d:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->tileSizes;
    stack1_5__ = num3;
    stack0_3__ = System_Collections_Generic_List_Rectangle__get_Item__System_Int32(frame__.stack0_6__, stack1_5__);
IL_00aa:
    val = stack0_3__;
    stack0_5__ = position;
    stack0_1__ = stack0_5__.X;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->gapStartX;
    if (stack0_1__ < stack1_3__) goto IL_00c8;
    stack0_5__ = position;
    stack0_1__ = stack0_5__.X;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->gapEndX;
    if (!(stack0_1__ >= stack1_3__)) goto IL_00ec;
IL_00c8:
    stack0_5__ = position;
    stack1_6__ = val;
    frame__.stack0_7__ = il2c_get_uninitialized_object(Celeste_BridgeTile);
    Celeste_BridgeTile__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Rectangle(frame__.stack0_7__, stack0_5__, stack1_6__);
    frame__.bridgeTile = frame__.stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->tiles;
    frame__.stack1_7__ = frame__.bridgeTile;
    System_Collections_Generic_List_BridgeTile__Add__Celeste_BridgeTile(frame__.stack0_8__, frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->level;
    frame__.stack1_7__ = frame__.bridgeTile;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_7__);
IL_00ec:
    stack0_9__ = &position;
    stack0_10__ = &stack0_9__->X;
    stack1_8__ = stack0_10__;
    stack1_3__ = *stack1_8__;
    stack2_5__ = val;
    stack2_1__ = stack2_5__.Width;
    stack2_2__ = (float)stack2_1__;
    stack1_3__ = stack1_3__ + stack2_2__;
    *stack0_10__ = stack1_3__;
    stack0_4__ = num3;
    stack1_5__ = 1;
    stack0_4__ = stack0_4__ + stack1_5__;
    frame__.stack1_4__ = this__;
    frame__.stack1_9__ = frame__.stack1_4__->tileSizes;
    stack1_5__ = System_Collections_Generic_List_Rectangle__get_Count(frame__.stack1_9__);
    stack0_4__ = stack0_4__ % stack1_5__;
    num3 = stack0_4__;
IL_0111:
    stack0_5__ = position;
    stack0_1__ = stack0_5__.X;
    frame__.stack1_4__ = this__;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_4__);
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->width;
    stack2_2__ = (float)stack2_1__;
    stack1_3__ = stack1_3__ + stack2_2__;
    if (stack0_1__ < stack1_3__) goto IL_0079;
    Monocle_Calc_PopRandom();
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Bridge.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bridge_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Bridge* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_SoundSource* stack0_5__;
    System_String* stack0_7__;
    System_Collections_Generic_List_BridgeTile_* stack0_9__;
    Celeste_BridgeTile* stack0_10__;
    Celeste_Bridge* stack1_1__;
    System_String* stack1_3__;
    System_Random* stack1_4__;
    System_Collections_Generic_List_BridgeTile_* stack1_5__;
    Celeste_BridgeTile* stack1_6__;
    Celeste_Bridge* stack2_3__;
} Celeste_Bridge_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bridge_Update(Celeste_Bridge* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;
    int32_t k = 0;
    int32_t index = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    float stack0_6__;
    int32_t stack0_8__;
    int32_t stack1_0__;
    float stack1_2__;
    float stack2_0__;
    int32_t stack2_1__;
    untyped_ptr stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bridge_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_0022;
    frame__.stack0_3__ = frame__.entity;
    stack0_4__ = Celeste_Player_get_Dead(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_002f;
IL_0022:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->collapseSfx;
    stack1_0__ = 1;
    frame__.stack0_5__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_5__, (bool)stack1_0__);
IL_002f:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->canCollapse;
    if (stack0_4__ != false) goto IL_00cf;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_02b1;
    frame__.stack0_3__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 112.0f;
    stack1_2__ = stack1_2__ + stack2_0__;
    if (!(stack0_6__ >= stack1_2__)) goto IL_02b1;
    frame__.stack0_7__ = Scan_string1328__;
    stack1_0__ = 1;
    stack2_1__ = 1;
    stack0_4__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_7__, (bool)stack1_0__, (bool)stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->collapseSfx;
    frame__.stack1_3__ = Scan_string1329__;
    stack2_2__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_5__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_5__, frame__.stack1_3__, (System_String*)stack2_2__, stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->canCollapse = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->canEndCollapseA = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->canEndCollapseB = (bool)stack1_0__;
    stack0_8__ = 0;
    i = stack0_8__;
    goto IL_00c9;
IL_0094:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->tiles;
    stack1_0__ = 0;
    frame__.stack0_10__ = System_Collections_Generic_List_BridgeTile__get_Item__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0.1f;
    stack3_0__ = 0.5f;
    stack1_2__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_4__, stack2_0__, stack3_0__);
    Celeste_BridgeTile_Fall__System_Single(frame__.stack0_10__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->tiles;
    stack1_0__ = 0;
    System_Collections_Generic_List_BridgeTile__RemoveAt__System_Int32(frame__.stack0_9__, stack1_0__);
    stack0_8__ = i;
    stack1_0__ = 1;
    stack0_8__ = stack0_8__ + stack1_0__;
    i = stack0_8__;
IL_00c9:
    stack0_8__ = i;
    stack1_0__ = 11;
    if (stack0_8__ < stack1_0__) goto IL_0094;
    il2c_return_unlink(&frame__);
IL_00cf:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->tiles;
    stack0_8__ = System_Collections_Generic_List_BridgeTile__get_Count(frame__.stack0_9__);
    stack1_0__ = 0;
    if (stack0_8__ <= stack1_0__) goto IL_029c;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ != NULL) goto IL_00e4;
    il2c_return_unlink(&frame__);
IL_00e4:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->canEndCollapseA;
    if (stack0_4__ == false) goto IL_0168;
    frame__.stack0_3__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->width;
    stack2_0__ = (float)stack2_1__;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack2_0__ = 216.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    if (!(stack0_6__ > stack1_2__)) goto IL_0168;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->canEndCollapseA = (bool)stack1_0__;
    stack0_8__ = 0;
    j = stack0_8__;
    goto IL_0163;
IL_0116:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->tiles;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->tiles;
    stack1_0__ = System_Collections_Generic_List_BridgeTile__get_Count(frame__.stack1_5__);
    stack2_1__ = 8;
    stack1_0__ = stack1_0__ - stack2_1__;
    frame__.stack0_10__ = System_Collections_Generic_List_BridgeTile__get_Item__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0.1f;
    stack3_0__ = 0.5f;
    stack1_2__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_4__, stack2_0__, stack3_0__);
    Celeste_BridgeTile_Fall__System_Single(frame__.stack0_10__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->tiles;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->tiles;
    stack1_0__ = System_Collections_Generic_List_BridgeTile__get_Count(frame__.stack1_5__);
    stack2_1__ = 8;
    stack1_0__ = stack1_0__ - stack2_1__;
    System_Collections_Generic_List_BridgeTile__RemoveAt__System_Int32(frame__.stack0_9__, stack1_0__);
    stack0_8__ = j;
    stack1_0__ = 1;
    stack0_8__ = stack0_8__ + stack1_0__;
    j = stack0_8__;
IL_0163:
    stack0_8__ = j;
    stack1_0__ = 5;
    if (stack0_8__ < stack1_0__) goto IL_0116;
    il2c_return_unlink(&frame__);
IL_0168:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->canEndCollapseB;
    if (stack0_4__ == false) goto IL_01fd;
    frame__.stack0_3__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->width;
    stack2_0__ = (float)stack2_1__;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack2_0__ = 104.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    if (!(stack0_6__ > stack1_2__)) goto IL_01fd;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->canEndCollapseB = (bool)stack1_0__;
    stack0_8__ = 0;
    k = stack0_8__;
    goto IL_01f8;
IL_019a:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->tiles;
    stack0_8__ = System_Collections_Generic_List_BridgeTile__get_Count(frame__.stack0_9__);
    stack1_0__ = 0;
    if (stack0_8__ <= stack1_0__) goto IL_02b1;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->tiles;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->tiles;
    stack1_0__ = System_Collections_Generic_List_BridgeTile__get_Count(frame__.stack1_5__);
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ - stack2_1__;
    frame__.stack0_10__ = System_Collections_Generic_List_BridgeTile__get_Item__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0.1f;
    stack3_0__ = 0.3f;
    stack1_2__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_4__, stack2_0__, stack3_0__);
    Celeste_BridgeTile_Fall__System_Single(frame__.stack0_10__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->tiles;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->tiles;
    stack1_0__ = System_Collections_Generic_List_BridgeTile__get_Count(frame__.stack1_5__);
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ - stack2_1__;
    System_Collections_Generic_List_BridgeTile__RemoveAt__System_Int32(frame__.stack0_9__, stack1_0__);
    stack0_8__ = k;
    stack1_0__ = 1;
    stack0_8__ = stack0_8__ + stack1_0__;
    k = stack0_8__;
IL_01f8:
    stack0_8__ = k;
    stack1_0__ = 7;
    if (stack0_8__ < stack1_0__) goto IL_019a;
    il2c_return_unlink(&frame__);
IL_01fd:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->collapseTimer;
    stack1_2__ = 0.0f;
    if (!(stack0_6__ > stack1_2__)) goto IL_026e;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->collapseTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_0__->collapseTimer = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->tiles;
    stack0_8__ = System_Collections_Generic_List_BridgeTile__get_Count(frame__.stack0_9__);
    stack1_0__ = 5;
    if (stack0_8__ < stack1_0__) goto IL_02b1;
    frame__.stack0_3__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->tiles;
    stack2_1__ = 4;
    frame__.stack1_6__ = System_Collections_Generic_List_BridgeTile__get_Item__System_Int32(frame__.stack1_5__, stack2_1__);
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_6__);
    if (!(stack0_6__ >= stack1_2__)) goto IL_02b1;
    stack0_8__ = 0;
    index = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->tiles;
    stack1_0__ = index;
    frame__.stack0_10__ = System_Collections_Generic_List_BridgeTile__get_Item__System_Int32(frame__.stack0_9__, stack1_0__);
    stack1_2__ = 0.2f;
    Celeste_BridgeTile_Fall__System_Single(frame__.stack0_10__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->tiles;
    stack1_0__ = index;
    System_Collections_Generic_List_BridgeTile__RemoveAt__System_Int32(frame__.stack0_9__, stack1_0__);
    il2c_return_unlink(&frame__);
IL_026e:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->tiles;
    stack1_0__ = 0;
    frame__.stack0_10__ = System_Collections_Generic_List_BridgeTile__get_Item__System_Int32(frame__.stack0_9__, stack1_0__);
    stack1_2__ = 0.2f;
    Celeste_BridgeTile_Fall__System_Single(frame__.stack0_10__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->tiles;
    stack1_0__ = 0;
    System_Collections_Generic_List_BridgeTile__RemoveAt__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.2f;
    frame__.stack0_0__->collapseTimer = stack1_2__;
    il2c_return_unlink(&frame__);
IL_029c:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->ending;
    if (stack0_4__ != false) goto IL_02b1;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->ending = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_Bridge_StopCollapseLoop(frame__.stack0_0__);
IL_02b1:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Bridge.StopCollapseLoop()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Bridge_StopCollapseLoop_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Bridge* stack0_0__;
    Celeste_SoundSource* stack0_1__;
} Celeste_Bridge_StopCollapseLoop_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Bridge_StopCollapseLoop(Celeste_Bridge* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Bridge_StopCollapseLoop_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->collapseSfx;
    stack1_0__ = 1;
    frame__.stack0_1__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_1__, (bool)stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Bridge_VTABLE_DECL__ Celeste_Bridge_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Bridge_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Bridge_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Bridge_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Bridge, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Bridge_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Bridge, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Bridge, "Celeste.Bridge", IL2C_TYPE_REFERENCE, sizeof(Celeste_Bridge), Monocle_Entity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Bridge, tiles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Bridge, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Bridge, tileSizes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Bridge, collapseSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Bridge, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Bridge, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
