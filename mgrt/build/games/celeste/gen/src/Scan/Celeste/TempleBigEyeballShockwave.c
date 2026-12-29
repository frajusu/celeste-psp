// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TempleBigEyeballShockwave

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TempleBigEyeballShockwave

extern /* private */ void Celeste_TempleBigEyeballShockwave_RenderDisplacement(Celeste_TempleBigEyeballShockwave* this__);
extern /* private */ void Celeste_TempleBigEyeballShockwave_OnPlayer__Celeste_Player(Celeste_TempleBigEyeballShockwave* this__, Celeste_Player* player);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TempleBigEyeballShockwave

///////////////////////////////////////
// [3] Celeste.TempleBigEyeballShockwave..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeballShockwave__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Celeste_TempleBigEyeballShockwave* stack0_0__;
    Monocle_Atlas* stack0_1__;
    Monocle_MTexture* stack0_2__;
    Monocle_Hitbox* stack1_2__;
    Celeste_TempleBigEyeballShockwave* stack1_3__;
    System_Action_Player_* stack1_4__;
    Celeste_PlayerCollider* stack1_5__;
    System_String* stack1_6__;
    Monocle_MTexture* stack1_7__;
    System_Action* stack1_8__;
    Celeste_DisplacementRenderHook* stack1_9__;
    Monocle_MTexture* stack4_1__;
    Monocle_MTexture* stack5_1__;
} Celeste_TempleBigEyeballShockwave__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleBigEyeballShockwave__ctor(Celeste_TempleBigEyeballShockwave* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;
    float stack2_0__;
    intptr_t stack2_1__;
    untyped_ptr stack2_2__;
    int32_t stack2_3__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    int32_t stack3_2__;
    float stack4_0__;
    int32_t stack4_2__;
    int32_t stack5_0__;
    untyped_ptr stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeballShockwave__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 48.0f;
    stack2_0__ = 200.0f;
    stack3_0__ = -30.0f;
    stack4_0__ = -100.0f;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_2__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_1__ = (intptr_t)Celeste_TempleBigEyeballShockwave_OnPlayer__Celeste_Player;
    frame__.stack1_4__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_3__, stack2_1__);
    stack2_2__ = NULL;
    stack3_1__ = NULL;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_5__, frame__.stack1_4__, (Monocle_Collider*)stack2_2__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_6__ = Scan_string5506__;
    frame__.stack0_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_1__, frame__.stack1_6__);
    frame__.mTexture = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.mTexture;
    stack2_3__ = 0;
    stack3_2__ = 0;
    frame__.stack4_1__ = frame__.mTexture;
    stack4_2__ = Monocle_MTexture_get_Width(frame__.stack4_1__);
    stack5_0__ = 2;
    stack4_2__ = stack4_2__ / stack5_0__;
    frame__.stack5_1__ = frame__.mTexture;
    stack5_0__ = Monocle_MTexture_get_Height(frame__.stack5_1__);
    stack6_0__ = NULL;
    frame__.stack1_7__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_7__, stack2_3__, stack3_2__, stack4_2__, stack5_0__, (Monocle_MTexture*)stack6_0__);
    frame__.stack0_0__->distortionTexture = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_1__ = (intptr_t)Celeste_TempleBigEyeballShockwave_RenderDisplacement;
    frame__.stack1_8__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_3__, stack2_1__);
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_DisplacementRenderHook);
    Celeste_DisplacementRenderHook__ctor__System_Action(frame__.stack1_9__, frame__.stack1_8__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleBigEyeballShockwave.Init(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeballShockwave_Init__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleBigEyeballShockwave* stack0_0__;
} Celeste_TempleBigEyeballShockwave_Init__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TempleBigEyeballShockwave* Celeste_TempleBigEyeballShockwave_Init__Microsoft_Xna_Framework_Vector2(Celeste_TempleBigEyeballShockwave* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeballShockwave_Init__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->Collidable = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->distortionAlpha = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->hasHitPlayer = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TempleBigEyeballShockwave.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeballShockwave_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleBigEyeballShockwave* stack0_0__;
    Celeste_TempleBigEyeballShockwave* stack1_0__;
    Celeste_Level* stack1_2__;
} Celeste_TempleBigEyeballShockwave_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleBigEyeballShockwave_Update(Celeste_TempleBigEyeballShockwave* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack1_3__;
    Microsoft_Xna_Framework_Rectangle* stack1_4__;
    int32_t stack1_5__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeballShockwave_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 300.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->distortionAlpha;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->distortionAlpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_0__);
    stack1_3__ = Celeste_Level_get_Bounds(frame__.stack1_2__);
    bounds = stack1_3__;
    stack1_4__ = &bounds;
    stack1_5__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_4__);
    stack2_1__ = 20;
    stack1_5__ = stack1_5__ - stack2_1__;
    stack1_1__ = (float)stack1_5__;
    if (!(stack0_1__ < stack1_1__)) goto IL_0064;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0064:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleBigEyeballShockwave.RenderDisplacement()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeballShockwave_RenderDisplacement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TempleBigEyeballShockwave* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Celeste_TempleBigEyeballShockwave* stack1_0__;
    Celeste_TempleBigEyeballShockwave* stack3_1__;
} Celeste_TempleBigEyeballShockwave_RenderDisplacement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleBigEyeballShockwave_RenderDisplacement(Celeste_TempleBigEyeballShockwave* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Color stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeballShockwave_RenderDisplacement_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->distortionTexture;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 0.8f;
    stack2_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_0__, stack3_0__);
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->distortionAlpha;
    stack2_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_0__, stack3_0__);
    stack3_0__ = 0.9f;
    stack4_0__ = 1.5f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_1__, stack2_0__, stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TempleBigEyeballShockwave.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TempleBigEyeballShockwave_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_0__;
    Monocle_StateMachine* stack0_1__;
    Celeste_TempleBigEyeballShockwave* stack0_5__;
    System_String* stack0_7__;
    FMOD_Studio_EventInstance* stack0_8__;
    Celeste_Player* stack1_2__;
} Celeste_TempleBigEyeballShockwave_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TempleBigEyeballShockwave_OnPlayer__Celeste_Player(Celeste_TempleBigEyeballShockwave* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack0_4__;
    bool stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TempleBigEyeballShockwave_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = player;
    frame__.stack0_1__ = frame__.stack0_0__->StateMachine;
    stack0_2__ = Monocle_StateMachine_get_State(frame__.stack0_1__);
    stack1_0__ = 2;
    if (stack0_2__ == stack1_0__) goto IL_0067;
    frame__.stack0_0__ = player;
    stack0_3__ = &frame__.stack0_0__->Speed;
    stack1_1__ = -100.0f;
    stack0_3__->X = stack1_1__;
    frame__.stack0_0__ = player;
    stack0_3__ = &frame__.stack0_0__->Speed;
    stack0_4__ = stack0_3__->Y;
    stack1_1__ = 30.0f;
    if (!(stack0_4__ > stack1_1__)) goto IL_0040;
    frame__.stack0_0__ = player;
    stack0_3__ = &frame__.stack0_0__->Speed;
    stack1_1__ = 30.0f;
    stack0_3__->Y = stack1_1__;
IL_0040:
    frame__.stack0_5__ = this__;
    stack0_6__ = frame__.stack0_5__->hasHitPlayer;
    if (stack0_6__ != false) goto IL_0067;
    stack0_2__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_2__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_7__ = Scan_string4954__;
    frame__.stack1_2__ = player;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_8__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_3__);
    frame__.stack0_5__ = this__;
    stack1_0__ = 1;
    frame__.stack0_5__->hasHitPlayer = (bool)stack1_0__;
IL_0067:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TempleBigEyeballShockwave_VTABLE_DECL__ Celeste_TempleBigEyeballShockwave_VTABLE__ = {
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
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_TempleBigEyeballShockwave_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TempleBigEyeballShockwave_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleBigEyeballShockwave, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TempleBigEyeballShockwave_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TempleBigEyeballShockwave, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TempleBigEyeballShockwave, "Celeste.TempleBigEyeballShockwave", IL2C_TYPE_REFERENCE, sizeof(Celeste_TempleBigEyeballShockwave), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TempleBigEyeballShockwave, distortionTexture)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleBigEyeballShockwave, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TempleBigEyeballShockwave, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
