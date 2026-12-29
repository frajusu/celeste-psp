// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.StrawberryPoints

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StrawberryPoints

extern /* private */ void Celeste_StrawberryPoints__Added_b__8_0__System_String(Celeste_StrawberryPoints* this__, System_String* _p0_);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.StrawberryPoints

///////////////////////////////////////
// [3] Celeste.StrawberryPoints..ctor(Microsoft.Xna.Framework.Vector2,System.Boolean,System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberryPoints__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_VertexLight* local1__;
    Celeste_BloomPoint* local2__;
    Celeste_StrawberryPoints* stack0_0__;
    Celeste_StrawberryPoints* stack1_1__;
    Monocle_Sprite* stack1_2__;
    Celeste_VertexLight* stack1_3__;
    Celeste_BloomPoint* stack1_4__;
    Monocle_BitTag* stack1_6__;
    Monocle_SpriteBank* stack2_0__;
    Monocle_Sprite* stack2_1__;
    Celeste_VertexLight* stack2_3__;
    Celeste_BloomPoint* stack2_5__;
    Monocle_BitTag* stack2_6__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    Celeste_VertexLight* stack3_3__;
    Celeste_BloomPoint* stack3_4__;
} Celeste_StrawberryPoints__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberryPoints__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Int32_System_Boolean(Celeste_StrawberryPoints* this__, Microsoft_Xna_Framework_Vector2 position, bool ghostberry, int32_t index, bool moonberry)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_5__;
    bool stack1_7__;
    Microsoft_Xna_Framework_Color stack2_2__;
    float stack2_4__;
    int32_t stack2_7__;
    float stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberryPoints__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string3065__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->sprite = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_2__ = 1.0f;
    stack4_0__ = 16;
    stack5_0__ = 24;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_3__, stack2_2__, stack3_2__, stack4_0__, stack5_0__);
    frame__.stack3_3__ = frame__.stack2_3__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_1__->light = frame__.stack2_3__;
    frame__.stack1_3__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_4__ = 1.0f;
    stack3_2__ = 12.0f;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack2_5__, stack2_4__, stack3_2__);
    frame__.stack3_4__ = frame__.stack2_5__;
    frame__.local2__ = frame__.stack3_4__;
    frame__.stack1_1__->bloom = frame__.stack2_5__;
    frame__.stack1_4__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_5__ = -2000100;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = *Celeste_Tags_Persistent_REF__;
    stack1_5__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_6__);
    frame__.stack2_6__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack2_7__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_6__);
    stack1_5__ = stack1_5__ | stack2_7__;
    frame__.stack2_6__ = *Celeste_Tags_FrozenUpdate_REF__;
    stack2_7__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_6__);
    stack1_5__ = stack1_5__ | stack2_7__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_7__ = ghostberry;
    frame__.stack0_0__->ghostberry = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_7__ = moonberry;
    frame__.stack0_0__->moonberry = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_5__ = index;
    frame__.stack0_0__->index = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StrawberryPoints.Added(Monocle.Scene)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_StrawberryPoints_Added__Monocle_Scene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberryPoints_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* entity;
    Celeste_StrawberryPoints* stack0_0__;
    Monocle_Sprite* stack0_3__;
    Monocle_Scene* stack0_5__;
    Monocle_Tracker* stack0_6__;
    System_Collections_Generic_List_Entity_* stack0_7__;
    Monocle_Entity* stack0_9__;
    System_String* stack1_1__;
    Celeste_StrawberryPoints* stack1_2__;
    System_Action_String_* stack1_3__;
    Monocle_Scene* stack1_4__;
    Celeste_Level* stack1_7__;
    Celeste_DisplacementRenderer* stack1_8__;
    Celeste_DisplacementRenderer_Burst* stack1_9__;
    Celeste_StrawberryPoints* stack2_0__;
    System_String* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_8___value_ptr__;
} Celeste_StrawberryPoints_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberryPoints_Added__Monocle_Scene(Celeste_StrawberryPoints* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Entity__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    System_Collections_Generic_List_Entity__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    Microsoft_Xna_Framework_Vector2 stack0_10__;
    float stack0_11__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack1_6__;
    int32_t stack2_1__;
    int32_t* stack2_2__;
    intptr_t stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;
    untyped_ptr stack7_0__;
    untyped_ptr stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberryPoints_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 16, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->index;
    stack1_0__ = System_Math_Min__System_Int32_System_Int32(stack1_0__, stack2_1__);
    frame__.stack0_0__->index = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->index;
    stack1_0__ = 5;
    if (stack0_1__ < stack1_0__) goto IL_0022;
    stack0_1__ = 11;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->moonberry;
    if (stack0_2__ == false) goto IL_003e;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack1_1__ = Scan_string5451__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_1__, (bool)stack3_0__);
    goto IL_0060;
