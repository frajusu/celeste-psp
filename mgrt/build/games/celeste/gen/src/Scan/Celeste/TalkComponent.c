// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TalkComponent

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TalkComponent

extern /* private */ void Celeste_TalkComponent_Dispose(Celeste_TalkComponent* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_TalkComponent_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_TalkComponent_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TalkComponent* PlayerOver;
} Celeste_TalkComponent_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_TalkComponent__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_TalkComponent_TYPE_INITIALIZER_INFORMATION__, &Celeste_TalkComponent_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_TalkComponent** Celeste_TalkComponent_PlayerOver_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TalkComponent_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TalkComponent__TryIntialize__();
    }
    return &Celeste_TalkComponent_STATIC_FIELDS__.PlayerOver;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TalkComponent

///////////////////////////////////////
// [3] Celeste.TalkComponent..ctor(Microsoft.Xna.Framework.Rectangle,Microsoft.Xna.Framework.Vector2,System.Action(Player),Celeste.TalkComponent.HoverDisplay)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TalkComponent__ctor__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Action_Player__Celeste_TalkComponent_HoverDisplay_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TalkComponent* stack0_0__;
    Celeste_TalkComponent_HoverDisplay* stack0_1__;
    System_Action_Player_* stack1_3__;
    Celeste_TalkComponent_HoverDisplay* stack1_4__;
    Celeste_TalkComponent_HoverDisplay* stack2_1__;
    Monocle_Atlas* stack3_0__;
    Monocle_MTexture* stack3_1__;
    System_String* stack4_0__;
} Celeste_TalkComponent__ctor__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Action_Player__Celeste_TalkComponent_HoverDisplay_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TalkComponent__ctor__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Action_Player__Celeste_TalkComponent_HoverDisplay(Celeste_TalkComponent* this__, Microsoft_Xna_Framework_Rectangle bounds, Microsoft_Xna_Framework_Vector2 drawAt, System_Action_Player_* onTalk, Celeste_TalkComponent_HoverDisplay* hoverDisplay)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack2_0__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TalkComponent__ctor__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Action_Player__Celeste_TalkComponent_HoverDisplay_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Enabled = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->PlayerMustBeFacing = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = bounds;
    frame__.stack0_0__->Bounds = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = drawAt;
    frame__.stack0_0__->DrawAt = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = onTalk;
    frame__.stack0_0__->OnTalk = frame__.stack1_3__;
    frame__.stack0_1__ = hoverDisplay;
    if (frame__.stack0_1__ != NULL) goto IL_0065;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_TalkComponent_HoverDisplay);
    Celeste_TalkComponent_HoverDisplay__ctor(frame__.stack1_4__);
    frame__.stack2_1__ = frame__.stack1_4__;
    frame__.stack3_0__ = *Celeste_GFX_Gui_REF__;
    frame__.stack4_0__ = Scan_string5501__;
    frame__.stack3_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack3_0__, frame__.stack4_0__);
    frame__.stack2_1__->Texture = frame__.stack3_1__;
    frame__.stack2_1__ = frame__.stack1_4__;
    stack3_2__ = 0.0f;
    stack4_1__ = -75.0f;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_3__, stack3_2__, stack4_1__);
    frame__.stack2_1__->InputPosition = stack3_3__;
    frame__.stack0_0__->HoverUI = frame__.stack1_4__;
    il2c_return_unlink(&frame__);
IL_0065:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = hoverDisplay;
    frame__.stack0_0__->HoverUI = frame__.stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TalkComponent.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TalkComponent_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_TalkComponent_TalkComponentUI* local2__;
    Celeste_TalkComponent* stack0_0__;
    Celeste_TalkComponent_TalkComponentUI* stack0_1__;
    Monocle_Entity* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Monocle_StateMachine* stack0_8__;
    Monocle_VirtualButton* stack0_12__;
    System_Action_Player_* stack0_13__;
    Celeste_TalkComponent* stack1_0__;
    Celeste_TalkComponent_TalkComponentUI* stack1_1__;
    Monocle_Entity* stack1_3__;
    Celeste_Player* stack1_6__;
    Celeste_TalkComponent* stack2_0__;
    Celeste_TalkComponent_TalkComponentUI* stack2_1__;
    Monocle_Entity* stack2_5__;
    Celeste_Player* stack2_6__;
    Celeste_TalkComponent_TalkComponentUI* stack3_0__;
    Celeste_TalkComponent* stack3_1__;
    Celeste_TalkComponent* stack4_0__;
} Celeste_TalkComponent_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TalkComponent_Update(Celeste_TalkComponent* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_6__;
    bool stack0_7__;
    int32_t stack0_9__;
    Celeste_Facings stack0_10__;
    untyped_ptr stack0_11__;
    float stack1_2__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;
    bool stack1_7__;
    Microsoft_Xna_Framework_Rectangle* stack2_2__;
    int32_t stack2_3__;
    float stack2_4__;
    Microsoft_Xna_Framework_Rectangle* stack3_2__;
    int32_t stack3_3__;
    float stack3_4__;
    Microsoft_Xna_Framework_Rectangle* stack4_1__;
    int32_t stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TalkComponent_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->UI;
    if (frame__.stack0_1__ != NULL) goto IL_0027;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Entity_get_Scene(frame__.stack0_2__);
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_TalkComponent_TalkComponentUI);
    Celeste_TalkComponent_TalkComponentUI__ctor__Celeste_TalkComponent(frame__.stack2_1__, frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.local2__ = frame__.stack3_0__;
    frame__.stack1_0__->UI = frame__.stack2_1__;
    frame__.stack1_1__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_1__);
