// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SeekerBarrierRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SeekerBarrierRenderer

extern /* private */ void Celeste_SeekerBarrierRenderer_RebuildEdges(Celeste_SeekerBarrierRenderer* this__);
extern /* private */ bool Celeste_SeekerBarrierRenderer_Inside__System_Int32_System_Int32(Celeste_SeekerBarrierRenderer* this__, int32_t tx, int32_t ty);
extern /* private */ void Celeste_SeekerBarrierRenderer_OnRenderBloom(Celeste_SeekerBarrierRenderer* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SeekerBarrierRenderer

///////////////////////////////////////
// [3] Celeste.SeekerBarrierRenderer..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerBarrierRenderer__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerBarrierRenderer* stack0_0__;
    System_Collections_Generic_List_SeekerBarrier_* stack1_0__;
    System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* stack1_1__;
    Monocle_BitTag* stack1_2__;
    Celeste_SeekerBarrierRenderer* stack1_4__;
    System_Action* stack1_5__;
    Celeste_CustomBloom* stack1_6__;
    Monocle_BitTag* stack2_0__;
} Celeste_SeekerBarrierRenderer__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerBarrierRenderer__ctor(Celeste_SeekerBarrierRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_3__;
    int32_t stack2_1__;
    intptr_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerBarrierRenderer__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_SeekerBarrier_);
    System_Collections_Generic_List_SeekerBarrier___ctor(frame__.stack1_0__);
    frame__.stack0_0__->list = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_SeekerBarrierRenderer_Edge_);
    System_Collections_Generic_List_SeekerBarrierRenderer_Edge___ctor(frame__.stack1_1__);
    frame__.stack0_0__->edges = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_Global_REF__;
    stack1_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    frame__.stack2_0__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_3__ = stack1_3__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_2__ = (intptr_t)Celeste_SeekerBarrierRenderer_OnRenderBloom;
    frame__.stack1_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_4__, stack2_2__);
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_CustomBloom);
    Celeste_CustomBloom__ctor__System_Action(frame__.stack1_6__, frame__.stack1_5__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SeekerBarrierRenderer.Track(Celeste.SeekerBarrier)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerBarrierRenderer_Track__Celeste_SeekerBarrier_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerBarrierRenderer* stack0_0__;
    System_Collections_Generic_List_SeekerBarrier_* stack0_1__;
    Monocle_VirtualMap_Boolean_* stack0_2__;
    Celeste_SeekerBarrier* stack0_3__;
    Celeste_SeekerBarrier* stack1_0__;
    Celeste_SeekerBarrierRenderer* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_Level* stack1_3__;
    Monocle_VirtualMap_Boolean_* stack1_7__;
    Celeste_SeekerBarrierRenderer* stack2_0__;
    Celeste_SeekerBarrierRenderer* stack3_1__;
} Celeste_SeekerBarrierRenderer_Track__Celeste_SeekerBarrier_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerBarrierRenderer_Track__Celeste_SeekerBarrier(Celeste_SeekerBarrierRenderer* this__, Celeste_SeekerBarrier* block)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    Microsoft_Xna_Framework_Rectangle* stack1_5__;
    int32_t stack1_6__;
    float stack1_8__;
    Microsoft_Xna_Framework_Rectangle* stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Rectangle* stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerBarrierRenderer_Track__Celeste_SeekerBarrier_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    frame__.stack1_0__ = block;
    System_Collections_Generic_List_SeekerBarrier__Add__Celeste_SeekerBarrier(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->tiles;
    if (frame__.stack0_2__ != NULL) goto IL_004c;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_2__, Celeste_Level);
    stack1_4__ = Celeste_Level_get_TileBounds(frame__.stack1_3__);
    frame__.stack0_0__->levelTileBounds = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_5__ = &frame__.stack1_1__->levelTileBounds;
    stack1_6__ = stack1_5__->Width;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->levelTileBounds;
    stack2_2__ = stack2_1__->Height;
    stack3_0__ = 0;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_VirtualMap_Boolean_);
    Monocle_VirtualMap_Boolean___ctor__System_Int32_System_Int32_System_Boolean(frame__.stack1_7__, stack1_6__, stack2_2__, (bool)stack3_0__);
    frame__.stack0_0__->tiles = frame__.stack1_7__;
IL_004c:
    frame__.stack0_3__ = block;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    stack0_5__ = (int32_t)stack0_4__;
    stack1_6__ = 8;
    stack0_5__ = stack0_5__ / stack1_6__;
    i = stack0_5__;
    goto IL_00a2;
IL_0058:
    frame__.stack0_3__ = block;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_3__);
    stack0_5__ = (int32_t)stack0_4__;
    stack1_6__ = 8;
    stack0_5__ = stack0_5__ / stack1_6__;
    j = stack0_5__;
    goto IL_008e;
IL_0064:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->tiles;
    stack1_6__ = i;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->levelTileBounds;
    stack2_2__ = stack2_1__->X;
    stack1_6__ = stack1_6__ - stack2_2__;
    stack2_2__ = j;
    frame__.stack3_1__ = this__;
    stack3_2__ = &frame__.stack3_1__->levelTileBounds;
    stack3_0__ = stack3_2__->Y;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack3_0__ = 1;
    Monocle_VirtualMap_Boolean__set_Item__System_Int32_System_Int32_System_Boolean(frame__.stack0_2__, stack1_6__, stack2_2__, (bool)stack3_0__);
    stack0_5__ = j;
    stack1_6__ = 1;
    stack0_5__ = stack0_5__ + stack1_6__;
    j = stack0_5__;
IL_008e:
    stack0_5__ = j;
    stack0_4__ = (float)stack0_5__;
    frame__.stack1_0__ = block;
    stack1_8__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_0__);
    stack2_3__ = 8.0f;
    stack1_8__ = stack1_8__ / stack2_3__;
    if (stack0_4__ < stack1_8__) goto IL_0064;
    stack0_5__ = i;
    stack1_6__ = 1;
    stack0_5__ = stack0_5__ + stack1_6__;
    i = stack0_5__;
IL_00a2:
    stack0_5__ = i;
    stack0_4__ = (float)stack0_5__;
    frame__.stack1_0__ = block;
    stack1_8__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_0__);
    stack2_3__ = 8.0f;
    stack1_8__ = stack1_8__ / stack2_3__;
    if (stack0_4__ < stack1_8__) goto IL_0058;
    frame__.stack0_0__ = this__;
    stack1_6__ = 1;
    frame__.stack0_0__->dirty = (bool)stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SeekerBarrierRenderer.Untrack(Celeste.SeekerBarrier)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerBarrierRenderer_Untrack__Celeste_SeekerBarrier_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerBarrierRenderer* stack0_0__;
    System_Collections_Generic_List_SeekerBarrier_* stack0_1__;
    Celeste_SeekerBarrier* stack0_4__;
    Monocle_VirtualMap_Boolean_* stack0_6__;
    Celeste_SeekerBarrier* stack1_0__;
    Celeste_SeekerBarrierRenderer* stack2_1__;
    Celeste_SeekerBarrierRenderer* stack3_0__;
} Celeste_SeekerBarrierRenderer_Untrack__Celeste_SeekerBarrier_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerBarrierRenderer_Untrack__Celeste_SeekerBarrier(Celeste_SeekerBarrierRenderer* this__, Celeste_SeekerBarrier* block)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    float stack0_5__;
    int32_t stack1_1__;
    untyped_ptr stack1_2__;
    float stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Rectangle* stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Rectangle* stack3_1__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerBarrierRenderer_Untrack__Celeste_SeekerBarrier_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    frame__.stack1_0__ = block;
    stack0_2__ = System_Collections_Generic_List_SeekerBarrier__Remove__Celeste_SeekerBarrier(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    stack0_3__ = System_Collections_Generic_List_SeekerBarrier__get_Count(frame__.stack0_1__);
    stack1_1__ = 0;
    if (stack0_3__ > stack1_1__) goto IL_0024;
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->tiles = (Monocle_VirtualMap_Boolean_*)stack1_2__;
    goto IL_008a;
IL_0024:
    frame__.stack0_4__ = block;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_4__);
    stack0_3__ = (int32_t)stack0_5__;
    stack1_1__ = 8;
    stack0_3__ = stack0_3__ / stack1_1__;
    i = stack0_3__;
    goto IL_007a;
