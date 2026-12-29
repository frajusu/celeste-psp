// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DustGraphic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DustGraphic

extern /* private */ void Celeste_DustGraphic_set_Estableshed__System_Boolean(Celeste_DustGraphic* this__, bool value);
extern /* private */ bool Celeste_DustGraphic_get_InView(Celeste_DustGraphic* this__);
extern /* private */ void Celeste_DustGraphic_AddNode__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_DustGraphic* this__, Microsoft_Xna_Framework_Vector2 angle, bool enabled);
extern /* private */ System_Collections_IEnumerator* Celeste_DustGraphic_BlinkRoutine(Celeste_DustGraphic* this__);
extern /* private */ void Celeste_DustGraphic__Added_b__41_0__System_Single(Celeste_DustGraphic* this__, float _p0_);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DustGraphic

///////////////////////////////////////
// [3] Celeste.DustGraphic.get_Estableshed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic_get_Estableshed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic* stack0_0__;
} Celeste_DustGraphic_get_Estableshed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_DustGraphic_get_Estableshed(Celeste_DustGraphic* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic_get_Estableshed_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Estableshed_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.DustGraphic.set_Estableshed(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic_set_Estableshed__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic* stack0_0__;
} Celeste_DustGraphic_set_Estableshed__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustGraphic_set_Estableshed__System_Boolean(Celeste_DustGraphic* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic_set_Estableshed__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Estableshed_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DustGraphic.get_RenderPosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic_get_RenderPosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic* stack0_0__;
    Monocle_Entity* stack0_1__;
    Celeste_DustGraphic* stack1_0__;
} Celeste_DustGraphic_get_RenderPosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_DustGraphic_get_RenderPosition(Celeste_DustGraphic* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic_get_RenderPosition_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->Position;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->shakeValue;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.DustGraphic.get_InView()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic_get_InView_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_DustGraphic* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    Monocle_Entity* stack0_4__;
    Monocle_Camera* stack1_1__;
} Celeste_DustGraphic_get_InView_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_DustGraphic_get_InView(Celeste_DustGraphic* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_5__;
    float stack0_6__;
    int32_t stack0_7__;
    float stack1_0__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic_get_InView_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    frame__.camera = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_5__ = frame__.stack0_4__->Position;
    position = stack0_5__;
    stack0_5__ = position;
    stack0_6__ = stack0_5__.X;
    stack1_0__ = 16.0f;
    stack0_6__ = stack0_6__ + stack1_0__;
    frame__.stack1_1__ = frame__.camera;
    stack1_0__ = Monocle_Camera_get_Left(frame__.stack1_1__);
    if (stack0_6__ < stack1_0__) goto IL_0071;
    stack0_5__ = position;
    stack0_6__ = stack0_5__.Y;
    stack1_0__ = 16.0f;
    stack0_6__ = stack0_6__ + stack1_0__;
    frame__.stack1_1__ = frame__.camera;
    stack1_0__ = Monocle_Camera_get_Top(frame__.stack1_1__);
    if (stack0_6__ < stack1_0__) goto IL_0071;
    stack0_5__ = position;
    stack0_6__ = stack0_5__.X;
    stack1_0__ = 16.0f;
    stack0_6__ = stack0_6__ - stack1_0__;
    frame__.stack1_1__ = frame__.camera;
    stack1_0__ = Monocle_Camera_get_Right(frame__.stack1_1__);
    if (stack0_6__ > stack1_0__) goto IL_0071;
    stack0_5__ = position;
    stack0_6__ = stack0_5__.Y;
    stack1_0__ = 16.0f;
    stack0_6__ = stack0_6__ - stack1_0__;
    frame__.stack1_1__ = frame__.camera;
    stack1_0__ = Monocle_Camera_get_Bottom(frame__.stack1_1__);
    stack0_7__ = ((float)stack0_6__ > (float)stack1_0__);
    stack1_2__ = 0;
    stack0_7__ = (int32_t)stack0_7__ == (int32_t)stack1_2__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_7__);
IL_0071:
    stack0_7__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.DustGraphic..ctor(System.Boolean,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic__ctor__System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic* stack0_0__;
    System_Collections_Generic_List_DustGraphic_Node_* stack1_1__;
    System_Random* stack1_4__;
    Monocle_MTexture* stack1_5__;
    Celeste_DustGraphic* stack1_6__;
    Monocle_Atlas* stack2_1__;
    System_Collections_Generic_List_MTexture_* stack2_2__;
    System_Random* stack2_4__;
    System_String* stack3_0__;
} Celeste_DustGraphic__ctor__System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustGraphic__ctor__System_Boolean_System_Boolean_System_Boolean(Celeste_DustGraphic* this__, bool ignoreSolids, bool autoControlEyes, bool autoExpandDust)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_0__;
    int32_t stack1_2__;
    bool stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    int32_t stack2_0__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic__ctor__System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->Scale = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_DustGraphic_Node_);
    System_Collections_Generic_List_DustGraphic_Node___ctor(frame__.stack1_1__);
    frame__.stack0_0__->nodes = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_DustGraphic_Node_);
    System_Collections_Generic_List_DustGraphic_Node___ctor(frame__.stack1_1__);
    frame__.stack0_0__->LeftNodes = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_DustGraphic_Node_);
    System_Collections_Generic_List_DustGraphic_Node___ctor(frame__.stack1_1__);
    frame__.stack0_0__->RightNodes = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_DustGraphic_Node_);
    System_Collections_Generic_List_DustGraphic_Node___ctor(frame__.stack1_1__);
    frame__.stack0_0__->TopNodes = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_DustGraphic_Node_);
    System_Collections_Generic_List_DustGraphic_Node___ctor(frame__.stack1_1__);
    frame__.stack0_0__->BottomNodes = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->EyeFlip = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->leftEyeVisible = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->rightEyeVisible = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    stack2_0__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_2__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = ignoreSolids;
    frame__.stack0_0__->ignoreSolids = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = autoControlEyes;
    frame__.stack0_0__->autoControlEyes = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = autoExpandDust;
    frame__.stack0_0__->autoExpandDust = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_0__ = Scan_string2574__;
    frame__.stack2_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack1_5__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack1_4__, frame__.stack2_2__);
    frame__.stack0_0__->center = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_4__);
    stack2_3__ = 4.0f;
    stack1_0__ = stack1_0__ * stack2_3__;
    frame__.stack0_0__->offset = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_4__);
    frame__.stack0_0__->timer = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack2_4__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = 6.2831855f;
    stack2_3__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_4__, stack3_1__);
    stack3_1__ = 1.0f;
    stack2_5__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_3__, stack3_1__);
    stack3_2__ = stack2_5__;
    local0__ = stack3_2__;
    frame__.stack1_6__->EyeDirection = stack2_5__;
    stack1_7__ = local0__;
    frame__.stack0_0__->EyeTargetDirection = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 128;
    stack1_2__ = frame__.stack1_4__->vptr0__->Next__System_Int32(frame__.stack1_4__, stack2_0__);
    frame__.stack0_0__->eyeTextureIndex = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->eyesExist = (bool)stack1_2__;
    stack0_1__ = autoControlEyes;
    if (stack0_1__ == false) goto IL_012a;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_3__ = 0.5f;
    stack1_3__ = Monocle_Calc_Chance__System_Random_System_Single(frame__.stack1_4__, stack2_3__);
    frame__.stack0_0__->eyesExist = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_3__ = 0.3f;
    stack1_3__ = Monocle_Calc_Chance__System_Random_System_Single(frame__.stack1_4__, stack2_3__);
    frame__.stack0_0__->eyesFollowPlayer = stack1_3__;
