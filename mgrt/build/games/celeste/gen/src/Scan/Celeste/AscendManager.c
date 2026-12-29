// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AscendManager

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.AscendManager

extern System_String** Celeste_AscendManager_BeginSwapFlag_HANDLER__(void);
/* private const */ #define Celeste_AscendManager_BeginSwapFlag_REF__ (Celeste_AscendManager_BeginSwapFlag_HANDLER__())

extern System_String** Celeste_AscendManager_BgSwapFlag_HANDLER__(void);
/* private const */ #define Celeste_AscendManager_BgSwapFlag_REF__ (Celeste_AscendManager_BgSwapFlag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AscendManager

extern /* private */ System_Collections_IEnumerator* Celeste_AscendManager_Routine(Celeste_AscendManager* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_AscendManager_FadeTo__System_Single_System_Single(Celeste_AscendManager* this__, float target, float duration);
extern /* private */ void Celeste_AscendManager_FadeSnapTo__System_Single(Celeste_AscendManager* this__, float target);
extern /* private */ void Celeste_AscendManager_SetBloom__System_Single(Celeste_AscendManager* this__, float add);
extern /* private */ void Celeste_AscendManager_SetSnowAlpha__System_Single(Celeste_AscendManager* this__, float value);
extern /* private static */ float Celeste_AscendManager_Mod__System_Single_System_Single(float x, float m);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_AscendManager_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_AscendManager_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* BeginSwapFlag;
    System_String* BgSwapFlag;
} Celeste_AscendManager_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_AscendManager__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_AscendManager_TYPE_INITIALIZER_INFORMATION__, &Celeste_AscendManager_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_AscendManager_BeginSwapFlag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AscendManager_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AscendManager__TryIntialize__();
    }
    return &Celeste_AscendManager_STATIC_FIELDS__.BeginSwapFlag;
}

System_String** Celeste_AscendManager_BgSwapFlag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AscendManager_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AscendManager__TryIntialize__();
    }
    return &Celeste_AscendManager_STATIC_FIELDS__.BgSwapFlag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AscendManager

///////////////////////////////////////
// [3] Celeste.AscendManager..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Monocle_BitTag* stack1_2__;
    System_String* stack1_4__;
    Celeste_AscendManager* stack1_6__;
    System_String* stack2_1__;
    System_String* stack3_1__;
} Celeste_AscendManager__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_AscendManager* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_3__;
    bool stack1_5__;
    Microsoft_Xna_Framework_Color stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 8900;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string1074__;
    stack3_0__ = 0;
    stack1_3__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack1_0__, frame__.stack2_1__, stack3_0__);
    frame__.stack0_0__->index = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string1075__;
    frame__.stack3_1__ = Scan_string18__;
    frame__.stack1_4__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack1_0__, frame__.stack2_1__, frame__.stack3_1__);
    frame__.stack0_0__->cutscene = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string1076__;
    stack3_0__ = 0;
    stack1_5__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_0__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__->introLaunch = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string1077__;
    stack3_0__ = 0;
    stack1_5__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_0__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__->Dark = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_4__ = frame__.stack1_6__->cutscene;
    frame__.stack2_1__ = Scan_string1078__;
    stack3_0__ = 3;
    stack1_5__ = System_String_Equals__System_String_System_StringComparison(frame__.stack1_4__, frame__.stack2_1__, (System_StringComparison)stack3_0__);
    frame__.stack0_0__->Ch9Ending = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string1079__;
    frame__.stack3_1__ = Scan_string18__;
    frame__.stack1_4__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack1_0__, frame__.stack2_1__, frame__.stack3_1__);
    frame__.stack0_0__->ambience = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_5__ = frame__.stack1_6__->Dark;
    if (stack1_5__ != false) goto IL_00bb;
    frame__.stack1_4__ = Scan_string1080__;
    stack1_7__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_4__);
    goto IL_00c0;
IL_00bb:
    stack1_7__ = Microsoft_Xna_Framework_Color_get_Black();
IL_00c0:
    frame__.stack0_0__->background = stack1_7__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AscendManager.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_AscendManager* stack1_1__;
    Celeste_Level* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
} Celeste_AscendManager_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager_Added__Monocle_Scene(Celeste_AscendManager* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_0__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_2__ = il2c_isinst(frame__.stack1_0__, Celeste_Level);
    frame__.stack0_0__->level = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = Celeste_AscendManager_Routine(frame__.stack1_1__);
    stack2_0__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AscendManager.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager__Routine_d__18* stack0_1__;
    Celeste_AscendManager__Routine_d__18* stack1_0__;
    Celeste_AscendManager* stack2_0__;
} Celeste_AscendManager_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_AscendManager_Routine(Celeste_AscendManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_AscendManager__Routine_d__18);
    Celeste_AscendManager__Routine_d__18__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_AscendManager__Routine_d__18, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.AscendManager.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager* stack0_0__;
    Celeste_AscendManager* stack1_0__;
} Celeste_AscendManager_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager_Update(Celeste_AscendManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->scroll;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 240.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->scroll = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AscendManager.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Camera* stack0_2__;
    Celeste_AscendManager* stack1_1__;
    Celeste_Level* stack1_2__;
    Monocle_Camera* stack1_3__;
    Celeste_AscendManager* stack4_0__;
    Celeste_AscendManager* stack5_0__;
} Celeste_AscendManager_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager_Render(Celeste_AscendManager* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = frame__.stack0_1__->Camera;
    stack0_3__ = Monocle_Camera_get_X(frame__.stack0_2__);
    stack1_0__ = 10.0f;
    stack0_3__ = stack0_3__ - stack1_0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->level;
    frame__.stack1_3__ = frame__.stack1_2__->Camera;
    stack1_0__ = Monocle_Camera_get_Y(frame__.stack1_3__);
    stack2_0__ = 10.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 340.0f;
    stack3_0__ = 200.0f;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->background;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->fade;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_0__, stack2_0__, stack3_0__, stack4_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AscendManager.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    Monocle_Scene* stack0_5__;
    Celeste_MountainWipe* stack0_6__;
    Celeste_AreaData* stack0_8__;
    System_String* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_AscendManager* stack1_4__;
    Celeste_AscendManager* stack2_0__;
    System_String* stack2_2__;
} Celeste_AscendManager_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager_Removed__Monocle_Scene(Celeste_AscendManager* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Microsoft_Xna_Framework_Color stack0_4__;
    int32_t stack0_7__;
    float stack1_0__;
    int32_t stack1_3__;
    int32_t* stack2_1__;
    int32_t stack2_3__;
    untyped_ptr stack2_4__;
    untyped_ptr stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    Celeste_AscendManager_FadeSnapTo__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack1_1__ = Scan_string1081__;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->index;
    frame__.stack2_2__ = System_Int32_ToString(stack2_1__);
    frame__.stack1_1__ = System_String_Concat__System_String_System_String(frame__.stack1_1__, frame__.stack2_2__);
    stack2_3__ = 0;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_2__, frame__.stack1_1__, (bool)stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.stack1_1__ = Scan_string1082__;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->index;
    frame__.stack2_2__ = System_Int32_ToString(stack2_1__);
    frame__.stack1_1__ = System_String_Concat__System_String_System_String(frame__.stack1_1__, frame__.stack2_2__);
    stack2_3__ = 0;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_2__, frame__.stack1_1__, (bool)stack2_3__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->outTheTop;
    if (stack0_3__ == false) goto IL_017a;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Dark;
    if (stack0_3__ != false) goto IL_0071;
    stack0_4__ = Microsoft_Xna_Framework_Color_get_White();
    goto IL_0076;
IL_0071:
    stack0_4__ = Microsoft_Xna_Framework_Color_get_Black();
IL_0076:
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->introLaunch;
    if (stack0_3__ == false) goto IL_0096;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_3__ = 1;
    stack2_4__ = NULL;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Celeste_MountainWipe);
    Celeste_MountainWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_6__, frame__.stack0_5__, (bool)stack1_3__, (System_Action*)stack2_4__);
    goto IL_0170;
IL_0096:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->index;
    if (stack0_7__ != 0) goto IL_00b6;
    stack0_7__ = 1;
    frame__.stack0_8__ = Celeste_AreaData_Get__System_Int32(stack0_7__);
    frame__.stack1_4__ = this__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_4__);
    stack2_3__ = 1;
    stack3_0__ = NULL;
    Celeste_AreaData_DoScreenWipe__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_8__, frame__.stack1_2__, (bool)stack2_3__, (System_Action*)stack3_0__);
    goto IL_0170;
IL_00b6:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->index;
    stack1_3__ = 1;
    if (stack0_7__ != stack1_3__) goto IL_00d7;
    stack0_7__ = 2;
    frame__.stack0_8__ = Celeste_AreaData_Get__System_Int32(stack0_7__);
    frame__.stack1_4__ = this__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_4__);
    stack2_3__ = 1;
    stack3_0__ = NULL;
    Celeste_AreaData_DoScreenWipe__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_8__, frame__.stack1_2__, (bool)stack2_3__, (System_Action*)stack3_0__);
    goto IL_0170;
IL_00d7:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->index;
    stack1_3__ = 2;
    if (stack0_7__ != stack1_3__) goto IL_00f8;
    stack0_7__ = 3;
    frame__.stack0_8__ = Celeste_AreaData_Get__System_Int32(stack0_7__);
    frame__.stack1_4__ = this__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_4__);
    stack2_3__ = 1;
    stack3_0__ = NULL;
    Celeste_AreaData_DoScreenWipe__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_8__, frame__.stack1_2__, (bool)stack2_3__, (System_Action*)stack3_0__);
    goto IL_0170;
IL_00f8:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->index;
    stack1_3__ = 3;
    if (stack0_7__ != stack1_3__) goto IL_0116;
    stack0_7__ = 4;
    frame__.stack0_8__ = Celeste_AreaData_Get__System_Int32(stack0_7__);
    frame__.stack1_4__ = this__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_4__);
    stack2_3__ = 1;
    stack3_0__ = NULL;
    Celeste_AreaData_DoScreenWipe__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_8__, frame__.stack1_2__, (bool)stack2_3__, (System_Action*)stack3_0__);
    goto IL_0170;