IL_0030:
    frame__.stack0_4__ = block;
    stack0_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_4__);
    stack0_3__ = (int32_t)stack0_5__;
    stack1_1__ = 8;
    stack0_3__ = stack0_3__ / stack1_1__;
    j = stack0_3__;
    goto IL_0066;
IL_003c:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->tiles;
    stack1_1__ = i;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->levelTileBounds;
    stack2_3__ = stack2_2__->X;
    stack1_1__ = stack1_1__ - stack2_3__;
    stack2_3__ = j;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->levelTileBounds;
    stack3_2__ = stack3_1__->Y;
    stack2_3__ = stack2_3__ - stack3_2__;
    stack3_2__ = 0;
    Monocle_VirtualMap_Boolean__set_Item__System_Int32_System_Int32_System_Boolean(frame__.stack0_6__, stack1_1__, stack2_3__, (bool)stack3_2__);
    stack0_3__ = j;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    j = stack0_3__;
IL_0066:
    stack0_3__ = j;
    stack0_5__ = (float)stack0_3__;
    frame__.stack1_0__ = block;
    stack1_3__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 8.0f;
    stack1_3__ = stack1_3__ / stack2_0__;
    if (stack0_5__ < stack1_3__) goto IL_003c;
    stack0_3__ = i;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    i = stack0_3__;
IL_007a:
    stack0_3__ = i;
    stack0_5__ = (float)stack0_3__;
    frame__.stack1_0__ = block;
    stack1_3__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 8.0f;
    stack1_3__ = stack1_3__ / stack2_0__;
    if (stack0_5__ < stack1_3__) goto IL_0030;
IL_008a:
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->dirty = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SeekerBarrierRenderer.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerBarrierRenderer_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerBarrierRenderer* stack0_0__;
} Celeste_SeekerBarrierRenderer_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

/* Port (PSP) perf: empty barrier renderer (all normal rooms) does not enter the
 * camera/Rectangle/OnInterval work of UpdateEdges every tick. */
void Celeste_SeekerBarrierRenderer_Update(Celeste_SeekerBarrierRenderer* this__)
{
    if (this__ == NULL) return;
    if (this__->dirty) Celeste_SeekerBarrierRenderer_RebuildEdges(this__);
    if (this__->edges != NULL && this__->edges->_size > 0)
        Celeste_SeekerBarrierRenderer_UpdateEdges(this__);
}

///////////////////////////////////////
// [3] Celeste.SeekerBarrierRenderer.UpdateEdges()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerBarrierRenderer_UpdateEdges_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_SeekerBarrierRenderer* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* stack0_6__;
    Celeste_SeekerBarrierRenderer_Edge* stack0_7__;
    il2c_arraytype(System_Single)* stack0_9__;
    Monocle_Camera* stack1_0__;
    Celeste_SeekerBarrierRenderer* stack1_3__;
    System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* stack1_4__;
    Monocle_Scene* stack1_6__;
    Monocle_Camera* stack2_1__;
    Monocle_Camera* stack3_1__;
    Monocle_Camera* stack4_0__;
    Monocle_Camera* stack5_0__;
} Celeste_SeekerBarrierRenderer_UpdateEdges_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerBarrierRenderer_UpdateEdges(Celeste_SeekerBarrierRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle view;
    memset(&view, 0x00, sizeof view);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_4__;
    int32_t stack0_5__;
    bool stack0_8__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_5__;
    int32_t stack2_0__;
    float stack2_2__;
    int32_t stack3_0__;
    float stack3_2__;
    float stack4_1__;
    int32_t stack4_2__;
    float stack5_1__;
    int32_t stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerBarrierRenderer_UpdateEdges_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    frame__.camera = frame__.stack0_3__;
    stack0_4__ = &view;
    memset(stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    stack0_4__ = &view;
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_Left(frame__.stack1_0__);
    stack1_2__ = (int32_t)stack1_1__;
    stack2_0__ = 4;
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack2_1__ = frame__.camera;
    stack2_2__ = Monocle_Camera_get_Top(frame__.stack2_1__);
    stack2_0__ = (int32_t)stack2_2__;
    stack3_0__ = 4;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_1__ = frame__.camera;
    stack3_2__ = Monocle_Camera_get_Right(frame__.stack3_1__);
    frame__.stack4_0__ = frame__.camera;
    stack4_1__ = Monocle_Camera_get_Left(frame__.stack4_0__);
    stack3_2__ = stack3_2__ - stack4_1__;
    stack3_0__ = (int32_t)stack3_2__;
    stack4_2__ = 8;
    stack3_0__ = stack3_0__ + stack4_2__;
    frame__.stack4_0__ = frame__.camera;
    stack4_1__ = Monocle_Camera_get_Bottom(frame__.stack4_0__);
    frame__.stack5_0__ = frame__.camera;
    stack5_1__ = Monocle_Camera_get_Top(frame__.stack5_0__);
    stack4_1__ = stack4_1__ - stack5_1__;
    stack4_2__ = (int32_t)stack4_1__;
    stack5_2__ = 8;
    stack4_2__ = stack4_2__ + stack5_2__;
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(stack0_4__, stack1_2__, stack2_0__, stack3_0__, stack4_2__);
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_0156;
IL_0059:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->edges;
    stack1_2__ = i;
    frame__.stack0_7__ = System_Collections_Generic_List_SeekerBarrierRenderer_Edge__get_Item__System_Int32(frame__.stack0_6__, stack1_2__);
    stack0_8__ = frame__.stack0_7__->Visible;
    if (stack0_8__ == false) goto IL_00af;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 0.25f;
    stack2_0__ = i;
    stack2_2__ = (float)stack2_0__;
    stack3_2__ = 0.01f;
    stack2_2__ = stack2_2__ * stack3_2__;
    stack0_8__ = Monocle_Scene_OnInterval__System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_2__);
    if (stack0_8__ == false) goto IL_00f0;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->edges;
    stack1_2__ = i;
    frame__.stack0_7__ = System_Collections_Generic_List_SeekerBarrierRenderer_Edge__get_Item__System_Int32(frame__.stack0_6__, stack1_2__);
    stack1_5__ = &view;
    stack0_8__ = Celeste_SeekerBarrierRenderer_Edge_InView__Microsoft_Xna_Framework_Rectangle_REF(frame__.stack0_7__, stack1_5__);
    if (stack0_8__ != false) goto IL_00f0;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->edges;
    stack1_2__ = i;
    frame__.stack0_7__ = System_Collections_Generic_List_SeekerBarrierRenderer_Edge__get_Item__System_Int32(frame__.stack0_6__, stack1_2__);
    stack1_2__ = 0;
    frame__.stack0_7__->Visible = (bool)stack1_2__;
    goto IL_00f0;
IL_00af:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 0.05f;
    stack2_0__ = i;
    stack2_2__ = (float)stack2_0__;
    stack3_2__ = 0.01f;
    stack2_2__ = stack2_2__ * stack3_2__;
    stack0_8__ = Monocle_Scene_OnInterval__System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_2__);
    if (stack0_8__ == false) goto IL_00f0;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->edges;
    stack1_2__ = i;
    frame__.stack0_7__ = System_Collections_Generic_List_SeekerBarrierRenderer_Edge__get_Item__System_Int32(frame__.stack0_6__, stack1_2__);
    stack1_5__ = &view;
    stack0_8__ = Celeste_SeekerBarrierRenderer_Edge_InView__Microsoft_Xna_Framework_Rectangle_REF(frame__.stack0_7__, stack1_5__);
    if (stack0_8__ == false) goto IL_00f0;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->edges;
    stack1_2__ = i;
    frame__.stack0_7__ = System_Collections_Generic_List_SeekerBarrierRenderer_Edge__get_Item__System_Int32(frame__.stack0_6__, stack1_2__);
    stack1_2__ = 1;
    frame__.stack0_7__->Visible = (bool)stack1_2__;
