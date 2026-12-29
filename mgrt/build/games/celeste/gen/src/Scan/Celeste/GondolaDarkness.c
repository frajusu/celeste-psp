// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GondolaDarkness

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GondolaDarkness

///////////////////////////////////////
// [3] Celeste.GondolaDarkness..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_GondolaDarkness* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_GondolaDarkness* stack1_0__;
    Monocle_Sprite* stack1_1__;
    System_String* stack1_2__;
    Monocle_SpriteBank* stack2_0__;
    Monocle_Sprite* stack2_1__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
} Celeste_GondolaDarkness__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GondolaDarkness__ctor(Celeste_GondolaDarkness* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_3__;
    int32_t stack2_2__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string2914__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_0__->sprite = frame__.stack2_1__;
    frame__.stack1_1__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = Scan_string1288__;
    stack2_2__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_2__, (bool)stack2_2__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string2915__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_0__->hands = frame__.stack2_1__;
    frame__.stack1_1__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->hands;
    stack1_3__ = 0;
    frame__.stack0_1__->Visible = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = -999900;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.Appear(Celeste.WindSnowFG)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness_Appear__Celeste_WindSnowFG_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_GondolaDarkness_Appear__Celeste_WindSnowFG_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_GondolaDarkness_Appear__Celeste_WindSnowFG(Celeste_GondolaDarkness* this__, Celeste_WindSnowFG* windSnowFG)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness_Appear__Celeste_WindSnowFG_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2916__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.Expand()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness_Expand_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_GondolaDarkness_Expand_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_GondolaDarkness_Expand(Celeste_GondolaDarkness* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness_Expand_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2917__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.Reach(Celeste.Gondola)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness_Reach__Celeste_Gondola_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_GondolaDarkness_Reach__Celeste_Gondola_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_GondolaDarkness_Reach__Celeste_Gondola(Celeste_GondolaDarkness* this__, Celeste_Gondola* gondola)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness_Reach__Celeste_Gondola_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2918__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.GondolaDarkness.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GondolaDarkness* stack0_0__;
    Monocle_Scene* stack0_1__;
    System_Random* stack1_1__;
    Celeste_GondolaDarkness* stack1_2__;
    Celeste_GondolaDarkness* stack2_1__;
} Celeste_GondolaDarkness_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GondolaDarkness_Update(Celeste_GondolaDarkness* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.05f;
    stack0_2__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_1__, stack1_0__);
    if (stack0_2__ == false) goto IL_002d;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 0.1f;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_1__, stack2_0__);
    frame__.stack0_0__->anxietyStutter = stack1_0__;