IL_012a:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack1_2__ = frame__.stack1_4__->vptr0__->Next(frame__.stack1_4__);
    frame__.stack0_0__->randomSeed = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DustGraphic.Added(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic_Added__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TransitionListener* transitionListener;
    Celeste_DustGraphic* stack0_0__;
    Celeste_TransitionListener* stack0_1__;
    Monocle_Entity* stack0_2__;
    Monocle_Entity* stack1_0__;
    Celeste_DustGraphic* stack1_1__;
    System_Action_Single_* stack1_2__;
    Celeste_TransitionListener* stack1_3__;
    System_Action* stack1_4__;
    Celeste_DustEdge* stack1_5__;
    Celeste_DustGraphic* stack2_1__;
} Celeste_DustGraphic_Added__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustGraphic_Added__Monocle_Entity(Celeste_DustGraphic* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic_Added__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = entity;
    Monocle_Component_Added__Monocle_Entity((Monocle_Component*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_TransitionListener);
    Celeste_TransitionListener__ctor(frame__.stack0_1__);
    frame__.transitionListener = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.transitionListener;
    frame__.stack1_1__ = this__;
    stack2_0__ = (intptr_t)Celeste_DustGraphic__Added_b__41_0__System_Single;
    frame__.stack1_2__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack1_1__, stack2_0__);
    frame__.stack0_1__->OnIn = frame__.stack1_2__;
    frame__.stack0_2__ = entity;
    frame__.stack1_3__ = frame__.transitionListener;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_2__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_2__ = entity;
    frame__.stack1_1__ = this__;
    frame__.stack2_1__ = frame__.stack1_1__;
    stack2_0__ = (intptr_t)frame__.stack2_1__->vptr0__->Render;
    frame__.stack1_4__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_1__, stack2_0__);
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_DustEdge);
    Celeste_DustEdge__ctor__System_Action(frame__.stack1_5__, frame__.stack1_4__);
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DustGraphic.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_DustGraphic_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_DustGraphic* stack0_0__;
    Monocle_Scene* stack0_6__;
    System_Collections_Generic_List_DustGraphic_Node_* stack0_7__;
    Monocle_Entity* stack0_8__;
    Monocle_Tracker* stack0_9__;
    Celeste_Player* stack0_10__;
    Monocle_Coroutine* stack0_12__;
    Celeste_DustGraphic_Node* stack0_13__;
    Celeste_DustGraphic* stack1_0__;
    System_Random* stack1_4__;
    Monocle_Entity* stack1_6__;
    Celeste_DustGraphic_Node* stack1_7__;
    Celeste_DustGraphic* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local7___type__;
    const System_Collections_Generic_List_DustGraphic_Node__Enumerator* local7___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_DustGraphic_Node__Enumerator* stack0_11___value_ptr__;
} Celeste_DustGraphic_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustGraphic_Update(Celeste_DustGraphic* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool inView = false;
    volatile float val = 0.0f;
    volatile float num = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 val2;
    memset((void*)&val2, 0x00, sizeof val2);
    volatile float target = 0.0f;
    volatile float val3 = 0.0f;
    volatile System_Collections_Generic_List_DustGraphic_Node__Enumerator local7__;
    memset((void*)&local7__, 0x00, sizeof local7__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    System_Collections_Generic_List_DustGraphic_Node__Enumerator* stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    int32_t stack0_5__;
    System_Collections_Generic_List_DustGraphic_Node__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    bool stack1_3__;
    int32_t stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_DustGraphic_Node__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_DustGraphic_Node__Enumerator), NULL };
    frame__.local7___value_ptr__ = &local7__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.6f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_DustGraphic_get_InView(frame__.stack0_0__);
    inView = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->shakeTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_007a;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->shakeTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->shakeTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->shakeTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ <= stack1_1__)) goto IL_0058;
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->shakeValue = stack1_2__;
    goto IL_007a;
IL_0058:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    stack1_1__ = 0.05f;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_6__, stack1_1__);
    if (stack0_1__ == false) goto IL_007a;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack1_2__ = Monocle_Calc_ShakeVector__System_Random(frame__.stack1_4__);
    frame__.stack0_0__->shakeValue = stack1_2__;
IL_007a:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->eyesExist;
    if (stack0_1__ == false) goto IL_01b3;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->EyeDirection;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->EyeTargetDirection;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    stack1_3__ = inView;
    stack0_5__ = stack0_1__ & stack1_3__;
    if (stack0_5__ == 0) goto IL_0117;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->eyesMoveByRotation;
    if (stack0_1__ != false) goto IL_00c9;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->EyeDirection;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->EyeTargetDirection;
    stack3_0__ = 12.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_2__, stack3_0__);
    frame__.stack0_0__->EyeDirection = stack1_2__;
    goto IL_0117;
IL_00c9:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->EyeDirection;
    stack0_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_4__);
    val = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->EyeTargetDirection;
    stack0_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_4__);
    num = stack0_2__;
    stack0_2__ = val;
    stack1_1__ = num;
    stack2_0__ = 8.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack0_2__ = Monocle_Calc_AngleApproach__System_Single_System_Single_System_Single(stack0_2__, stack1_1__, stack2_0__);
    val = stack0_2__;
    stack0_2__ = val;
    stack1_1__ = num;
    if (stack0_2__ != stack1_1__) goto IL_0106;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->EyeTargetDirection;
    frame__.stack0_0__->EyeDirection = stack1_2__;
    goto IL_0117;
IL_0106:
    frame__.stack0_0__ = this__;
    stack1_1__ = val;
    stack2_0__ = 1.0f;
    stack1_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_0__->EyeDirection = stack1_2__;
IL_0117:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->eyesFollowPlayer;
    stack1_3__ = inView;
    stack0_5__ = stack0_1__ & stack1_3__;
    if (stack0_5__ == 0) goto IL_01a0;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_6__ = Monocle_Entity_get_Scene(frame__.stack0_8__);
    frame__.stack0_9__ = Monocle_Scene_get_Tracker(frame__.stack0_6__);
    frame__.stack0_10__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_9__);
    frame__.entity = frame__.stack0_10__;
    frame__.stack0_10__ = frame__.entity;
    if (frame__.stack0_10__ == NULL) goto IL_01a0;
    frame__.stack0_10__ = frame__.entity;
    stack0_4__ = frame__.stack0_10__->Position;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    stack1_2__ = frame__.stack1_6__->Position;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    stack0_4__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_4__);
    val2 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->eyesMoveByRotation;
    if (stack0_1__ == false) goto IL_0198;
    stack0_4__ = val2;
    stack0_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_4__);
    target = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->eyeLookRange;
    stack0_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_4__);
    val3 = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = val3;
    stack2_0__ = target;
    stack3_0__ = 0.7853982f;
    stack1_1__ = Monocle_Calc_AngleApproach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    stack2_0__ = 1.0f;
    stack1_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_0__->EyeTargetDirection = stack1_2__;
    goto IL_01a0;
IL_0198:
    frame__.stack0_0__ = this__;
    stack1_2__ = val2;
    frame__.stack0_0__->EyeTargetDirection = stack1_2__;
IL_01a0:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->blink;
    if (frame__.stack0_12__ == NULL) goto IL_01b3;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->blink;
    frame__.stack0_12__->vptr0__->Update((Monocle_Component*)frame__.stack0_12__);