IL_00f0:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->edges;
    stack1_2__ = i;
    frame__.stack0_7__ = System_Collections_Generic_List_SeekerBarrierRenderer_Edge__get_Item__System_Int32(frame__.stack0_6__, stack1_2__);
    stack0_8__ = frame__.stack0_7__->Visible;
    if (stack0_8__ == false) goto IL_0152;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 0.05f;
    stack2_0__ = i;
    stack2_2__ = (float)stack2_0__;
    stack3_2__ = 0.01f;
    stack2_2__ = stack2_2__ * stack3_2__;
    stack0_8__ = Monocle_Scene_OnInterval__System_Single_System_Single(frame__.stack0_1__, stack1_1__, stack2_2__);
    if (stack0_8__ != false) goto IL_0130;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->edges;
    stack1_2__ = i;
    frame__.stack0_7__ = System_Collections_Generic_List_SeekerBarrierRenderer_Edge__get_Item__System_Int32(frame__.stack0_6__, stack1_2__);
    frame__.stack0_9__ = frame__.stack0_7__->Wave;
    if (frame__.stack0_9__ != NULL) goto IL_0152;
IL_0130:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->edges;
    stack1_2__ = i;
    frame__.stack0_7__ = System_Collections_Generic_List_SeekerBarrierRenderer_Edge__get_Item__System_Int32(frame__.stack0_6__, stack1_2__);
    frame__.stack1_3__ = this__;
    frame__.stack1_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_3__);
    stack1_1__ = frame__.stack1_6__->TimeActive;
    stack2_2__ = 3.0f;
    stack1_1__ = stack1_1__ * stack2_2__;
    Celeste_SeekerBarrierRenderer_Edge_UpdateWave__System_Single(frame__.stack0_7__, stack1_1__);
IL_0152:
    stack0_5__ = i;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    i = stack0_5__;