IL_003e:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack1_1__ = Scan_string1488__;
    frame__.stack2_0__ = this__;
    stack2_2__ = &frame__.stack2_0__->index;
    frame__.stack2_3__ = System_Int32_ToString(stack2_2__);
    frame__.stack1_1__ = System_String_Concat__System_String_System_String(frame__.stack1_1__, frame__.stack2_3__);
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_1__, (bool)stack3_0__);
IL_0060:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = this__;
    stack2_4__ = (intptr_t)Celeste_StrawberryPoints__Added_b__8_0__System_String;
    frame__.stack1_3__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_2__, stack2_4__);
    frame__.stack0_3__->OnFinish = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = Monocle_Scene_get_Tracker(frame__.stack0_5__);
    frame__.stack0_7__ = Monocle_Tracker_GetEntities_StrawberryPoints_(frame__.stack0_6__);
    stack0_8__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_7__);
    local0__ = stack0_8__;
    il2c_try(nest0, Celeste_StrawberryPoints_Added__Monocle_Scene_ExceptionFilter0__)
    {
        goto IL_00c0;
    IL_0096:
        stack0_4__ = &local0__;
        frame__.stack0_9__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.entity = frame__.stack0_9__;
        frame__.stack0_9__ = frame__.entity;
        frame__.stack1_2__ = this__;
        if (frame__.stack0_9__ == frame__.stack1_2__) goto IL_00c0;
        frame__.stack0_9__ = frame__.entity;
        stack0_10__ = frame__.stack0_9__->Position;
        frame__.stack1_2__ = this__;
        stack1_5__ = frame__.stack1_2__->Position;
        stack0_11__ = Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_10__, stack1_5__);
        stack1_6__ = 256.0f;
        if (!(stack0_11__ <= stack1_6__)) goto IL_00c0;
        frame__.stack0_9__ = frame__.entity;
        Monocle_Entity_RemoveSelf(frame__.stack0_9__);
    IL_00c0:
        stack0_4__ = &local0__;
        stack0_2__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_2__ != false) goto IL_0096;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00d9);
    }
    il2c_end_try(nest0);
