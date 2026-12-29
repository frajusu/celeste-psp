// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SeekerEffectsController

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SeekerEffectsController

///////////////////////////////////////
// [3] Celeste.SeekerEffectsController..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerEffectsController__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerEffectsController* stack0_0__;
    Monocle_BitTag* stack1_1__;
} Celeste_SeekerEffectsController__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerEffectsController__ctor(Celeste_SeekerEffectsController* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerEffectsController__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->enabled = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_Global_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SeekerEffectsController.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerEffectsController_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SeekerEffectsController* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Celeste_AudioState* stack0_4__;
    Monocle_Scene* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_Session* stack1_2__;
    Celeste_AudioState* stack1_3__;
    Celeste_AudioTrackState* stack1_4__;
} Celeste_SeekerEffectsController_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerEffectsController_Added__Monocle_Scene(Celeste_SeekerEffectsController* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_5__;
    int32_t stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerEffectsController_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack1_1__ = frame__.stack0_2__;
    frame__.stack1_2__ = frame__.stack1_1__->Session;
    frame__.stack1_3__ = frame__.stack1_2__->Audio;
    frame__.stack1_4__ = frame__.stack1_3__->Music;
    stack2_0__ = 3;
    stack3_0__ = 0.0f;
    frame__.stack1_4__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack1_4__, stack2_0__, stack3_0__);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack0_4__ = frame__.stack0_3__->Audio;
    stack1_5__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_4__, (bool)stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SeekerEffectsController.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_SeekerEffectsController_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SeekerEffectsController_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Seeker* entity2;
    Celeste_SeekerEffectsController* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_Camera* stack0_4__;
    Monocle_Tracker* stack0_6__;
    Celeste_Player* stack0_7__;
    System_Collections_Generic_List_Entity_* stack0_9__;
    Monocle_Entity* stack0_13__;
    Celeste_Seeker* stack0_14__;
    System_Random* stack1_1__;
    Celeste_Seeker* stack1_3__;
    Celeste_Player* stack1_5__;
    Celeste_SeekerEffectsController* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local6___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local6___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_10___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_10___value_ptr__;
} Celeste_SeekerEffectsController_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SeekerEffectsController_Update(Celeste_SeekerEffectsController* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);
    volatile float target = 0.0f;
    volatile float num4 = 0.0f;
    volatile float num = 0.0f;
    volatile float num2 = 0.0f;
    volatile System_Collections_Generic_List_Entity__Enumerator local6__;
    memset((void*)&local6__, 0x00, sizeof local6__);
    volatile float num3 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    float stack0_8__;
    System_Collections_Generic_List_Entity__Enumerator stack0_10__;
    memset(&stack0_10__, 0, sizeof stack0_10__);
    System_Collections_Generic_List_Entity__Enumerator* stack0_11__;
    int32_t stack0_12__;
    float stack1_0__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SeekerEffectsController_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 15, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local6___value_ptr__ = &local6__;
    frame__.stack0_10___value_ptr__ = &stack0_10__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->enabled;
    if (stack0_1__ == false) goto IL_0272;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.05f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_2__, stack1_0__);
    if (stack0_1__ == false) goto IL_003d;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = -0.2f;
    stack3_0__ = 0.2f;
    stack1_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->randomAnxietyOffset = stack1_0__;
IL_003d:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack0_4__ = frame__.stack0_3__->Camera;
    stack0_5__ = Monocle_Camera_get_Position(frame__.stack0_4__);
    position = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_7__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_6__);
    frame__.entity = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.entity;
    if (frame__.stack0_7__ == NULL) goto IL_01ad;
    frame__.stack0_7__ = frame__.entity;
    stack0_1__ = Celeste_Player_get_Dead(frame__.stack0_7__);
    if (stack0_1__ != false) goto IL_01ad;
    stack0_8__ = -1.0f;
    num = stack0_8__;
    stack0_8__ = -1.0f;
    num2 = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_9__ = Monocle_Tracker_GetEntities_Seeker_(frame__.stack0_6__);
    stack0_10__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_9__);
    local6__ = stack0_10__;
    il2c_try(nest0, Celeste_SeekerEffectsController_Update_ExceptionFilter0__)
    {
        goto IL_0100;
    IL_009c:
        stack0_11__ = &local6__;
        frame__.stack0_13__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_11__);
        frame__.stack0_14__ = il2c_castclass(frame__.stack0_13__, Celeste_Seeker);
        frame__.entity2 = frame__.stack0_14__;
        frame__.stack0_7__ = frame__.entity;
        stack0_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_7__);
        frame__.stack1_3__ = frame__.entity2;
        stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
        stack0_8__ = Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_4__);
        num3 = stack0_8__;
        frame__.stack0_14__ = frame__.entity2;
        stack0_1__ = Celeste_Seeker_get_Regenerating(frame__.stack0_14__);
        if (stack0_1__ != false) goto IL_00df;
        stack0_8__ = num;
        stack1_0__ = 0.0f;
        if (!(stack0_8__ < stack1_0__)) goto IL_00d4;
        stack0_8__ = num3;
        goto IL_00dd;
    IL_00d4:
        stack0_8__ = num;
        stack1_0__ = num3;
        stack0_8__ = System_Math_Min__System_Single_System_Single(stack0_8__, stack1_0__);
    IL_00dd:
        num = stack0_8__;
    IL_00df:
        frame__.stack0_14__ = frame__.entity2;
        stack0_1__ = Celeste_Seeker_get_Attacking(frame__.stack0_14__);
        if (stack0_1__ == false) goto IL_0100;
        stack0_8__ = num2;
        stack1_0__ = 0.0f;
        if (!(stack0_8__ < stack1_0__)) goto IL_00f5;
        stack0_8__ = num3;
        goto IL_00fe;
    IL_00f5:
        stack0_8__ = num2;
        stack1_0__ = num3;
        stack0_8__ = System_Math_Min__System_Single_System_Single(stack0_8__, stack1_0__);
    IL_00fe:
        num2 = stack0_8__;
    IL_0100:
        stack0_11__ = &local6__;
        stack0_1__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_11__);
        if (stack0_1__ != false) goto IL_009c;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_11__ = &local6__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_11__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0119);
    }
    il2c_end_try(nest0);
