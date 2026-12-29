// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC00_Granny

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC00_Granny

///////////////////////////////////////
// [3] Celeste.NPC00_Granny..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC00_Granny__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_GrannyLaughSfx* local1__;
    Celeste_NPC00_Granny* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_NPC00_Granny* stack1_1__;
    Monocle_Sprite* stack1_2__;
    System_String* stack1_3__;
    Celeste_GrannyLaughSfx* stack1_4__;
    Monocle_SpriteBank* stack2_0__;
    Monocle_Sprite* stack2_1__;
    Celeste_NPC00_Granny* stack2_3__;
    Celeste_GrannyLaughSfx* stack2_4__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    Celeste_GrannyLaughSfx* stack3_3__;
} Celeste_NPC00_Granny__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC00_Granny__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC00_Granny* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack2_2__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC00_Granny__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2((Celeste_NPC*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string1376__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->Sprite = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_3__ = Scan_string776__;
    stack2_2__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_3__, (bool)stack2_2__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_3__ = this__;
    frame__.stack2_1__ = frame__.stack2_3__->Sprite;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_GrannyLaughSfx);
    Celeste_GrannyLaughSfx__ctor__Monocle_Sprite(frame__.stack2_4__, frame__.stack2_1__);
    frame__.stack3_3__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_1__->LaughSfx = frame__.stack2_4__;
    frame__.stack1_4__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC00_Granny.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC00_Granny_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Hahaha* local1__;
    Celeste_NPC00_Granny* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Monocle_Sprite* stack0_5__;
    Celeste_Hahaha* stack0_6__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Celeste_NPC00_Granny* stack1_2__;
    Celeste_Hahaha* stack1_3__;
    Celeste_NPC00_Granny* stack2_1__;
    Celeste_Hahaha* stack2_3__;
    System_String* stack3_3__;
    Celeste_Hahaha* stack3_4__;
} Celeste_NPC00_Granny_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC00_Granny_Added__Monocle_Scene(Celeste_NPC00_Granny* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack1_4__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;
    int32_t stack4_1__;
    System_Nullable_Vector2_* stack5_0__;
    System_Nullable_Vector2_ stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC00_Granny_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_NPC_Added__Monocle_Scene((Celeste_NPC*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack1_1__ = Scan_string1376__;
    stack0_4__ = Celeste_Session_GetFlag__System_String(frame__.stack0_3__, frame__.stack1_1__);
    if (stack0_4__ == false) goto IL_0030;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Sprite;
    frame__.stack1_1__ = Scan_string1153__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
IL_0030:
    frame__.stack0_1__ = scene;
    frame__.stack1_2__ = this__;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Position;
    stack3_1__ = 8.0f;
    stack4_0__ = -4.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    frame__.stack3_3__ = Scan_string18__;
    stack4_1__ = 0;
    stack5_0__ = &local0__;
    memset(stack5_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack5_1__ = local0__;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_Hahaha);
    Celeste_Hahaha__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Boolean_System_Nullable_Vector2_(frame__.stack2_3__, stack2_2__, frame__.stack3_3__, (bool)stack4_1__, stack5_1__);
    frame__.stack3_4__ = frame__.stack2_3__;
    frame__.local1__ = frame__.stack3_4__;
    frame__.stack1_2__->Hahaha = frame__.stack2_3__;
    frame__.stack1_3__ = frame__.local1__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Hahaha;
    stack1_4__ = 0;
    Celeste_Hahaha_set_Enabled__System_Boolean(frame__.stack0_6__, (bool)stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC00_Granny.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC00_Granny_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_NPC00_Granny* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_Session* stack0_4__;
    Monocle_Scene* stack0_11__;
    Celeste_Hahaha* stack0_12__;
    System_String* stack1_0__;
    Celeste_NPC00_Granny* stack1_3__;
    Celeste_CS00_Granny* stack1_4__;
    Monocle_Sprite* stack1_5__;
    Celeste_Player* stack2_1__;
    System_String* stack2_2__;
} Celeste_NPC00_Granny_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC00_Granny_Update(Celeste_NPC00_Granny* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack0_6__;
    Microsoft_Xna_Framework_Rectangle* stack0_7__;
    int32_t stack0_8__;
    float stack0_9__;
    Celeste_Facings stack0_10__;
    int32_t stack1_1__;
    float stack1_2__;
    bool stack1_6__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC00_Granny_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_00c1;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string1376__;
    stack0_5__ = Celeste_Session_GetFlag__System_String(frame__.stack0_4__, frame__.stack1_0__);
    if (stack0_5__ != false) goto IL_00c1;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->talking;
    if (stack0_5__ != false) goto IL_00c1;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    stack0_6__ = Celeste_Level_get_Bounds(frame__.stack0_1__);
    bounds = stack0_6__;
    stack0_7__ = &bounds;
    stack0_8__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_7__);
    stack1_1__ = 96;
    stack0_8__ = stack0_8__ + stack1_1__;
    num = stack0_8__;
    frame__.stack0_3__ = frame__.entity;
    stack1_1__ = 1;
    stack0_5__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_3__, stack1_1__);
    if (stack0_5__ == false) goto IL_00c1;
    frame__.stack0_3__ = frame__.entity;
    stack0_9__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    stack1_1__ = num;
    stack1_2__ = (float)stack1_1__;
    if (!(stack0_9__ >= stack1_2__)) goto IL_00c1;
    frame__.stack0_3__ = frame__.entity;
    stack0_9__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_3__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_3__);
    stack2_0__ = 16.0f;
    stack1_2__ = stack1_2__ + stack2_0__;
    if (!(stack0_9__ <= stack1_2__)) goto IL_00c1;
    frame__.stack0_3__ = frame__.entity;
    stack0_9__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_3__ = this__;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_3__);
    stack0_9__ = stack0_9__ - stack1_2__;
    stack0_9__ = System_Math_Abs__System_Single(stack0_9__);
    stack1_2__ = 4.0f;
    if (!(stack0_9__ < stack1_2__)) goto IL_00c1;
    frame__.stack0_3__ = frame__.entity;
    stack0_10__ = frame__.stack0_3__->Facing;
    frame__.stack1_3__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_1__ = frame__.entity;
    stack2_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack1_2__ = stack1_2__ - stack2_0__;
    stack1_1__ = System_Math_Sign__System_Single(stack1_2__);
    if (stack0_10__ != stack1_1__) goto IL_00c1;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->talking = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = this__;
    frame__.stack2_1__ = frame__.entity;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_CS00_Granny);
    Celeste_CS00_Granny__ctor__Celeste_NPC00_Granny_Celeste_Player(frame__.stack1_4__, frame__.stack1_3__, frame__.stack2_1__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_11__, (Monocle_Entity*)frame__.stack1_4__);
IL_00c1:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Hahaha;
    frame__.stack1_3__ = this__;
    frame__.stack1_5__ = frame__.stack1_3__->Sprite;
    frame__.stack1_0__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack1_5__);
    frame__.stack2_2__ = Scan_string1153__;
    stack1_6__ = System_String_op_Equality__System_String_System_String(frame__.stack1_0__, frame__.stack2_2__);
    Celeste_Hahaha_set_Enabled__System_Boolean(frame__.stack0_12__, stack1_6__);
    frame__.stack0_0__ = this__;
    Celeste_NPC_Update((Celeste_NPC*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NPC00_Granny_VTABLE_DECL__ Celeste_NPC00_Granny_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC00_Granny_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_NPC00_Granny_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC00_Granny_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC00_Granny, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC00_Granny_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC00_Granny, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC00_Granny, "Celeste.NPC00_Granny", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC00_Granny), Celeste_NPC, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC00_Granny, Hahaha)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC00_Granny, LaughSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC00_Granny, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC00_Granny, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