IL_002d:
    stack0_3__ = 0.5f;
    stack1_0__ = 0.5f;
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_4__, stack0_3__, stack1_0__);
    Celeste_Distort_set_AnxietyOrigin__Microsoft_Xna_Framework_Vector2(stack0_4__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->anxiety;
    stack1_0__ = 0.2f;
    stack0_3__ = stack0_3__ * stack1_0__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->anxietyStutter;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->anxiety;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_3__ = stack0_3__ + stack1_0__;
    Celeste_Distort_set_Anxiety__System_Single(stack0_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.GondolaDarkness.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GondolaDarkness* stack0_0__;
    Celeste_GondolaDarkness* stack1_0__;
    Monocle_Scene* stack1_1__;
    Celeste_Level* stack1_2__;
    Monocle_Camera* stack1_3__;
    Celeste_GondolaDarkness* stack2_0__;
    Monocle_Scene* stack2_1__;
    Celeste_Level* stack2_2__;
} Celeste_GondolaDarkness_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GondolaDarkness_Render(Celeste_GondolaDarkness* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack1_2__ = il2c_isinst(frame__.stack1_1__, Celeste_Level);
    frame__.stack1_3__ = frame__.stack1_2__->Camera;
    stack1_4__ = Monocle_Camera_get_Position(frame__.stack1_3__);
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack2_2__ = il2c_isinst(frame__.stack2_1__, Celeste_Level);
    stack2_3__ = frame__.stack2_2__->ZoomFocusPoint;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_3__);
    frame__.stack0_0__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.GondolaDarkness.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GondolaDarkness* stack0_0__;
    Celeste_GondolaDarkness_Blackness* stack0_2__;
    Celeste_WindSnowFG* stack0_3__;
    Monocle_Scene* stack1_1__;
} Celeste_GondolaDarkness_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GondolaDarkness_Removed__Monocle_Scene(Celeste_GondolaDarkness* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->anxiety = stack1_0__;
    stack0_1__ = 0.0f;
    Celeste_Distort_set_Anxiety__System_Single(stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->blackness;
    if (frame__.stack0_2__ == NULL) goto IL_0028;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->blackness;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
IL_0028:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->windSnowFG;
    if (frame__.stack0_3__ == NULL) goto IL_0040;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->windSnowFG;
    stack1_0__ = 1.0f;
    frame__.stack0_3__->Alpha = stack1_0__;
IL_0040:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_GondolaDarkness_VTABLE_DECL__ Celeste_GondolaDarkness_VTABLE__ = {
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
    (void (*)(void*, Monocle_Scene*))Celeste_GondolaDarkness_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_GondolaDarkness_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_GondolaDarkness_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_GondolaDarkness_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GondolaDarkness, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_GondolaDarkness_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GondolaDarkness, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GondolaDarkness, "Celeste.GondolaDarkness", IL2C_TYPE_REFERENCE, sizeof(Celeste_GondolaDarkness), Monocle_Entity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GondolaDarkness, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GondolaDarkness, hands)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GondolaDarkness, blackness)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GondolaDarkness, windSnowFG)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GondolaDarkness, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GondolaDarkness, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GondolaDarkness

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GondolaDarkness.Blackness