IL_0027:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->disableDelay;
    stack1_2__ = 0.05f;
    if (!(stack0_6__ < stack1_2__)) goto IL_013e;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_013e;
    frame__.stack0_5__ = frame__.entity;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    stack1_2__ = Monocle_Entity_get_X(frame__.stack1_3__);
    frame__.stack2_0__ = this__;
    stack2_2__ = &frame__.stack2_0__->Bounds;
    stack2_3__ = stack2_2__->X;
    stack2_4__ = (float)stack2_3__;
    stack1_2__ = stack1_2__ + stack2_4__;
    stack1_4__ = (int32_t)stack1_2__;
    frame__.stack2_0__ = this__;
    frame__.stack2_5__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack2_0__);
    stack2_4__ = Monocle_Entity_get_Y(frame__.stack2_5__);
    frame__.stack3_1__ = this__;
    stack3_2__ = &frame__.stack3_1__->Bounds;
    stack3_3__ = stack3_2__->Y;
    stack3_4__ = (float)stack3_3__;
    stack2_4__ = stack2_4__ + stack3_4__;
    stack2_3__ = (int32_t)stack2_4__;
    frame__.stack3_1__ = this__;
    stack3_2__ = &frame__.stack3_1__->Bounds;
    stack3_3__ = stack3_2__->Width;
    frame__.stack4_0__ = this__;
    stack4_1__ = &frame__.stack4_0__->Bounds;
    stack4_2__ = stack4_1__->Height;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_5__, stack1_4__, stack2_3__, stack3_3__, stack4_2__);
    stack0_7__ = Monocle_Entity_CollideRect__Microsoft_Xna_Framework_Rectangle((Monocle_Entity*)frame__.stack0_5__, stack1_5__);
    if (stack0_7__ == false) goto IL_013e;
    frame__.stack0_5__ = frame__.entity;
    stack1_4__ = 1;
    stack0_7__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_5__, stack1_4__);
    if (stack0_7__ == false) goto IL_013e;
    frame__.stack0_5__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    stack1_2__ = Monocle_Entity_get_Y(frame__.stack1_3__);
    frame__.stack2_0__ = this__;
    stack2_2__ = &frame__.stack2_0__->Bounds;
    stack2_3__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack2_2__);
    stack2_4__ = (float)stack2_3__;
    stack1_2__ = stack1_2__ + stack2_4__;
    stack2_4__ = 4.0f;
    stack1_2__ = stack1_2__ + stack2_4__;
    if (!(stack0_6__ < stack1_2__)) goto IL_013e;
    frame__.stack0_5__ = frame__.entity;
    frame__.stack0_8__ = frame__.stack0_5__->StateMachine;
    stack0_9__ = Monocle_StateMachine_get_State(frame__.stack0_8__);
    if (stack0_9__ != 0) goto IL_013e;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->PlayerMustBeFacing;
    if (stack0_7__ == false) goto IL_012a;
    frame__.stack0_5__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_5__);
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    stack1_2__ = Monocle_Entity_get_X(frame__.stack1_3__);
    stack0_6__ = stack0_6__ - stack1_2__;
    stack0_6__ = System_Math_Abs__System_Single(stack0_6__);
    stack1_2__ = 16.0f;
    if (stack0_6__ <= stack1_2__) goto IL_012a;
    frame__.stack0_5__ = frame__.entity;
    stack0_10__ = frame__.stack0_5__->Facing;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    stack1_2__ = Monocle_Entity_get_X(frame__.stack1_3__);
    frame__.stack2_6__ = frame__.entity;
    stack2_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_6__);
    stack1_2__ = stack1_2__ - stack2_4__;
    stack1_4__ = System_Math_Sign__System_Single(stack1_2__);
    if (stack0_10__ != stack1_4__) goto IL_013e;
IL_012a:
    frame__.stack0_0__ = *Celeste_TalkComponent_PlayerOver_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_013b;
    frame__.stack0_0__ = *Celeste_TalkComponent_PlayerOver_REF__;
    frame__.stack1_0__ = this__;
    stack0_9__ = (intptr_t)frame__.stack0_0__ == (intptr_t)frame__.stack1_0__;
    goto IL_013f;
