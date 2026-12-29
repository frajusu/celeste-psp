// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PlayerDashAssist

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerDashAssist

extern /* private */ void Celeste_PlayerDashAssist_EnableSnapshot(Celeste_PlayerDashAssist* this__);
extern /* private */ void Celeste_PlayerDashAssist_DisableSnapshot(Celeste_PlayerDashAssist* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PlayerDashAssist

///////////////////////////////////////
// [3] Celeste.PlayerDashAssist..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerDashAssist__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerDashAssist* stack0_0__;
    Monocle_BitTag* stack1_0__;
    Monocle_Atlas* stack1_2__;
    System_Collections_Generic_List_MTexture_* stack1_3__;
    System_String* stack2_0__;
} Celeste_PlayerDashAssist__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerDashAssist__ctor(Celeste_PlayerDashAssist* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerDashAssist__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_Global_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string4237__;
    frame__.stack1_3__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_2__, frame__.stack2_0__);
    frame__.stack0_0__->images = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PlayerDashAssist.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerDashAssist_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_PlayerDashAssist* stack0_1__;
    Monocle_Scene* stack0_2__;
    FMOD_Studio_EventInstance* stack0_5__;
    Monocle_Tracker* stack0_6__;
    Celeste_Player* stack0_7__;
    System_String* stack0_10__;
    Celeste_PlayerDashAssist* stack1_2__;
    Celeste_Player* stack1_4__;
    System_String* stack2_3__;
} Celeste_PlayerDashAssist_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerDashAssist_Update(Celeste_PlayerDashAssist* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t num2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_3__;
    float stack0_4__;
    Celeste_Facings stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    float stack1_0__;
    int32_t stack1_1__;
    untyped_ptr stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_0__;
    double stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerDashAssist_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine_DashAssistFreeze_REF__;
    if (stack0_0__ != false) goto IL_003b;
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->paused;
    if (stack0_0__ == false) goto IL_003a;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    stack0_0__ = frame__.stack0_2__->Paused;
    if (stack0_0__ != false) goto IL_0022;
    stack0_3__ = 0;
    Celeste_Audio_set_PauseGameplaySfx__System_Boolean((bool)stack0_3__);
IL_0022:
    frame__.stack0_1__ = this__;
    Celeste_PlayerDashAssist_DisableSnapshot(frame__.stack0_1__);
    frame__.stack0_1__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_1__->timer = stack1_0__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 0;
    frame__.stack0_1__->paused = (bool)stack1_1__;
IL_003a:
    il2c_return_unlink(&frame__);
IL_003b:
    frame__.stack0_1__ = this__;
    stack1_1__ = 1;
    frame__.stack0_1__->paused = (bool)stack1_1__;
    stack0_3__ = 1;
    Celeste_Audio_set_PauseGameplaySfx__System_Boolean((bool)stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->timer;
    stack2_0__ = Monocle_Engine_get_RawDeltaTime();
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_1__->timer = stack1_0__;
    frame__.stack0_1__ = this__;
    stack0_4__ = frame__.stack0_1__->timer;
    stack1_0__ = 0.2f;
    if (!(stack0_4__ > stack1_0__)) goto IL_007b;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->snapshot;
    stack1_3__ = NULL;
    stack0_0__ = FMOD_Studio_HandleBase_op_Equality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_5__, (FMOD_Studio_HandleBase*)stack1_3__);
    if (stack0_0__ == false) goto IL_007b;
    frame__.stack0_1__ = this__;
    Celeste_PlayerDashAssist_EnableSnapshot(frame__.stack0_1__);
IL_007b:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_6__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_7__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_6__);
    frame__.entity = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.entity;
    if (frame__.stack0_7__ == NULL) goto IL_014d;
    frame__.stack0_7__ = frame__.entity;
    stack0_8__ = frame__.stack0_7__->Facing;
    stack0_9__ = Celeste_Input_GetAimVector__Celeste_Facings(stack0_8__);
    stack0_4__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_9__);
    num = stack0_4__;
    stack0_4__ = num;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->Direction;
    stack0_4__ = Monocle_Calc_AbsAngleDiff__System_Single_System_Single(stack0_4__, stack1_0__);
    stack1_0__ = 1.5807964f;
    if (!(stack0_4__ >= stack1_0__)) goto IL_00ca;
    frame__.stack0_1__ = this__;
    stack1_0__ = num;
    frame__.stack0_1__->Direction = stack1_0__;
    frame__.stack0_1__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_1__->Scale = stack1_0__;
    goto IL_00e7;