IL_01b3:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->nodes;
    stack0_5__ = System_Collections_Generic_List_DustGraphic_Node__get_Count(frame__.stack0_7__);
    stack1_5__ = 0;
    if (stack0_5__ > stack1_5__) goto IL_01dd;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_6__ = Monocle_Entity_get_Scene(frame__.stack0_8__);
    if (frame__.stack0_6__ == NULL) goto IL_01dd;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_DustGraphic_get_Estableshed(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_01dd;
    frame__.stack0_0__ = this__;
    Celeste_DustGraphic_AddDustNodesIfInCamera(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_01dd:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->nodes;
    stack0_11__ = System_Collections_Generic_List_DustGraphic_Node__GetEnumerator(frame__.stack0_7__);
    local7__ = stack0_11__;
    il2c_try(nest0, Celeste_DustGraphic_Update_ExceptionFilter0__)
    {
        goto IL_020a;
    IL_01ec:
        stack0_3__ = &local7__;
        frame__.stack0_13__ = System_Collections_Generic_List_DustGraphic_Node__Enumerator_get_Current(stack0_3__);
        frame__.stack1_7__ = frame__.stack0_13__;
        stack1_1__ = frame__.stack1_7__->Rotation;
        stack2_0__ = Monocle_Engine_get_DeltaTime();
        stack3_0__ = 0.5f;
        stack2_0__ = stack2_0__ * stack3_0__;
        stack1_1__ = stack1_1__ + stack2_0__;
        frame__.stack0_13__->Rotation = stack1_1__;
    IL_020a:
        stack0_3__ = &local7__;
        stack0_1__ = System_Collections_Generic_List_DustGraphic_Node__Enumerator_MoveNext(stack0_3__);
        if (stack0_1__ != false) goto IL_01ec;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local7__;
        System_Collections_Generic_List_DustGraphic_Node__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0223);
    }
    il2c_end_try(nest0);
IL_0223:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DustGraphic.OnHitPlayer()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic_OnHitPlayer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    Celeste_DustGraphic* stack0_3__;
    Monocle_Atlas* stack1_3__;
    Monocle_MTexture* stack1_4__;
    System_String* stack2_0__;
} Celeste_DustGraphic_OnHitPlayer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustGraphic_OnHitPlayer(Celeste_DustGraphic* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack0_2__;
    float stack1_0__;
    untyped_ptr stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic_OnHitPlayer_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack0_2__ = stack0_1__->Invincible;
    if (stack0_2__ != false) goto IL_004e;
    frame__.stack0_3__ = this__;
    stack1_0__ = 0.6f;
    frame__.stack0_3__->shakeTimer = stack1_0__;
    frame__.stack0_3__ = this__;
    stack0_2__ = frame__.stack0_3__->eyesExist;
    if (stack0_2__ == false) goto IL_004e;
    frame__.stack0_3__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_3__->blink = (Monocle_Coroutine*)stack1_1__;
    frame__.stack0_3__ = this__;
    stack1_2__ = 1;
    frame__.stack0_3__->leftEyeVisible = (bool)stack1_2__;
    frame__.stack0_3__ = this__;
    stack1_2__ = 1;
    frame__.stack0_3__->rightEyeVisible = (bool)stack1_2__;
    frame__.stack0_3__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string2575__;
    frame__.stack1_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_3__, frame__.stack2_0__);
    frame__.stack0_3__->eyeTexture = frame__.stack1_4__;
IL_004e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DustGraphic.AddDustNodesIfInCamera()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_DustGraphic_AddDustNodesIfInCamera_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic_AddDustNodesIfInCamera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MTexture_* atlasSubtextures;
    Celeste_DustGraphic_Eyeballs* local7__;
    Celeste_DustGraphic* stack0_0__;
    System_Collections_Generic_List_DustGraphic_Node_* stack0_1__;
    Monocle_Entity* stack0_5__;
    Celeste_DustGraphic_Node* stack0_8__;
    Monocle_Atlas* stack0_12__;
    System_Collections_Generic_List_MTexture_* stack0_13__;
    Monocle_Scene* stack0_14__;
    System_Action* stack0_15__;
    Celeste_DustGraphic* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Monocle_Coroutine* stack1_6__;
    Monocle_Scene* stack1_7__;
    System_String* stack1_9__;
    System_Collections_Generic_List_MTexture_* stack1_10__;
    Monocle_MTexture* stack1_11__;
    Celeste_DustGraphic_Eyeballs* stack1_12__;
    Celeste_DustGraphic* stack2_2__;
    Monocle_Entity* stack2_4__;
    Monocle_Scene* stack2_5__;
    Celeste_DustGraphic_Eyeballs* stack2_7__;
    System_Collections_Generic_List_MTexture_* stack3_4__;
    Celeste_DustGraphic_Eyeballs* stack3_5__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_DustGraphic_Node__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_DustGraphic_Node__Enumerator* stack0_11___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_8___type__;
    const Celeste_DustStyles_DustStyle* stack1_8___value_ptr__;
} Celeste_DustGraphic_AddDustNodesIfInCamera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustGraphic_AddDustNodesIfInCamera(Celeste_DustGraphic* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t num = 0;
    volatile int32_t num2 = 0;
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile int32_t num3 = 0;
    volatile System_Collections_Generic_List_DustGraphic_Node__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);
    volatile Microsoft_Xna_Framework_Vector2 local5__;
    memset((void*)&local5__, 0x00, sizeof local5__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_3__;
    System_Collections_Generic_List_DustGraphic_Node__Enumerator* stack0_4__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    float* stack0_10__;
    System_Collections_Generic_List_DustGraphic_Node__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float* stack1_3__;
    Celeste_DustStyles_DustStyle stack1_8__;
    memset(&stack1_8__, 0, sizeof stack1_8__);
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    bool stack2_3__;
    int32_t stack2_6__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Rectangle stack3_3__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic_AddDustNodesIfInCamera_EXECUTION_FRAME__ frame__ =
        { NULL, 24, 3, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_DustGraphic_Node__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_DustGraphic_Node__Enumerator), NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    frame__.stack1_8___value_ptr__ = &stack1_8__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nodes;
    stack0_2__ = System_Collections_Generic_List_DustGraphic_Node__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ > stack1_0__) goto IL_0027;
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_DustGraphic_get_InView(frame__.stack0_0__);
    if (stack0_3__ == false) goto IL_0027;
    stack0_2__ = *Celeste_DustEdges_DustGraphicEstabledCounter_REF__;
    stack1_0__ = 25;
    if (stack0_2__ > stack1_0__) goto IL_0027;
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_DustGraphic_get_Estableshed(frame__.stack0_0__);
    if (stack0_3__ == false) goto IL_0028;
IL_0027:
    il2c_return_unlink(&frame__);
IL_0028:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->randomSeed;
    Monocle_Calc_PushRandom__System_Int32(stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_6__ = Monocle_Entity_get_X(frame__.stack0_5__);
    stack0_2__ = (int32_t)stack0_6__;
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    stack0_6__ = Monocle_Entity_get_Y(frame__.stack0_5__);
    stack0_2__ = (int32_t)stack0_6__;
    num2 = stack0_2__;
    stack0_6__ = 1.0f;
    stack1_1__ = 1.0f;
    memset(&stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_7__, stack0_6__, stack1_1__);
    stack0_7__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_7__);
    val = stack0_7__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    stack2_0__ = val;
    stack2_1__ = stack2_0__.X;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_1__ = 0.0f;
    stack3_0__ = val;
    stack3_1__ = stack3_0__.Y;
    stack2_1__ = stack2_1__ - stack3_1__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_1__);
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->ignoreSolids;
    if (stack2_3__ != false) goto IL_00aa;
    frame__.stack2_2__ = this__;
    frame__.stack2_4__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack2_2__);
    frame__.stack2_5__ = Monocle_Entity_get_Scene(frame__.stack2_4__);
    stack3_2__ = num;
    stack4_0__ = 8;
    stack3_2__ = stack3_2__ - stack4_0__;
    stack4_0__ = num2;
    stack5_0__ = 8;
    stack4_0__ = stack4_0__ - stack5_0__;
    stack5_0__ = 8;
    stack6_0__ = 8;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack3_3__, stack3_2__, stack4_0__, stack5_0__, stack6_0__);
    stack2_3__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle(frame__.stack2_5__, stack3_3__);
    stack3_2__ = 0;
    stack2_6__ = (int32_t)stack2_3__ == (int32_t)stack3_2__;
    goto IL_00ab;
IL_00aa:
    stack2_6__ = 1;
IL_00ab:
    Celeste_DustGraphic_AddNode__Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack0_0__, stack1_2__, (bool)stack2_6__);
    frame__.stack0_0__ = this__;
    stack1_2__ = val;
    stack1_1__ = stack1_2__.X;
    stack2_1__ = 0.0f;
    stack3_0__ = val;
    stack3_1__ = stack3_0__.Y;
    stack2_1__ = stack2_1__ - stack3_1__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_1__);
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->ignoreSolids;
    if (stack2_3__ != false) goto IL_00f0;
    frame__.stack2_2__ = this__;
    frame__.stack2_4__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack2_2__);
    frame__.stack2_5__ = Monocle_Entity_get_Scene(frame__.stack2_4__);
    stack3_2__ = num;
    stack4_0__ = num2;
    stack5_0__ = 8;
    stack4_0__ = stack4_0__ - stack5_0__;
    stack5_0__ = 8;
    stack6_0__ = 8;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack3_3__, stack3_2__, stack4_0__, stack5_0__, stack6_0__);
    stack2_3__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle(frame__.stack2_5__, stack3_3__);
    stack3_2__ = 0;
    stack2_6__ = (int32_t)stack2_3__ == (int32_t)stack3_2__;
    goto IL_00f1;