extern /* public */ void Celeste_GondolaDarkness_Blackness__ctor(Celeste_GondolaDarkness_Blackness* this__);
extern /* public override */ void Celeste_GondolaDarkness_Blackness_Render(Celeste_GondolaDarkness_Blackness* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GondolaDarkness.Blackness

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.Blackness..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness_Blackness__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GondolaDarkness_Blackness* stack0_0__;
} Celeste_GondolaDarkness_Blackness__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GondolaDarkness_Blackness__ctor(Celeste_GondolaDarkness_Blackness* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness_Blackness__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 9001;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.GondolaDarkness.Blackness.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness_Blackness_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_GondolaDarkness_Blackness* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    Monocle_Camera* stack1_1__;
    Celeste_GondolaDarkness_Blackness* stack5_0__;
} Celeste_GondolaDarkness_Blackness_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GondolaDarkness_Blackness_Render(Celeste_GondolaDarkness_Blackness* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness_Blackness_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    frame__.camera = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.camera;
    stack0_4__ = Monocle_Camera_get_Left(frame__.stack0_3__);
    stack1_0__ = 1.0f;
    stack0_4__ = stack0_4__ - stack1_0__;
    frame__.stack1_1__ = frame__.camera;
    stack1_0__ = Monocle_Camera_get_Top(frame__.stack1_1__);
    stack2_0__ = 1.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 322.0f;
    stack3_0__ = 182.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->Fade;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_4__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_GondolaDarkness_Blackness_VTABLE_DECL__ Celeste_GondolaDarkness_Blackness_VTABLE__ = {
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
    (void (*)(void*))Celeste_GondolaDarkness_Blackness_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_GondolaDarkness_Blackness_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GondolaDarkness_Blackness, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_GondolaDarkness_Blackness_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GondolaDarkness_Blackness, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GondolaDarkness_Blackness, "Celeste.GondolaDarkness+Blackness", IL2C_TYPE_REFERENCE, sizeof(Celeste_GondolaDarkness_Blackness), Monocle_Entity, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GondolaDarkness_Blackness, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GondolaDarkness_Blackness, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GondolaDarkness

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GondolaDarkness.<Appear>d__8

extern /* public sealed */ void Celeste_GondolaDarkness__Appear_d__8__ctor__System_Int32(Celeste_GondolaDarkness__Appear_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_GondolaDarkness__Appear_d__8_System_IDisposable_Dispose(Celeste_GondolaDarkness__Appear_d__8* this__);
extern /* private sealed */ System_Object* Celeste_GondolaDarkness__Appear_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_GondolaDarkness__Appear_d__8* this__);
extern /* private sealed */ void Celeste_GondolaDarkness__Appear_d__8_System_Collections_IEnumerator_Reset(Celeste_GondolaDarkness__Appear_d__8* this__);
extern /* private sealed */ System_Object* Celeste_GondolaDarkness__Appear_d__8_System_Collections_IEnumerator_get_Current(Celeste_GondolaDarkness__Appear_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GondolaDarkness.<Appear>d__8

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.<Appear>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness__Appear_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_GondolaDarkness__Appear_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GondolaDarkness__Appear_d__8__ctor__System_Int32(Celeste_GondolaDarkness__Appear_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness__Appear_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2919__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.<Appear>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_GondolaDarkness__Appear_d__8_System_IDisposable_Dispose(Celeste_GondolaDarkness__Appear_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.<Appear>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness__Appear_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GondolaDarkness* local1__;
    Celeste_GondolaDarkness_Blackness* local2__;
    Celeste_GondolaDarkness__Appear_d__8* stack0_0__;
    Celeste_GondolaDarkness* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_GondolaDarkness_Blackness* stack0_4__;
    Celeste_WindSnowFG* stack0_5__;
    Celeste_GondolaDarkness__Appear_d__8* stack1_1__;
    Celeste_WindSnowFG* stack1_2__;
    Celeste_GondolaDarkness* stack1_3__;
    Celeste_GondolaDarkness_Blackness* stack1_4__;
    Celeste_GondolaDarkness_Blackness* stack2_0__;
    Celeste_GondolaDarkness__Appear_d__8* stack2_1__;
    Celeste_GondolaDarkness_Blackness* stack3_0__;
} Celeste_GondolaDarkness__Appear_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_GondolaDarkness__Appear_d__8_MoveNext(Celeste_GondolaDarkness__Appear_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_6__;
    int32_t stack1_0__;
    float stack1_5__;
    untyped_ptr stack1_6__;
    float stack2_2__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness__Appear_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0072;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00ea;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->windSnowFG;
    frame__.stack0_2__->windSnowFG = frame__.stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Celeste_GondolaDarkness_Blackness);
    Celeste_GondolaDarkness_Blackness__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.local2__ = frame__.stack3_0__;
    frame__.stack1_3__->blackness = frame__.stack2_0__;
    frame__.stack1_4__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    frame__.stack0_0__->_t_5__2 = stack1_5__;
    goto IL_00cd;
IL_0062:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0072:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->blackness;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->_t_5__2;
    frame__.stack0_4__->Fade = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->_t_5__2;
    frame__.stack0_2__->anxiety = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->windSnowFG;
    if (frame__.stack0_5__ == NULL) goto IL_00b5;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->windSnowFG;
    stack1_5__ = 1.0f;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->_t_5__2;
    stack1_5__ = stack1_5__ - stack2_2__;
    frame__.stack0_5__->Alpha = stack1_5__;
IL_00b5:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->_t_5__2;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 2.0f;
    stack2_2__ = stack2_2__ / stack3_1__;
    stack1_5__ = stack1_5__ + stack2_2__;
    frame__.stack0_0__->_t_5__2 = stack1_5__;
IL_00cd:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_t_5__2;
    stack1_5__ = 1.0f;
    if (stack0_6__ < stack1_5__) goto IL_0062;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ea:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.<Appear>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness__Appear_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GondolaDarkness__Appear_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_GondolaDarkness__Appear_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_GondolaDarkness__Appear_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_GondolaDarkness__Appear_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness__Appear_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.<Appear>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness__Appear_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_GondolaDarkness__Appear_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GondolaDarkness__Appear_d__8_System_Collections_IEnumerator_Reset(Celeste_GondolaDarkness__Appear_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness__Appear_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.<Appear>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness__Appear_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GondolaDarkness__Appear_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_GondolaDarkness__Appear_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_GondolaDarkness__Appear_d__8_System_Collections_IEnumerator_get_Current(Celeste_GondolaDarkness__Appear_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness__Appear_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_GondolaDarkness__Appear_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GondolaDarkness__Appear_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_GondolaDarkness__Appear_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_GondolaDarkness__Appear_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GondolaDarkness__Appear_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_GondolaDarkness__Appear_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_GondolaDarkness__Appear_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_GondolaDarkness__Appear_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_GondolaDarkness__Appear_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GondolaDarkness__Appear_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_GondolaDarkness__Appear_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GondolaDarkness__Appear_d__8, "Celeste.GondolaDarkness+<Appear>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_GondolaDarkness__Appear_d__8), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GondolaDarkness__Appear_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GondolaDarkness__Appear_d__8, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GondolaDarkness__Appear_d__8, windSnowFG)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GondolaDarkness__Appear_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GondolaDarkness__Appear_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GondolaDarkness__Appear_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GondolaDarkness

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GondolaDarkness.<Expand>d__9

extern /* public sealed */ void Celeste_GondolaDarkness__Expand_d__9__ctor__System_Int32(Celeste_GondolaDarkness__Expand_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_GondolaDarkness__Expand_d__9_System_IDisposable_Dispose(Celeste_GondolaDarkness__Expand_d__9* this__);
extern /* private sealed */ System_Object* Celeste_GondolaDarkness__Expand_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_GondolaDarkness__Expand_d__9* this__);
extern /* private sealed */ void Celeste_GondolaDarkness__Expand_d__9_System_Collections_IEnumerator_Reset(Celeste_GondolaDarkness__Expand_d__9* this__);
extern /* private sealed */ System_Object* Celeste_GondolaDarkness__Expand_d__9_System_Collections_IEnumerator_get_Current(Celeste_GondolaDarkness__Expand_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GondolaDarkness.<Expand>d__9

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.<Expand>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness__Expand_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_GondolaDarkness__Expand_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GondolaDarkness__Expand_d__9__ctor__System_Int32(Celeste_GondolaDarkness__Expand_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness__Expand_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2920__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.<Expand>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_GondolaDarkness__Expand_d__9_System_IDisposable_Dispose(Celeste_GondolaDarkness__Expand_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.<Expand>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness__Expand_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GondolaDarkness* local1__;
    Celeste_GondolaDarkness__Expand_d__9* stack0_0__;
    Celeste_GondolaDarkness* stack0_2__;
    Monocle_Sprite* stack0_3__;
    System_String* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
} Celeste_GondolaDarkness__Expand_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_GondolaDarkness__Expand_d__9_MoveNext(Celeste_GondolaDarkness__Expand_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness__Expand_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0055;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->hands;
    stack1_0__ = 1;
    frame__.stack0_3__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->hands;
    frame__.stack1_1__ = Scan_string1288__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0055:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.<Expand>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness__Expand_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GondolaDarkness__Expand_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_GondolaDarkness__Expand_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_GondolaDarkness__Expand_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_GondolaDarkness__Expand_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness__Expand_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.<Expand>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness__Expand_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_GondolaDarkness__Expand_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GondolaDarkness__Expand_d__9_System_Collections_IEnumerator_Reset(Celeste_GondolaDarkness__Expand_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness__Expand_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.<Expand>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness__Expand_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GondolaDarkness__Expand_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_GondolaDarkness__Expand_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_GondolaDarkness__Expand_d__9_System_Collections_IEnumerator_get_Current(Celeste_GondolaDarkness__Expand_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness__Expand_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_GondolaDarkness__Expand_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GondolaDarkness__Expand_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_GondolaDarkness__Expand_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_GondolaDarkness__Expand_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GondolaDarkness__Expand_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_GondolaDarkness__Expand_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_GondolaDarkness__Expand_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_GondolaDarkness__Expand_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_GondolaDarkness__Expand_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GondolaDarkness__Expand_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_GondolaDarkness__Expand_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GondolaDarkness__Expand_d__9, "Celeste.GondolaDarkness+<Expand>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_GondolaDarkness__Expand_d__9), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GondolaDarkness__Expand_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GondolaDarkness__Expand_d__9, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GondolaDarkness__Expand_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GondolaDarkness__Expand_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GondolaDarkness__Expand_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GondolaDarkness

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GondolaDarkness.<Reach>d__10

extern /* public sealed */ void Celeste_GondolaDarkness__Reach_d__10__ctor__System_Int32(Celeste_GondolaDarkness__Reach_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_GondolaDarkness__Reach_d__10_System_IDisposable_Dispose(Celeste_GondolaDarkness__Reach_d__10* this__);
extern /* private sealed */ System_Object* Celeste_GondolaDarkness__Reach_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_GondolaDarkness__Reach_d__10* this__);
extern /* private sealed */ void Celeste_GondolaDarkness__Reach_d__10_System_Collections_IEnumerator_Reset(Celeste_GondolaDarkness__Reach_d__10* this__);
extern /* private sealed */ System_Object* Celeste_GondolaDarkness__Reach_d__10_System_Collections_IEnumerator_get_Current(Celeste_GondolaDarkness__Reach_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GondolaDarkness.<Reach>d__10

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.<Reach>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness__Reach_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_GondolaDarkness__Reach_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GondolaDarkness__Reach_d__10__ctor__System_Int32(Celeste_GondolaDarkness__Reach_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness__Reach_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2921__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.<Reach>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_GondolaDarkness__Reach_d__10_System_IDisposable_Dispose(Celeste_GondolaDarkness__Reach_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.<Reach>d__10.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness__Reach_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GondolaDarkness* local1__;
    Celeste_GondolaDarkness__Reach_d__10* stack0_0__;
    Celeste_GondolaDarkness* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_Gondola* stack0_4__;
    System_String* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
} Celeste_GondolaDarkness__Reach_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_GondolaDarkness__Reach_d__10_MoveNext(Celeste_GondolaDarkness__Reach_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness__Reach_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0049;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->hands;
    frame__.stack1_1__ = Scan_string2922__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.4f;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0049:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->hands;
    frame__.stack1_1__ = Scan_string2913__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->gondola;
    Celeste_Gondola_PullSides(frame__.stack0_4__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.<Reach>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness__Reach_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GondolaDarkness__Reach_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_GondolaDarkness__Reach_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_GondolaDarkness__Reach_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_GondolaDarkness__Reach_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness__Reach_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.<Reach>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness__Reach_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_GondolaDarkness__Reach_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GondolaDarkness__Reach_d__10_System_Collections_IEnumerator_Reset(Celeste_GondolaDarkness__Reach_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness__Reach_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.GondolaDarkness.<Reach>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GondolaDarkness__Reach_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GondolaDarkness__Reach_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_GondolaDarkness__Reach_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_GondolaDarkness__Reach_d__10_System_Collections_IEnumerator_get_Current(Celeste_GondolaDarkness__Reach_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GondolaDarkness__Reach_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_GondolaDarkness__Reach_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GondolaDarkness__Reach_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_GondolaDarkness__Reach_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_GondolaDarkness__Reach_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GondolaDarkness__Reach_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_GondolaDarkness__Reach_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_GondolaDarkness__Reach_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_GondolaDarkness__Reach_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_GondolaDarkness__Reach_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GondolaDarkness__Reach_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_GondolaDarkness__Reach_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GondolaDarkness__Reach_d__10, "Celeste.GondolaDarkness+<Reach>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_GondolaDarkness__Reach_d__10), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GondolaDarkness__Reach_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GondolaDarkness__Reach_d__10, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GondolaDarkness__Reach_d__10, gondola)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GondolaDarkness__Reach_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GondolaDarkness__Reach_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GondolaDarkness__Reach_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