IL_00ca:
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->Direction;
    stack2_0__ = num;
    stack3_0__ = 18.849556f;
    stack4_0__ = Monocle_Engine_get_RawDeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_AngleApproach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_1__->Direction = stack1_0__;
IL_00e7:
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->Scale;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_1__->Scale = stack1_0__;
    stack0_3__ = 1;
    stack1_1__ = 8;
    stack2_0__ = num;
    stack3_0__ = 0.7853982f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack2_1__ = (double)stack2_0__;
    stack2_1__ = System_Math_Round__System_Double(stack2_1__);
    stack2_2__ = (int32_t)stack2_1__;
    stack1_1__ = stack1_1__ + stack2_2__;
    stack2_2__ = 8;
    stack1_1__ = stack1_1__ % stack2_2__;
    stack0_3__ = stack0_3__ + stack1_1__;
    num2 = stack0_3__;
    frame__.stack0_1__ = this__;
    stack0_3__ = frame__.stack0_1__->lastIndex;
    if (stack0_3__ == 0) goto IL_0146;
    frame__.stack0_1__ = this__;
    stack0_3__ = frame__.stack0_1__->lastIndex;
    stack1_1__ = num2;
    if (stack0_3__ == stack1_1__) goto IL_0146;
    frame__.stack0_10__ = Scan_string4238__;
    frame__.stack1_4__ = frame__.entity;
    stack1_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_4__);
    frame__.stack2_3__ = Scan_string4239__;
    stack3_1__ = num2;
    stack3_0__ = (float)stack3_1__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single(frame__.stack0_10__, stack1_5__, frame__.stack2_3__, stack3_0__);
IL_0146:
    frame__.stack0_1__ = this__;
    stack1_1__ = num2;
    frame__.stack0_1__->lastIndex = stack1_1__;