IL_0116:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->index;
    stack1_3__ = 4;
    if (stack0_7__ != stack1_3__) goto IL_0134;
    stack0_7__ = 5;
    frame__.stack0_8__ = Celeste_AreaData_Get__System_Int32(stack0_7__);
    frame__.stack1_4__ = this__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_4__);
    stack2_3__ = 1;
    stack3_0__ = NULL;
    Celeste_AreaData_DoScreenWipe__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_8__, frame__.stack1_2__, (bool)stack2_3__, (System_Action*)stack3_0__);
    goto IL_0170;
IL_0134:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->index;
    stack1_3__ = 5;
    if (stack0_7__ != stack1_3__) goto IL_0152;
    stack0_7__ = 7;
    frame__.stack0_8__ = Celeste_AreaData_Get__System_Int32(stack0_7__);
    frame__.stack1_4__ = this__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_4__);
    stack2_3__ = 1;
    stack3_0__ = NULL;
    Celeste_AreaData_DoScreenWipe__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_8__, frame__.stack1_2__, (bool)stack2_3__, (System_Action*)stack3_0__);
    goto IL_0170;
IL_0152:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->index;
    stack1_3__ = 9;
    if (stack0_7__ < stack1_3__) goto IL_0170;
    stack0_7__ = 10;
    frame__.stack0_8__ = Celeste_AreaData_Get__System_Int32(stack0_7__);
    frame__.stack1_4__ = this__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_4__);
    stack2_3__ = 1;
    stack3_0__ = NULL;
    Celeste_AreaData_DoScreenWipe__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_8__, frame__.stack1_2__, (bool)stack2_3__, (System_Action*)stack3_0__);
IL_0170:
    stack0_4__ = Microsoft_Xna_Framework_Color_get_Black();
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_4__;
IL_017a:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AscendManager.FadeTo(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager_FadeTo__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager__FadeTo_d__22* stack0_1__;
    Celeste_AscendManager__FadeTo_d__22* stack1_0__;
    Celeste_AscendManager* stack2_0__;
} Celeste_AscendManager_FadeTo__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_AscendManager_FadeTo__System_Single_System_Single(Celeste_AscendManager* this__, float target, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager_FadeTo__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_AscendManager__FadeTo_d__22);
    Celeste_AscendManager__FadeTo_d__22__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = target;
    frame__.stack1_0__->target = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = duration;
    frame__.stack1_0__->duration = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_AscendManager__FadeTo_d__22, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.AscendManager.FadeSnapTo(System.Single)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_AscendManager_FadeSnapTo__System_Single_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_AscendManager_FadeSnapTo__System_Single_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager_FadeSnapTo__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_Parallax_* local0__;
    Celeste_AscendManager* stack0_0__;
    System_Collections_Generic_IEnumerator_Parallax_* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_BackdropRenderer* stack0_4__;
    System_Collections_Generic_IEnumerable_Parallax_* stack0_5__;
    Celeste_Parallax* stack0_6__;
    Celeste_AscendManager* stack1_1__;
    Celeste_AscendManager* stack2_0__;
} Celeste_AscendManager_FadeSnapTo__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager_FadeSnapTo__System_Single(Celeste_AscendManager* this__, float target)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    float* stack0_8__;
    float stack1_0__;
    float* stack1_2__;
    float stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager_FadeSnapTo__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = target;
    frame__.stack0_0__->fade = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->fade;
    stack1_0__ = stack1_0__ - stack2_1__;
    Celeste_AscendManager_SetSnowAlpha__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->fade;
    stack2_1__ = 0.1f;
    stack1_0__ = stack1_0__ * stack2_1__;
    Celeste_AscendManager_SetBloom__System_Single(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Dark;
    if (stack0_1__ != false) goto IL_0034;
    il2c_return_unlink(&frame__);
IL_0034:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    frame__.stack0_4__ = frame__.stack0_3__->Background;
    frame__.stack0_5__ = Celeste_BackdropRenderer_GetEach_Parallax_(frame__.stack0_4__);
    frame__.stack0_2__ = frame__.stack0_5__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_5__));
    frame__.local0__ = frame__.stack0_2__;
    il2c_try(nest0, Celeste_AscendManager_FadeSnapTo__System_Single_ExceptionFilter0__)
    {
        goto IL_0067;
    IL_004c:
        frame__.stack0_2__ = frame__.local0__;
        frame__.stack0_6__ = frame__.stack0_2__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_2__));
        stack0_7__ = &frame__.stack0_6__->CameraOffset;
        stack0_8__ = &stack0_7__->Y;
        stack1_2__ = stack0_8__;
        stack1_0__ = *stack1_2__;
        stack2_1__ = 25.0f;
        stack3_0__ = target;
        stack2_1__ = stack2_1__ * stack3_0__;
        stack1_0__ = stack1_0__ - stack2_1__;
        *stack0_8__ = stack1_0__;
    IL_0067:
        frame__.stack0_2__ = frame__.local0__;
        stack0_1__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_2__));
        if (stack0_1__ != false) goto IL_004c;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_2__ = frame__.local0__;
        if (frame__.stack0_2__ == NULL) goto IL_007a;
        frame__.stack0_2__ = frame__.local0__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_2__));
    IL_007a:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_007b);
    }
    il2c_end_try(nest0);
IL_007b:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    frame__.stack0_4__ = frame__.stack0_3__->Foreground;
    frame__.stack0_5__ = Celeste_BackdropRenderer_GetEach_Parallax_(frame__.stack0_4__);
    frame__.stack0_2__ = frame__.stack0_5__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_5__));
    frame__.local0__ = frame__.stack0_2__;
    il2c_try(nest0, Celeste_AscendManager_FadeSnapTo__System_Single_ExceptionFilter1__)
    {
        goto IL_00aa;
    IL_0093:
        frame__.stack0_2__ = frame__.local0__;
        frame__.stack0_6__ = frame__.stack0_2__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_2__));
        stack1_0__ = 1.0f;
        frame__.stack2_0__ = this__;
        stack2_1__ = frame__.stack2_0__->fade;
        stack1_0__ = stack1_0__ - stack2_1__;
        frame__.stack0_6__->Alpha = stack1_0__;
    IL_00aa:
        frame__.stack0_2__ = frame__.local0__;
        stack0_1__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_2__));
        if (stack0_1__ != false) goto IL_0093;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_2__ = frame__.local0__;
        if (frame__.stack0_2__ == NULL) goto IL_00bd;
        frame__.stack0_2__ = frame__.local0__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_2__));
    IL_00bd:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_00be);
    }
    il2c_end_try(nest0);
IL_00be:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AscendManager.SetBloom(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager_SetBloom__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_BloomRenderer* stack0_2__;
    Celeste_AscendManager* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_AreaData* stack1_2__;
} Celeste_AscendManager_SetBloom__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager_SetBloom__System_Single(Celeste_AscendManager* this__, float add)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager_SetBloom__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = frame__.stack0_1__->Bloom;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    frame__.stack1_2__ = Celeste_AreaData_Get__Monocle_Scene((Monocle_Scene*)frame__.stack1_1__);
    stack1_3__ = frame__.stack1_2__->BloomBase;
    stack2_0__ = add;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_2__->Base = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AscendManager.SetSnowAlpha(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager_SetSnowAlpha__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Snow* snow;
    Celeste_RainFG* rainFG;
    Celeste_WindSnowFG* windSnowFG;
    Celeste_AscendManager* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_BackdropRenderer* stack0_2__;
    Celeste_Snow* stack0_3__;
    Celeste_RainFG* stack0_4__;
    Celeste_WindSnowFG* stack0_5__;
} Celeste_AscendManager_SetSnowAlpha__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager_SetSnowAlpha__System_Single(Celeste_AscendManager* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager_SetSnowAlpha__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = frame__.stack0_1__->Foreground;
    frame__.stack0_3__ = Celeste_BackdropRenderer_Get_Snow_(frame__.stack0_2__);
    frame__.snow = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.snow;
    if (frame__.stack0_3__ == NULL) goto IL_001b;
    frame__.stack0_3__ = frame__.snow;
    stack1_0__ = value;
    frame__.stack0_3__->Alpha = stack1_0__;
IL_001b:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = frame__.stack0_1__->Foreground;
    frame__.stack0_4__ = Celeste_BackdropRenderer_Get_RainFG_(frame__.stack0_2__);
    frame__.rainFG = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.rainFG;
    if (frame__.stack0_4__ == NULL) goto IL_0036;
    frame__.stack0_4__ = frame__.rainFG;
    stack1_0__ = value;
    frame__.stack0_4__->Alpha = stack1_0__;
IL_0036:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = frame__.stack0_1__->Foreground;
    frame__.stack0_5__ = Celeste_BackdropRenderer_Get_WindSnowFG_(frame__.stack0_2__);
    frame__.windSnowFG = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.windSnowFG;
    if (frame__.stack0_5__ == NULL) goto IL_0051;
    frame__.stack0_5__ = frame__.windSnowFG;
    stack1_0__ = value;
    frame__.stack0_5__->Alpha = stack1_0__;
IL_0051:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AscendManager.Mod(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_AscendManager_Mod__System_Single_System_Single(float x, float m)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = m;
    stack0_1__ = il2c_fmod(stack0_0__, stack1_0__);
    stack1_0__ = m;
    stack0_1__ = (double)stack0_1__ + (double)stack1_0__;
    stack1_0__ = m;
    stack0_1__ = il2c_fmod(stack0_1__, stack1_0__);
    il2c_return_with_value((float)stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_AscendManager_VTABLE_DECL__ Celeste_AscendManager_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_AscendManager_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_AscendManager_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_AscendManager_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_AscendManager_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_AscendManager_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AscendManager, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_AscendManager_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AscendManager, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AscendManager, "Celeste.AscendManager", IL2C_TYPE_REFERENCE, sizeof(Celeste_AscendManager), Monocle_Entity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AscendManager, cutscene)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AscendManager, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AscendManager, Microsoft_Xna_Framework_Color, background)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AscendManager, ambience)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AscendManager, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AscendManager, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AscendManager.Streaks

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AscendManager.Streaks.Particle

