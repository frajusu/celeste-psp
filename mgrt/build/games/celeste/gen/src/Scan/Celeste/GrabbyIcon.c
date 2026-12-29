// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GrabbyIcon

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GrabbyIcon

///////////////////////////////////////
// [3] Celeste.GrabbyIcon..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GrabbyIcon__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* local0__;
    Celeste_GrabbyIcon* stack0_0__;
    Monocle_BitTag* stack1_1__;
    Celeste_GrabbyIcon* stack1_2__;
    Monocle_Wiggler* stack1_3__;
    Monocle_BitTag* stack2_0__;
    Monocle_Wiggler* stack2_3__;
    Monocle_Wiggler* stack3_1__;
} Celeste_GrabbyIcon__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GrabbyIcon__ctor(Celeste_GrabbyIcon* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_1__;
    float stack2_2__;
    float stack3_0__;
    untyped_ptr stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GrabbyIcon__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -1000001;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_Global_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    frame__.stack2_0__ = *Celeste_Tags_PauseUpdate_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_0__ = stack1_0__ | stack2_1__;
    frame__.stack2_0__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_0__ = stack1_0__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_2__ = 0.1f;
    stack3_0__ = 0.3f;
    stack4_0__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_3__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_2__, stack3_0__, (System_Action_Single_*)stack4_0__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->wiggler = frame__.stack2_3__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.GrabbyIcon.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GrabbyIcon_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_GrabbyIcon* stack0_0__;
    Celeste_Level* stack0_2__;
    Monocle_Scene* stack0_4__;
    Monocle_Tracker* stack0_5__;
    Celeste_Player* stack0_6__;
    Celeste_Settings* stack0_7__;
    Monocle_Wiggler* stack0_9__;
    Celeste_GrabbyIcon* stack1_1__;
} Celeste_GrabbyIcon_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GrabbyIcon_Update(Celeste_GrabbyIcon* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    Celeste_GrabModes stack0_8__;
    int32_t stack1_0__;
    bool stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GrabbyIcon_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    stack0_1__ = 0;
    flag = (bool)stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    stack0_3__ = frame__.stack0_2__->InCutscene;
    if (stack0_3__ != false) goto IL_0047;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_0047;
    frame__.stack0_6__ = frame__.entity;
    stack0_3__ = Celeste_Player_get_Dead(frame__.stack0_6__);
    if (stack0_3__ != false) goto IL_0047;
    frame__.stack0_7__ = *Celeste_Settings_Instance_REF__;
    stack0_8__ = frame__.stack0_7__->GrabMode;
    stack1_0__ = 2;
    if (stack0_8__ != stack1_0__) goto IL_0047;
    stack0_3__ = Celeste_Input_get_GrabCheck();
    if (stack0_3__ == false) goto IL_0047;
    stack0_1__ = 1;
    flag = (bool)stack0_1__;
IL_0047:
    stack0_3__ = flag;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->enabled;
    if (stack0_3__ == stack1_2__) goto IL_0062;
    frame__.stack0_0__ = this__;
    stack1_2__ = flag;
    frame__.stack0_0__->enabled = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_9__);
IL_0062:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.GrabbyIcon.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GrabbyIcon_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_GrabbyIcon* stack0_0__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Monocle_Atlas* stack0_6__;
    Monocle_MTexture* stack0_7__;
    System_String* stack1_1__;
    Celeste_Player* stack1_2__;
    Celeste_GrabbyIcon* stack2_0__;
    Monocle_Wiggler* stack2_1__;
    Celeste_Player* stack2_3__;
} Celeste_GrabbyIcon_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GrabbyIcon_Render(Celeste_GrabbyIcon* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 scale;
    memset(&scale, 0x00, sizeof scale);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GrabbyIcon_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->enabled;
    if (stack0_1__ == false) goto IL_007e;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack1_0__ = 1.0f;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->wiggler;
    stack2_2__ = Monocle_Wiggler_get_Value(frame__.stack2_1__);
    stack3_0__ = 0.2f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_0__);
    scale = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_007e;
    frame__.stack0_6__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_1__ = Scan_string2923__;
    frame__.stack0_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_6__, frame__.stack1_1__);
    frame__.stack1_2__ = frame__.entity;
    stack1_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_3__ = frame__.entity;
    stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_3__);
    stack3_0__ = 16.0f;
    stack2_2__ = stack2_2__ - stack3_0__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_0__, stack2_2__);
    stack2_2__ = 0.5f;
    stack3_0__ = 1.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = scale;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_3__, stack2_4__, stack3_1__, stack4_0__);
IL_007e:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_GrabbyIcon_VTABLE_DECL__ Celeste_GrabbyIcon_VTABLE__ = {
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
    (void (*)(void*))Celeste_GrabbyIcon_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_GrabbyIcon_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_GrabbyIcon_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GrabbyIcon, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_GrabbyIcon_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GrabbyIcon, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GrabbyIcon, "Celeste.GrabbyIcon", IL2C_TYPE_REFERENCE, sizeof(Celeste_GrabbyIcon), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GrabbyIcon, wiggler)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GrabbyIcon, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GrabbyIcon, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