IL_0156:
    stack0_5__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->edges;
    stack1_2__ = System_Collections_Generic_List_SeekerBarrierRenderer_Edge__get_Count(frame__.stack1_4__);
    if (stack0_5__ < stack1_2__) goto IL_0059;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SeekerBarrierRenderer.RebuildEdges()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_SeekerBarrierRenderer_RebuildEdges_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerBarrierRenderer_RebuildEdges_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Point)* array;
    Celeste_SeekerBarrier* item;
    il2c_arraytype(Microsoft_Xna_Framework_Point)* local9__;
    Celeste_SeekerBarrierRenderer* stack0_0__;
    System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* stack0_1__;
    System_Collections_Generic_List_SeekerBarrier_* stack0_2__;
    Monocle_Scene* stack0_5__;
    Celeste_Level* stack0_6__;
    il2c_arraytype(Microsoft_Xna_Framework_Point)* stack0_9__;
    Celeste_SeekerBarrier* stack0_13__;
    Celeste_Level* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Point)* stack1_4__;
    Celeste_SeekerBarrier* stack1_5__;
    Celeste_SeekerBarrierRenderer_Edge* stack1_10__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local5___type__;
    const System_Collections_Generic_List_SeekerBarrier__Enumerator* local5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_SeekerBarrier__Enumerator* stack0_11___value_ptr__;
} Celeste_SeekerBarrierRenderer_RebuildEdges_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerBarrierRenderer_RebuildEdges(Celeste_SeekerBarrierRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Rectangle tileBounds;
    memset((void*)&tileBounds, 0x00, sizeof tileBounds);
    volatile Microsoft_Xna_Framework_Point val2;
    memset((void*)&val2, 0x00, sizeof val2);
    volatile Microsoft_Xna_Framework_Point val3;
    memset((void*)&val3, 0x00, sizeof val3);
    volatile Microsoft_Xna_Framework_Point val4;
    memset((void*)&val4, 0x00, sizeof val4);
    volatile System_Collections_Generic_List_SeekerBarrier__Enumerator local5__;
    memset((void*)&local5__, 0x00, sizeof local5__);
    volatile int32_t i = 0;
    volatile int32_t j = 0;
    volatile int32_t local10__ = 0;
    volatile Microsoft_Xna_Framework_Point val;
    memset((void*)&val, 0x00, sizeof val);
    volatile Microsoft_Xna_Framework_Vector2 val5;
    memset((void*)&val5, 0x00, sizeof val5);
    volatile Microsoft_Xna_Framework_Vector2 a;
    memset((void*)&a, 0x00, sizeof a);
    volatile Microsoft_Xna_Framework_Vector2 b;
    memset((void*)&b, 0x00, sizeof b);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    System_Collections_Generic_List_SeekerBarrier__Enumerator* stack0_4__;
    Microsoft_Xna_Framework_Rectangle stack0_7__;
    Microsoft_Xna_Framework_Rectangle* stack0_8__;
    Microsoft_Xna_Framework_Point* stack0_10__;
    System_Collections_Generic_List_SeekerBarrier__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    bool stack0_12__;
    float stack0_14__;
    Microsoft_Xna_Framework_Point stack0_15__;
    Microsoft_Xna_Framework_Vector2 stack0_16__;
    int32_t* stack0_17__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle stack1_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    float stack1_6__;
    uintptr_t stack1_7__;
    Microsoft_Xna_Framework_Point stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    int32_t* stack1_11__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Point stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Point stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerBarrierRenderer_RebuildEdges_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_SeekerBarrier__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_SeekerBarrier__Enumerator), NULL };
    frame__.local5___value_ptr__ = &local5__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->dirty = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->edges;
    System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Clear(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->list;
    stack0_3__ = System_Collections_Generic_List_SeekerBarrier__get_Count(frame__.stack0_2__);
    stack1_0__ = 0;
    if (stack0_3__ > stack1_0__) goto IL_0021;
    il2c_return_unlink(&frame__);
IL_0021:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Level);
    frame__.stack1_1__ = frame__.stack0_6__;
    stack1_2__ = Celeste_Level_get_TileBounds(frame__.stack1_1__);
    tileBounds = stack1_2__;
    stack1_3__ = &tileBounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_3__);
    frame__.stack1_1__ = frame__.stack0_6__;
    stack1_2__ = Celeste_Level_get_TileBounds(frame__.stack1_1__);
    tileBounds = stack1_2__;
    stack1_3__ = &tileBounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_3__);
    frame__.stack1_1__ = frame__.stack0_6__;
    stack1_2__ = Celeste_Level_get_TileBounds(frame__.stack1_1__);
    tileBounds = stack1_2__;
    stack1_3__ = &tileBounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_3__);
    stack0_7__ = Celeste_Level_get_TileBounds(frame__.stack0_6__);
    tileBounds = stack0_7__;
    stack0_8__ = &tileBounds;
    stack0_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack0_8__);
    stack0_3__ = 4;
    frame__.stack0_9__ = il2c_new_array(Microsoft_Xna_Framework_Point, stack0_3__);
    frame__.stack1_4__ = frame__.stack0_9__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    stack4_0__ = -1;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack3_1__, stack3_0__, stack4_0__);
    il2c_array_item(frame__.stack1_4__, Microsoft_Xna_Framework_Point, stack2_0__) = stack3_1__;
    frame__.stack1_4__ = frame__.stack0_9__;
    stack2_0__ = 1;
    stack3_0__ = 0;
    stack4_0__ = 1;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack3_1__, stack3_0__, stack4_0__);
    il2c_array_item(frame__.stack1_4__, Microsoft_Xna_Framework_Point, stack2_0__) = stack3_1__;
    frame__.stack1_4__ = frame__.stack0_9__;
    stack2_0__ = 2;
    stack3_0__ = -1;
    stack4_0__ = 0;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack3_1__, stack3_0__, stack4_0__);
    il2c_array_item(frame__.stack1_4__, Microsoft_Xna_Framework_Point, stack2_0__) = stack3_1__;
    frame__.stack1_4__ = frame__.stack0_9__;
    stack2_0__ = 3;
    stack3_0__ = 1;
    stack4_0__ = 0;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack3_1__, stack3_0__, stack4_0__);
    il2c_array_item(frame__.stack1_4__, Microsoft_Xna_Framework_Point, stack2_0__) = stack3_1__;
    frame__.stack0_9__ = (il2c_arraytype(Microsoft_Xna_Framework_Point)*)frame__.stack0_9__;
    frame__.array = frame__.stack0_9__;
    stack0_10__ = &val2;
    memset(stack0_10__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    stack0_10__ = &val3;
    memset(stack0_10__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    stack0_10__ = &val4;
    memset(stack0_10__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->list;
    stack0_11__ = System_Collections_Generic_List_SeekerBarrier__GetEnumerator(frame__.stack0_2__);
    local5__ = stack0_11__;
    il2c_try(nest0, Celeste_SeekerBarrierRenderer_RebuildEdges_ExceptionFilter0__)
    {
        goto IL_0315;
    IL_00d5:
        stack0_4__ = &local5__;
        frame__.stack0_13__ = System_Collections_Generic_List_SeekerBarrier__Enumerator_get_Current(stack0_4__);
        frame__.item = frame__.stack0_13__;
        frame__.stack0_13__ = frame__.item;
        stack0_14__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_13__);
        stack0_3__ = (int32_t)stack0_14__;
        stack1_0__ = 8;
        stack0_3__ = stack0_3__ / stack1_0__;
        i = stack0_3__;
        goto IL_0300;
    IL_00ef:
        frame__.stack0_13__ = frame__.item;
        stack0_14__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_13__);
        stack0_3__ = (int32_t)stack0_14__;
        stack1_0__ = 8;
        stack0_3__ = stack0_3__ / stack1_0__;
        j = stack0_3__;
        goto IL_02e5;
    IL_0100:
        frame__.stack0_9__ = frame__.array;
        frame__.local9__ = frame__.stack0_9__;
        stack0_3__ = 0;
        local10__ = stack0_3__;
        goto IL_02d4;
    IL_010b:
        frame__.stack0_9__ = frame__.local9__;
        stack1_0__ = local10__;
        stack0_15__ = il2c_array_item(frame__.stack0_9__, Microsoft_Xna_Framework_Point, stack1_0__);
        val = stack0_15__;
        stack0_15__ = val;
        stack0_3__ = stack0_15__.Y;
        stack0_3__ = -stack0_3__;
        stack1_8__ = val;
        stack1_0__ = stack1_8__.X;
        memset(&stack0_15__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
        Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack0_15__, stack0_3__, stack1_0__);
        val2 = stack0_15__;
        frame__.stack0_0__ = this__;
        stack1_0__ = i;
        stack2_2__ = val;
        stack2_0__ = stack2_2__.X;
        stack1_0__ = stack1_0__ + stack2_0__;
        stack2_0__ = j;
        stack3_1__ = val;
        stack3_0__ = stack3_1__.Y;
        stack2_0__ = stack2_0__ + stack3_0__;
        stack0_12__ = Celeste_SeekerBarrierRenderer_Inside__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
        if (stack0_12__ != false) goto IL_02ce;
        frame__.stack0_0__ = this__;
        stack1_0__ = i;
        stack2_2__ = val2;
        stack2_0__ = stack2_2__.X;
        stack1_0__ = stack1_0__ - stack2_0__;
        stack2_0__ = j;
        stack3_1__ = val2;
        stack3_0__ = stack3_1__.Y;
        stack2_0__ = stack2_0__ - stack3_0__;
        stack0_12__ = Celeste_SeekerBarrierRenderer_Inside__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
        if (stack0_12__ == false) goto IL_0191;
        frame__.stack0_0__ = this__;
        stack1_0__ = i;
        stack2_2__ = val;
        stack2_0__ = stack2_2__.X;
        stack1_0__ = stack1_0__ + stack2_0__;
        stack2_2__ = val2;
        stack2_0__ = stack2_2__.X;
        stack1_0__ = stack1_0__ - stack2_0__;
        stack2_0__ = j;
        stack3_1__ = val;
        stack3_0__ = stack3_1__.Y;
        stack2_0__ = stack2_0__ + stack3_0__;
        stack3_1__ = val2;
        stack3_0__ = stack3_1__.Y;
        stack2_0__ = stack2_0__ - stack3_0__;
        stack0_12__ = Celeste_SeekerBarrierRenderer_Inside__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
        if (stack0_12__ == false) goto IL_02ce;
    IL_0191:
        stack0_3__ = i;
        stack1_0__ = j;
        memset(&stack0_15__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
        Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack0_15__, stack0_3__, stack1_0__);
        val3 = stack0_15__;
        stack0_3__ = i;
        stack1_8__ = val2;
        stack1_0__ = stack1_8__.X;
        stack0_3__ = stack0_3__ + stack1_0__;
        stack1_0__ = j;
        stack2_2__ = val2;
        stack2_0__ = stack2_2__.Y;
        stack1_0__ = stack1_0__ + stack2_0__;
        memset(&stack0_15__, 0x00, sizeof(Microsoft_Xna_Framework_Point));
        Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(&stack0_15__, stack0_3__, stack1_0__);
        val4 = stack0_15__;
        stack0_14__ = 4.0f;
        memset(&stack0_16__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single(&stack0_16__, stack0_14__);
        stack1_8__ = val;
        stack1_0__ = stack1_8__.X;
        stack2_2__ = val2;
        stack2_0__ = stack2_2__.X;
        stack1_0__ = stack1_0__ - stack2_0__;
        stack1_6__ = (float)stack1_0__;
        stack2_2__ = val;
        stack2_0__ = stack2_2__.Y;
        stack3_1__ = val2;
        stack3_0__ = stack3_1__.Y;
        stack2_0__ = stack2_0__ - stack3_0__;
        stack2_1__ = (float)stack2_0__;
        memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_9__, stack1_6__, stack2_1__);
        stack2_1__ = 4.0f;
        stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_9__, stack2_1__);
        stack0_16__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_16__, stack1_9__);
        val5 = stack0_16__;
        goto IL_0216;
    IL_01f4:
        stack0_10__ = &val4;
        stack0_17__ = &stack0_10__->X;
        stack1_11__ = stack0_17__;
        stack1_0__ = *stack1_11__;
        stack2_2__ = val2;
        stack2_0__ = stack2_2__.X;
        stack1_0__ = stack1_0__ + stack2_0__;
        *stack0_17__ = stack1_0__;
        stack0_10__ = &val4;
        stack0_17__ = &stack0_10__->Y;
        stack1_11__ = stack0_17__;
        stack1_0__ = *stack1_11__;
        stack2_2__ = val2;
        stack2_0__ = stack2_2__.Y;
        stack1_0__ = stack1_0__ + stack2_0__;
        *stack0_17__ = stack1_0__;
    IL_0216:
        frame__.stack0_0__ = this__;
        stack1_8__ = val4;
        stack1_0__ = stack1_8__.X;
        stack2_2__ = val4;
        stack2_0__ = stack2_2__.Y;
        stack0_12__ = Celeste_SeekerBarrierRenderer_Inside__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
        if (stack0_12__ == false) goto IL_0252;
        frame__.stack0_0__ = this__;
        stack1_8__ = val4;
        stack1_0__ = stack1_8__.X;
        stack2_2__ = val;
        stack2_0__ = stack2_2__.X;
        stack1_0__ = stack1_0__ + stack2_0__;
        stack2_2__ = val4;
        stack2_0__ = stack2_2__.Y;
        stack3_1__ = val;
        stack3_0__ = stack3_1__.Y;
        stack2_0__ = stack2_0__ + stack3_0__;
        stack0_12__ = Celeste_SeekerBarrierRenderer_Inside__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
        if (stack0_12__ == false) goto IL_01f4;
    IL_0252:
        stack0_15__ = val3;
        stack0_3__ = stack0_15__.X;
        stack0_14__ = (float)stack0_3__;
        stack1_8__ = val3;
        stack1_0__ = stack1_8__.Y;
        stack1_6__ = (float)stack1_0__;
        memset(&stack0_16__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_16__, stack0_14__, stack1_6__);
        stack1_6__ = 8.0f;
        stack0_16__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_16__, stack1_6__);
        stack1_9__ = val5;
        stack0_16__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_16__, stack1_9__);
        frame__.stack1_5__ = frame__.item;
        stack1_9__ = frame__.stack1_5__->Position;
        stack0_16__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_16__, stack1_9__);
        a = stack0_16__;
        stack0_15__ = val4;
        stack0_3__ = stack0_15__.X;
        stack0_14__ = (float)stack0_3__;
        stack1_8__ = val4;
        stack1_0__ = stack1_8__.Y;
        stack1_6__ = (float)stack1_0__;
        memset(&stack0_16__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_16__, stack0_14__, stack1_6__);
        stack1_6__ = 8.0f;
        stack0_16__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_16__, stack1_6__);
        stack1_9__ = val5;
        stack0_16__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_16__, stack1_9__);
        frame__.stack1_5__ = frame__.item;
        stack1_9__ = frame__.stack1_5__->Position;
        stack0_16__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_16__, stack1_9__);
        b = stack0_16__;
        frame__.stack0_0__ = this__;
        frame__.stack0_1__ = frame__.stack0_0__->edges;
        frame__.stack1_5__ = frame__.item;
        stack2_3__ = a;
        stack3_2__ = b;
        frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_SeekerBarrierRenderer_Edge);
        Celeste_SeekerBarrierRenderer_Edge__ctor__Celeste_SeekerBarrier_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack1_10__, frame__.stack1_5__, stack2_3__, stack3_2__);
        System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Add__Celeste_SeekerBarrierRenderer_Edge(frame__.stack0_1__, frame__.stack1_10__);
    IL_02ce:
        stack0_3__ = local10__;
        stack1_0__ = 1;
        stack0_3__ = stack0_3__ + stack1_0__;
        local10__ = stack0_3__;
    IL_02d4:
        stack0_3__ = local10__;
        frame__.stack1_4__ = frame__.local9__;
        stack1_7__ = (uintptr_t)frame__.stack1_4__->Length;
        stack1_0__ = (int32_t)stack1_7__;
        if (stack0_3__ < stack1_0__) goto IL_010b;
        stack0_3__ = j;
        stack1_0__ = 1;
        stack0_3__ = stack0_3__ + stack1_0__;
        j = stack0_3__;
    IL_02e5:
        stack0_3__ = j;
        stack0_14__ = (float)stack0_3__;
        frame__.stack1_5__ = frame__.item;
        stack1_6__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_5__);
        stack2_1__ = 8.0f;
        stack1_6__ = stack1_6__ / stack2_1__;
        if (stack0_14__ < stack1_6__) goto IL_0100;
        stack0_3__ = i;
        stack1_0__ = 1;
        stack0_3__ = stack0_3__ + stack1_0__;
        i = stack0_3__;
    IL_0300:
        stack0_3__ = i;
        stack0_14__ = (float)stack0_3__;
        frame__.stack1_5__ = frame__.item;
        stack1_6__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_5__);
        stack2_1__ = 8.0f;
        stack1_6__ = stack1_6__ / stack2_1__;
        if (stack0_14__ < stack1_6__) goto IL_00ef;
    IL_0315:
        stack0_4__ = &local5__;
        stack0_12__ = System_Collections_Generic_List_SeekerBarrier__Enumerator_MoveNext(stack0_4__);
        if (stack0_12__ != false) goto IL_00d5;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local5__;
        System_Collections_Generic_List_SeekerBarrier__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0331);
    }
    il2c_end_try(nest0);