extern /* public */ void Celeste_AscendManager_Streaks_Particle__ctor(Celeste_AscendManager_Streaks_Particle* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AscendManager.Streaks.Particle

///////////////////////////////////////
// [3] Celeste.AscendManager.Streaks.Particle..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager_Streaks_Particle__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager_Streaks_Particle* stack0_0__;
} Celeste_AscendManager_Streaks_Particle__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager_Streaks_Particle__ctor(Celeste_AscendManager_Streaks_Particle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager_Streaks_Particle__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AscendManager_Streaks_Particle, "Celeste.AscendManager+Streaks+Particle", IL2C_TYPE_REFERENCE, sizeof(Celeste_AscendManager_Streaks_Particle), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AscendManager_Streaks_Particle, Microsoft_Xna_Framework_Vector2, Position)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AscendManager

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.AscendManager.Streaks

extern float* Celeste_AscendManager_Streaks_MinSpeed_HANDLER__(void);
/* private const */ #define Celeste_AscendManager_Streaks_MinSpeed_REF__ (Celeste_AscendManager_Streaks_MinSpeed_HANDLER__())

extern float* Celeste_AscendManager_Streaks_MaxSpeed_HANDLER__(void);
/* private const */ #define Celeste_AscendManager_Streaks_MaxSpeed_REF__ (Celeste_AscendManager_Streaks_MaxSpeed_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_AscendManager_Streaks_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_AscendManager_Streaks_MinSpeed = 0.0f;
static float Celeste_AscendManager_Streaks_MaxSpeed = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_AscendManager_Streaks__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_AscendManager_Streaks_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_AscendManager_Streaks_MinSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AscendManager_Streaks_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AscendManager_Streaks__TryIntialize__();
    }
    return &Celeste_AscendManager_Streaks_MinSpeed;
}

float* Celeste_AscendManager_Streaks_MaxSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AscendManager_Streaks_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AscendManager_Streaks__TryIntialize__();
    }
    return &Celeste_AscendManager_Streaks_MaxSpeed;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AscendManager.Streaks

///////////////////////////////////////
// [3] Celeste.AscendManager.Streaks..ctor(Celeste.AscendManager)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager_Streaks__ctor__Celeste_AscendManager_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager_Streaks* stack0_0__;
    Celeste_AscendManager* stack0_1__;
    System_Random* stack0_5__;
    il2c_arraytype(Celeste_AscendManager_Streaks_Particle)* stack0_6__;
    il2c_arraytype(Celeste_AscendManager_Streaks_Particle)* stack1_2__;
    Celeste_AscendManager* stack1_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_4__;
    Monocle_Atlas* stack1_5__;
    System_Collections_Generic_List_MTexture_* stack1_6__;
    Celeste_AscendManager_Streaks* stack1_7__;
    System_Random* stack1_9__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_0__;
    System_String* stack2_1__;
    System_Random* stack2_3__;
    Celeste_AscendManager_Streaks_Particle* stack2_5__;
    Celeste_AscendManager_Streaks_Particle* stack3_2__;
    System_String* stack4_1__;
    System_Random* stack4_5__;
    Celeste_AscendManager_Streaks* stack5_1__;
    System_Collections_Generic_List_MTexture_* stack5_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack5_4__;
} Celeste_AscendManager_Streaks__ctor__Celeste_AscendManager_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager_Streaks__ctor__Celeste_AscendManager(Celeste_AscendManager_Streaks* this__, Celeste_AscendManager* manager)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    float num = 0.0f;
    float num2 = 0.0f;
    float speed = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    float stack0_4__;
    float stack1_0__;
    int32_t stack1_1__;
    uintptr_t stack1_8__;
    float stack2_2__;
    int32_t stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack4_0__;
    int32_t stack4_2__;
    float stack4_3__;
    Microsoft_Xna_Framework_Vector2 stack4_4__;
    float stack5_0__;
    int32_t stack5_3__;
    uintptr_t stack5_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager_Streaks__ctor__Celeste_AscendManager_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->Alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 80;
    frame__.stack1_2__ = il2c_new_array(Celeste_AscendManager_Streaks_Particle, stack1_1__);
    frame__.stack0_0__->particles = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = manager;
    frame__.stack0_0__->manager = frame__.stack1_3__;
    frame__.stack0_1__ = manager;
    if (frame__.stack0_1__ == NULL) goto IL_0030;
    frame__.stack0_1__ = manager;
    stack0_2__ = frame__.stack0_1__->Dark;
    if (stack0_2__ != false) goto IL_0060;
IL_0030:
    frame__.stack0_0__ = this__;
    stack1_1__ = 2;
    frame__.stack1_4__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack1_1__);
    frame__.stack2_0__ = frame__.stack1_4__;
    stack3_0__ = 0;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Color, stack3_0__) = stack4_0__;
    frame__.stack2_0__ = frame__.stack1_4__;
    stack3_0__ = 1;
    frame__.stack4_1__ = Scan_string1083__;
    stack4_0__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_1__);
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Color, stack3_0__) = stack4_0__;
    frame__.stack1_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack1_4__;
    frame__.stack0_0__->colors = frame__.stack1_4__;
    goto IL_0093;
IL_0060:
    frame__.stack0_0__ = this__;
    stack1_1__ = 2;
    frame__.stack1_4__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack1_1__);
    frame__.stack2_0__ = frame__.stack1_4__;
    stack3_0__ = 0;
    frame__.stack4_1__ = Scan_string1084__;
    stack4_0__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_1__);
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Color, stack3_0__) = stack4_0__;
    frame__.stack2_0__ = frame__.stack1_4__;
    stack3_0__ = 1;
    frame__.stack4_1__ = Scan_string1085__;
    stack4_0__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_1__);
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Color, stack3_0__) = stack4_0__;
    frame__.stack1_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack1_4__;
    frame__.stack0_0__->colors = frame__.stack1_4__;
IL_0093:
    frame__.stack0_0__ = this__;
    stack1_1__ = 20;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_1__ = Scan_string1086__;
    frame__.stack1_6__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_5__, frame__.stack2_1__);
    frame__.stack0_0__->textures = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack1_4__ = frame__.stack1_7__->colors;
    stack1_8__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_1__ = (int32_t)stack1_8__;
    frame__.stack1_4__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack1_1__);
    frame__.stack1_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack1_4__;
    frame__.stack0_0__->alphaColors = frame__.stack1_4__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_019b;
IL_00cf:
    stack0_4__ = 160.0f;
    frame__.stack1_9__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 24.0f;
    stack3_1__ = 144.0f;
    stack1_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_9__, stack2_2__, stack3_1__);
    frame__.stack2_3__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = -1;
    stack4_2__ = 1;
    stack2_4__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack2_3__, stack3_0__, stack4_2__);
    stack2_2__ = (float)stack2_4__;
    stack1_0__ = stack1_0__ * stack2_2__;
    stack0_4__ = stack0_4__ + stack1_0__;
    num = stack0_4__;
    frame__.stack0_5__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = 436.0f;
    stack0_4__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack0_5__, stack1_0__);
    num2 = stack0_4__;
    stack0_4__ = num;
    stack1_0__ = 160.0f;
    stack0_4__ = stack0_4__ - stack1_0__;
    stack0_4__ = System_Math_Abs__System_Single(stack0_4__);
    stack1_0__ = 0.0f;
    stack2_2__ = 160.0f;
    stack3_1__ = 0.25f;
    stack4_3__ = 1.0f;
    stack0_4__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_4__, stack1_0__, stack2_2__, stack3_1__, stack4_3__);
    frame__.stack1_9__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 600.0f;
    stack3_1__ = 2000.0f;
    stack1_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_9__, stack2_2__, stack3_1__);
    stack0_4__ = stack0_4__ * stack1_0__;
    speed = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->particles;
    stack1_1__ = i;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_AscendManager_Streaks_Particle);
    Celeste_AscendManager_Streaks_Particle__ctor(frame__.stack2_5__);
    frame__.stack3_2__ = frame__.stack2_5__;
    stack4_3__ = num;
    stack5_0__ = num2;
    memset(&stack4_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_4__, stack4_3__, stack5_0__);
    frame__.stack3_2__->Position = stack4_4__;
    frame__.stack3_2__ = frame__.stack2_5__;
    stack4_3__ = speed;
    frame__.stack3_2__->Speed = stack4_3__;
    frame__.stack3_2__ = frame__.stack2_5__;
    frame__.stack4_5__ = *Monocle_Calc_Random_REF__;
    frame__.stack5_1__ = this__;
    frame__.stack5_2__ = frame__.stack5_1__->textures;
    stack5_3__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack5_2__);
    stack4_2__ = frame__.stack4_5__->vptr0__->Next__System_Int32(frame__.stack4_5__, stack5_3__);
    frame__.stack3_2__->Index = stack4_2__;
    frame__.stack3_2__ = frame__.stack2_5__;
    frame__.stack4_5__ = *Monocle_Calc_Random_REF__;
    frame__.stack5_1__ = this__;
    frame__.stack5_4__ = frame__.stack5_1__->colors;
    stack5_5__ = (uintptr_t)frame__.stack5_4__->Length;
    stack5_3__ = (int32_t)stack5_5__;
    stack4_2__ = frame__.stack4_5__->vptr0__->Next__System_Int32(frame__.stack4_5__, stack5_3__);
    frame__.stack3_2__->Color = stack4_2__;
    il2c_array_item(frame__.stack0_6__, Celeste_AscendManager_Streaks_Particle*, stack1_1__) = frame__.stack2_5__;
    stack0_3__ = i;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    i = stack0_3__;