IL_013b:
    stack0_9__ = 1;
    goto IL_013f;
IL_013e:
    stack0_9__ = 0;
IL_013f:
    flag = (bool)stack0_9__;
    stack0_7__ = flag;
    if (stack0_7__ == false) goto IL_0157;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->hoverTimer;
    stack2_4__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ + stack2_4__;
    frame__.stack0_0__->hoverTimer = stack1_2__;
    goto IL_016f;
IL_0157:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->UI;
    stack0_7__ = Celeste_TalkComponent_TalkComponentUI_get_Display(frame__.stack0_1__);
    if (stack0_7__ == false) goto IL_016f;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->hoverTimer = stack1_2__;
IL_016f:
    frame__.stack0_0__ = *Celeste_TalkComponent_PlayerOver_REF__;
    frame__.stack1_0__ = this__;
    if (frame__.stack0_0__ != frame__.stack1_0__) goto IL_0182;
    stack0_7__ = flag;
    if (stack0_7__ != false) goto IL_0182;
    stack0_11__ = NULL;
    *Celeste_TalkComponent_PlayerOver_REF__ = (Celeste_TalkComponent*)stack0_11__;
    goto IL_018b;
IL_0182:
    stack0_7__ = flag;
    if (stack0_7__ == false) goto IL_018b;
    frame__.stack0_0__ = this__;
    *Celeste_TalkComponent_PlayerOver_REF__ = frame__.stack0_0__;
IL_018b:
    stack0_7__ = flag;
    if (stack0_7__ == false) goto IL_01eb;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->cooldown;
    stack1_2__ = 0.0f;
    if (!(stack0_6__ <= stack1_2__)) goto IL_01eb;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_01eb;
    frame__.stack0_5__ = frame__.entity;
    frame__.stack0_8__ = frame__.stack0_5__->StateMachine;
    stack0_9__ = Monocle_StateMachine_op_Implicit__Monocle_StateMachine(frame__.stack0_8__);
    if (stack0_9__ != 0) goto IL_01eb;
    frame__.stack0_12__ = *Celeste_Input_Talk_REF__;
    stack0_7__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_12__);
    if (stack0_7__ == false) goto IL_01eb;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->Enabled;
    if (stack0_7__ == false) goto IL_01eb;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    stack0_7__ = frame__.stack0_3__->Paused;
    if (stack0_7__ != false) goto IL_01eb;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.1f;
    frame__.stack0_0__->cooldown = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->OnTalk;
    if (frame__.stack0_13__ == NULL) goto IL_01eb;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->OnTalk;
    frame__.stack1_6__ = frame__.entity;
    System_Action_Player__Invoke__Celeste_Player(frame__.stack0_13__, frame__.stack1_6__);
IL_01eb:
    stack0_7__ = flag;
    if (stack0_7__ == false) goto IL_020d;
    frame__.stack0_5__ = frame__.entity;
    frame__.stack0_8__ = frame__.stack0_5__->StateMachine;
    stack0_9__ = Monocle_StateMachine_op_Implicit__Monocle_StateMachine(frame__.stack0_8__);
    if (stack0_9__ != 0) goto IL_020d;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->cooldown;
    stack2_4__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ - stack2_4__;
    frame__.stack0_0__->cooldown = stack1_2__;
IL_020d:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->Enabled;
    if (stack0_7__ != false) goto IL_0229;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->disableDelay;
    stack2_4__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ + stack2_4__;
    frame__.stack0_0__->disableDelay = stack1_2__;
    goto IL_0234;
IL_0229:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->disableDelay = stack1_2__;
IL_0234:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->UI;
    stack1_7__ = flag;
    if (stack1_7__ == false) goto IL_024c;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->hoverTimer;
    stack2_4__ = 0.1f;
    stack1_4__ = ((float)stack1_2__ > (float)stack2_4__);
    goto IL_024d;
IL_024c:
    stack1_4__ = 0;