IL_0119:
    stack0_8__ = num2;
    stack1_0__ = 0.0f;
    if (!(stack0_8__ >= stack1_0__)) goto IL_013f;
    stack0_8__ = num2;
    stack1_0__ = 256.0f;
    stack2_0__ = 4096.0f;
    stack3_0__ = 0.5f;
    stack4_0__ = 1.0f;
    stack0_8__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_8__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    goto IL_0144;
IL_013f:
    stack0_8__ = 1.0f;
IL_0144:
    target = stack0_8__;
    frame__.stack0_7__ = frame__.entity;
    stack0_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_7__);
    stack0_8__ = stack0_5__.X;
    stack1_4__ = position;
    stack1_0__ = stack1_4__.X;
    stack0_8__ = stack0_8__ - stack1_0__;
    stack1_0__ = 320.0f;
    stack0_8__ = stack0_8__ / stack1_0__;
    frame__.stack1_5__ = frame__.entity;
    stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_5__);
    stack1_0__ = stack1_4__.Y;
    stack2_2__ = position;
    stack2_0__ = stack2_2__.Y;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 180.0f;
    stack1_0__ = stack1_0__ / stack2_0__;
    memset(&stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_5__, stack0_8__, stack1_0__);
    Celeste_Distort_set_AnxietyOrigin__Microsoft_Xna_Framework_Vector2(stack0_5__);
    stack0_8__ = num;
    stack1_0__ = 0.0f;
    if (!(stack0_8__ >= stack1_0__)) goto IL_01a5;
    stack0_8__ = num;
    stack1_0__ = 256.0f;
    stack2_0__ = 16384.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = 0.0f;
    stack0_8__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_8__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    goto IL_01aa;
IL_01a5:
    stack0_8__ = 0.0f;
IL_01aa:
    num4 = stack0_8__;
    goto IL_01b9;
IL_01ad:
    stack0_8__ = 1.0f;
    target = stack0_8__;
    stack0_8__ = 0.0f;
    num4 = stack0_8__;
IL_01b9:
    stack0_8__ = *Monocle_Engine_TimeRate_REF__;
    stack1_0__ = target;
    stack2_0__ = 4.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack0_8__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack0_8__, stack1_0__, stack2_0__);
    *Monocle_Engine_TimeRate_REF__ = stack0_8__;
    stack0_8__ = Celeste_Distort_get_GameRate();
    stack1_0__ = *Monocle_Engine_TimeRate_REF__;
    stack2_0__ = 0.5f;
    stack3_0__ = 1.0f;
    stack4_0__ = 0.0f;
    stack5_0__ = 1.0f;
    stack1_0__ = Monocle_Calc_Map__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack0_8__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack0_8__, stack1_0__, stack2_0__);
    Celeste_Distort_set_GameRate__System_Single(stack0_8__);
    stack0_8__ = Celeste_Distort_get_Anxiety();
    stack1_0__ = 0.5f;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->randomAnxietyOffset;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = num4;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 8.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack0_8__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack0_8__, stack1_0__, stack2_0__);
    Celeste_Distort_set_Anxiety__System_Single(stack0_8__);
    stack0_8__ = *Monocle_Engine_TimeRate_REF__;
    stack1_0__ = 1.0f;
    if (stack0_8__ != stack1_0__) goto IL_028c;
    stack0_8__ = Celeste_Distort_get_GameRate();
    stack1_0__ = 1.0f;
    if (stack0_8__ != stack1_0__) goto IL_028c;
    stack0_8__ = Celeste_Distort_get_Anxiety();
    stack1_0__ = 0.0f;
    if (stack0_8__ != stack1_0__) goto IL_028c;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    stack0_12__ = Monocle_Tracker_CountEntities_Seeker_(frame__.stack0_6__);
    if (stack0_12__ != 0) goto IL_028c;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->enabled = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
IL_0272:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    stack0_12__ = Monocle_Tracker_CountEntities_Seeker_(frame__.stack0_6__);
    stack1_2__ = 0;
    if (stack0_12__ <= stack1_2__) goto IL_028c;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->enabled = (bool)stack1_2__;
IL_028c:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SeekerEffectsController_VTABLE_DECL__ Celeste_SeekerEffectsController_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_SeekerEffectsController_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_SeekerEffectsController_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SeekerEffectsController_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SeekerEffectsController, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SeekerEffectsController_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SeekerEffectsController, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SeekerEffectsController, "Celeste.SeekerEffectsController", IL2C_TYPE_REFERENCE, sizeof(Celeste_SeekerEffectsController), Monocle_Entity, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SeekerEffectsController, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SeekerEffectsController, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