IL_019b:
    stack0_3__ = i;
    frame__.stack1_7__ = this__;
    frame__.stack1_2__ = frame__.stack1_7__->particles;
    stack1_8__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_1__ = (int32_t)stack1_8__;
    if (stack0_3__ < stack1_1__) goto IL_00cf;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AscendManager.Streaks.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager_Streaks_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager_Streaks* stack0_0__;
    il2c_arraytype(Celeste_AscendManager_Streaks_Particle)* stack0_2__;
    Celeste_AscendManager_Streaks_Particle* stack0_3__;
    Celeste_AscendManager_Streaks* stack1_0__;
    il2c_arraytype(Celeste_AscendManager_Streaks_Particle)* stack1_1__;
    Celeste_AscendManager_Streaks* stack2_0__;
    il2c_arraytype(Celeste_AscendManager_Streaks_Particle)* stack2_1__;
    Celeste_AscendManager_Streaks_Particle* stack2_2__;
} Celeste_AscendManager_Streaks_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager_Streaks_Update(Celeste_AscendManager_Streaks* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float* stack0_5__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    float* stack1_4__;
    float stack1_5__;
    float stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager_Streaks_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0037;
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_3__ = i;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_2__, Celeste_AscendManager_Streaks_Particle*, stack1_3__);
    stack0_4__ = &frame__.stack0_3__->Position;
    stack0_5__ = &stack0_4__->Y;
    stack1_4__ = stack0_5__;
    stack1_5__ = *stack1_4__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->particles;
    stack3_0__ = i;
    frame__.stack2_2__ = il2c_array_item(frame__.stack2_1__, Celeste_AscendManager_Streaks_Particle*, stack3_0__);
    stack2_3__ = frame__.stack2_2__->Speed;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_5__ = stack1_5__ + stack2_3__;
    *stack0_5__ = stack1_5__;
    stack0_1__ = i;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    i = stack0_1__;
IL_0037:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->particles;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_1__ < stack1_3__) goto IL_000a;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AscendManager.Streaks.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager_Streaks_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Ease_Easer* stack0_0__;
    Celeste_AscendManager_Streaks* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_Camera* stack0_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_8__;
    il2c_arraytype(Celeste_AscendManager_Streaks_Particle)* stack0_9__;
    Celeste_AscendManager_Streaks_Particle* stack0_10__;
    System_Collections_Generic_List_MTexture_* stack0_12__;
    Monocle_MTexture* stack0_13__;
    Celeste_AscendManager_Streaks* stack1_0__;
    Celeste_AscendManager* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_3__;
    il2c_arraytype(Celeste_AscendManager_Streaks_Particle)* stack1_6__;
    Celeste_AscendManager_Streaks_Particle* stack1_8__;
    Celeste_AscendManager_Streaks* stack2_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_2__;
    il2c_arraytype(Celeste_AscendManager_Streaks_Particle)* stack2_6__;
    Celeste_AscendManager_Streaks_Particle* stack2_7__;
    Celeste_AscendManager_Streaks* stack4_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack4_1__;
} Celeste_AscendManager_Streaks_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager_Streaks_Render(Celeste_AscendManager_Streaks* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    int32_t i = 0;
    int32_t j = 0;
    Microsoft_Xna_Framework_Vector2 position2;
    memset(&position2, 0x00, sizeof position2);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    int32_t stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_11__;
    float stack1_2__;
    uintptr_t stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    Microsoft_Xna_Framework_Color stack1_9__;
    float stack2_1__;
    Microsoft_Xna_Framework_Color stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack2_5__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Color stack4_2__;
    float stack4_3__;
    int32_t stack5_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager_Streaks_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Ease_SineInOut_REF__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->manager;
    if (frame__.stack1_1__ != NULL) goto IL_0014;
    stack1_2__ = 1.0f;
    goto IL_001f;
IL_0014:
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->manager;
    stack1_2__ = frame__.stack1_1__->fade;
IL_001f:
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Alpha;
    stack1_2__ = stack1_2__ * stack2_1__;
    stack0_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_0__, stack1_2__);
    num = stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_Level);
    frame__.stack0_5__ = frame__.stack0_4__->Camera;
    stack0_6__ = Monocle_Camera_get_Position(frame__.stack0_5__);
    position = stack0_6__;
    stack0_7__ = 0;
    i = stack0_7__;
    goto IL_0068;
IL_0046:
    frame__.stack0_2__ = this__;
    frame__.stack0_8__ = frame__.stack0_2__->alphaColors;
    stack1_5__ = i;
    frame__.stack2_0__ = this__;
    frame__.stack2_2__ = frame__.stack2_0__->colors;
    stack3_0__ = i;
    stack2_3__ = il2c_array_item(frame__.stack2_2__, Microsoft_Xna_Framework_Color, stack3_0__);
    stack3_1__ = num;
    stack2_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_3__, stack3_1__);
    il2c_array_item(frame__.stack0_8__, Microsoft_Xna_Framework_Color, stack1_5__) = stack2_3__;
    stack0_7__ = i;
    stack1_5__ = 1;
    stack0_7__ = stack0_7__ + stack1_5__;
    i = stack0_7__;
IL_0068:
    stack0_7__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->colors;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_7__ < stack1_5__) goto IL_0046;
    stack0_7__ = 0;
    j = stack0_7__;
    goto IL_019b;
IL_007a:
    frame__.stack0_2__ = this__;
    frame__.stack0_9__ = frame__.stack0_2__->particles;
    stack1_5__ = j;
    frame__.stack0_10__ = il2c_array_item(frame__.stack0_9__, Celeste_AscendManager_Streaks_Particle*, stack1_5__);
    stack0_6__ = frame__.stack0_10__->Position;
    position2 = stack0_6__;
    stack0_11__ = &position2;
    stack1_7__ = position2;
    stack1_2__ = stack1_7__.X;
    stack2_1__ = 320.0f;
    stack1_2__ = Celeste_AscendManager_Mod__System_Single_System_Single(stack1_2__, stack2_1__);
    stack0_11__->X = stack1_2__;
    stack0_11__ = &position2;
    stack1_2__ = -128.0f;
    stack2_4__ = position2;
    stack2_1__ = stack2_4__.Y;
    stack3_1__ = 436.0f;
    stack2_1__ = Celeste_AscendManager_Mod__System_Single_System_Single(stack2_1__, stack3_1__);
    stack1_2__ = stack1_2__ + stack2_1__;
    stack0_11__->Y = stack1_2__;
    stack0_6__ = position2;
    stack1_7__ = position;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_7__);
    position2 = stack0_6__;
    stack0_11__ = &val;
    memset(stack0_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_11__ = &val;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->particles;
    stack2_5__ = j;
    frame__.stack1_8__ = il2c_array_item(frame__.stack1_6__, Celeste_AscendManager_Streaks_Particle*, stack2_5__);
    stack1_2__ = frame__.stack1_8__->Speed;
    stack2_1__ = 600.0f;
    stack3_1__ = 2000.0f;
    stack4_3__ = 1.0f;
    stack5_1__ = 0.25f;
    stack1_2__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_2__, stack2_1__, stack3_1__, stack4_3__, stack5_1__);
    stack0_11__->X = stack1_2__;
    stack0_11__ = &val;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->particles;
    stack2_5__ = j;
    frame__.stack1_8__ = il2c_array_item(frame__.stack1_6__, Celeste_AscendManager_Streaks_Particle*, stack2_5__);
    stack1_2__ = frame__.stack1_8__->Speed;
    stack2_1__ = 600.0f;
    stack3_1__ = 2000.0f;
    stack4_3__ = 1.0f;
    stack5_1__ = 2.0f;
    stack1_2__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_2__, stack2_1__, stack3_1__, stack4_3__, stack5_1__);
    stack0_11__->Y = stack1_2__;
    stack0_6__ = val;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->particles;
    stack2_5__ = j;
    frame__.stack1_8__ = il2c_array_item(frame__.stack1_6__, Celeste_AscendManager_Streaks_Particle*, stack2_5__);
    stack1_2__ = frame__.stack1_8__->Speed;
    stack2_1__ = 600.0f;
    stack3_1__ = 2000.0f;
    stack4_3__ = 1.0f;
    stack5_1__ = 4.0f;
    stack1_2__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_2__, stack2_1__, stack3_1__, stack4_3__, stack5_1__);
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_6__, stack1_2__);
    val = stack0_6__;
    frame__.stack0_2__ = this__;
    frame__.stack0_12__ = frame__.stack0_2__->textures;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->particles;
    stack2_5__ = j;
    frame__.stack1_8__ = il2c_array_item(frame__.stack1_6__, Celeste_AscendManager_Streaks_Particle*, stack2_5__);
    stack1_5__ = frame__.stack1_8__->Index;
    frame__.stack0_13__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_12__, stack1_5__);
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->alphaColors;
    frame__.stack2_0__ = this__;
    frame__.stack2_6__ = frame__.stack2_0__->particles;
    stack3_0__ = j;
    frame__.stack2_7__ = il2c_array_item(frame__.stack2_6__, Celeste_AscendManager_Streaks_Particle*, stack3_0__);
    stack2_5__ = frame__.stack2_7__->Color;
    stack1_9__ = il2c_array_item(frame__.stack1_3__, Microsoft_Xna_Framework_Color, stack2_5__);
    color = stack1_9__;
    stack1_7__ = position2;
    stack2_3__ = color;
    stack3_2__ = val;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, stack1_7__, stack2_3__, stack3_2__);
    stack0_7__ = j;
    stack1_5__ = 1;
    stack0_7__ = stack0_7__ + stack1_5__;
    j = stack0_7__;