IL_024d:
    Celeste_TalkComponent_TalkComponentUI_set_Highlighted__System_Boolean(frame__.stack0_1__, (bool)stack1_4__);
    frame__.stack0_0__ = this__;
    Monocle_Component_Update((Monocle_Component*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TalkComponent.Removed(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TalkComponent_Removed__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TalkComponent* stack0_0__;
    Monocle_Entity* stack1_0__;
} Celeste_TalkComponent_Removed__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TalkComponent_Removed__Monocle_Entity(Celeste_TalkComponent* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TalkComponent_Removed__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_TalkComponent_Dispose(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    Monocle_Component_Removed__Monocle_Entity((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TalkComponent.EntityRemoved(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TalkComponent_EntityRemoved__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TalkComponent* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_TalkComponent_EntityRemoved__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TalkComponent_EntityRemoved__Monocle_Scene(Celeste_TalkComponent* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TalkComponent_EntityRemoved__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_TalkComponent_Dispose(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Component_EntityRemoved__Monocle_Scene((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TalkComponent.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TalkComponent_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TalkComponent* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_TalkComponent_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TalkComponent_SceneEnd__Monocle_Scene(Celeste_TalkComponent* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TalkComponent_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_TalkComponent_Dispose(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Component_SceneEnd__Monocle_Scene((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TalkComponent.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TalkComponent_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TalkComponent* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_TalkComponent* stack1_0__;
    Celeste_TalkComponent_TalkComponentUI* stack1_1__;
} Celeste_TalkComponent_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TalkComponent_Dispose(Celeste_TalkComponent* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_1__;
    untyped_ptr stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TalkComponent_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_TalkComponent_PlayerOver_REF__;
    frame__.stack1_0__ = this__;
    if (frame__.stack0_0__ != frame__.stack1_0__) goto IL_000e;
    stack0_1__ = NULL;
    *Celeste_TalkComponent_PlayerOver_REF__ = (Celeste_TalkComponent*)stack0_1__;
IL_000e:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->UI;
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->UI = (Celeste_TalkComponent_TalkComponentUI*)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TalkComponent.DebugRender(Monocle.Camera)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TalkComponent_DebugRender__Monocle_Camera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TalkComponent* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Camera* stack1_0__;
    Celeste_TalkComponent* stack1_1__;
    Monocle_Entity* stack1_5__;
    Celeste_TalkComponent* stack2_0__;
    Celeste_TalkComponent* stack3_0__;
} Celeste_TalkComponent_DebugRender__Monocle_Camera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TalkComponent_DebugRender__Monocle_Camera(Celeste_TalkComponent* this__, Monocle_Camera* camera)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_2__;
    int32_t stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Rectangle* stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Rectangle* stack3_1__;
    int32_t stack3_2__;
    float stack3_3__;
    Microsoft_Xna_Framework_Color stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TalkComponent_DebugRender__Monocle_Camera_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = camera;
    Monocle_Component_DebugRender__Monocle_Camera((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_2__ = Monocle_Entity_get_X(frame__.stack0_1__);
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->Bounds;
    stack1_3__ = stack1_2__->X;
    stack1_4__ = (float)stack1_3__;
    stack0_2__ = stack0_2__ + stack1_4__;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_1__);
    stack1_4__ = Monocle_Entity_get_Y(frame__.stack1_5__);
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Bounds;
    stack2_2__ = stack2_1__->Y;
    stack2_3__ = (float)stack2_2__;
    stack1_4__ = stack1_4__ + stack2_3__;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Bounds;
    stack2_2__ = stack2_1__->Width;
    stack2_3__ = (float)stack2_2__;
    frame__.stack3_0__ = this__;
    stack3_1__ = &frame__.stack3_0__->Bounds;
    stack3_2__ = stack3_1__->Height;
    stack3_3__ = (float)stack3_2__;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Green();
    Monocle_Draw_HollowRect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_4__, stack2_3__, stack3_3__, stack4_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TalkComponent_VTABLE_DECL__ Celeste_TalkComponent_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Celeste_TalkComponent_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Celeste_TalkComponent_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Celeste_TalkComponent_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Celeste_TalkComponent_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_TalkComponent_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TalkComponent, "Celeste.TalkComponent", IL2C_TYPE_REFERENCE, sizeof(Celeste_TalkComponent), Monocle_Component, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TalkComponent, Microsoft_Xna_Framework_Rectangle, Bounds)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TalkComponent, Microsoft_Xna_Framework_Vector2, DrawAt)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TalkComponent, OnTalk)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TalkComponent, UI)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TalkComponent, HoverUI)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TalkComponent

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TalkComponent.HoverDisplay

///////////////////////////////////////
// [3] Celeste.TalkComponent.HoverDisplay..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TalkComponent_HoverDisplay__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TalkComponent_HoverDisplay* stack0_0__;
    System_String* stack1_0__;
} Celeste_TalkComponent_HoverDisplay__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TalkComponent_HoverDisplay__ctor(Celeste_TalkComponent_HoverDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TalkComponent_HoverDisplay__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string5275__;
    frame__.stack0_0__->SfxIn = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string5277__;
    frame__.stack0_0__->SfxOut = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TalkComponent_HoverDisplay, "Celeste.TalkComponent+HoverDisplay", IL2C_TYPE_REFERENCE, sizeof(Celeste_TalkComponent_HoverDisplay), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TalkComponent_HoverDisplay, Texture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TalkComponent_HoverDisplay, Microsoft_Xna_Framework_Vector2, InputPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TalkComponent_HoverDisplay, SfxIn)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TalkComponent_HoverDisplay, SfxOut)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TalkComponent

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TalkComponent.TalkComponentUI

///////////////////////////////////////
// [3] Celeste.TalkComponent.TalkComponentUI.get_Highlighted()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TalkComponent_TalkComponentUI_get_Highlighted_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TalkComponent_TalkComponentUI* stack0_0__;
} Celeste_TalkComponent_TalkComponentUI_get_Highlighted_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TalkComponent_TalkComponentUI_get_Highlighted(Celeste_TalkComponent_TalkComponentUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TalkComponent_TalkComponentUI_get_Highlighted_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->highlighted;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.TalkComponent.TalkComponentUI.set_Highlighted(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TalkComponent_TalkComponentUI_set_Highlighted__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TalkComponent_TalkComponentUI* stack0_0__;
    Celeste_TalkComponent* stack0_3__;
    Celeste_TalkComponent_HoverDisplay* stack0_4__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Monocle_Wiggler* stack0_7__;
    Celeste_TalkComponent_TalkComponentUI* stack1_2__;
} Celeste_TalkComponent_TalkComponentUI_set_Highlighted__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TalkComponent_TalkComponentUI_set_Highlighted__System_Boolean(Celeste_TalkComponent_TalkComponentUI* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    bool stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TalkComponent_TalkComponentUI_set_Highlighted__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->highlighted;
    stack1_0__ = value;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    stack1_1__ = 0;
    stack0_2__ = (int32_t)stack0_2__ == (int32_t)stack1_1__;
    frame__.stack1_2__ = this__;
    stack1_0__ = Celeste_TalkComponent_TalkComponentUI_get_Display(frame__.stack1_2__);
    stack0_2__ = stack0_2__ & stack1_0__;
    if (stack0_2__ == 0) goto IL_005d;
    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->highlighted = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->highlighted;
    if (stack0_1__ == false) goto IL_003c;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Handler;
    frame__.stack0_4__ = frame__.stack0_3__->HoverUI;
    frame__.stack0_5__ = frame__.stack0_4__->SfxIn;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
    goto IL_0052;
IL_003c:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Handler;
    frame__.stack0_4__ = frame__.stack0_3__->HoverUI;
    frame__.stack0_5__ = frame__.stack0_4__->SfxOut;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
IL_0052:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_7__);
IL_005d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TalkComponent.TalkComponentUI.get_Display()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TalkComponent_TalkComponentUI_get_Display_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Level* level;
    Celeste_TalkComponent_TalkComponentUI* stack0_0__;
    Celeste_TalkComponent* stack0_1__;
    Monocle_Scene* stack0_4__;
    Monocle_Tracker* stack0_5__;
    Celeste_Textbox* stack0_6__;
    Celeste_Player* stack0_7__;
    Monocle_StateMachine* stack0_8__;
    Celeste_Level* stack0_9__;
    Celeste_PlayerDeadBody* stack0_10__;
} Celeste_TalkComponent_TalkComponentUI_get_Display_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TalkComponent_TalkComponentUI_get_Display(Celeste_TalkComponent_TalkComponentUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TalkComponent_TalkComponentUI_get_Display_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Handler;
    stack0_2__ = frame__.stack0_1__->Enabled;
    if (stack0_2__ != false) goto IL_000f;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_000f:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    if (frame__.stack0_4__ != NULL) goto IL_0019;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0019:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Textbox_(frame__.stack0_5__);
    if (frame__.stack0_6__ == NULL) goto IL_002d;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_002d:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_4__);
    frame__.stack0_7__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.entity;
    if (frame__.stack0_7__ == NULL) goto IL_0050;
    frame__.stack0_7__ = frame__.entity;
    frame__.stack0_8__ = frame__.stack0_7__->StateMachine;
    stack0_3__ = Monocle_StateMachine_get_State(frame__.stack0_8__);
    stack1_0__ = 11;
    if (stack0_3__ != stack1_0__) goto IL_0052;
IL_0050:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0052:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_4__, Celeste_Level);
    frame__.level = frame__.stack0_9__;
    frame__.stack0_9__ = frame__.level;
    stack0_2__ = Celeste_Level_get_FrozenOrPaused(frame__.stack0_9__);
    if (stack0_2__ != false) goto IL_0070;
    frame__.stack0_9__ = frame__.level;
    frame__.stack0_10__ = frame__.stack0_9__->RetryPlayerCorpse;
    stack1_1__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_10__ == (intptr_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0070:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.TalkComponent.TalkComponentUI..ctor(Celeste.TalkComponent)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TalkComponent_TalkComponentUI__ctor__Celeste_TalkComponent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* local0__;
    Celeste_TalkComponent_TalkComponentUI* stack0_0__;
    Celeste_TalkComponent* stack1_2__;
    Monocle_BitTag* stack1_3__;
    Celeste_TalkComponent_TalkComponentUI* stack1_5__;
    Monocle_Wiggler* stack1_6__;
    Monocle_BitTag* stack2_1__;
    Monocle_Wiggler* stack2_3__;
    Monocle_Wiggler* stack3_1__;
} Celeste_TalkComponent_TalkComponentUI__ctor__Celeste_TalkComponent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TalkComponent_TalkComponentUI__ctor__Celeste_TalkComponent(Celeste_TalkComponent_TalkComponentUI* this__, Celeste_TalkComponent* handler)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Color stack1_1__;
    int32_t stack1_4__;
    float stack2_0__;
    int32_t stack2_2__;
    float stack3_0__;
    untyped_ptr stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TalkComponent_TalkComponentUI__ctor__Celeste_TalkComponent_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    stack2_0__ = 1.0f;
    stack3_0__ = 1.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__->lineColor = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = handler;
    frame__.stack0_0__->Handler = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_Tags_HUD_REF__;
    stack1_4__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_3__);
    frame__.stack2_1__ = *Celeste_Tags_Persistent_REF__;
    stack2_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_1__);
    stack1_4__ = stack1_4__ | stack2_2__;
    Monocle_Entity_AddTag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_0__ = 0.25f;
    stack3_0__ = 4.0f;
    stack4_0__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_3__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_0__, stack3_0__, (System_Action_Single_*)stack4_0__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_5__->wiggler = frame__.stack2_3__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TalkComponent.TalkComponentUI.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TalkComponent_TalkComponentUI_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TalkComponent_TalkComponentUI* stack0_0__;
    Celeste_TalkComponent* stack0_1__;
    Monocle_Entity* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Scene* stack1_0__;
    Celeste_TalkComponent_TalkComponentUI* stack1_1__;
    Celeste_TalkComponent* stack1_2__;
    Monocle_Entity* stack1_3__;
} Celeste_TalkComponent_TalkComponentUI_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TalkComponent_TalkComponentUI_Awake__Monocle_Scene(Celeste_TalkComponent_TalkComponentUI* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TalkComponent_TalkComponentUI_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Handler;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_1__);
    if (frame__.stack0_2__ == NULL) goto IL_0031;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Handler;
    frame__.stack1_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_2__);
    stack1_4__ = frame__.stack1_3__->Position;
    stack0_4__ = Monocle_Scene_CollideCheck_FakeWall___Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_4__);
    if (stack0_4__ == false) goto IL_003c;
IL_0031:
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    frame__.stack0_0__->alpha = stack1_5__;
IL_003c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TalkComponent.TalkComponentUI.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TalkComponent_TalkComponentUI_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TalkComponent_TalkComponentUI* stack0_0__;
    Celeste_TalkComponent* stack0_2__;
    Monocle_Entity* stack0_3__;
    Monocle_Scene* stack0_4__;
    Celeste_TalkComponent_TalkComponentUI* stack1_0__;
    Celeste_TalkComponent* stack1_2__;
    Monocle_Entity* stack1_3__;
    Celeste_TalkComponent_TalkComponentUI* stack2_1__;
} Celeste_TalkComponent_TalkComponentUI_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TalkComponent_TalkComponentUI_Update(Celeste_TalkComponent_TalkComponentUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_5__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    bool stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TalkComponent_TalkComponentUI_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->slide;
    frame__.stack2_1__ = this__;
    stack2_2__ = Celeste_TalkComponent_TalkComponentUI_get_Display(frame__.stack2_1__);
    stack3_0__ = 0;
    stack2_3__ = (uint32_t)stack2_2__ > (uint32_t)stack3_0__;
    stack2_0__ = (float)stack2_3__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_1__);
    frame__.stack0_0__->slide = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->alpha;
    stack1_1__ = 1.0f;
    if (!(stack0_1__ < stack1_1__)) goto IL_0090;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Handler;
    frame__.stack0_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_2__);
    if (frame__.stack0_3__ == NULL) goto IL_0090;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->Handler;
    frame__.stack1_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_2__);
    stack1_4__ = frame__.stack1_3__->Position;
    stack0_5__ = Monocle_Scene_CollideCheck_FakeWall___Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__);
    if (stack0_5__ != false) goto IL_0090;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->alpha;
    stack2_0__ = 1.0f;
    stack3_1__ = 2.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_1__);
    frame__.stack0_0__->alpha = stack1_1__;