IL_00f0:
    stack2_6__ = 1;
IL_00f1:
    Celeste_DustGraphic_AddNode__Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack0_0__, stack1_2__, (bool)stack2_6__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    stack2_0__ = val;
    stack2_1__ = stack2_0__.X;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_0__ = val;
    stack2_1__ = stack2_0__.Y;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_1__);
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->ignoreSolids;
    if (stack2_3__ != false) goto IL_0136;
    frame__.stack2_2__ = this__;
    frame__.stack2_4__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack2_2__);
    frame__.stack2_5__ = Monocle_Entity_get_Scene(frame__.stack2_4__);
    stack3_2__ = num;
    stack4_0__ = 8;
    stack3_2__ = stack3_2__ - stack4_0__;
    stack4_0__ = num2;
    stack5_0__ = 8;
    stack6_0__ = 8;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack3_3__, stack3_2__, stack4_0__, stack5_0__, stack6_0__);
    stack2_3__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle(frame__.stack2_5__, stack3_3__);
    stack3_2__ = 0;
    stack2_6__ = (int32_t)stack2_3__ == (int32_t)stack3_2__;
    goto IL_0137;
IL_0136:
    stack2_6__ = 1;
IL_0137:
    Celeste_DustGraphic_AddNode__Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack0_0__, stack1_2__, (bool)stack2_6__);
    frame__.stack0_0__ = this__;
    stack1_2__ = val;
    stack1_1__ = stack1_2__.X;
    stack2_0__ = val;
    stack2_1__ = stack2_0__.Y;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_1__);
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->ignoreSolids;
    if (stack2_3__ != false) goto IL_0174;
    frame__.stack2_2__ = this__;
    frame__.stack2_4__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack2_2__);
    frame__.stack2_5__ = Monocle_Entity_get_Scene(frame__.stack2_4__);
    stack3_2__ = num;
    stack4_0__ = num2;
    stack5_0__ = 8;
    stack6_0__ = 8;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack3_3__, stack3_2__, stack4_0__, stack5_0__, stack6_0__);
    stack2_3__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle(frame__.stack2_5__, stack3_3__);
    stack3_2__ = 0;
    stack2_6__ = (int32_t)stack2_3__ == (int32_t)stack3_2__;
    goto IL_0175;
IL_0174:
    stack2_6__ = 1;
IL_0175:
    Celeste_DustGraphic_AddNode__Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack0_0__, stack1_2__, (bool)stack2_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nodes;
    stack1_0__ = 0;
    frame__.stack0_8__ = System_Collections_Generic_List_DustGraphic_Node__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_3__ = frame__.stack0_8__->Enabled;
    if (stack0_3__ != false) goto IL_01a0;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nodes;
    stack1_0__ = 2;
    frame__.stack0_8__ = System_Collections_Generic_List_DustGraphic_Node__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_3__ = frame__.stack0_8__->Enabled;
    if (stack0_3__ == false) goto IL_01b4;
IL_01a0:
    frame__.stack0_0__ = this__;
    stack0_9__ = &frame__.stack0_0__->Position;
    stack0_10__ = &stack0_9__->X;
    stack1_3__ = stack0_10__;
    stack1_1__ = *stack1_3__;
    stack2_1__ = 1.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    *stack0_10__ = stack1_1__;
IL_01b4:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nodes;
    stack1_0__ = 1;
    frame__.stack0_8__ = System_Collections_Generic_List_DustGraphic_Node__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_3__ = frame__.stack0_8__->Enabled;
    if (stack0_3__ != false) goto IL_01da;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nodes;
    stack1_0__ = 3;
    frame__.stack0_8__ = System_Collections_Generic_List_DustGraphic_Node__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_3__ = frame__.stack0_8__->Enabled;
    if (stack0_3__ == false) goto IL_01ee;
IL_01da:
    frame__.stack0_0__ = this__;
    stack0_9__ = &frame__.stack0_0__->Position;
    stack0_10__ = &stack0_9__->X;
    stack1_3__ = stack0_10__;
    stack1_1__ = *stack1_3__;
    stack2_1__ = 1.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    *stack0_10__ = stack1_1__;
IL_01ee:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nodes;
    stack1_0__ = 0;
    frame__.stack0_8__ = System_Collections_Generic_List_DustGraphic_Node__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_3__ = frame__.stack0_8__->Enabled;
    if (stack0_3__ != false) goto IL_0214;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nodes;
    stack1_0__ = 1;
    frame__.stack0_8__ = System_Collections_Generic_List_DustGraphic_Node__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_3__ = frame__.stack0_8__->Enabled;
    if (stack0_3__ == false) goto IL_0228;
IL_0214:
    frame__.stack0_0__ = this__;
    stack0_9__ = &frame__.stack0_0__->Position;
    stack0_10__ = &stack0_9__->Y;
    stack1_3__ = stack0_10__;
    stack1_1__ = *stack1_3__;
    stack2_1__ = 1.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    *stack0_10__ = stack1_1__;
IL_0228:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nodes;
    stack1_0__ = 2;
    frame__.stack0_8__ = System_Collections_Generic_List_DustGraphic_Node__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_3__ = frame__.stack0_8__->Enabled;
    if (stack0_3__ != false) goto IL_024e;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nodes;
    stack1_0__ = 3;
    frame__.stack0_8__ = System_Collections_Generic_List_DustGraphic_Node__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_3__ = frame__.stack0_8__->Enabled;
    if (stack0_3__ == false) goto IL_0262;
IL_024e:
    frame__.stack0_0__ = this__;
    stack0_9__ = &frame__.stack0_0__->Position;
    stack0_10__ = &stack0_9__->Y;
    stack1_3__ = stack0_10__;
    stack1_1__ = *stack1_3__;
    stack2_1__ = 1.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    *stack0_10__ = stack1_1__;
IL_0262:
    stack0_2__ = 0;
    num3 = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nodes;
    stack0_11__ = System_Collections_Generic_List_DustGraphic_Node__GetEnumerator(frame__.stack0_1__);
    local4__ = stack0_11__;
    il2c_try(nest0, Celeste_DustGraphic_AddDustNodesIfInCamera_ExceptionFilter0__)
    {
        goto IL_0285;
    IL_0273:
        stack0_4__ = &local4__;
        frame__.stack0_8__ = System_Collections_Generic_List_DustGraphic_Node__Enumerator_get_Current(stack0_4__);
        stack0_3__ = frame__.stack0_8__->Enabled;
        if (stack0_3__ == false) goto IL_0285;
        stack0_2__ = num3;
        stack1_0__ = 1;
        stack0_2__ = stack0_2__ + stack1_0__;
        num3 = stack0_2__;
    IL_0285:
        stack0_4__ = &local4__;
        stack0_3__ = System_Collections_Generic_List_DustGraphic_Node__Enumerator_MoveNext(stack0_4__);
        if (stack0_3__ != false) goto IL_0273;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local4__;
        System_Collections_Generic_List_DustGraphic_Node__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_029e);
    }
    il2c_end_try(nest0);
IL_029e:
    frame__.stack0_0__ = this__;
    stack1_0__ = num3;
    stack2_6__ = 4;
    stack1_0__ = (int32_t)stack1_0__ < (int32_t)stack2_6__;
    frame__.stack0_0__->eyesMoveByRotation = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->autoControlEyes;
    if (stack0_3__ == false) goto IL_0405;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->eyesExist;
    if (stack0_3__ == false) goto IL_0405;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->eyesMoveByRotation;
    if (stack0_3__ == false) goto IL_0405;
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->eyeLookRange = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nodes;
    stack1_0__ = 0;
    frame__.stack0_8__ = System_Collections_Generic_List_DustGraphic_Node__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_3__ = frame__.stack0_8__->Enabled;
    if (stack0_3__ == false) goto IL_030c;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->eyeLookRange;
    stack2_1__ = -1.0f;
    stack3_1__ = -1.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_1__, stack3_1__);
    stack2_0__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack2_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    frame__.stack0_0__->eyeLookRange = stack1_2__;