IL_019b:
    stack0_7__ = j;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->particles;
    stack1_4__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_7__ < stack1_5__) goto IL_007a;
    stack0_6__ = position;
    stack0_1__ = stack0_6__.X;
    stack1_2__ = 10.0f;
    stack0_1__ = stack0_1__ - stack1_2__;
    stack1_7__ = position;
    stack1_2__ = stack1_7__.Y;
    stack2_1__ = 10.0f;
    stack1_2__ = stack1_2__ - stack2_1__;
    stack2_1__ = 26.0f;
    stack3_1__ = 200.0f;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->alphaColors;
    stack5_0__ = 0;
    stack4_2__ = il2c_array_item(frame__.stack4_1__, Microsoft_Xna_Framework_Color, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_2__, stack2_1__, stack3_1__, stack4_2__);
    stack0_6__ = position;
    stack0_1__ = stack0_6__.X;
    stack1_2__ = 320.0f;
    stack0_1__ = stack0_1__ + stack1_2__;
    stack1_2__ = 16.0f;
    stack0_1__ = stack0_1__ - stack1_2__;
    stack1_7__ = position;
    stack1_2__ = stack1_7__.Y;
    stack2_1__ = 10.0f;
    stack1_2__ = stack1_2__ - stack2_1__;
    stack2_1__ = 26.0f;
    stack3_1__ = 200.0f;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->alphaColors;
    stack5_0__ = 0;
    stack4_2__ = il2c_array_item(frame__.stack4_1__, Microsoft_Xna_Framework_Color, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_2__, stack2_1__, stack3_1__, stack4_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_AscendManager_Streaks_VTABLE_DECL__ Celeste_AscendManager_Streaks_VTABLE__ = {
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
    (void (*)(void*))Celeste_AscendManager_Streaks_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_AscendManager_Streaks_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_AscendManager_Streaks_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AscendManager_Streaks, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_AscendManager_Streaks_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AscendManager_Streaks, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AscendManager_Streaks, "Celeste.AscendManager+Streaks", IL2C_TYPE_REFERENCE, sizeof(Celeste_AscendManager_Streaks), Monocle_Entity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AscendManager_Streaks, particles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AscendManager_Streaks, textures)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AscendManager_Streaks, colors)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AscendManager_Streaks, alphaColors)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AscendManager_Streaks, manager)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AscendManager_Streaks, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AscendManager_Streaks, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AscendManager.Clouds

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AscendManager.Clouds.Particle

extern /* public */ void Celeste_AscendManager_Clouds_Particle__ctor(Celeste_AscendManager_Clouds_Particle* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AscendManager.Clouds.Particle

///////////////////////////////////////
// [3] Celeste.AscendManager.Clouds.Particle..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager_Clouds_Particle__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager_Clouds_Particle* stack0_0__;
} Celeste_AscendManager_Clouds_Particle__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager_Clouds_Particle__ctor(Celeste_AscendManager_Clouds_Particle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager_Clouds_Particle__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AscendManager_Clouds_Particle, "Celeste.AscendManager+Clouds+Particle", IL2C_TYPE_REFERENCE, sizeof(Celeste_AscendManager_Clouds_Particle), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AscendManager_Clouds_Particle, Microsoft_Xna_Framework_Vector2, Position)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AscendManager

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AscendManager.Clouds

///////////////////////////////////////
// [3] Celeste.AscendManager.Clouds..ctor(Celeste.AscendManager)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager_Clouds__ctor__Celeste_AscendManager_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager_Clouds* stack0_0__;
    Celeste_AscendManager* stack0_1__;
    il2c_arraytype(Celeste_AscendManager_Clouds_Particle)* stack0_4__;
    il2c_arraytype(Celeste_AscendManager_Clouds_Particle)* stack1_1__;
    Celeste_AscendManager* stack1_2__;
    System_String* stack1_3__;
    Monocle_Atlas* stack1_5__;
    System_Collections_Generic_List_MTexture_* stack1_6__;
    Celeste_AscendManager_Clouds* stack1_7__;
    System_String* stack2_0__;
    Celeste_AscendManager_Clouds_Particle* stack2_1__;
    Celeste_AscendManager_Clouds_Particle* stack3_0__;
    System_Random* stack4_0__;
    System_Random* stack5_1__;
    Celeste_AscendManager_Clouds* stack5_3__;
    System_Collections_Generic_List_MTexture_* stack5_4__;
} Celeste_AscendManager_Clouds__ctor__Celeste_AscendManager_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager_Clouds__ctor__Celeste_AscendManager(Celeste_AscendManager_Clouds* this__, Celeste_AscendManager* manager)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_4__;
    uintptr_t stack1_8__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    int32_t stack4_3__;
    float stack5_0__;
    int32_t stack5_2__;
    float stack6_0__;
    int32_t stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager_Clouds__ctor__Celeste_AscendManager_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack1_1__ = il2c_new_array(Celeste_AscendManager_Clouds_Particle, stack1_0__);
    frame__.stack0_0__->particles = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = manager;
    frame__.stack0_0__->manager = frame__.stack1_2__;
    frame__.stack0_1__ = manager;
    if (frame__.stack0_1__ == NULL) goto IL_0025;
    frame__.stack0_1__ = manager;
    stack0_2__ = frame__.stack0_1__->Dark;
    if (stack0_2__ != false) goto IL_0037;
IL_0025:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string1087__;
    stack1_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_3__);
    frame__.stack0_0__->color = stack1_4__;
    goto IL_0047;
IL_0037:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string1088__;
    stack1_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_3__);
    frame__.stack0_0__->color = stack1_4__;
IL_0047:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string1089__;
    frame__.stack1_6__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_5__, frame__.stack2_0__);
    frame__.stack0_0__->textures = frame__.stack1_6__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_00db;
IL_006b:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->particles;
    stack1_0__ = i;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_AscendManager_Clouds_Particle);
    Celeste_AscendManager_Clouds_Particle__ctor(frame__.stack2_1__);
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.stack4_0__ = *Monocle_Calc_Random_REF__;
    stack5_0__ = 320.0f;
    stack4_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack4_0__, stack5_0__);
    frame__.stack5_1__ = *Monocle_Calc_Random_REF__;
    stack6_0__ = 900.0f;
    stack5_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack5_1__, stack6_0__);
    memset(&stack4_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_2__, stack4_1__, stack5_0__);
    frame__.stack3_0__->Position = stack4_2__;
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.stack4_0__ = *Monocle_Calc_Random_REF__;
    stack5_2__ = 400;
    stack6_1__ = 800;
    stack4_3__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack4_0__, stack5_2__, stack6_1__);
    stack4_1__ = (float)stack4_3__;
    frame__.stack3_0__->Speed = stack4_1__;
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.stack4_0__ = *Monocle_Calc_Random_REF__;
    frame__.stack5_3__ = this__;
    frame__.stack5_4__ = frame__.stack5_3__->textures;
    stack5_2__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack5_4__);
    stack4_3__ = frame__.stack4_0__->vptr0__->Next__System_Int32(frame__.stack4_0__, stack5_2__);
    frame__.stack3_0__->Index = stack4_3__;
    il2c_array_item(frame__.stack0_4__, Celeste_AscendManager_Clouds_Particle*, stack1_0__) = frame__.stack2_1__;
    stack0_3__ = i;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    i = stack0_3__;
IL_00db:
    stack0_3__ = i;
    frame__.stack1_7__ = this__;
    frame__.stack1_1__ = frame__.stack1_7__->particles;
    stack1_8__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_8__;
    if (stack0_3__ < stack1_0__) goto IL_006b;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AscendManager.Clouds.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager_Clouds_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager_Clouds* stack0_0__;
    il2c_arraytype(Celeste_AscendManager_Clouds_Particle)* stack0_2__;
    Celeste_AscendManager_Clouds_Particle* stack0_3__;
    Celeste_AscendManager_Clouds* stack1_0__;
    il2c_arraytype(Celeste_AscendManager_Clouds_Particle)* stack1_1__;
    Celeste_AscendManager_Clouds* stack2_0__;
    il2c_arraytype(Celeste_AscendManager_Clouds_Particle)* stack2_1__;
    Celeste_AscendManager_Clouds_Particle* stack2_2__;
} Celeste_AscendManager_Clouds_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager_Clouds_Update(Celeste_AscendManager_Clouds* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float* stack0_5__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    float* stack1_4__;
    float stack1_5__;
    float stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager_Clouds_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0037;
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_3__ = i;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_2__, Celeste_AscendManager_Clouds_Particle*, stack1_3__);
    stack0_4__ = &frame__.stack0_3__->Position;
    stack0_5__ = &stack0_4__->Y;
    stack1_4__ = stack0_5__;
    stack1_5__ = *stack1_4__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->particles;
    stack3_0__ = i;
    frame__.stack2_2__ = il2c_array_item(frame__.stack2_1__, Celeste_AscendManager_Clouds_Particle*, stack3_0__);
    stack2_3__ = frame__.stack2_2__->Speed;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_5__ = stack1_5__ + stack2_3__;
    *stack0_5__ = stack1_5__;
    stack0_1__ = i;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    i = stack0_1__;
IL_0037:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->particles;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_1__ < stack1_3__) goto IL_000a;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AscendManager.Clouds.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager_Clouds_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager_Clouds* stack0_0__;
    Celeste_AscendManager* stack0_1__;
    Monocle_Scene* stack0_4__;
    Celeste_Level* stack0_5__;
    Monocle_Camera* stack0_6__;
    il2c_arraytype(Celeste_AscendManager_Clouds_Particle)* stack0_9__;
    Celeste_AscendManager_Clouds_Particle* stack0_10__;
    System_Collections_Generic_List_MTexture_* stack0_12__;
    Monocle_MTexture* stack0_13__;
    Celeste_AscendManager_Clouds* stack1_0__;
    il2c_arraytype(Celeste_AscendManager_Clouds_Particle)* stack1_2__;
    Celeste_AscendManager_Clouds_Particle* stack1_6__;
} Celeste_AscendManager_Clouds_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager_Clouds_Render(Celeste_AscendManager_Clouds* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Color val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 position2;
    memset(&position2, 0x00, sizeof position2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    Microsoft_Xna_Framework_Color stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    int32_t stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_11__;
    float stack1_1__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager_Clouds_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->manager;
    if (frame__.stack0_1__ != NULL) goto IL_000f;
    stack0_2__ = 1.0f;
    goto IL_001a;
IL_000f:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->manager;
    stack0_2__ = frame__.stack0_1__->fade;
IL_001a:
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Alpha;
    stack0_2__ = stack0_2__ * stack1_1__;
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->color;
    stack1_1__ = num;
    stack0_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_3__, stack1_1__);
    val = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_Level);
    frame__.stack0_6__ = frame__.stack0_5__->Camera;
    stack0_7__ = Monocle_Camera_get_Position(frame__.stack0_6__);
    position = stack0_7__;
    stack0_8__ = 0;
    i = stack0_8__;
    goto IL_00a4;