IL_0090:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TalkComponent.TalkComponentUI.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TalkComponent_TalkComponentUI_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_TalkComponent_TalkComponentUI* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_TalkComponent* stack0_5__;
    Monocle_Entity* stack0_6__;
    Monocle_Camera* stack0_7__;
    Celeste_SaveData* stack0_9__;
    Monocle_Ease_Easer* stack0_13__;
    Celeste_TalkComponent_HoverDisplay* stack0_15__;
    Monocle_MTexture* stack0_16__;
    Monocle_Atlas* stack0_17__;
    Monocle_VirtualButton* stack0_19__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Keys)* stack0_21__;
    System_String* stack0_22__;
    Celeste_TalkComponent_TalkComponentUI* stack1_1__;
    Celeste_TalkComponent* stack1_2__;
    Monocle_Wiggler* stack1_5__;
    System_String* stack1_6__;
    Celeste_TalkComponent_HoverDisplay* stack1_7__;
    Celeste_TalkComponent_TalkComponentUI* stack2_2__;
    System_String* stack2_4__;
    Celeste_TalkComponent_TalkComponentUI* stack4_1__;
    Monocle_Ease_Easer* stack5_0__;
    Celeste_TalkComponent_TalkComponentUI* stack6_0__;
} Celeste_TalkComponent_TalkComponentUI_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TalkComponent_TalkComponentUI_Render(Celeste_TalkComponent_TalkComponentUI* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    float num = 0.0f;
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Color val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    Celeste_Assists* stack0_10__;
    Microsoft_Xna_Framework_Vector2* stack0_11__;
    float* stack0_12__;
    Microsoft_Xna_Framework_Color stack0_14__;
    int32_t stack0_18__;
    Microsoft_Xna_Framework_Input_Keys stack0_20__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float* stack1_4__;
    int32_t stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    double stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_2__;
    float stack5_1__;
    float stack6_1__;
    Microsoft_Xna_Framework_Color stack6_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TalkComponent_TalkComponentUI_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 25 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.level;
    stack0_3__ = Celeste_Level_get_FrozenOrPaused(frame__.stack0_2__);
    if (stack0_3__ != false) goto IL_002e;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->slide;
    stack1_0__ = 0.0f;
    if (!(stack0_4__ > stack1_0__)) goto IL_002e;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Handler;
    frame__.stack0_6__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_5__);
    if (frame__.stack0_6__ != NULL) goto IL_002f;