IL_00d9:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = scene;
    frame__.stack1_7__ = il2c_isinst(frame__.stack1_4__, Celeste_Level);
    frame__.stack1_8__ = frame__.stack1_7__->Displacement;
    frame__.stack2_0__ = this__;
    stack2_5__ = frame__.stack2_0__->Position;
    stack3_1__ = 0.3f;
    stack4_0__ = 16.0f;
    stack5_0__ = 24.0f;
    stack6_0__ = 0.3f;
    stack7_0__ = NULL;
    stack8_0__ = NULL;
    frame__.stack1_9__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack1_8__, stack2_5__, stack3_1__, stack4_0__, stack5_0__, stack6_0__, (Monocle_Ease_Easer*)stack7_0__, (Monocle_Ease_Easer*)stack8_0__);
    frame__.stack0_0__->burst = frame__.stack1_9__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StrawberryPoints.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberryPoints_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Monocle_Camera* camera;
    Monocle_ParticleType* particleType;
    Celeste_StrawberryPoints* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_DisplacementRenderer_Burst* stack0_4__;
    Monocle_Camera* stack0_5__;
    Celeste_VertexLight* stack0_6__;
    Celeste_BloomPoint* stack0_7__;
    Monocle_ParticleType* stack0_8__;
    Monocle_Sprite* stack0_9__;
    Monocle_ParticleSystem* stack0_12__;
    Celeste_StrawberryPoints* stack1_0__;
    Celeste_DisplacementRenderer_Burst* stack1_1__;
    Celeste_VertexLight* stack1_3__;
    Monocle_ParticleType* stack1_4__;
    Monocle_Camera* stack2_1__;
    Monocle_Camera* stack3_1__;
    Celeste_StrawberryPoints* stack3_2__;
} Celeste_StrawberryPoints_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberryPoints_Update(Celeste_StrawberryPoints* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local3__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Microsoft_Xna_Framework_Color stack0_10__;
    int32_t stack0_11__;
    float stack1_2__;
    Microsoft_Xna_Framework_Color stack1_5__;
    int32_t stack1_6__;
    float stack2_0__;
    int32_t stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberryPoints_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.level;
    stack0_3__ = frame__.stack0_2__->Frozen;
    if (stack0_3__ == false) goto IL_0051;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->burst;
    if (frame__.stack0_4__ == NULL) goto IL_0050;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->burst;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->burst;
    stack2_0__ = 0.0f;
    stack3_0__ = stack2_0__;
    local3__ = stack3_0__;
    frame__.stack1_1__->AlphaTo = stack2_0__;
    stack1_2__ = local3__;
    frame__.stack0_4__->AlphaFrom = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->burst;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->burst;
    stack1_2__ = frame__.stack1_1__->Duration;
    frame__.stack0_4__->Percent = stack1_2__;
IL_0050:
    il2c_return_unlink(&frame__);
IL_0051:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_5__ = frame__.stack0_2__->Camera;
    frame__.camera = frame__.stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 8.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ - stack2_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_1__ = frame__.camera;
    stack2_0__ = Monocle_Camera_get_Left(frame__.stack2_1__);
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack3_1__ = frame__.camera;
    stack3_0__ = Monocle_Camera_get_Right(frame__.stack3_1__);
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack1_2__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_1__ = frame__.camera;
    stack2_0__ = Monocle_Camera_get_Top(frame__.stack2_1__);
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack3_1__ = frame__.camera;
    stack3_0__ = Monocle_Camera_get_Bottom(frame__.stack3_1__);
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack1_2__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->light;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->light;
    stack1_2__ = frame__.stack1_3__->Alpha;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    frame__.stack0_6__->Alpha = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->bloom;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->light;
    stack1_2__ = frame__.stack1_3__->Alpha;
    frame__.stack0_7__->Alpha = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->ghostberry;
    if (stack0_3__ != false) goto IL_0118;
    frame__.stack0_8__ = *Celeste_Strawberry_P_Glow_REF__;
    goto IL_011d;
IL_0118:
    frame__.stack0_8__ = *Celeste_Strawberry_P_GhostGlow_REF__;
IL_011d:
    frame__.particleType = frame__.stack0_8__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->moonberry;
    if (stack0_3__ == false) goto IL_0134;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->ghostberry;
    if (stack0_3__ != false) goto IL_0134;
    frame__.stack0_8__ = *Celeste_Strawberry_P_MoonGlow_REF__;
    frame__.particleType = frame__.stack0_8__;
IL_0134:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = 0.05f;
    stack0_3__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_1__, stack1_2__);
    if (stack0_3__ == false) goto IL_0182;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    stack0_10__ = frame__.stack0_9__->Color;
    frame__.stack1_4__ = frame__.particleType;
    stack1_5__ = frame__.stack1_4__->Color2;
    stack0_3__ = Microsoft_Xna_Framework_Color_op_Equality__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(stack0_10__, stack1_5__);
    if (stack0_3__ == false) goto IL_0171;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = frame__.particleType;
    stack1_5__ = frame__.stack1_4__->Color;
    frame__.stack0_9__->Color = stack1_5__;
    goto IL_0182;
IL_0171:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    frame__.stack1_4__ = frame__.particleType;
    stack1_5__ = frame__.stack1_4__->Color2;
    frame__.stack0_9__->Color = stack1_5__;
IL_0182:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = 0.06f;
    stack0_3__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_1__, stack1_2__);
    if (stack0_3__ == false) goto IL_01d9;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->sprite;
    stack0_11__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_9__);
    stack1_6__ = 11;
    if (stack0_11__ <= stack1_6__) goto IL_01d9;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_12__ = frame__.stack0_2__->ParticlesFG;
    frame__.stack1_4__ = frame__.particleType;
    stack2_2__ = 1;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->Position;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack5_0__ = -2.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_3__, stack4_1__);
    stack4_0__ = 8.0f;
    stack5_0__ = 4.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_12__, frame__.stack1_4__, stack2_2__, stack3_3__, stack4_1__);
IL_01d9:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StrawberryPoints.<Added>b__8_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StrawberryPoints__Added_b__8_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StrawberryPoints* stack0_0__;
} Celeste_StrawberryPoints__Added_b__8_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StrawberryPoints__Added_b__8_0__System_String(Celeste_StrawberryPoints* this__, System_String* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StrawberryPoints__Added_b__8_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_StrawberryPoints_VTABLE_DECL__ Celeste_StrawberryPoints_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_StrawberryPoints_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_StrawberryPoints_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_StrawberryPoints_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_StrawberryPoints, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_StrawberryPoints_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_StrawberryPoints, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_StrawberryPoints, "Celeste.StrawberryPoints", IL2C_TYPE_REFERENCE, sizeof(Celeste_StrawberryPoints), Monocle_Entity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberryPoints, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberryPoints, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberryPoints, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StrawberryPoints, burst)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_StrawberryPoints, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_StrawberryPoints, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