IL_0049:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->particles;
    stack1_4__ = i;
    frame__.stack0_10__ = il2c_array_item(frame__.stack0_9__, Celeste_AscendManager_Clouds_Particle*, stack1_4__);
    stack0_7__ = frame__.stack0_10__->Position;
    position2 = stack0_7__;
    stack0_11__ = &position2;
    stack1_1__ = -360.0f;
    stack2_0__ = position2;
    stack2_1__ = stack2_0__.Y;
    stack3_0__ = 900.0f;
    stack2_1__ = Celeste_AscendManager_Mod__System_Single_System_Single(stack2_1__, stack3_0__);
    stack1_1__ = stack1_1__ + stack2_1__;
    stack0_11__->Y = stack1_1__;
    stack0_7__ = position2;
    stack1_5__ = position;
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_5__);
    position2 = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->textures;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->particles;
    stack2_2__ = i;
    frame__.stack1_6__ = il2c_array_item(frame__.stack1_2__, Celeste_AscendManager_Clouds_Particle*, stack2_2__);
    stack1_4__ = frame__.stack1_6__->Index;
    frame__.stack0_13__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_12__, stack1_4__);
    stack1_5__ = position2;
    stack2_3__ = val;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_5__, stack2_3__);
    stack0_8__ = i;
    stack1_4__ = 1;
    stack0_8__ = stack0_8__ + stack1_4__;
    i = stack0_8__;
IL_00a4:
    stack0_8__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->particles;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_8__ < stack1_4__) goto IL_0049;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_AscendManager_Clouds_VTABLE_DECL__ Celeste_AscendManager_Clouds_VTABLE__ = {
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
    (void (*)(void*))Celeste_AscendManager_Clouds_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_AscendManager_Clouds_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_AscendManager_Clouds_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AscendManager_Clouds, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_AscendManager_Clouds_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AscendManager_Clouds, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AscendManager_Clouds, "Celeste.AscendManager+Clouds", IL2C_TYPE_REFERENCE, sizeof(Celeste_AscendManager_Clouds), Monocle_Entity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AscendManager_Clouds, manager)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AscendManager_Clouds, textures)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AscendManager_Clouds, particles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AscendManager_Clouds, Microsoft_Xna_Framework_Color, color)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AscendManager_Clouds, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AscendManager_Clouds, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AscendManager

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AscendManager.Fader

extern /* public */ void Celeste_AscendManager_Fader__ctor__Celeste_AscendManager(Celeste_AscendManager_Fader* this__, Celeste_AscendManager* manager);
extern /* public override */ void Celeste_AscendManager_Fader_Render(Celeste_AscendManager_Fader* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AscendManager.Fader

///////////////////////////////////////
// [3] Celeste.AscendManager.Fader..ctor(Celeste.AscendManager)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager_Fader__ctor__Celeste_AscendManager_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager_Fader* stack0_0__;
    Celeste_AscendManager* stack1_0__;
} Celeste_AscendManager_Fader__ctor__Celeste_AscendManager_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager_Fader__ctor__Celeste_AscendManager(Celeste_AscendManager_Fader* this__, Celeste_AscendManager* manager)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager_Fader__ctor__Celeste_AscendManager_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = manager;
    frame__.stack0_0__->manager = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = -1000010;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.AscendManager.Fader.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager_Fader_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager_Fader* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_Camera* stack0_4__;
    Celeste_AscendManager_Fader* stack4_0__;
    Celeste_AscendManager* stack4_1__;
    Celeste_AscendManager_Fader* stack5_0__;
} Celeste_AscendManager_Fader_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager_Fader_Render(Celeste_AscendManager_Fader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    float stack3_0__;
    bool stack4_2__;
    Microsoft_Xna_Framework_Color stack4_3__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager_Fader_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Fade;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_006e;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack0_4__ = frame__.stack0_3__->Camera;
    stack0_5__ = Monocle_Camera_get_Position(frame__.stack0_4__);
    position = stack0_5__;
    stack0_5__ = position;
    stack0_1__ = stack0_5__.X;
    stack1_0__ = 10.0f;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_1__ = position;
    stack1_0__ = stack1_1__.Y;
    stack2_0__ = 10.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 340.0f;
    stack3_0__ = 200.0f;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->manager;
    stack4_2__ = frame__.stack4_1__->Dark;
    if (stack4_2__ != false) goto IL_0059;
    stack4_3__ = Microsoft_Xna_Framework_Color_get_White();
    goto IL_005e;
IL_0059:
    stack4_3__ = Microsoft_Xna_Framework_Color_get_Black();
IL_005e:
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->Fade;
    stack4_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_3__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_0__, stack2_0__, stack3_0__, stack4_3__);
IL_006e:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_AscendManager_Fader_VTABLE_DECL__ Celeste_AscendManager_Fader_VTABLE__ = {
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
    (void (*)(void*))Celeste_AscendManager_Fader_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_AscendManager_Fader_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AscendManager_Fader, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_AscendManager_Fader_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AscendManager_Fader, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AscendManager_Fader, "Celeste.AscendManager+Fader", IL2C_TYPE_REFERENCE, sizeof(Celeste_AscendManager_Fader), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AscendManager_Fader, manager)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AscendManager_Fader, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AscendManager_Fader, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AscendManager

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AscendManager.<FadeTo>d__22