IL_002e:
    il2c_return_unlink(&frame__);
IL_002f:
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_7__ = frame__.stack0_2__->Camera;
    stack0_8__ = Monocle_Camera_get_Position(frame__.stack0_7__);
    stack0_8__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack0_8__);
    val = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Handler;
    frame__.stack0_6__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_5__);
    stack0_8__ = frame__.stack0_6__->Position;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Handler;
    stack1_3__ = frame__.stack1_2__->DrawAt;
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_3__);
    stack1_3__ = val;
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_3__);
    val2 = stack0_8__;
    frame__.stack0_9__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_9__ == NULL) goto IL_0092;
    frame__.stack0_9__ = *Celeste_SaveData_Instance_REF__;
    stack0_10__ = &frame__.stack0_9__->Assists;
    stack0_3__ = stack0_10__->MirrorMode;
    if (stack0_3__ == false) goto IL_0092;
    stack0_11__ = &val2;
    stack1_0__ = 320.0f;
    stack2_0__ = val2;
    stack2_1__ = stack2_0__.X;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack0_11__->X = stack1_0__;
IL_0092:
    stack0_11__ = &val2;
    stack0_12__ = &stack0_11__->X;
    stack1_4__ = stack0_12__;
    stack1_0__ = *stack1_4__;
    stack2_1__ = 6.0f;
    stack1_0__ = stack1_0__ * stack2_1__;
    *stack0_12__ = stack1_0__;
    stack0_11__ = &val2;
    stack0_12__ = &stack0_11__->Y;
    stack1_4__ = stack0_12__;
    stack1_0__ = *stack1_4__;
    stack2_1__ = 6.0f;
    stack1_0__ = stack1_0__ * stack2_1__;
    *stack0_12__ = stack1_0__;
    stack0_11__ = &val2;
    stack0_12__ = &stack0_11__->Y;
    stack1_4__ = stack0_12__;
    stack1_0__ = *stack1_4__;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->timer;
    stack3_0__ = 4.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack2_3__ = (double)stack2_1__;
    stack2_3__ = System_Math_Sin__System_Double(stack2_3__);
    stack2_1__ = (float)stack2_3__;
    stack3_0__ = 12.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack3_0__ = 64.0f;
    stack4_0__ = 1.0f;
    frame__.stack5_0__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->slide;
    stack5_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack5_0__, stack6_1__);
    stack4_0__ = stack4_0__ - stack5_1__;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack1_0__ = stack1_0__ + stack2_1__;
    *stack0_12__ = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_TalkComponent_TalkComponentUI_get_Highlighted(frame__.stack0_0__);
    if (stack0_3__ == false) goto IL_0114;
    stack0_4__ = 1.0f;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->wiggler;
    stack1_0__ = Monocle_Wiggler_get_Value(frame__.stack1_5__);
    stack2_1__ = 0.5f;
    stack1_0__ = stack1_0__ * stack2_1__;
    stack0_4__ = stack0_4__ - stack1_0__;
    goto IL_012b;
