// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC03_Oshiro_Breakdown

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC03_Oshiro_Breakdown

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Breakdown..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Breakdown__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_VertexLight* local1__;
    Celeste_NPC03_Oshiro_Breakdown* stack0_0__;
    Celeste_NPC03_Oshiro_Breakdown* stack1_1__;
    Monocle_Sprite* stack1_2__;
    Celeste_VertexLight* stack1_3__;
    System_String* stack1_4__;
    Celeste_OshiroSprite* stack2_1__;
    Celeste_VertexLight* stack2_3__;
    Celeste_OshiroSprite* stack3_0__;
    Celeste_VertexLight* stack3_3__;
} Celeste_NPC03_Oshiro_Breakdown__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Breakdown__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC03_Oshiro_Breakdown* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    float stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Breakdown__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2((Celeste_NPC*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_0__ = 1;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_OshiroSprite);
    Celeste_OshiroSprite__ctor__System_Int32(frame__.stack2_1__, stack2_0__);
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.local0__ = (Monocle_Sprite*)frame__.stack3_0__;
    frame__.stack1_1__->Sprite = (Monocle_Sprite*)frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack2_2__);
    stack3_1__ = 16.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack3_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = 1.0f;
    stack5_0__ = 32;
    stack6_0__ = 64;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_3__, stack2_2__, stack3_2__, stack4_0__, stack5_0__, stack6_0__);
    frame__.stack3_3__ = frame__.stack2_3__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_1__->Light = frame__.stack2_3__;
    frame__.stack1_3__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = Scan_string1637__;
    frame__.stack0_0__->MoveAnim = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = Scan_string776__;
    frame__.stack0_0__->IdleAnim = frame__.stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC03_Oshiro_Breakdown.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Breakdown_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Breakdown* stack0_0__;
    Celeste_Session* stack0_1__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
} Celeste_NPC03_Oshiro_Breakdown_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Breakdown_Added__Monocle_Scene(Celeste_NPC03_Oshiro_Breakdown* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Breakdown_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_NPC_Added__Monocle_Scene((Celeste_NPC*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string1436__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_001f;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_001f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC03_Oshiro_Breakdown.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Breakdown_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_NPC03_Oshiro_Breakdown* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_NPC03_Oshiro_Breakdown* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_Player* stack1_7__;
    Celeste_CS03_OshiroBreakdown* stack1_8__;
    Celeste_NPC03_Oshiro_Breakdown* stack2_1__;
} Celeste_NPC03_Oshiro_Breakdown_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Breakdown_Update(Celeste_NPC03_Oshiro_Breakdown* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    float stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack1_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    int32_t stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Point stack1_6__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Breakdown_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_NPC_Update((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->talked;
    if (stack0_4__ != false) goto IL_0022;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ != NULL) goto IL_0023;
IL_0022:
    il2c_return_unlink(&frame__);
IL_0023:
    frame__.stack0_3__ = frame__.entity;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Level;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_2__;
    stack1_3__ = &bounds;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_3__);
    stack2_0__ = 370;
    stack1_4__ = stack1_4__ + stack2_0__;
    stack1_5__ = (float)stack1_4__;
    if (!(stack0_5__ <= stack1_5__)) goto IL_006e;
    frame__.stack0_3__ = frame__.entity;
    stack0_4__ = Celeste_Player_get_OnSafeGround(frame__.stack0_3__);
    if (stack0_4__ == false) goto IL_006e;
    frame__.stack0_3__ = frame__.entity;
    stack0_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Level;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_2__;
    stack1_3__ = &bounds;
    stack1_6__ = Microsoft_Xna_Framework_Rectangle_get_Center(stack1_3__);
    stack1_4__ = stack1_6__.Y;
    stack1_5__ = (float)stack1_4__;
    if (stack0_5__ < stack1_5__) goto IL_0091;
IL_006e:
    frame__.stack0_3__ = frame__.entity;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Level;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_2__;
    stack1_3__ = &bounds;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_3__);
    stack2_0__ = 320;
    stack1_4__ = stack1_4__ + stack2_0__;
    stack1_5__ = (float)stack1_4__;
    if (stack0_5__ <= stack1_5__) goto IL_0091;
    il2c_return_unlink(&frame__);
IL_0091:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_7__ = frame__.entity;
    frame__.stack2_1__ = this__;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroBreakdown);
    Celeste_CS03_OshiroBreakdown__ctor__Celeste_Player_Celeste_NPC(frame__.stack1_8__, frame__.stack1_7__, (Celeste_NPC*)frame__.stack2_1__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->talked = (bool)stack1_4__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NPC03_Oshiro_Breakdown_VTABLE_DECL__ Celeste_NPC03_Oshiro_Breakdown_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC03_Oshiro_Breakdown_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_NPC03_Oshiro_Breakdown_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC03_Oshiro_Breakdown_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Breakdown, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC03_Oshiro_Breakdown_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Breakdown, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC03_Oshiro_Breakdown, "Celeste.NPC03_Oshiro_Breakdown", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC03_Oshiro_Breakdown), Celeste_NPC, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Breakdown, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Breakdown, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