extern /* public sealed */ void Celeste_AscendManager__FadeTo_d__22__ctor__System_Int32(Celeste_AscendManager__FadeTo_d__22* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_AscendManager__FadeTo_d__22_System_IDisposable_Dispose(Celeste_AscendManager__FadeTo_d__22* this__);
extern /* private sealed */ System_Object* Celeste_AscendManager__FadeTo_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_AscendManager__FadeTo_d__22* this__);
extern /* private sealed */ void Celeste_AscendManager__FadeTo_d__22_System_Collections_IEnumerator_Reset(Celeste_AscendManager__FadeTo_d__22* this__);
extern /* private sealed */ System_Object* Celeste_AscendManager__FadeTo_d__22_System_Collections_IEnumerator_get_Current(Celeste_AscendManager__FadeTo_d__22* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AscendManager.<FadeTo>d__22

///////////////////////////////////////
// [3] Celeste.AscendManager.<FadeTo>d__22..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager__FadeTo_d__22__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager__FadeTo_d__22* stack0_0__;
} Celeste_AscendManager__FadeTo_d__22__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager__FadeTo_d__22__ctor__System_Int32(Celeste_AscendManager__FadeTo_d__22* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager__FadeTo_d__22__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AscendManager.<FadeTo>d__22.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_AscendManager__FadeTo_d__22_System_IDisposable_Dispose(Celeste_AscendManager__FadeTo_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.AscendManager.<FadeTo>d__22.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager__FadeTo_d__22_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager* local1__;
    Celeste_AscendManager__FadeTo_d__22* stack0_0__;
    Celeste_AscendManager* stack0_2__;
    Celeste_AscendManager* stack1_1__;
    Celeste_AscendManager__FadeTo_d__22* stack1_3__;
    Celeste_AscendManager__FadeTo_d__22* stack2_0__;
    Celeste_AscendManager__FadeTo_d__22* stack4_0__;
} Celeste_AscendManager__FadeTo_d__22_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_AscendManager__FadeTo_d__22_MoveNext(Celeste_AscendManager__FadeTo_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_2__;
    untyped_ptr stack1_4__;
    float stack2_1__;
    float stack3_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager__FadeTo_d__22_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_003c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0043;
IL_0020:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->fade;
    Celeste_AscendManager_FadeSnapTo__System_Single(frame__.stack0_2__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0043:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->fade;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->target;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->duration;
    stack3_0__ = stack3_0__ / stack4_1__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_1__, stack3_0__);
    stack2_1__ = stack1_2__;
    local2__ = stack2_1__;
    frame__.stack0_2__->fade = stack1_2__;
    stack0_3__ = local2__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->target;
    if (stack0_3__ != stack1_2__) goto IL_0020;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->target;
    Celeste_AscendManager_FadeSnapTo__System_Single(frame__.stack0_2__, stack1_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AscendManager.<FadeTo>d__22.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager__FadeTo_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager__FadeTo_d__22* stack0_0__;
    System_Object* stack0_1__;
} Celeste_AscendManager__FadeTo_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_AscendManager__FadeTo_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_AscendManager__FadeTo_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager__FadeTo_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AscendManager.<FadeTo>d__22.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager__FadeTo_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_AscendManager__FadeTo_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager__FadeTo_d__22_System_Collections_IEnumerator_Reset(Celeste_AscendManager__FadeTo_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager__FadeTo_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.AscendManager.<FadeTo>d__22.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager__FadeTo_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager__FadeTo_d__22* stack0_0__;
    System_Object* stack0_1__;
} Celeste_AscendManager__FadeTo_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_AscendManager__FadeTo_d__22_System_Collections_IEnumerator_get_Current(Celeste_AscendManager__FadeTo_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager__FadeTo_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_AscendManager__FadeTo_d__22_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AscendManager__FadeTo_d__22, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_AscendManager__FadeTo_d__22_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_AscendManager__FadeTo_d__22_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AscendManager__FadeTo_d__22, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_AscendManager__FadeTo_d__22_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_AscendManager__FadeTo_d__22_MoveNext,
    .Reset = (void (*)(void*))Celeste_AscendManager__FadeTo_d__22_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_AscendManager__FadeTo_d__22_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AscendManager__FadeTo_d__22, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_AscendManager__FadeTo_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AscendManager__FadeTo_d__22, "Celeste.AscendManager+<FadeTo>d__22", IL2C_TYPE_REFERENCE, sizeof(Celeste_AscendManager__FadeTo_d__22), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AscendManager__FadeTo_d__22, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AscendManager__FadeTo_d__22, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AscendManager__FadeTo_d__22, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AscendManager__FadeTo_d__22, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AscendManager__FadeTo_d__22, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AscendManager

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AscendManager.<Routine>d__18

extern /* public sealed */ void Celeste_AscendManager__Routine_d__18__ctor__System_Int32(Celeste_AscendManager__Routine_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_AscendManager__Routine_d__18_System_IDisposable_Dispose(Celeste_AscendManager__Routine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_AscendManager__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_AscendManager__Routine_d__18* this__);
extern /* private sealed */ void Celeste_AscendManager__Routine_d__18_System_Collections_IEnumerator_Reset(Celeste_AscendManager__Routine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_AscendManager__Routine_d__18_System_Collections_IEnumerator_get_Current(Celeste_AscendManager__Routine_d__18* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AscendManager.<Routine>d__18

///////////////////////////////////////
// [3] Celeste.AscendManager.<Routine>d__18..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager__Routine_d__18__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager__Routine_d__18* stack0_0__;
} Celeste_AscendManager__Routine_d__18__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager__Routine_d__18__ctor__System_Int32(Celeste_AscendManager__Routine_d__18* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager__Routine_d__18__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AscendManager.<Routine>d__18.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_AscendManager__Routine_d__18_System_IDisposable_Dispose(Celeste_AscendManager__Routine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.AscendManager.<Routine>d__18.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager__Routine_d__18_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager* local1__;
    Celeste_AscendManager_Streaks* entity;
    Celeste_AscendManager_Clouds* entity2;
    Celeste_AscendManager__Routine_d__18* stack0_0__;
    Celeste_AscendManager* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_AscendManager_Streaks* stack0_5__;
    Monocle_Scene* stack0_6__;
    Celeste_AscendManager_Clouds* stack0_8__;
    Celeste_Level* stack0_9__;
    Celeste_Session* stack0_10__;
    Celeste_PlayerSprite* stack0_11__;
    Monocle_StateMachine* stack0_12__;
    System_String* stack0_13__;
    Celeste_CS07_Ascend* stack0_15__;
    FMOD_Studio_EventInstance* stack0_16__;
    Monocle_Camera* stack0_17__;
    Celeste_AscendManager_Fader* stack0_18__;
    Celeste_AscendManager* stack1_1__;
    Monocle_Scene* stack1_2__;
    Monocle_Tracker* stack1_3__;
    Celeste_Player* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
    Celeste_AscendManager_Streaks* stack1_7__;
    Celeste_AscendManager_Clouds* stack1_8__;
    System_String* stack1_9__;
    Celeste_CS10_FreeBird* stack1_11__;
    Celeste_CS07_Ascend* stack1_13__;
    Celeste_AscendManager__Routine_d__18* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    Celeste_AscendManager_Fader* stack1_16__;
    Celeste_Level* stack1_17__;
    Celeste_HeightDisplay* stack1_20__;
    il2c_boxedtype(System_Single)* stack1_21__;
    il2c_boxedtype(System_Single)* stack1_22__;
    Monocle_Pooler* stack1_23__;
    Celeste_SpeedRing* stack1_24__;
    il2c_boxedtype(System_Single)* stack1_25__;
    System_Collections_IEnumerator* stack1_26__;
    Celeste_AscendManager* stack2_0__;
    System_String* stack2_2__;
    Celeste_AscendManager__Routine_d__18* stack2_6__;
    System_Random* stack2_7__;
    Celeste_Player* stack2_8__;
    Celeste_AscendManager* stack3_1__;
    Monocle_Ease_Easer* stack3_5__;
    Celeste_AscendManager__Routine_d__18* stack4_1__;
} Celeste_AscendManager__Routine_d__18_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_AscendManager__Routine_d__18_MoveNext(Celeste_AscendManager__Routine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float y = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    bool stack0_7__;
    untyped_ptr stack0_14__;
    int32_t stack1_0__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    untyped_ptr stack1_12__;
    Microsoft_Xna_Framework_Rectangle stack1_18__;
    Microsoft_Xna_Framework_Rectangle* stack1_19__;
    int32_t* stack2_1__;
    int32_t stack2_3__;
    float stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack3_0__;
    bool stack3_2__;
    float stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager__Routine_d__18_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 47 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_004a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_008f;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00d4;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0219;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0253;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0282;
    if ((uint32_t)stack0_1__ == 6u) goto IL_02b4;
    if ((uint32_t)stack0_1__ == 7u) goto IL_02f9;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0312;
    if ((uint32_t)stack0_1__ == 9u) goto IL_0349;
    if ((uint32_t)stack0_1__ == 10u) goto IL_03a3;
    if ((uint32_t)stack0_1__ == 11u) goto IL_0432;
    if ((uint32_t)stack0_1__ == 12u) goto IL_05a4;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = Monocle_Scene_get_Tracker(frame__.stack1_2__);
    frame__.stack1_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_3__);
    frame__.stack0_0__->_player_5__2 = frame__.stack1_4__;
    goto IL_0096;
IL_0069:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = Monocle_Scene_get_Tracker(frame__.stack1_2__);
    frame__.stack1_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_3__);
    frame__.stack0_0__->_player_5__2 = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_12__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0096:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    if (frame__.stack0_3__ == NULL) goto IL_0069;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    if (stack0_4__ > stack1_5__) goto IL_0069;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->index;
    stack1_0__ = 9;
    if (stack0_1__ != stack1_0__) goto IL_00db;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.6f;
    frame__.stack1_6__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00d4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00db:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Celeste_AscendManager_Streaks);
    Celeste_AscendManager_Streaks__ctor__Celeste_AscendManager(frame__.stack0_5__, frame__.stack0_2__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_7__ = frame__.entity;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_7__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->Dark;
    if (stack0_7__ != false) goto IL_010b;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = il2c_get_uninitialized_object(Celeste_AscendManager_Clouds);
    Celeste_AscendManager_Clouds__ctor__Celeste_AscendManager(frame__.stack0_8__, frame__.stack0_2__);
    frame__.entity2 = frame__.stack0_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_8__ = frame__.entity2;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_8__);
IL_010b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->level;
    frame__.stack0_10__ = frame__.stack0_9__->Session;
    frame__.stack1_9__ = Scan_string1082__;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = &frame__.stack2_0__->index;
    frame__.stack2_2__ = System_Int32_ToString(stack2_1__);
    frame__.stack1_9__ = System_String_Concat__System_String_System_String(frame__.stack1_9__, frame__.stack2_2__);
    stack2_3__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_10__, frame__.stack1_9__, (bool)stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    frame__.stack0_11__ = frame__.stack0_3__->Sprite;
    frame__.stack1_9__ = Scan_string1090__;
    stack2_3__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_11__, frame__.stack1_9__, (bool)stack2_3__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    stack1_10__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_3__->Speed = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    frame__.stack0_12__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_12__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyGravity = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->ambience;
    stack0_7__ = System_String_IsNullOrWhiteSpace__System_String(frame__.stack0_13__);
    if (stack0_7__ != false) goto IL_01be;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->ambience;
    frame__.stack1_9__ = Scan_string313__;
    stack2_3__ = 3;
    stack0_7__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_13__, frame__.stack1_9__, (System_StringComparison)stack2_3__);
    if (stack0_7__ == false) goto IL_01ac;
    stack0_14__ = NULL;
    stack1_0__ = 1;
    stack0_7__ = Celeste_Audio_SetAmbience__System_String_System_Boolean((System_String*)stack0_14__, (bool)stack1_0__);
    goto IL_01be;
IL_01ac:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->ambience;
    frame__.stack0_13__ = Celeste_SFX_EventnameByHandle__System_String(frame__.stack0_13__);
    stack1_0__ = 1;
    stack0_7__ = Celeste_Audio_SetAmbience__System_String_System_Boolean(frame__.stack0_13__, (bool)stack1_0__);
IL_01be:
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->introLaunch;
    if (stack0_7__ == false) goto IL_0225;
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = 1.0f;
    Celeste_AscendManager_FadeSnapTo__System_Single(frame__.stack0_2__, stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->level;
    frame__.stack0_17__ = frame__.stack0_9__->Camera;
    frame__.stack1_14__ = this__;
    frame__.stack1_4__ = frame__.stack1_14__->_player_5__2;
    stack1_10__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_4__);
    stack2_4__ = -160.0f;
    stack3_3__ = -90.0f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_4__, stack3_3__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_5__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_17__, stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 2.3f;
    frame__.stack1_21__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_21__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0219:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0350;
IL_0225:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_4__ = 1.0f;
    frame__.stack3_1__ = frame__.local1__;
    stack3_2__ = frame__.stack3_1__->Dark;
    if (stack3_2__ != false) goto IL_023b;
    stack3_3__ = 0.8f;
    goto IL_0240;
IL_023b:
    stack3_3__ = 2.0f;
IL_0240:
    frame__.stack1_26__ = Celeste_AscendManager_FadeTo__System_Single_System_Single(frame__.stack1_1__, stack2_4__, stack3_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_26__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0253:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->Ch9Ending;
    if (stack0_7__ == false) goto IL_028b;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->level;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_CS10_FreeBird);
    Celeste_CS10_FreeBird__ctor(frame__.stack1_11__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_9__, (Monocle_Entity*)frame__.stack1_11__);
IL_0272:
    frame__.stack0_0__ = this__;
    stack1_12__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0282:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0272;
IL_028b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->cutscene;
    stack0_7__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_13__);
    if (stack0_7__ != false) goto IL_032f;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.25f;
    frame__.stack1_22__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_22__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02b4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = frame__.stack1_1__->index;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_0__->cutscene;
    frame__.stack3_1__ = frame__.local1__;
    stack3_2__ = frame__.stack3_1__->Dark;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Celeste_CS07_Ascend);
    Celeste_CS07_Ascend__ctor__System_Int32_System_String_System_Boolean(frame__.stack1_13__, stack1_0__, frame__.stack2_2__, stack3_2__);
    frame__.stack0_0__->_cs_5__5 = frame__.stack1_13__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->level;
    frame__.stack1_14__ = this__;
    frame__.stack1_13__ = frame__.stack1_14__->_cs_5__5;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_9__, (Monocle_Entity*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    stack1_12__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02f9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0319;
IL_0302:
    frame__.stack0_0__ = this__;
    stack1_12__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0312:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0319:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->_cs_5__5;
    stack0_7__ = Celeste_CutsceneEntity_get_Running((Celeste_CutsceneEntity*)frame__.stack0_15__);
    if (stack0_7__ != false) goto IL_0302;
    frame__.stack0_0__ = this__;
    stack1_12__ = NULL;
    frame__.stack0_0__->_cs_5__5 = (Celeste_CS07_Ascend*)stack1_12__;
    goto IL_0350;
IL_032f:
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.5f;
    frame__.stack1_25__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_25__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0349:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0350:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->level;
    stack1_0__ = 0;
    frame__.stack0_9__->CanRetry = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    frame__.stack0_11__ = frame__.stack0_3__->Sprite;
    frame__.stack1_9__ = Scan_string1090__;
    stack2_3__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_11__, frame__.stack1_9__, (bool)stack2_3__, (bool)stack3_0__);
    frame__.stack0_13__ = Scan_string1091__;
    frame__.stack1_14__ = this__;
    frame__.stack1_4__ = frame__.stack1_14__->_player_5__2;
    stack1_10__ = frame__.stack1_4__->Position;
    frame__.stack0_16__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.25f;
    frame__.stack1_15__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03a3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_14__ = this__;
    frame__.stack1_4__ = frame__.stack1_14__->_player_5__2;
    stack1_10__ = frame__.stack1_4__->Position;
    frame__.stack0_0__->_from2_5__3 = stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    frame__.stack0_0__->_p2_5__6 = stack1_5__;
    goto IL_0451;
IL_03cb:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    frame__.stack1_14__ = this__;
    stack1_10__ = frame__.stack1_14__->_from2_5__3;
    frame__.stack2_6__ = this__;
    stack2_5__ = frame__.stack2_6__->_from2_5__3;
    stack3_3__ = 0.0f;
    stack4_0__ = 60.0f;
    memset(&stack3_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_4__, stack3_3__, stack4_0__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_4__);
    frame__.stack3_5__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p2_5__6;
    stack3_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_5__, stack4_0__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_5__, stack3_3__);
    frame__.stack2_7__ = *Monocle_Calc_Random_REF__;
    stack2_5__ = Monocle_Calc_ShakeVector__System_Random(frame__.stack2_7__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_10__, stack2_5__);
    frame__.stack0_3__->Position = stack1_10__;
    stack0_1__ = 0;
    stack1_0__ = 0;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_12__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0432:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_14__ = this__;
    stack1_5__ = frame__.stack1_14__->_p2_5__6;
    stack2_4__ = Monocle_Engine_get_DeltaTime();
    stack3_3__ = 1.0f;
    stack2_4__ = stack2_4__ / stack3_3__;
    stack1_5__ = stack1_5__ + stack2_4__;
    frame__.stack0_0__->_p2_5__6 = stack1_5__;