IL_0114:
    stack0_4__ = 1.0f;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->wiggler;
    stack1_0__ = Monocle_Wiggler_get_Value(frame__.stack1_5__);
    stack2_1__ = 0.5f;
    stack1_0__ = stack1_0__ * stack2_1__;
    stack0_4__ = stack0_4__ + stack1_0__;
IL_012b:
    num = stack0_4__;
    frame__.stack0_13__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->slide;
    stack0_4__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_13__, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->alpha;
    stack0_4__ = stack0_4__ * stack1_0__;
    num2 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_14__ = frame__.stack0_0__->lineColor;
    stack1_0__ = num2;
    stack0_14__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_14__, stack1_0__);
    val3 = stack0_14__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_TalkComponent_TalkComponentUI_get_Highlighted(frame__.stack0_0__);
    if (stack0_3__ == false) goto IL_0191;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Handler;
    frame__.stack0_15__ = frame__.stack0_5__->HoverUI;
    frame__.stack0_16__ = frame__.stack0_15__->Texture;
    stack1_3__ = val2;
    stack2_1__ = 0.5f;
    stack3_0__ = 1.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_1__, stack3_0__);
    stack3_1__ = val3;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->alpha;
    stack3_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_1__, stack4_0__);
    stack4_0__ = num;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_16__, stack1_3__, stack2_0__, stack3_1__, stack4_0__);
    goto IL_01c3;