IL_030c:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nodes;
    stack1_0__ = 1;
    frame__.stack0_8__ = System_Collections_Generic_List_DustGraphic_Node__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_3__ = frame__.stack0_8__->Enabled;
    if (stack0_3__ == false) goto IL_0344;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->eyeLookRange;
    stack2_1__ = 1.0f;
    stack3_1__ = -1.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_1__, stack3_1__);
    stack2_0__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack2_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    frame__.stack0_0__->eyeLookRange = stack1_2__;
IL_0344:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nodes;
    stack1_0__ = 2;
    frame__.stack0_8__ = System_Collections_Generic_List_DustGraphic_Node__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_3__ = frame__.stack0_8__->Enabled;
    if (stack0_3__ == false) goto IL_037c;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->eyeLookRange;
    stack2_1__ = -1.0f;
    stack3_1__ = 1.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_1__, stack3_1__);
    stack2_0__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack2_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    frame__.stack0_0__->eyeLookRange = stack1_2__;
IL_037c:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->nodes;
    stack1_0__ = 3;
    frame__.stack0_8__ = System_Collections_Generic_List_DustGraphic_Node__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_3__ = frame__.stack0_8__->Enabled;
    if (stack0_3__ == false) goto IL_03b4;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->eyeLookRange;
    stack2_1__ = 1.0f;
    stack3_1__ = 1.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_1__, stack3_1__);
    stack2_0__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack2_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    frame__.stack0_0__->eyeLookRange = stack1_2__;
IL_03b4:
    stack0_2__ = num3;
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_03ee;
    frame__.stack0_0__ = this__;
    stack0_9__ = &frame__.stack0_0__->eyeLookRange;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_Length(stack0_9__);
    stack1_1__ = 0.0f;
    if (!(stack0_6__ > stack1_1__)) goto IL_03ee;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->eyeLookRange;
    stack2_6__ = num3;
    stack2_1__ = (float)stack2_6__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    frame__.stack0_0__->eyeLookRange = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->eyeLookRange;
    stack1_2__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_2__);
    frame__.stack0_0__->eyeLookRange = stack1_2__;
IL_03ee:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->eyeLookRange;
    stack3_0__ = stack2_0__;
    local5__ = stack3_0__;
    frame__.stack1_4__->EyeDirection = stack2_0__;
    stack1_2__ = local5__;
    frame__.stack0_0__->EyeTargetDirection = stack1_2__;
IL_0405:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->eyesExist;
    if (stack0_3__ == false) goto IL_0477;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = Celeste_DustGraphic_BlinkRoutine(frame__.stack1_4__);
    stack2_6__ = 1;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_6__, frame__.stack1_5__, (bool)stack2_6__);
    frame__.stack0_0__->blink = frame__.stack1_6__;
    frame__.stack0_12__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_4__ = this__;
    frame__.stack1_7__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack1_4__);
    stack1_8__ = Celeste_DustStyles_Get__Monocle_Scene(frame__.stack1_7__);
    frame__.stack1_9__ = stack1_8__.EyeTextures;
    frame__.stack0_13__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_12__, frame__.stack1_9__);
    frame__.atlasSubtextures = frame__.stack0_13__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.atlasSubtextures;
    frame__.stack2_2__ = this__;
    stack2_6__ = frame__.stack2_2__->eyeTextureIndex;
    frame__.stack3_4__ = frame__.atlasSubtextures;
    stack3_2__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack3_4__);
    stack2_6__ = stack2_6__ % stack3_2__;
    frame__.stack1_11__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack1_10__, stack2_6__);
    frame__.stack0_0__->eyeTexture = frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_14__ = Monocle_Entity_get_Scene(frame__.stack0_5__);
    frame__.stack1_4__ = this__;
    frame__.stack2_2__ = this__;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_DustGraphic_Eyeballs);
    Celeste_DustGraphic_Eyeballs__ctor__Celeste_DustGraphic(frame__.stack2_7__, frame__.stack2_2__);
    frame__.stack3_5__ = frame__.stack2_7__;
    frame__.local7__ = frame__.stack3_5__;
    frame__.stack1_4__->eyes = frame__.stack2_7__;
    frame__.stack1_12__ = frame__.local7__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_14__, (Monocle_Entity*)frame__.stack1_12__);
IL_0477:
    stack0_2__ = *Celeste_DustEdges_DustGraphicEstabledCounter_REF__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    *Celeste_DustEdges_DustGraphicEstabledCounter_REF__ = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    Celeste_DustGraphic_set_Estableshed__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->OnEstablish;
    if (frame__.stack0_15__ == NULL) goto IL_049d;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->OnEstablish;
    System_Action_Invoke(frame__.stack0_15__);
IL_049d:
    Monocle_Calc_PopRandom();
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DustGraphic.AddNode(Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic_AddNode__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic_Node* node;
    Celeste_DustGraphic* stack0_1__;
    Monocle_Entity* stack0_6__;
    Monocle_Scene* stack0_7__;
    Celeste_DustGraphic_Node* stack0_8__;
    System_Collections_Generic_List_DustGraphic_Node_* stack0_9__;
    Celeste_DustGraphic* stack1_2__;
    Monocle_Entity* stack1_3__;
    System_Random* stack1_5__;
    Monocle_MTexture* stack1_6__;
    Celeste_DustGraphic_Node* stack1_9__;
    Celeste_DustGraphic* stack2_2__;
    Monocle_Entity* stack2_3__;
    Monocle_Atlas* stack2_4__;
    System_Collections_Generic_List_MTexture_* stack2_5__;
    System_String* stack3_2__;
} Celeste_DustGraphic_AddNode__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustGraphic_AddNode__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_DustGraphic* this__, Microsoft_Xna_Framework_Vector2 angle, bool enabled)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t num = 0;
    int32_t num2 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack0_4__;
    int32_t stack0_5__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    bool stack1_8__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_6__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic_AddNode__Microsoft_Xna_Framework_Vector2_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &val;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_0__ = &val;
    stack1_0__ = 1.0f;
    stack2_0__ = 1.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_0__, stack2_0__);
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->autoExpandDust;
    if (stack0_2__ == false) goto IL_0178;
    stack0_3__ = angle;
    stack0_4__ = stack0_3__.X;
    stack0_5__ = System_Math_Sign__System_Single(stack0_4__);
    num = stack0_5__;
    stack0_3__ = angle;
    stack0_4__ = stack0_3__.Y;
    stack0_5__ = System_Math_Sign__System_Single(stack0_4__);
    num2 = stack0_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_1__);
    stack1_1__ = 0;
    frame__.stack0_6__->Collidable = (bool)stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack0_7__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_1__);
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_2__);
    stack1_0__ = Monocle_Entity_get_X(frame__.stack1_3__);
    stack2_0__ = 4.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_1__ = num;
    stack3_0__ = 16;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack2_0__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_1__ = (int32_t)stack1_0__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack2_2__);
    stack2_0__ = Monocle_Entity_get_Y(frame__.stack2_3__);
    stack3_1__ = 4.0f;
    stack2_0__ = stack2_0__ - stack3_1__;
    stack3_0__ = num2;
    stack4_0__ = 4;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack3_1__ = (float)stack3_0__;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack2_1__ = (int32_t)stack2_0__;
    stack3_0__ = 8;
    stack4_0__ = 8;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_1__, stack2_1__, stack3_0__, stack4_0__);
    stack0_2__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle(frame__.stack0_7__, stack1_4__);
    if (stack0_2__ != false) goto IL_00ce;
    frame__.stack0_1__ = this__;
    frame__.stack0_7__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_1__);
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_2__);
    stack1_0__ = Monocle_Entity_get_X(frame__.stack1_3__);
    stack2_0__ = 4.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_1__ = num;
    stack3_0__ = 16;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack2_0__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_1__ = (int32_t)stack1_0__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack2_2__);
    stack2_0__ = Monocle_Entity_get_Y(frame__.stack2_3__);
    stack3_1__ = 4.0f;
    stack2_0__ = stack2_0__ - stack3_1__;
    stack3_0__ = num2;
    stack4_0__ = 4;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack3_1__ = (float)stack3_0__;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack2_1__ = (int32_t)stack2_0__;
    stack3_0__ = 8;
    stack4_0__ = 8;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_1__, stack2_1__, stack3_0__, stack4_0__);
    stack0_2__ = Monocle_Scene_CollideCheck_DustStaticSpinner___Microsoft_Xna_Framework_Rectangle(frame__.stack0_7__, stack1_4__);
    if (stack0_2__ == false) goto IL_00da;