IL_014d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PlayerDashAssist.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerDashAssist_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Monocle_MTexture* mTexture;
    Celeste_PlayerDashAssist* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_MTexture* stack0_8__;
    System_Collections_Generic_List_MTexture_* stack0_9__;
    Celeste_Player* stack1_2__;
    Celeste_PlayerDashAssist* stack1_4__;
    Celeste_PlayerDashAssist* stack2_0__;
    Monocle_Ease_Easer* stack3_1__;
    Celeste_PlayerDashAssist* stack4_0__;
} Celeste_PlayerDashAssist_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerDashAssist_Render(Celeste_PlayerDashAssist* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t i = 0;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    untyped_ptr stack0_5__;
    float stack0_6__;
    int32_t stack0_7__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;
    float stack3_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerDashAssist_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_001b;
    stack0_4__ = *Monocle_Engine_DashAssistFreeze_REF__;
    if (stack0_4__ != false) goto IL_001c;
IL_001b:
    il2c_return_unlink(&frame__);
IL_001c:
    stack0_5__ = NULL;
    frame__.mTexture = (Monocle_MTexture*)stack0_5__;
    stack0_6__ = 3.4028235E+38f;
    num = stack0_6__;
    stack0_7__ = 0;
    i = stack0_7__;
    goto IL_0066;
IL_0028:
    stack0_6__ = 6.2831855f;
    stack1_0__ = i;
    stack1_1__ = (float)stack1_0__;
    stack2_2__ = 8.0f;
    stack1_1__ = stack1_1__ / stack2_2__;
    stack0_6__ = stack0_6__ * stack1_1__;
    frame__.stack1_4__ = this__;
    stack1_1__ = frame__.stack1_4__->Direction;
    stack0_6__ = Monocle_Calc_AngleDiff__System_Single_System_Single(stack0_6__, stack1_1__);
    num2 = stack0_6__;
    stack0_6__ = num2;
    stack0_6__ = System_Math_Abs__System_Single(stack0_6__);
    stack1_1__ = num;
    stack1_1__ = System_Math_Abs__System_Single(stack1_1__);
    if (!(stack0_6__ < stack1_1__)) goto IL_0062;
    stack0_6__ = num2;
    num = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->images;
    stack1_0__ = i;
    frame__.stack0_8__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.mTexture = frame__.stack0_8__;
IL_0062:
    stack0_7__ = i;
    stack1_0__ = 1;
    stack0_7__ = stack0_7__ + stack1_0__;
    i = stack0_7__;
IL_0066:
    stack0_7__ = i;
    stack1_0__ = 8;
    if (stack0_7__ < stack1_0__) goto IL_0028;
    frame__.stack0_8__ = frame__.mTexture;
    if (frame__.stack0_8__ == NULL) goto IL_00c7;
    stack0_6__ = num;
    stack0_6__ = System_Math_Abs__System_Single(stack0_6__);
    stack1_1__ = 0.05f;
    if (!(stack0_6__ < stack1_1__)) goto IL_0080;
    stack0_6__ = 0.0f;
    num = stack0_6__;
IL_0080:
    frame__.stack0_8__ = frame__.mTexture;
    frame__.stack1_2__ = frame__.entity;
    stack1_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Offset;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->Direction;
    stack3_0__ = 20.0f;
    stack2_1__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_2__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    stack1_3__ = _VectorCompat_RoundVec__Microsoft_Xna_Framework_Vector2(stack1_3__);
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_1__ = *Monocle_Ease_BounceOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Scale;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_1__);
    stack4_1__ = num;
    Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_8__, stack1_3__, stack2_3__, stack3_0__, stack4_1__);
IL_00c7:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.PlayerDashAssist.EnableSnapshot()

//-------------------
// [3-2] Function body:

void Celeste_PlayerDashAssist_EnableSnapshot(Celeste_PlayerDashAssist* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.PlayerDashAssist.DisableSnapshot()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerDashAssist_DisableSnapshot_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerDashAssist* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
} Celeste_PlayerDashAssist_DisableSnapshot_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerDashAssist_DisableSnapshot(Celeste_PlayerDashAssist* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerDashAssist_DisableSnapshot_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->snapshot;
    stack1_0__ = NULL;
    stack0_2__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_1__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_2__ == false) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->snapshot;
    Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->snapshot = (FMOD_Studio_EventInstance*)stack1_0__;
IL_0020:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PlayerDashAssist.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerDashAssist_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerDashAssist* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_PlayerDashAssist_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerDashAssist_Removed__Monocle_Scene(Celeste_PlayerDashAssist* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerDashAssist_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_PlayerDashAssist_DisableSnapshot(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.PlayerDashAssist.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerDashAssist_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerDashAssist* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_PlayerDashAssist_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerDashAssist_SceneEnd__Monocle_Scene(Celeste_PlayerDashAssist* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerDashAssist_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_PlayerDashAssist_DisableSnapshot(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_PlayerDashAssist_VTABLE_DECL__ Celeste_PlayerDashAssist_VTABLE__ = {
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
    (void (*)(void*, Monocle_Scene*))Celeste_PlayerDashAssist_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_PlayerDashAssist_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_PlayerDashAssist_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_PlayerDashAssist_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_PlayerDashAssist_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PlayerDashAssist, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_PlayerDashAssist_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_PlayerDashAssist, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PlayerDashAssist, "Celeste.PlayerDashAssist", IL2C_TYPE_REFERENCE, sizeof(Celeste_PlayerDashAssist), Monocle_Entity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PlayerDashAssist, Microsoft_Xna_Framework_Vector2, Offset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerDashAssist, images)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_PlayerDashAssist, snapshot)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PlayerDashAssist, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_PlayerDashAssist, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