IL_0331:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SeekerBarrierRenderer.Inside(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerBarrierRenderer_Inside__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerBarrierRenderer* stack0_0__;
    Monocle_VirtualMap_Boolean_* stack0_1__;
    Celeste_SeekerBarrierRenderer* stack2_0__;
    Celeste_SeekerBarrierRenderer* stack3_0__;
} Celeste_SeekerBarrierRenderer_Inside__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SeekerBarrierRenderer_Inside__System_Int32_System_Int32(Celeste_SeekerBarrierRenderer* this__, int32_t tx, int32_t ty)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle* stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack3_1__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerBarrierRenderer_Inside__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->tiles;
    stack1_0__ = tx;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->levelTileBounds;
    stack2_2__ = stack2_1__->X;
    stack1_0__ = stack1_0__ - stack2_2__;
    stack2_2__ = ty;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->levelTileBounds;
    stack3_2__ = stack3_1__->Y;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack0_2__ = Monocle_VirtualMap_Boolean__get_Item__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_2__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.SeekerBarrierRenderer.OnRenderBloom()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_SeekerBarrierRenderer_OnRenderBloom_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_SeekerBarrierRenderer_OnRenderBloom_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerBarrierRenderer_OnRenderBloom_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_SeekerBarrier* item;
    Celeste_SeekerBarrierRenderer_Edge* edge;
    Celeste_SeekerBarrierRenderer* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    System_Collections_Generic_List_SeekerBarrier_* stack0_7__;
    Celeste_SeekerBarrier* stack0_12__;
    System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* stack0_13__;
    Celeste_SeekerBarrierRenderer_Edge* stack0_15__;
    Monocle_Camera* stack1_0__;
    Celeste_SeekerBarrier* stack1_3__;
    Celeste_SeekerBarrierRenderer_Edge* stack1_4__;
    Monocle_Camera* stack2_0__;
    Celeste_SeekerBarrier* stack2_3__;
    Celeste_SeekerBarrierRenderer_Edge* stack2_4__;
    Monocle_Camera* stack3_0__;
    Celeste_SeekerBarrier* stack3_3__;
    Celeste_SeekerBarrierRenderer_Edge* stack3_4__;
    il2c_arraytype(System_Single)* stack3_5__;
    Monocle_Camera* stack4_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_SeekerBarrier__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_SeekerBarrier__Enumerator* stack0_8___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_14___type__;
    const System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator* stack0_14___value_ptr__;
} Celeste_SeekerBarrierRenderer_OnRenderBloom_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerBarrierRenderer_OnRenderBloom(Celeste_SeekerBarrierRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_SeekerBarrier__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack0_6__;
    System_Collections_Generic_List_SeekerBarrier__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    System_Collections_Generic_List_SeekerBarrier__Enumerator* stack0_9__;
    System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator* stack0_10__;
    bool stack0_11__;
    System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator stack0_14__;
    memset(&stack0_14__, 0, sizeof stack0_14__);
    Microsoft_Xna_Framework_Vector2 stack0_16__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    Microsoft_Xna_Framework_Color stack2_6__;
    float stack3_1__;
    int32_t stack3_2__;
    float stack4_1__;
    Microsoft_Xna_Framework_Color stack4_2__;
    int32_t stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerBarrierRenderer_OnRenderBloom_EXECUTION_FRAME__ frame__ =
        { NULL, 22, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_SeekerBarrier__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_SeekerBarrier__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    frame__.stack0_14___value_ptr__ = &stack0_14__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    frame__.camera = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.camera;
    stack0_4__ = Monocle_Camera_get_Left(frame__.stack0_3__);
    stack0_5__ = (int32_t)stack0_4__;
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_Top(frame__.stack1_0__);
    stack1_2__ = (int32_t)stack1_1__;
    frame__.stack2_0__ = frame__.camera;
    stack2_1__ = Monocle_Camera_get_Right(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.camera;
    stack3_1__ = Monocle_Camera_get_Left(frame__.stack3_0__);
    stack2_1__ = stack2_1__ - stack3_1__;
    stack2_2__ = (int32_t)stack2_1__;
    frame__.stack3_0__ = frame__.camera;
    stack3_1__ = Monocle_Camera_get_Bottom(frame__.stack3_0__);
    frame__.stack4_0__ = frame__.camera;
    stack4_1__ = Monocle_Camera_get_Top(frame__.stack4_0__);
    stack3_1__ = stack3_1__ - stack4_1__;
    stack3_2__ = (int32_t)stack3_1__;
    memset(&stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack0_6__, stack0_5__, stack1_2__, stack2_2__, stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->list;
    stack0_8__ = System_Collections_Generic_List_SeekerBarrier__GetEnumerator(frame__.stack0_7__);
    local1__ = stack0_8__;
    il2c_try(nest0, Celeste_SeekerBarrierRenderer_OnRenderBloom_ExceptionFilter0__)
    {
        goto IL_0081;
    IL_004f:
        stack0_9__ = &local1__;
        frame__.stack0_12__ = System_Collections_Generic_List_SeekerBarrier__Enumerator_get_Current(stack0_9__);
        frame__.item = frame__.stack0_12__;
        frame__.stack0_12__ = frame__.item;
        stack0_11__ = frame__.stack0_12__->Visible;
        if (stack0_11__ == false) goto IL_0081;
        frame__.stack0_12__ = frame__.item;
        stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_12__);
        frame__.stack1_3__ = frame__.item;
        stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_3__);
        frame__.stack2_3__ = frame__.item;
        stack2_1__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack2_3__);
        frame__.stack3_3__ = frame__.item;
        stack3_1__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack3_3__);
        stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
        Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_4__, stack1_1__, stack2_1__, stack3_1__, stack4_2__);
    IL_0081:
        stack0_9__ = &local1__;
        stack0_11__ = System_Collections_Generic_List_SeekerBarrier__Enumerator_MoveNext(stack0_9__);
        if (stack0_11__ != false) goto IL_004f;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_9__ = &local1__;
        System_Collections_Generic_List_SeekerBarrier__Enumerator_Dispose(stack0_9__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_009a);
    }
    il2c_end_try(nest0);