IL_00ce:
    stack0_0__ = &val;
    stack1_0__ = 5.0f;
    stack0_0__->X = stack1_0__;
IL_00da:
    frame__.stack0_1__ = this__;
    frame__.stack0_7__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_1__);
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_2__);
    stack1_0__ = Monocle_Entity_get_X(frame__.stack1_3__);
    stack2_0__ = 4.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_1__ = num;
    stack3_0__ = 4;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack2_0__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_1__ = (int32_t)stack1_0__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack2_2__);
    stack2_0__ = Monocle_Entity_get_Y(frame__.stack2_3__);
    stack3_1__ = 4.0f;
    stack2_0__ = stack2_0__ - stack3_1__;
    stack3_0__ = num2;
    stack4_0__ = 16;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack3_1__ = (float)stack3_0__;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack2_1__ = (int32_t)stack2_0__;
    stack3_0__ = 8;
    stack4_0__ = 8;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_1__, stack2_1__, stack3_0__, stack4_0__);
    stack0_2__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle(frame__.stack0_7__, stack1_4__);
    if (stack0_2__ != false) goto IL_0160;
    frame__.stack0_1__ = this__;
    frame__.stack0_7__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_1__);
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_2__);
    stack1_0__ = Monocle_Entity_get_X(frame__.stack1_3__);
    stack2_0__ = 4.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_1__ = num;
    stack3_0__ = 4;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack2_0__ = (float)stack2_1__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_1__ = (int32_t)stack1_0__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack2_2__);
    stack2_0__ = Monocle_Entity_get_Y(frame__.stack2_3__);
    stack3_1__ = 4.0f;
    stack2_0__ = stack2_0__ - stack3_1__;
    stack3_0__ = num2;
    stack4_0__ = 16;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack3_1__ = (float)stack3_0__;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack2_1__ = (int32_t)stack2_0__;
    stack3_0__ = 8;
    stack4_0__ = 8;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_1__, stack2_1__, stack3_0__, stack4_0__);
    stack0_2__ = Monocle_Scene_CollideCheck_DustStaticSpinner___Microsoft_Xna_Framework_Rectangle(frame__.stack0_7__, stack1_4__);
    if (stack0_2__ == false) goto IL_016c;
IL_0160:
    stack0_0__ = &val;
    stack1_0__ = 5.0f;
    stack0_0__->Y = stack1_0__;
IL_016c:
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_1__);
    stack1_1__ = 1;
    frame__.stack0_6__->Collidable = (bool)stack1_1__;
IL_0178:
    frame__.stack0_8__ = il2c_get_uninitialized_object(Celeste_DustGraphic_Node);
    Celeste_DustGraphic_Node__ctor(frame__.stack0_8__);
    frame__.node = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.node;
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_4__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_2__ = Scan_string2576__;
    frame__.stack2_5__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack2_4__, frame__.stack3_2__);
    frame__.stack1_6__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack1_5__, frame__.stack2_5__);
    frame__.stack0_8__->Base = frame__.stack1_6__;
    frame__.stack0_8__ = frame__.node;
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_4__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_2__ = Scan_string2577__;
    frame__.stack2_5__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack2_4__, frame__.stack3_2__);
    frame__.stack1_6__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack1_5__, frame__.stack2_5__);
    frame__.stack0_8__->Overlay = frame__.stack1_6__;
    frame__.stack0_8__ = frame__.node;
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 6.2831855f;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_5__, stack2_0__);
    frame__.stack0_8__->Rotation = stack1_0__;
    frame__.stack0_8__ = frame__.node;
    stack1_7__ = angle;
    stack2_6__ = val;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_6__);
    frame__.stack0_8__->Angle = stack1_7__;
    frame__.stack0_8__ = frame__.node;
    stack1_8__ = enabled;
    frame__.stack0_8__->Enabled = stack1_8__;
    frame__.stack0_1__ = this__;
    frame__.stack0_9__ = frame__.stack0_1__->nodes;
    frame__.stack1_9__ = frame__.node;
    System_Collections_Generic_List_DustGraphic_Node__Add__Celeste_DustGraphic_Node(frame__.stack0_9__, frame__.stack1_9__);
    stack0_3__ = angle;
    stack0_4__ = stack0_3__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_4__ < stack1_0__)) goto IL_020c;
    frame__.stack0_1__ = this__;
    frame__.stack0_9__ = frame__.stack0_1__->LeftNodes;
    frame__.stack1_9__ = frame__.node;
    System_Collections_Generic_List_DustGraphic_Node__Add__Celeste_DustGraphic_Node(frame__.stack0_9__, frame__.stack1_9__);
    goto IL_0218;
IL_020c:
    frame__.stack0_1__ = this__;
    frame__.stack0_9__ = frame__.stack0_1__->RightNodes;
    frame__.stack1_9__ = frame__.node;
    System_Collections_Generic_List_DustGraphic_Node__Add__Celeste_DustGraphic_Node(frame__.stack0_9__, frame__.stack1_9__);
IL_0218:
    stack0_3__ = angle;
    stack0_4__ = stack0_3__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_4__ < stack1_0__)) goto IL_0232;
    frame__.stack0_1__ = this__;
    frame__.stack0_9__ = frame__.stack0_1__->TopNodes;
    frame__.stack1_9__ = frame__.node;
    System_Collections_Generic_List_DustGraphic_Node__Add__Celeste_DustGraphic_Node(frame__.stack0_9__, frame__.stack1_9__);
    il2c_return_unlink(&frame__);
