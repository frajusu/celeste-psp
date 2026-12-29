// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BadelineAutoAnimator

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineAutoAnimator

extern /* private */ void Celeste_BadelineAutoAnimator__Added_b__5_0__System_Single(Celeste_BadelineAutoAnimator* this__, float f);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BadelineAutoAnimator

///////////////////////////////////////
// [3] Celeste.BadelineAutoAnimator..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineAutoAnimator__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineAutoAnimator* stack0_0__;
} Celeste_BadelineAutoAnimator__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineAutoAnimator__ctor(Celeste_BadelineAutoAnimator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineAutoAnimator__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Enabled = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BadelineAutoAnimator.Added(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineAutoAnimator_Added__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* local0__;
    Celeste_BadelineAutoAnimator* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Entity* stack1_0__;
    Celeste_BadelineAutoAnimator* stack1_1__;
    Monocle_Wiggler* stack1_2__;
    Monocle_Wiggler* stack2_1__;
    Monocle_Wiggler* stack3_1__;
    Celeste_BadelineAutoAnimator* stack4_0__;
    System_Action_Single_* stack4_1__;
} Celeste_BadelineAutoAnimator_Added__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineAutoAnimator_Added__Monocle_Entity(Celeste_BadelineAutoAnimator* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack2_0__;
    float stack3_0__;
    intptr_t stack5_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineAutoAnimator_Added__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    Monocle_Component_Added__Monocle_Entity((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = entity;
    frame__.stack1_1__ = this__;
    stack2_0__ = 0.5f;
    stack3_0__ = 4.0f;
    frame__.stack4_0__ = this__;
    stack5_0__ = (intptr_t)Celeste_BadelineAutoAnimator__Added_b__5_0__System_Single;
    frame__.stack4_1__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_0__, stack5_0__);
    stack5_1__ = 0;
    stack6_0__ = 0;
    frame__.stack2_1__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_0__, stack3_0__, frame__.stack4_1__, (bool)stack5_1__, (bool)stack6_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->pop = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_1__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BadelineAutoAnimator.Removed(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineAutoAnimator_Removed__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* stack0_0__;
    Celeste_BadelineAutoAnimator* stack0_1__;
    Celeste_BadelineAutoAnimator* stack1_0__;
    Monocle_Wiggler* stack1_1__;
    Monocle_Entity* stack1_2__;
} Celeste_BadelineAutoAnimator_Removed__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineAutoAnimator_Removed__Monocle_Entity(Celeste_BadelineAutoAnimator* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineAutoAnimator_Removed__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = entity;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->pop;
    Monocle_Entity_Remove__Monocle_Component(frame__.stack0_0__, (Monocle_Component*)frame__.stack1_1__);
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = entity;
    Monocle_Component_Removed__Monocle_Entity((Monocle_Component*)frame__.stack0_1__, frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineAutoAnimator.SetReturnToAnimation(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineAutoAnimator_SetReturnToAnimation__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_BadelineAutoAnimator_SetReturnToAnimation__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineAutoAnimator_SetReturnToAnimation__System_String(Celeste_BadelineAutoAnimator* this__, System_String* anim)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineAutoAnimator_SetReturnToAnimation__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1150__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BadelineAutoAnimator.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineAutoAnimator_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* sprite;
    Celeste_Textbox* entity;
    Celeste_BadelineAutoAnimator* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_5__;
    Celeste_Textbox* stack0_6__;
    System_String* stack0_8__;
    Monocle_Wiggler* stack0_9__;
    il2c_arraytype(System_String)* stack1_1__;
    Monocle_Sprite* stack1_2__;
    System_String* stack1_3__;
    Celeste_BadelineAutoAnimator* stack1_4__;
    il2c_arraytype(System_String)* stack2_0__;
    System_String* stack4_0__;
} Celeste_BadelineAutoAnimator_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineAutoAnimator_Update(Celeste_BadelineAutoAnimator* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    bool local3__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    bool stack0_7__;
    int32_t stack1_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineAutoAnimator_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Entity_Get_Sprite_(frame__.stack0_1__);
    frame__.sprite = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    if (frame__.stack0_3__ == NULL) goto IL_0017;
    frame__.stack0_2__ = frame__.sprite;
    if (frame__.stack0_2__ != NULL) goto IL_0018;
IL_0017:
    il2c_return_unlink(&frame__);
IL_0018:
    stack0_4__ = 0;
    flag = (bool)stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Textbox_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->Enabled;
    if (stack0_7__ == false) goto IL_010d;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_010d;
    frame__.stack0_6__ = frame__.entity;
    frame__.stack0_8__ = Celeste_Textbox_get_PortraitName(frame__.stack0_6__);
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(System_String, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    frame__.stack4_0__ = Scan_string1151__;
    il2c_array_item(frame__.stack2_0__, System_String*, stack3_0__) = frame__.stack4_0__;
    stack0_7__ = Monocle_Calc_IsIgnoreCase__System_String_System_Array__System_String(frame__.stack0_8__, frame__.stack1_1__);
    if (stack0_7__ == false) goto IL_010d;
    frame__.stack0_6__ = frame__.entity;
    frame__.stack0_8__ = Celeste_Textbox_get_PortraitAnimation(frame__.stack0_6__);
    stack1_0__ = 1;
    frame__.stack1_1__ = il2c_new_array(System_String, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    frame__.stack4_0__ = Scan_string1152__;
    il2c_array_item(frame__.stack2_0__, System_String*, stack3_0__) = frame__.stack4_0__;
    stack0_7__ = Monocle_Calc_IsIgnoreCase__System_String_System_Array__System_String(frame__.stack0_8__, frame__.stack1_1__);
    if (stack0_7__ == false) goto IL_00a3;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->wasSyncingSprite;
    if (stack0_7__ != false) goto IL_0089;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.sprite;
    frame__.stack1_3__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack1_2__);
    frame__.stack0_0__->lastAnimation = frame__.stack1_3__;
IL_0089:
    frame__.stack0_2__ = frame__.sprite;
    frame__.stack1_3__ = Scan_string1153__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_3__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_1__ = stack1_0__;
    local3__ = (bool)stack2_1__;
    frame__.stack0_0__->wasSyncingSprite = (bool)stack1_0__;
    stack0_7__ = local3__;
    flag = stack0_7__;
    goto IL_010d;
IL_00a3:
    frame__.stack0_6__ = frame__.entity;
    frame__.stack0_8__ = Celeste_Textbox_get_PortraitAnimation(frame__.stack0_6__);
    stack1_0__ = 4;
    frame__.stack1_1__ = il2c_new_array(System_String, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 0;
    frame__.stack4_0__ = Scan_string1157__;
    il2c_array_item(frame__.stack2_0__, System_String*, stack3_0__) = frame__.stack4_0__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 1;
    frame__.stack4_0__ = Scan_string1158__;
    il2c_array_item(frame__.stack2_0__, System_String*, stack3_0__) = frame__.stack4_0__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 2;
    frame__.stack4_0__ = Scan_string1159__;
    il2c_array_item(frame__.stack2_0__, System_String*, stack3_0__) = frame__.stack4_0__;
    frame__.stack2_0__ = frame__.stack1_1__;
    stack3_0__ = 3;
    frame__.stack4_0__ = Scan_string1160__;
    il2c_array_item(frame__.stack2_0__, System_String*, stack3_0__) = frame__.stack4_0__;
    stack0_7__ = Monocle_Calc_IsIgnoreCase__System_String_System_Array__System_String(frame__.stack0_8__, frame__.stack1_1__);
    if (stack0_7__ == false) goto IL_010d;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->wasSyncingSprite;
    if (stack0_7__ != false) goto IL_00f5;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->pop;
    Monocle_Wiggler_Start(frame__.stack0_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.sprite;
    frame__.stack1_3__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack1_2__);
    frame__.stack0_0__->lastAnimation = frame__.stack1_3__;
IL_00f5:
    frame__.stack0_2__ = frame__.sprite;
    frame__.stack1_3__ = Scan_string1156__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_3__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_1__ = stack1_0__;
    local3__ = (bool)stack2_1__;
    frame__.stack0_0__->wasSyncingSprite = (bool)stack1_0__;
    stack0_7__ = local3__;
    flag = stack0_7__;
IL_010d:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->wasSyncingSprite;
    if (stack0_7__ == false) goto IL_0174;
    stack0_7__ = flag;
    if (stack0_7__ != false) goto IL_0174;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->wasSyncingSprite = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->lastAnimation;
    stack0_7__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_8__);
    if (stack0_7__ != false) goto IL_013e;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->lastAnimation;
    frame__.stack1_3__ = Scan_string1154__;
    stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_8__, frame__.stack1_3__);
    if (stack0_7__ == false) goto IL_0149;
IL_013e:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string1155__;
    frame__.stack0_0__->lastAnimation = frame__.stack1_3__;
IL_0149:
    frame__.stack0_2__ = frame__.sprite;
    frame__.stack0_8__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_2__);
    frame__.stack1_3__ = Scan_string1156__;
    stack0_7__ = System_String_op_Equality__System_String_System_String(frame__.stack0_8__, frame__.stack1_3__);
    if (stack0_7__ == false) goto IL_0166;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->pop;
    Monocle_Wiggler_Start(frame__.stack0_9__);
IL_0166:
    frame__.stack0_2__ = frame__.sprite;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->lastAnimation;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_3__, (bool)stack2_1__, (bool)stack3_0__);
IL_0174:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineAutoAnimator.<Added>b__5_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineAutoAnimator__Added_b__5_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* sprite;
    Celeste_BadelineAutoAnimator* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Monocle_Sprite* stack1_0__;
} Celeste_BadelineAutoAnimator__Added_b__5_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineAutoAnimator__Added_b__5_0__System_Single(Celeste_BadelineAutoAnimator* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineAutoAnimator__Added_b__5_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Entity_Get_Sprite_(frame__.stack0_1__);
    frame__.sprite = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.sprite;
    if (frame__.stack0_2__ == NULL) goto IL_0042;
    frame__.stack0_2__ = frame__.sprite;
    frame__.stack1_0__ = frame__.sprite;
    stack1_1__ = &frame__.stack1_0__->Scale;
    stack1_2__ = stack1_1__->X;
    stack1_3__ = System_Math_Sign__System_Single(stack1_2__);
    stack1_2__ = (float)stack1_3__;
    stack2_0__ = 1.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_2__, stack2_0__);
    stack2_0__ = 1.0f;
    stack3_0__ = 0.25f;
    stack4_0__ = f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_0__);
    frame__.stack0_2__->Scale = stack1_4__;
IL_0042:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_BadelineAutoAnimator_VTABLE_DECL__ Celeste_BadelineAutoAnimator_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Celeste_BadelineAutoAnimator_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Celeste_BadelineAutoAnimator_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_BadelineAutoAnimator_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BadelineAutoAnimator, "Celeste.BadelineAutoAnimator", IL2C_TYPE_REFERENCE, sizeof(Celeste_BadelineAutoAnimator), Monocle_Component, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineAutoAnimator, lastAnimation)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineAutoAnimator, pop)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