IL_009a:
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->edges;
    stack0_14__ = System_Collections_Generic_List_SeekerBarrierRenderer_Edge__GetEnumerator(frame__.stack0_13__);
    local3__ = stack0_14__;
    il2c_try(nest0, Celeste_SeekerBarrierRenderer_OnRenderBloom_ExceptionFilter1__)
    {
        goto IL_0146;
    IL_00ab:
        stack0_10__ = &local3__;
        frame__.stack0_15__ = System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator_get_Current(stack0_10__);
        frame__.edge = frame__.stack0_15__;
        frame__.stack0_15__ = frame__.edge;
        stack0_11__ = frame__.stack0_15__->Visible;
        if (stack0_11__ == false) goto IL_0146;
        frame__.stack0_15__ = frame__.edge;
        frame__.stack0_12__ = frame__.stack0_15__->Parent;
        stack0_16__ = frame__.stack0_12__->Position;
        frame__.stack1_4__ = frame__.edge;
        stack1_5__ = frame__.stack1_4__->A;
        stack0_16__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_16__, stack1_5__);
        val = stack0_16__;
        frame__.stack0_15__ = frame__.edge;
        frame__.stack0_12__ = frame__.stack0_15__->Parent;
        stack0_16__ = frame__.stack0_12__->Position;
        frame__.stack1_4__ = frame__.edge;
        stack1_5__ = frame__.stack1_4__->B;
        stack0_16__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_16__, stack1_5__);
        stack0_5__ = 0;
        i = stack0_5__;
        goto IL_013a;
    IL_00f8:
        stack0_16__ = val;
        frame__.stack1_4__ = frame__.edge;
        stack1_5__ = frame__.stack1_4__->Normal;
        stack2_2__ = i;
        stack2_1__ = (float)stack2_2__;
        stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_1__);
        stack0_16__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_16__, stack1_5__);
        stack1_5__ = stack0_16__;
        frame__.stack2_4__ = frame__.edge;
        stack2_5__ = frame__.stack2_4__->Perpendicular;
        frame__.stack3_4__ = frame__.edge;
        frame__.stack3_5__ = frame__.stack3_4__->Wave;
        stack4_3__ = i;
        stack3_1__ = il2c_array_item(frame__.stack3_5__, float, stack4_3__);
        stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_5__, stack3_1__);
        stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_5__);
        stack2_6__ = Microsoft_Xna_Framework_Color_get_White();
        Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_16__, stack1_5__, stack2_6__);
        stack0_5__ = i;
        stack1_2__ = 1;
        stack0_5__ = stack0_5__ + stack1_2__;
        i = stack0_5__;
    IL_013a:
        stack0_5__ = i;
        stack0_4__ = (float)stack0_5__;
        frame__.stack1_4__ = frame__.edge;
        stack1_1__ = frame__.stack1_4__->Length;
        if (stack0_4__ <= stack1_1__) goto IL_00f8;
    IL_0146:
        stack0_10__ = &local3__;
        stack0_11__ = System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator_MoveNext(stack0_10__);
        if (stack0_11__ != false) goto IL_00ab;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_10__ = &local3__;
        System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator_Dispose(stack0_10__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0162);
    }
    il2c_end_try(nest0);
IL_0162:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SeekerBarrierRenderer.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_SeekerBarrierRenderer_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_SeekerBarrierRenderer_Render_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerBarrierRenderer_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerBarrier* item;
    Celeste_SeekerBarrierRenderer_Edge* edge;
    Celeste_SeekerBarrierRenderer* stack0_0__;
    System_Collections_Generic_List_SeekerBarrier_* stack0_1__;
    Celeste_SeekerBarrier* stack0_8__;
    Monocle_Collider* stack0_9__;
    System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* stack0_10__;
    Celeste_SeekerBarrierRenderer_Edge* stack0_12__;
    Celeste_SeekerBarrierRenderer_Edge* stack1_3__;
    Celeste_SeekerBarrierRenderer_Edge* stack2_0__;
    Celeste_SeekerBarrier* stack2_1__;
    Celeste_SeekerBarrierRenderer_Edge* stack3_0__;
    il2c_arraytype(System_Single)* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_SeekerBarrier__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_SeekerBarrier__Enumerator* stack0_6___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator* stack0_11___value_ptr__;
} Celeste_SeekerBarrierRenderer_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerBarrierRenderer_Render(Celeste_SeekerBarrierRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Color color;
    memset((void*)&color, 0x00, sizeof color);
    volatile Microsoft_Xna_Framework_Color val;
    memset((void*)&val, 0x00, sizeof val);
    volatile System_Collections_Generic_List_SeekerBarrier__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);
    volatile Microsoft_Xna_Framework_Vector2 val2;
    memset((void*)&val2, 0x00, sizeof val2);
    volatile int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    System_Collections_Generic_List_SeekerBarrier__Enumerator* stack0_3__;
    System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator* stack0_4__;
    Microsoft_Xna_Framework_Color stack0_5__;
    System_Collections_Generic_List_SeekerBarrier__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    bool stack0_7__;
    System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    Microsoft_Xna_Framework_Vector2 stack0_13__;
    float stack0_14__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Color stack2_5__;
    float stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerBarrierRenderer_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 13, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_SeekerBarrier__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_SeekerBarrier__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    stack0_2__ = System_Collections_Generic_List_SeekerBarrier__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ > stack1_0__) goto IL_000f;
    il2c_return_unlink(&frame__);
IL_000f:
    stack0_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack1_1__ = 0.15f;
    stack0_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_1__);
    color = stack0_5__;
    stack0_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack1_1__ = 0.25f;
    stack0_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_1__);
    val = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    stack0_6__ = System_Collections_Generic_List_SeekerBarrier__GetEnumerator(frame__.stack0_1__);
    local2__ = stack0_6__;
    il2c_try(nest0, Celeste_SeekerBarrierRenderer_Render_ExceptionFilter0__)
    {
        goto IL_0059;
    IL_003d:
        stack0_3__ = &local2__;
        frame__.stack0_8__ = System_Collections_Generic_List_SeekerBarrier__Enumerator_get_Current(stack0_3__);
        frame__.item = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.item;
        stack0_7__ = frame__.stack0_8__->Visible;
        if (stack0_7__ == false) goto IL_0059;
        frame__.stack0_8__ = frame__.item;
        frame__.stack0_9__ = Monocle_Entity_get_Collider((Monocle_Entity*)frame__.stack0_8__);
        stack1_2__ = color;
        Monocle_Draw_Rect__Monocle_Collider_Microsoft_Xna_Framework_Color(frame__.stack0_9__, stack1_2__);
    IL_0059:
        stack0_3__ = &local2__;
        stack0_7__ = System_Collections_Generic_List_SeekerBarrier__Enumerator_MoveNext(stack0_3__);
        if (stack0_7__ != false) goto IL_003d;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local2__;
        System_Collections_Generic_List_SeekerBarrier__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0072);
    }
    il2c_end_try(nest0);