IL_0451:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_p2_5__6;
    stack1_5__ = 1.0f;
    if (stack0_4__ < stack1_5__) goto IL_03cb;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_16__ = il2c_get_uninitialized_object(Celeste_AscendManager_Fader);
    Celeste_AscendManager_Fader__ctor__Celeste_AscendManager(frame__.stack1_16__, frame__.stack1_1__);
    frame__.stack0_0__->_fader_5__4 = frame__.stack1_16__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_14__ = this__;
    frame__.stack1_16__ = frame__.stack1_14__->_fader_5__4;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_16__);
    frame__.stack0_0__ = this__;
    frame__.stack1_14__ = this__;
    frame__.stack1_4__ = frame__.stack1_14__->_player_5__2;
    stack1_10__ = frame__.stack1_4__->Position;
    frame__.stack0_0__->_from2_5__3 = stack1_10__;
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    frame__.stack0_0__->_p2_5__6 = stack1_5__;
    goto IL_05c3;
IL_04a6:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_3__);
    y = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    frame__.stack1_14__ = this__;
    stack1_10__ = frame__.stack1_14__->_from2_5__3;
    frame__.stack2_6__ = this__;
    stack2_5__ = frame__.stack2_6__->_from2_5__3;
    stack3_3__ = 0.0f;
    stack4_0__ = -160.0f;
    memset(&stack3_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_4__, stack3_3__, stack4_0__);
    stack2_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_5__, stack3_4__);
    frame__.stack3_5__ = *Monocle_Ease_SineIn_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p2_5__6;
    stack3_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_5__, stack4_0__);
    stack1_10__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_10__, stack2_5__, stack3_3__);
    frame__.stack0_3__->Position = stack1_10__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_p2_5__6;
    stack1_5__ = 0.0f;
    if (stack0_4__ == stack1_5__) goto IL_0519;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_3__);
    stack1_5__ = y;
    stack2_4__ = 16.0f;
    stack0_7__ = Monocle_Calc_OnInterval__System_Single_System_Single_System_Single(stack0_4__, stack1_5__, stack2_4__);
    if (stack0_7__ == false) goto IL_0557;
IL_0519:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->level;
    frame__.stack1_23__ = Monocle_Engine_get_Pooler();
    frame__.stack1_24__ = Monocle_Pooler_Create_SpeedRing_(frame__.stack1_23__);
    frame__.stack2_6__ = this__;
    frame__.stack2_8__ = frame__.stack2_6__->_player_5__2;
    stack2_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_8__);
    stack3_3__ = 0.0f;
    stack4_0__ = -1.0f;
    memset(&stack3_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_4__, stack3_3__, stack4_0__);
    stack3_3__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack3_4__);
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack1_24__ = Celeste_SpeedRing_Init__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color(frame__.stack1_24__, stack2_5__, stack3_3__, stack4_2__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_9__, (Monocle_Entity*)frame__.stack1_24__);
IL_0557:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_p2_5__6;
    stack1_5__ = 0.5f;
    if (!(stack0_4__ >= stack1_5__)) goto IL_0583;
    frame__.stack0_0__ = this__;
    frame__.stack0_18__ = frame__.stack0_0__->_fader_5__4;
    frame__.stack1_14__ = this__;
    stack1_5__ = frame__.stack1_14__->_p2_5__6;
    stack2_4__ = 0.5f;
    stack1_5__ = stack1_5__ - stack2_4__;
    stack2_4__ = 2.0f;
    stack1_5__ = stack1_5__ * stack2_4__;
    frame__.stack0_18__->Fade = stack1_5__;
    goto IL_0593;
IL_0583:
    frame__.stack0_0__ = this__;
    frame__.stack0_18__ = frame__.stack0_0__->_fader_5__4;
    stack1_5__ = 0.0f;
    frame__.stack0_18__->Fade = stack1_5__;
IL_0593:
    frame__.stack0_0__ = this__;
    stack1_12__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_05a4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_14__ = this__;
    stack1_5__ = frame__.stack1_14__->_p2_5__6;
    stack2_4__ = Monocle_Engine_get_DeltaTime();
    stack3_3__ = 0.5f;
    stack2_4__ = stack2_4__ / stack3_3__;
    stack1_5__ = stack1_5__ + stack2_4__;
    frame__.stack0_0__->_p2_5__6 = stack1_5__;
IL_05c3:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_p2_5__6;
    stack1_5__ = 1.0f;
    if (stack0_4__ < stack1_5__) goto IL_04a6;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->level;
    stack1_0__ = 1;
    frame__.stack0_9__->CanRetry = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->outTheTop = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_17__ = frame__.stack1_1__->level;
    stack1_18__ = Celeste_Level_get_Bounds(frame__.stack1_17__);
    bounds = stack1_18__;
    stack1_19__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_19__);
    stack1_5__ = (float)stack1_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_3__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    frame__.stack1_14__ = this__;
    frame__.stack1_4__ = frame__.stack1_14__->_player_5__2;
    stack1_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_4__);
    Celeste_Player_SummitLaunch__System_Single(frame__.stack0_3__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    stack1_0__ = 1;
    frame__.stack0_3__->DummyGravity = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    stack1_0__ = 1;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->level;
    frame__.stack0_10__ = frame__.stack0_9__->Session;
    frame__.stack1_9__ = Scan_string1081__;
    frame__.stack2_0__ = frame__.local1__;
    stack2_1__ = &frame__.stack2_0__->index;
    frame__.stack2_2__ = System_Int32_ToString(stack2_1__);
    frame__.stack1_9__ = System_String_Concat__System_String_System_String(frame__.stack1_9__, frame__.stack2_2__);
    stack2_3__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_10__, frame__.stack1_9__, (bool)stack2_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->level;
    stack1_5__ = 0.05f;
    frame__.stack0_9__->NextTransitionDuration = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->introLaunch;
    if (stack0_7__ == false) goto IL_0682;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->level;
    stack1_0__ = -1;
    frame__.stack1_20__ = il2c_get_uninitialized_object(Celeste_HeightDisplay);
    Celeste_HeightDisplay__ctor__System_Int32(frame__.stack1_20__, stack1_0__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_9__, (Monocle_Entity*)frame__.stack1_20__);
IL_0682:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AscendManager.<Routine>d__18.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager__Routine_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_AscendManager__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_AscendManager__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_AscendManager__Routine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AscendManager.<Routine>d__18.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager__Routine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_AscendManager__Routine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AscendManager__Routine_d__18_System_Collections_IEnumerator_Reset(Celeste_AscendManager__Routine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager__Routine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.AscendManager.<Routine>d__18.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AscendManager__Routine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AscendManager__Routine_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_AscendManager__Routine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_AscendManager__Routine_d__18_System_Collections_IEnumerator_get_Current(Celeste_AscendManager__Routine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AscendManager__Routine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_AscendManager__Routine_d__18_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AscendManager__Routine_d__18, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_AscendManager__Routine_d__18_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_AscendManager__Routine_d__18_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AscendManager__Routine_d__18, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_AscendManager__Routine_d__18_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_AscendManager__Routine_d__18_MoveNext,
    .Reset = (void (*)(void*))Celeste_AscendManager__Routine_d__18_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_AscendManager__Routine_d__18_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_AscendManager__Routine_d__18, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_AscendManager__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AscendManager__Routine_d__18, "Celeste.AscendManager+<Routine>d__18", IL2C_TYPE_REFERENCE, sizeof(Celeste_AscendManager__Routine_d__18), System_Object, 6, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AscendManager__Routine_d__18, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AscendManager__Routine_d__18, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AscendManager__Routine_d__18, _player_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AscendManager__Routine_d__18, Microsoft_Xna_Framework_Vector2, _from2_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AscendManager__Routine_d__18, _fader_5__4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AscendManager__Routine_d__18, _cs_5__5)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AscendManager__Routine_d__18, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AscendManager__Routine_d__18, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_AscendManager__Routine_d__18, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