IL_0191:
    frame__.stack0_17__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_6__ = Scan_string5502__;
    frame__.stack0_16__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_17__, frame__.stack1_6__);
    stack1_3__ = val2;
    stack2_1__ = 0.5f;
    stack3_0__ = 1.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_1__, stack3_0__);
    stack3_1__ = val3;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->alpha;
    stack3_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_1__, stack4_0__);
    stack4_0__ = num;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_16__, stack1_3__, stack2_0__, stack3_1__, stack4_0__);
IL_01c3:
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_TalkComponent_TalkComponentUI_get_Highlighted(frame__.stack0_0__);
    if (stack0_3__ == false) goto IL_0269;
    stack0_8__ = val2;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Handler;
    frame__.stack1_7__ = frame__.stack1_2__->HoverUI;
    stack1_3__ = frame__.stack1_7__->InputPosition;
    stack2_1__ = num;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_1__);
    stack0_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_3__);
    position = stack0_8__;
    stack0_18__ = 0;
    stack0_3__ = Celeste_Input_GuiInputController__Celeste_Input_PrefixMode((Celeste_Input_PrefixMode)stack0_18__);
    if (stack0_3__ == false) goto IL_0223;
    frame__.stack0_19__ = *Celeste_Input_Talk_REF__;
    stack1_8__ = 0;
    frame__.stack2_4__ = Scan_string1250__;
    frame__.stack0_16__ = Celeste_Input_GuiButton__Monocle_VirtualButton_Celeste_Input_PrefixMode_System_String(frame__.stack0_19__, (Celeste_Input_PrefixMode)stack1_8__, frame__.stack2_4__);
    stack1_3__ = position;
    stack2_1__ = 0.5f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single(&stack2_0__, stack2_1__);
    stack3_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = num2;
    stack3_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_1__, stack4_0__);
    stack4_0__ = num;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_16__, stack1_3__, stack2_0__, stack3_1__, stack4_0__);
    il2c_return_unlink(&frame__);
IL_0223:
    frame__.stack0_19__ = *Celeste_Input_Talk_REF__;
    stack0_20__ = Celeste_Input_FirstKey__Monocle_VirtualButton(frame__.stack0_19__);
    frame__.stack0_21__ = il2c_box(&stack0_20__, Microsoft_Xna_Framework_Input_Keys);
    frame__.stack0_22__ = ((System_Object*)frame__.stack0_21__)->vptr0__->ToString((System_Object*)frame__.stack0_21__);
    frame__.stack0_22__ = System_String_ToUpper(frame__.stack0_22__);
    stack1_3__ = position;
    stack2_1__ = 0.5f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single(&stack2_0__, stack2_1__);
    stack3_0__ = num;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single(&stack3_2__, stack3_0__);
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_1__ = num2;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_1__);
    stack5_1__ = 2.0f;
    stack6_2__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_22__, stack1_3__, stack2_0__, stack3_2__, stack4_2__, stack5_1__, stack6_2__);
IL_0269:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TalkComponent_TalkComponentUI_VTABLE_DECL__ Celeste_TalkComponent_TalkComponentUI_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_TalkComponent_TalkComponentUI_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_TalkComponent_TalkComponentUI_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_TalkComponent_TalkComponentUI_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TalkComponent_TalkComponentUI_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TalkComponent_TalkComponentUI, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TalkComponent_TalkComponentUI_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TalkComponent_TalkComponentUI, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TalkComponent_TalkComponentUI, "Celeste.TalkComponent+TalkComponentUI", IL2C_TYPE_REFERENCE, sizeof(Celeste_TalkComponent_TalkComponentUI), Monocle_Entity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TalkComponent_TalkComponentUI, Handler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TalkComponent_TalkComponentUI, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TalkComponent_TalkComponentUI, Microsoft_Xna_Framework_Color, lineColor)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TalkComponent_TalkComponentUI, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TalkComponent_TalkComponentUI, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