IL_0072:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->edges;
    stack0_2__ = System_Collections_Generic_List_SeekerBarrierRenderer_Edge__get_Count(frame__.stack0_10__);
    stack1_0__ = 0;
    if (stack0_2__ > stack1_0__) goto IL_0081;
    il2c_return_unlink(&frame__);
IL_0081:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->edges;
    stack0_11__ = System_Collections_Generic_List_SeekerBarrierRenderer_Edge__GetEnumerator(frame__.stack0_10__);
    local4__ = stack0_11__;
    il2c_try(nest0, Celeste_SeekerBarrierRenderer_Render_ExceptionFilter1__)
    {
        goto IL_0142;
    IL_0093:
        stack0_4__ = &local4__;
        frame__.stack0_12__ = System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator_get_Current(stack0_4__);
        frame__.edge = frame__.stack0_12__;
        frame__.stack0_12__ = frame__.edge;
        stack0_7__ = frame__.stack0_12__->Visible;
        if (stack0_7__ == false) goto IL_0142;
        frame__.stack0_12__ = frame__.edge;
        frame__.stack0_8__ = frame__.stack0_12__->Parent;
        stack0_13__ = frame__.stack0_8__->Position;
        frame__.stack1_3__ = frame__.edge;
        stack1_4__ = frame__.stack1_3__->A;
        stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_13__, stack1_4__);
        val2 = stack0_13__;
        frame__.stack0_12__ = frame__.edge;
        frame__.stack0_8__ = frame__.stack0_12__->Parent;
        stack0_13__ = frame__.stack0_8__->Position;
        frame__.stack1_3__ = frame__.edge;
        stack1_4__ = frame__.stack1_3__->B;
        stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_13__, stack1_4__);
        stack0_5__ = val;
        stack1_2__ = Microsoft_Xna_Framework_Color_get_White();
        frame__.stack2_0__ = frame__.edge;
        frame__.stack2_1__ = frame__.stack2_0__->Parent;
        stack2_2__ = frame__.stack2_1__->Flash;
        stack0_5__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_2__, stack2_2__);
        stack0_2__ = 0;
        i = stack0_2__;
        goto IL_0136;
    IL_00f8:
        stack0_13__ = val2;
        frame__.stack1_3__ = frame__.edge;
        stack1_4__ = frame__.stack1_3__->Normal;
        stack2_3__ = i;
        stack2_2__ = (float)stack2_3__;
        stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_2__);
        stack0_13__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_13__, stack1_4__);
        stack1_4__ = stack0_13__;
        frame__.stack2_0__ = frame__.edge;
        stack2_4__ = frame__.stack2_0__->Perpendicular;
        frame__.stack3_0__ = frame__.edge;
        frame__.stack3_1__ = frame__.stack3_0__->Wave;
        stack4_0__ = i;
        stack3_2__ = il2c_array_item(frame__.stack3_1__, float, stack4_0__);
        stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_2__);
        stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_4__);
        stack2_5__ = color;
        Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_13__, stack1_4__, stack2_5__);
        stack0_2__ = i;
        stack1_0__ = 1;
        stack0_2__ = stack0_2__ + stack1_0__;
        i = stack0_2__;
    IL_0136:
        stack0_2__ = i;
        stack0_14__ = (float)stack0_2__;
        frame__.stack1_3__ = frame__.edge;
        stack1_1__ = frame__.stack1_3__->Length;
        if (stack0_14__ <= stack1_1__) goto IL_00f8;
    IL_0142:
        stack0_4__ = &local4__;
        stack0_7__ = System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator_MoveNext(stack0_4__);
        if (stack0_7__ != false) goto IL_0093;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local4__;
        System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_015e);
    }
    il2c_end_try(nest0);
IL_015e:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SeekerBarrierRenderer_VTABLE_DECL__ Celeste_SeekerBarrierRenderer_VTABLE__ = {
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
    (void (*)(void*))Celeste_SeekerBarrierRenderer_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_SeekerBarrierRenderer_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SeekerBarrierRenderer_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SeekerBarrierRenderer, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SeekerBarrierRenderer_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SeekerBarrierRenderer, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SeekerBarrierRenderer, "Celeste.SeekerBarrierRenderer", IL2C_TYPE_REFERENCE, sizeof(Celeste_SeekerBarrierRenderer), Monocle_Entity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SeekerBarrierRenderer, list)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SeekerBarrierRenderer, edges)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SeekerBarrierRenderer, tiles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SeekerBarrierRenderer, Microsoft_Xna_Framework_Rectangle, levelTileBounds)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SeekerBarrierRenderer, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SeekerBarrierRenderer, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SeekerBarrierRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SeekerBarrierRenderer.Edge

extern /* public */ void Celeste_SeekerBarrierRenderer_Edge__ctor__Celeste_SeekerBarrier_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_SeekerBarrierRenderer_Edge* this__, Celeste_SeekerBarrier* parent, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b);
extern /* public */ void Celeste_SeekerBarrierRenderer_Edge_UpdateWave__System_Single(Celeste_SeekerBarrierRenderer_Edge* this__, float time);
extern /* private */ float Celeste_SeekerBarrierRenderer_Edge_GetWaveAt__System_Single_System_Single_System_Single(Celeste_SeekerBarrierRenderer_Edge* this__, float offset, float along, float length);
extern /* public */ bool Celeste_SeekerBarrierRenderer_Edge_InView__Microsoft_Xna_Framework_Rectangle_REF(Celeste_SeekerBarrierRenderer_Edge* this__, Microsoft_Xna_Framework_Rectangle* view);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SeekerBarrierRenderer.Edge

///////////////////////////////////////
// [3] Celeste.SeekerBarrierRenderer.Edge..ctor(Celeste.SeekerBarrier,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerBarrierRenderer_Edge__ctor__Celeste_SeekerBarrier_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerBarrierRenderer_Edge* stack0_0__;
    Celeste_SeekerBarrier* stack1_0__;
    Celeste_SeekerBarrierRenderer_Edge* stack1_4__;
} Celeste_SeekerBarrierRenderer_Edge__ctor__Celeste_SeekerBarrier_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerBarrierRenderer_Edge__ctor__Celeste_SeekerBarrier_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_SeekerBarrierRenderer_Edge* this__, Celeste_SeekerBarrier* parent, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerBarrierRenderer_Edge__ctor__Celeste_SeekerBarrier_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = parent;
    frame__.stack0_0__->Parent = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = a;
    frame__.stack0_0__->A = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = b;
    frame__.stack0_0__->B = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = a;
    stack1_3__ = stack1_2__.X;
    stack2_0__ = b;
    stack2_1__ = stack2_0__.X;
    stack1_3__ = System_Math_Min__System_Single_System_Single(stack1_3__, stack2_1__);
    stack2_0__ = a;
    stack2_1__ = stack2_0__.Y;
    stack3_0__ = b;
    stack3_1__ = stack3_0__.Y;
    stack2_1__ = System_Math_Min__System_Single_System_Single(stack2_1__, stack3_1__);
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_3__, stack2_1__);
    frame__.stack0_0__->Min = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = a;
    stack1_3__ = stack1_2__.X;
    stack2_0__ = b;
    stack2_1__ = stack2_0__.X;
    stack1_3__ = System_Math_Max__System_Single_System_Single(stack1_3__, stack2_1__);
    stack2_0__ = a;
    stack2_1__ = stack2_0__.Y;
    stack3_0__ = b;
    stack3_1__ = stack3_0__.Y;
    stack2_1__ = System_Math_Max__System_Single_System_Single(stack2_1__, stack3_1__);
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_3__, stack2_1__);
    frame__.stack0_0__->Max = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = b;
    stack2_0__ = a;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    stack1_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_0__->Normal = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->Normal;
    stack1_2__ = Monocle_Calc_Perpendicular__Microsoft_Xna_Framework_Vector2(stack1_2__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_0__->Perpendicular = stack1_2__;
    stack0_1__ = a;
    stack1_2__ = b;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_2__);
    val = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_5__ = &val;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_Length(stack1_5__);
    frame__.stack0_0__->Length = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SeekerBarrierRenderer.Edge.UpdateWave(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerBarrierRenderer_Edge_UpdateWave__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerBarrierRenderer_Edge* stack0_0__;
    il2c_arraytype(System_Single)* stack0_1__;
    Celeste_SeekerBarrierRenderer_Edge* stack1_0__;
    il2c_arraytype(System_Single)* stack1_3__;
    Celeste_SeekerBarrierRenderer_Edge* stack2_1__;
    Celeste_SeekerBarrierRenderer_Edge* stack5_0__;
} Celeste_SeekerBarrierRenderer_Edge_UpdateWave__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerBarrierRenderer_Edge_UpdateWave__System_Single(Celeste_SeekerBarrierRenderer_Edge* this__, float time)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_2__;
    int32_t stack0_3__;
    float stack0_4__;
    float stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_0__;
    float stack2_2__;
    float stack3_0__;
    int32_t stack4_0__;
    float stack4_1__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerBarrierRenderer_Edge_UpdateWave__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Wave;
    if (frame__.stack0_1__ == NULL) goto IL_0019;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Wave;
    stack0_2__ = (uintptr_t)frame__.stack0_1__->Length;
    stack0_3__ = (int32_t)stack0_2__;
    stack0_4__ = (float)stack0_3__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Length;
    if (!(stack0_4__ <= stack1_1__)) goto IL_002d;