IL_0232:
    frame__.stack0_1__ = this__;
    frame__.stack0_9__ = frame__.stack0_1__->BottomNodes;
    frame__.stack1_9__ = frame__.node;
    System_Collections_Generic_List_DustGraphic_Node__Add__Celeste_DustGraphic_Node(frame__.stack0_9__, frame__.stack1_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DustGraphic.BlinkRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic_BlinkRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic__BlinkRoutine_d__46* stack0_1__;
    Celeste_DustGraphic__BlinkRoutine_d__46* stack1_0__;
    Celeste_DustGraphic* stack2_0__;
} Celeste_DustGraphic_BlinkRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_DustGraphic_BlinkRoutine(Celeste_DustGraphic* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic_BlinkRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_DustGraphic__BlinkRoutine_d__46);
    Celeste_DustGraphic__BlinkRoutine_d__46__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_DustGraphic__BlinkRoutine_d__46, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.DustGraphic.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_DustGraphic_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic_Node* node;
    Celeste_DustGraphic* stack0_0__;
    System_Collections_Generic_List_DustGraphic_Node_* stack0_4__;
    Celeste_DustGraphic_Node* stack0_6__;
    Monocle_MTexture* stack0_7__;
    Celeste_DustGraphic_Node* stack2_0__;
    Celeste_DustGraphic* stack3_0__;
    Celeste_DustGraphic_Node* stack4_0__;
    Celeste_DustGraphic* stack4_2__;
    Celeste_DustGraphic_Node* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_DustGraphic_Node__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_DustGraphic_Node__Enumerator* stack0_5___value_ptr__;
} Celeste_DustGraphic_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustGraphic_Render(Celeste_DustGraphic* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Vector2 renderPosition;
    memset((void*)&renderPosition, 0x00, sizeof renderPosition);
    volatile System_Collections_Generic_List_DustGraphic_Node__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Collections_Generic_List_DustGraphic_Node__Enumerator* stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    System_Collections_Generic_List_DustGraphic_Node__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Color stack2_2__;
    float stack3_1__;
    float stack4_1__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_DustGraphic_Node__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_DustGraphic_Node__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_DustGraphic_get_InView(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_DustGraphic_get_RenderPosition(frame__.stack0_0__);
    renderPosition = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->nodes;
    stack0_5__ = System_Collections_Generic_List_DustGraphic_Node__GetEnumerator(frame__.stack0_4__);
    local1__ = stack0_5__;
    il2c_try(nest0, Celeste_DustGraphic_Render_ExceptionFilter0__)
    {
        goto IL_009a;
    IL_001e:
        stack0_2__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_DustGraphic_Node__Enumerator_get_Current(stack0_2__);
        frame__.node = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.node;
        stack0_1__ = frame__.stack0_6__->Enabled;
        if (stack0_1__ == false) goto IL_009a;
        frame__.stack0_6__ = frame__.node;
        frame__.stack0_7__ = frame__.stack0_6__->Base;
        stack1_0__ = renderPosition;
        frame__.stack2_0__ = frame__.node;
        stack2_1__ = frame__.stack2_0__->Angle;
        frame__.stack3_0__ = this__;
        stack3_1__ = frame__.stack3_0__->Scale;
        stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_1__);
        stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_1__);
        stack2_2__ = Microsoft_Xna_Framework_Color_get_White();
        frame__.stack3_0__ = this__;
        stack3_1__ = frame__.stack3_0__->Scale;
        frame__.stack4_0__ = frame__.node;
        stack4_1__ = frame__.stack4_0__->Rotation;
        Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_7__, stack1_0__, stack2_2__, stack3_1__, stack4_1__);
        frame__.stack0_6__ = frame__.node;
        frame__.stack0_7__ = frame__.stack0_6__->Overlay;
        stack1_0__ = renderPosition;
        frame__.stack2_0__ = frame__.node;
        stack2_1__ = frame__.stack2_0__->Angle;
        frame__.stack3_0__ = this__;
        stack3_1__ = frame__.stack3_0__->Scale;
        stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_1__);
        stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_1__);
        stack2_2__ = Microsoft_Xna_Framework_Color_get_White();
        frame__.stack3_0__ = this__;
        stack3_1__ = frame__.stack3_0__->Scale;
        stack4_1__ = 0.0f;
        frame__.stack5_0__ = frame__.node;
        stack5_1__ = frame__.stack5_0__->Rotation;
        stack4_1__ = stack4_1__ - stack5_1__;
        Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_7__, stack1_0__, stack2_2__, stack3_1__, stack4_1__);
    IL_009a:
        stack0_2__ = &local1__;
        stack0_1__ = System_Collections_Generic_List_DustGraphic_Node__Enumerator_MoveNext(stack0_2__);
        if (stack0_1__ != false) goto IL_001e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local1__;
        System_Collections_Generic_List_DustGraphic_Node__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00b6);
    }
    il2c_end_try(nest0);
IL_00b6:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->center;
    stack1_0__ = renderPosition;
    stack2_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Scale;
    frame__.stack4_2__ = this__;
    stack4_1__ = frame__.stack4_2__->timer;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_7__, stack1_0__, stack2_2__, stack3_1__, stack4_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DustGraphic.<Added>b__41_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic__Added_b__41_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic* stack0_0__;
} Celeste_DustGraphic__Added_b__41_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustGraphic__Added_b__41_0__System_Single(Celeste_DustGraphic* this__, float _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic__Added_b__41_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_DustGraphic_AddDustNodesIfInCamera(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_DustGraphic_VTABLE_DECL__ Celeste_DustGraphic_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Celeste_DustGraphic_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Celeste_DustGraphic_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_DustGraphic_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DustGraphic, "Celeste.DustGraphic", IL2C_TYPE_REFERENCE, sizeof(Celeste_DustGraphic), Monocle_Component, 15, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DustGraphic, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustGraphic, center)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustGraphic, OnEstablish)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustGraphic, nodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustGraphic, LeftNodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustGraphic, RightNodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustGraphic, TopNodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustGraphic, BottomNodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DustGraphic, Microsoft_Xna_Framework_Vector2, EyeTargetDirection)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DustGraphic, Microsoft_Xna_Framework_Vector2, EyeDirection)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustGraphic, eyeTexture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DustGraphic, Microsoft_Xna_Framework_Vector2, eyeLookRange)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustGraphic, blink)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustGraphic, eyes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DustGraphic, Microsoft_Xna_Framework_Vector2, shakeValue)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DustGraphic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DustGraphic.Node

///////////////////////////////////////
// [3] Celeste.DustGraphic.Node..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic_Node__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic_Node* stack0_0__;
} Celeste_DustGraphic_Node__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustGraphic_Node__ctor(Celeste_DustGraphic_Node* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic_Node__ctor_EXECUTION_FRAME__ frame__ =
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
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DustGraphic_Node, "Celeste.DustGraphic+Node", IL2C_TYPE_REFERENCE, sizeof(Celeste_DustGraphic_Node), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustGraphic_Node, Base)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustGraphic_Node, Overlay)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DustGraphic_Node, Microsoft_Xna_Framework_Vector2, Angle)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DustGraphic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DustGraphic.Eyeballs

extern /* public */ void Celeste_DustGraphic_Eyeballs__ctor__Celeste_DustGraphic(Celeste_DustGraphic_Eyeballs* this__, Celeste_DustGraphic* dust);
extern /* public override */ void Celeste_DustGraphic_Eyeballs_Added__Monocle_Scene(Celeste_DustGraphic_Eyeballs* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_DustGraphic_Eyeballs_Update(Celeste_DustGraphic_Eyeballs* this__);
extern /* public override */ void Celeste_DustGraphic_Eyeballs_Render(Celeste_DustGraphic_Eyeballs* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DustGraphic.Eyeballs

///////////////////////////////////////
// [3] Celeste.DustGraphic.Eyeballs..ctor(Celeste.DustGraphic)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic_Eyeballs__ctor__Celeste_DustGraphic_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic_Eyeballs* stack0_0__;
    Celeste_DustGraphic* stack1_0__;
    Celeste_DustGraphic_Eyeballs* stack1_1__;
    Monocle_Entity* stack1_2__;
} Celeste_DustGraphic_Eyeballs__ctor__Celeste_DustGraphic_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustGraphic_Eyeballs__ctor__Celeste_DustGraphic(Celeste_DustGraphic_Eyeballs* this__, Celeste_DustGraphic* dust)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic_Eyeballs__ctor__Celeste_DustGraphic_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = dust;
    frame__.stack0_0__->Dust = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_0__ = frame__.stack1_1__->Dust;
    frame__.stack1_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_0__);
    stack1_3__ = Monocle_Entity_get_Depth(frame__.stack1_2__);
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ - stack2_0__;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DustGraphic.Eyeballs.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic_Eyeballs_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic_Eyeballs* stack0_0__;
    Monocle_Scene* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Celeste_DustStyles_DustStyle* stack1_1___value_ptr__;
} Celeste_DustGraphic_Eyeballs_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustGraphic_Eyeballs_Added__Monocle_Scene(Celeste_DustGraphic_Eyeballs* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_DustStyles_DustStyle stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);
    Microsoft_Xna_Framework_Color stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic_Eyeballs_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL };
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    stack1_1__ = Celeste_DustStyles_Get__Monocle_Scene(frame__.stack1_0__);
    stack1_2__ = stack1_1__.EyeColor;
    frame__.stack0_0__->Color = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DustGraphic.Eyeballs.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic_Eyeballs_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic_Eyeballs* stack0_0__;
    Celeste_DustGraphic* stack0_1__;
    Monocle_Entity* stack0_2__;
    Monocle_Scene* stack0_3__;
} Celeste_DustGraphic_Eyeballs_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustGraphic_Eyeballs_Update(Celeste_DustGraphic_Eyeballs* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic_Eyeballs_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Dust;
    frame__.stack0_2__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_1__);
    if (frame__.stack0_2__ == NULL) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Dust;
    frame__.stack0_3__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_1__);
    if (frame__.stack0_3__ != NULL) goto IL_0026;