IL_0019:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    stack2_0__ = 2;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack1_3__ = il2c_new_array(System_Single, stack1_2__);
    frame__.stack0_0__->Wave = frame__.stack1_3__;
IL_002d:
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_004c;
IL_0031:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Wave;
    stack1_2__ = i;
    frame__.stack2_1__ = this__;
    stack3_0__ = time;
    stack4_0__ = i;
    stack4_1__ = (float)stack4_0__;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->Length;
    stack2_2__ = Celeste_SeekerBarrierRenderer_Edge_GetWaveAt__System_Single_System_Single_System_Single(frame__.stack2_1__, stack3_0__, stack4_1__, stack5_1__);
    il2c_array_item(frame__.stack0_1__, System_Single, stack1_2__) = stack2_2__;
    stack0_3__ = i;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    i = stack0_3__;
IL_004c:
    stack0_3__ = i;
    stack0_4__ = (float)stack0_3__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Length;
    if (stack0_4__ <= stack1_1__) goto IL_0031;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SeekerBarrierRenderer.Edge.GetWaveAt(System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerBarrierRenderer_Edge_GetWaveAt__System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerBarrierRenderer_Edge* stack0_1__;
    Celeste_SeekerBarrier* stack0_2__;
    Monocle_Ease_Easer* stack2_1__;
    Celeste_SeekerBarrierRenderer_Edge* stack2_2__;
    Celeste_SeekerBarrier* stack2_3__;
} Celeste_SeekerBarrierRenderer_Edge_GetWaveAt__System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_SeekerBarrierRenderer_Edge_GetWaveAt__System_Single_System_Single_System_Single(Celeste_SeekerBarrierRenderer_Edge* this__, float offset, float along, float length)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_3__;
    float stack1_0__;
    double stack1_1__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerBarrierRenderer_Edge_GetWaveAt__System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = along;
    stack1_0__ = 1.0f;
    if (stack0_0__ <= stack1_0__) goto IL_0012;
    stack0_0__ = along;
    stack1_0__ = length;
    stack2_0__ = 1.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    if (!(stack0_0__ >= stack1_0__)) goto IL_0018;
IL_0012:
    stack0_0__ = 0.0f;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_0018:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Parent;
    stack0_0__ = frame__.stack0_2__->Solidify;
    stack1_0__ = 1.0f;
    if (!(stack0_0__ >= stack1_0__)) goto IL_0030;
    stack0_0__ = 0.0f;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_0030:
    stack0_0__ = offset;
    stack1_0__ = along;
    stack2_0__ = 0.25f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    num = stack0_0__;
    stack0_0__ = num;
    stack0_3__ = (double)stack0_0__;
    stack0_3__ = System_Math_Sin__System_Double(stack0_3__);
    stack1_1__ = 2.0;
    stack0_3__ = (double)stack0_3__ * (double)stack1_1__;
    stack1_0__ = num;
    stack2_0__ = 0.25f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack1_1__ = (double)stack1_0__;
    stack1_1__ = System_Math_Sin__System_Double(stack1_1__);
    stack0_3__ = (double)stack0_3__ + (double)stack1_1__;
    stack0_0__ = (float)stack0_3__;
    num2 = stack0_0__;
    stack0_0__ = 1.0f;
    stack1_0__ = num2;
    frame__.stack2_1__ = *Monocle_Ease_SineInOut_REF__;
    stack3_0__ = along;
    stack4_0__ = length;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack3_0__ = Monocle_Calc_YoYo__System_Single(stack3_0__);
    stack2_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_1__, stack3_0__);
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = 1.0f;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->Parent;
    stack2_0__ = frame__.stack2_3__->Solidify;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.SeekerBarrierRenderer.Edge.InView(Microsoft.Xna.Framework.Rectangle&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerBarrierRenderer_Edge_InView__Microsoft_Xna_Framework_Rectangle_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerBarrierRenderer_Edge* stack1_0__;
    Celeste_SeekerBarrier* stack1_1__;
    Celeste_SeekerBarrierRenderer_Edge* stack2_0__;
} Celeste_SeekerBarrierRenderer_Edge_InView__Microsoft_Xna_Framework_Rectangle_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_SeekerBarrierRenderer_Edge_InView__Microsoft_Xna_Framework_Rectangle_REF(Celeste_SeekerBarrierRenderer_Edge* this__, Microsoft_Xna_Framework_Rectangle* view)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle* stack0_0__;
    int32_t stack0_1__;
    float stack0_2__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2* stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerBarrierRenderer_Edge_InView__Microsoft_Xna_Framework_Rectangle_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = view;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_0__);
    stack0_2__ = (float)stack0_1__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Parent;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Max;
    stack2_2__ = stack2_1__->X;
    stack1_2__ = stack1_2__ + stack2_2__;
    if (!(stack0_2__ < stack1_2__)) goto IL_0081;
    stack0_0__ = view;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack0_0__);
    stack0_2__ = (float)stack0_1__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Parent;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Min;
    stack2_2__ = stack2_1__->X;
    stack1_2__ = stack1_2__ + stack2_2__;
    if (!(stack0_2__ > stack1_2__)) goto IL_0081;
    stack0_0__ = view;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack0_0__);
    stack0_2__ = (float)stack0_1__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Parent;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Max;
    stack2_2__ = stack2_1__->Y;
    stack1_2__ = stack1_2__ + stack2_2__;
    if (!(stack0_2__ < stack1_2__)) goto IL_0081;
    stack0_0__ = view;
    stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack0_0__);
    stack0_2__ = (float)stack0_1__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Parent;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Min;
    stack2_2__ = stack2_1__->Y;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack0_1__ = ((float)stack0_2__ > (float)stack1_2__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0081:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SeekerBarrierRenderer_Edge, "Celeste.SeekerBarrierRenderer+Edge", IL2C_TYPE_REFERENCE, sizeof(Celeste_SeekerBarrierRenderer_Edge), System_Object, 8, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SeekerBarrierRenderer_Edge, Parent)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SeekerBarrierRenderer_Edge, Microsoft_Xna_Framework_Vector2, A)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SeekerBarrierRenderer_Edge, Microsoft_Xna_Framework_Vector2, B)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SeekerBarrierRenderer_Edge, Microsoft_Xna_Framework_Vector2, Min)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SeekerBarrierRenderer_Edge, Microsoft_Xna_Framework_Vector2, Max)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SeekerBarrierRenderer_Edge, Microsoft_Xna_Framework_Vector2, Normal)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_SeekerBarrierRenderer_Edge, Microsoft_Xna_Framework_Vector2, Perpendicular)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SeekerBarrierRenderer_Edge, Wave)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