IL_0020:
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0026:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DustGraphic.Eyeballs.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic_Eyeballs_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic_Eyeballs* stack0_0__;
    Celeste_DustGraphic* stack0_1__;
    Monocle_Entity* stack0_3__;
    Monocle_MTexture* stack0_6__;
    Celeste_DustGraphic_Eyeballs* stack1_0__;
    Celeste_DustGraphic* stack1_1__;
    Celeste_DustGraphic_Eyeballs* stack2_0__;
    Celeste_DustGraphic* stack2_1__;
    Celeste_DustGraphic_Eyeballs* stack3_2__;
    Celeste_DustGraphic* stack3_3__;
} Celeste_DustGraphic_Eyeballs_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustGraphic_Eyeballs_Render(Celeste_DustGraphic_Eyeballs* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic_Eyeballs_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Dust;
    stack0_2__ = frame__.stack0_1__->Visible;
    if (stack0_2__ == false) goto IL_013c;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Dust;
    frame__.stack0_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_1__);
    stack0_2__ = frame__.stack0_3__->Visible;
    if (stack0_2__ == false) goto IL_013c;
    stack0_4__ = 0.0f;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Dust;
    stack1_2__ = &frame__.stack1_1__->EyeDirection;
    stack1_3__ = stack1_2__->Y;
    stack0_4__ = stack0_4__ - stack1_3__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Dust;
    stack1_2__ = &frame__.stack1_1__->EyeDirection;
    stack1_3__ = stack1_2__->X;
    memset(&stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_5__, stack0_4__, stack1_3__);
    stack0_5__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_5__);
    val = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Dust;
    stack0_2__ = frame__.stack0_1__->leftEyeVisible;
    if (stack0_2__ == false) goto IL_00c9;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Dust;
    frame__.stack0_6__ = frame__.stack0_1__->eyeTexture;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Dust;
    stack1_4__ = Celeste_DustGraphic_get_RenderPosition(frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Dust;
    stack2_2__ = frame__.stack2_1__->EyeDirection;
    stack3_0__ = 5.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack3_1__ = val;
    stack4_0__ = 3.0f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->Dust;
    stack3_0__ = frame__.stack3_3__->Scale;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->Color;
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->Dust;
    stack3_0__ = frame__.stack3_3__->Scale;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_6__, stack1_4__, stack2_3__, stack3_0__);
IL_00c9:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Dust;
    stack0_2__ = frame__.stack0_1__->rightEyeVisible;
    if (stack0_2__ == false) goto IL_013c;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Dust;
    frame__.stack0_6__ = frame__.stack0_1__->eyeTexture;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Dust;
    stack1_4__ = Celeste_DustGraphic_get_RenderPosition(frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->Dust;
    stack2_2__ = frame__.stack2_1__->EyeDirection;
    stack3_0__ = 5.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack3_1__ = val;
    stack4_0__ = 3.0f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->Dust;
    stack3_0__ = frame__.stack3_3__->Scale;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->Color;
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->Dust;
    stack3_0__ = frame__.stack3_3__->Scale;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_6__, stack1_4__, stack2_3__, stack3_0__);
IL_013c:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_DustGraphic_Eyeballs_VTABLE_DECL__ Celeste_DustGraphic_Eyeballs_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_DustGraphic_Eyeballs_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_DustGraphic_Eyeballs_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_DustGraphic_Eyeballs_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_DustGraphic_Eyeballs_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DustGraphic_Eyeballs, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_DustGraphic_Eyeballs_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DustGraphic_Eyeballs, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DustGraphic_Eyeballs, "Celeste.DustGraphic+Eyeballs", IL2C_TYPE_REFERENCE, sizeof(Celeste_DustGraphic_Eyeballs), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustGraphic_Eyeballs, Dust)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_DustGraphic_Eyeballs, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DustGraphic_Eyeballs, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DustGraphic_Eyeballs, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DustGraphic

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DustGraphic.<BlinkRoutine>d__46

extern /* public sealed */ void Celeste_DustGraphic__BlinkRoutine_d__46__ctor__System_Int32(Celeste_DustGraphic__BlinkRoutine_d__46* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_DustGraphic__BlinkRoutine_d__46_System_IDisposable_Dispose(Celeste_DustGraphic__BlinkRoutine_d__46* this__);
extern /* private sealed */ System_Object* Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_DustGraphic__BlinkRoutine_d__46* this__);
extern /* private sealed */ void Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_IEnumerator_Reset(Celeste_DustGraphic__BlinkRoutine_d__46* this__);
extern /* private sealed */ System_Object* Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_IEnumerator_get_Current(Celeste_DustGraphic__BlinkRoutine_d__46* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DustGraphic.<BlinkRoutine>d__46

///////////////////////////////////////
// [3] Celeste.DustGraphic.<BlinkRoutine>d__46..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic__BlinkRoutine_d__46__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic__BlinkRoutine_d__46* stack0_0__;
} Celeste_DustGraphic__BlinkRoutine_d__46__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustGraphic__BlinkRoutine_d__46__ctor__System_Int32(Celeste_DustGraphic__BlinkRoutine_d__46* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic__BlinkRoutine_d__46__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.DustGraphic.<BlinkRoutine>d__46.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_DustGraphic__BlinkRoutine_d__46_System_IDisposable_Dispose(Celeste_DustGraphic__BlinkRoutine_d__46* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.DustGraphic.<BlinkRoutine>d__46.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic__BlinkRoutine_d__46_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic* local1__;
    Celeste_DustGraphic* dustGraphic;
    Celeste_DustGraphic__BlinkRoutine_d__46* stack0_0__;
    Celeste_DustGraphic* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
    System_Random* stack2_0__;
} Celeste_DustGraphic__BlinkRoutine_d__46_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_DustGraphic__BlinkRoutine_d__46_MoveNext(Celeste_DustGraphic__BlinkRoutine_d__46* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;
    bool stack1_5__;
    float stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic__BlinkRoutine_d__46_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0056;
    if ((uint32_t)stack0_1__ == 2u) goto IL_008d;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00b4;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_002d:
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 1.5f;
    stack2_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_0__, stack3_0__);
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0056:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->leftEyeVisible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.02f;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 0.05f;
    stack2_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_0__, stack3_0__);
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->rightEyeVisible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.dustGraphic = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    flag = (bool)stack1_0__;
    stack1_0__ = 1;
    frame__.stack0_2__->rightEyeVisible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.dustGraphic;
    stack1_5__ = flag;
    frame__.stack0_2__->leftEyeVisible = stack1_5__;
    goto IL_002d;
}

///////////////////////////////////////
// [3] Celeste.DustGraphic.<BlinkRoutine>d__46.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic__BlinkRoutine_d__46* stack0_0__;
    System_Object* stack0_1__;
} Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_DustGraphic__BlinkRoutine_d__46* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.DustGraphic.<BlinkRoutine>d__46.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_IEnumerator_Reset(Celeste_DustGraphic__BlinkRoutine_d__46* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.DustGraphic.<BlinkRoutine>d__46.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic__BlinkRoutine_d__46* stack0_0__;
    System_Object* stack0_1__;
} Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_IEnumerator_get_Current(Celeste_DustGraphic__BlinkRoutine_d__46* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_DustGraphic__BlinkRoutine_d__46_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DustGraphic__BlinkRoutine_d__46, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_DustGraphic__BlinkRoutine_d__46_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DustGraphic__BlinkRoutine_d__46, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_DustGraphic__BlinkRoutine_d__46_MoveNext,
    .Reset = (void (*)(void*))Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DustGraphic__BlinkRoutine_d__46, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_DustGraphic__BlinkRoutine_d__46_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DustGraphic__BlinkRoutine_d__46, "Celeste.DustGraphic+<BlinkRoutine>d__46", IL2C_TYPE_REFERENCE, sizeof(Celeste_DustGraphic__BlinkRoutine_d__46), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustGraphic__BlinkRoutine_d__46, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustGraphic__BlinkRoutine_d__46, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DustGraphic__BlinkRoutine_d__46, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DustGraphic__BlinkRoutine_d__46, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DustGraphic__BlinkRoutine_d__46, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
