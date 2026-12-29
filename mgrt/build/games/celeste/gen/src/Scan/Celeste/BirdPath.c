// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdPath

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdPath

extern /* private */ System_Collections_IEnumerator* Celeste_BirdPath_Routine(Celeste_BirdPath* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdPath

///////////////////////////////////////
// [3] Celeste.BirdPath..ctor(Celeste.EntityID,Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdPath__ctor__Celeste_EntityID_Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdPath* stack0_0__;
    Celeste_EntityData* stack2_0__;
    Celeste_EntityData* stack3_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack3_2__;
    Celeste_EntityData* stack4_1__;
    System_String* stack5_0__;
    Celeste_EntityData* stack5_1__;
    System_String* stack6_1__;
    Celeste_EntityData* stack6_2__;
    System_String* stack7_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const Celeste_EntityID* stack1_0___value_ptr__;
} Celeste_BirdPath__ctor__Celeste_EntityID_Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdPath__ctor__Celeste_EntityID_Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_BirdPath* this__, Celeste_EntityID id, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_EntityID stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    bool stack4_2__;
    bool stack5_2__;
    int32_t stack6_0__;
    float stack6_3__;
    int32_t stack7_0__;
    float stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdPath__ctor__Celeste_EntityID_Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 10, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = id;
    frame__.stack2_0__ = data;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = offset;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    frame__.stack3_1__ = data;
    stack4_0__ = offset;
    frame__.stack3_2__ = Celeste_EntityData_NodesOffset__Microsoft_Xna_Framework_Vector2(frame__.stack3_1__, stack4_0__);
    frame__.stack4_1__ = data;
    frame__.stack5_0__ = Scan_string1242__;
    stack6_0__ = 0;
    stack4_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack4_1__, frame__.stack5_0__, (bool)stack6_0__);
    frame__.stack5_1__ = data;
    frame__.stack6_1__ = Scan_string1243__;
    stack7_0__ = 0;
    stack5_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack5_1__, frame__.stack6_1__, (bool)stack7_0__);
    frame__.stack6_2__ = data;
    frame__.stack7_1__ = Scan_string1244__;
    stack8_0__ = 1.0f;
    stack6_3__ = Celeste_EntityData_Float__System_String_System_Single(frame__.stack6_2__, frame__.stack7_1__, stack8_0__);
    Celeste_BirdPath__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Single(frame__.stack0_0__, stack1_0__, stack2_1__, frame__.stack3_2__, stack4_2__, stack5_2__, stack6_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BirdPath..ctor(Celeste.EntityID,Microsoft.Xna.Framework.Vector2,System.Array<Microsoft.Xna.Framework.Vector2>,System.Boolean,System.Boolean,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdPath__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_BirdPath* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Image* stack0_2__;
    System_String* stack1_0__;
    Monocle_BitTag* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_6__;
    Celeste_BirdPath* stack1_9__;
    Monocle_Sprite* stack1_10__;
    Celeste_SoundSource* stack1_11__;
    System_Collections_IEnumerator* stack1_12__;
    Monocle_Coroutine* stack1_13__;
    Monocle_SpriteBank* stack2_1__;
    Monocle_Sprite* stack2_2__;
    Celeste_SoundSource* stack2_4__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Celeste_EntityID* stack1_4___value_ptr__;
} Celeste_BirdPath__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdPath__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Single(Celeste_BirdPath* this__, Celeste_EntityID id, Microsoft_Xna_Framework_Vector2 position, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes, bool onlyOnce, bool onlyIfLeft, float speedMult)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_1__;
    int32_t stack1_3__;
    Celeste_EntityID stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    bool stack1_7__;
    float stack1_8__;
    float stack2_0__;
    int32_t stack2_3__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdPath__ctor__Celeste_EntityID_Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 17, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1245__;
    stack1_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_0__);
    frame__.stack0_0__->trailColor = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = id;
    frame__.stack0_0__->ID = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = position;
    frame__.stack0_0__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = position;
    frame__.stack0_0__->start = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = nodes;
    frame__.stack0_0__->nodes = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_7__ = onlyOnce;
    frame__.stack0_0__->onlyOnce = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_7__ = onlyIfLeft;
    frame__.stack0_0__->onlyIfLeft = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_8__ = speedMult;
    frame__.stack0_0__->speedMult = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_8__ = 150.0f;
    stack2_0__ = speedMult;
    stack1_8__ = stack1_8__ * stack2_0__;
    frame__.stack0_0__->maxspeed = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    frame__.stack2_1__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string1211__;
    frame__.stack2_2__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_9__->sprite = frame__.stack2_2__;
    frame__.stack1_10__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = Scan_string1246__;
    stack2_3__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_3__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_8__ = 0.5f;
    stack2_0__ = 0.75f;
    frame__.stack0_2__ = Monocle_Image_JustifyOrigin__System_Single_System_Single((Monocle_Image*)frame__.stack0_1__, stack1_8__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string1247__;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor__System_String(frame__.stack1_11__, frame__.stack1_0__);
    frame__.stack2_4__ = frame__.stack1_11__;
    stack3_2__ = 1;
    frame__.stack2_4__->RemoveOnOneshotEnd = (bool)stack3_2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    frame__.stack1_12__ = Celeste_BirdPath_Routine(frame__.stack1_9__);
    stack2_3__ = 1;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_13__, frame__.stack1_12__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BirdPath.WaitForTrigger()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdPath_WaitForTrigger_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdPath* stack0_0__;
    Celeste_BirdPath* stack1_0__;
} Celeste_BirdPath_WaitForTrigger_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdPath_WaitForTrigger(Celeste_BirdPath* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdPath_WaitForTrigger_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = 0;
    stack3_0__ = stack2_0__;
    local0__ = (bool)stack3_0__;
    frame__.stack1_0__->Active = (bool)stack2_0__;
    stack1_1__ = local0__;
    frame__.stack0_0__->Visible = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BirdPath.Trigger()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdPath_Trigger_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdPath* stack0_0__;
    Celeste_BirdPath* stack1_0__;
} Celeste_BirdPath_Trigger_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdPath_Trigger(Celeste_BirdPath* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdPath_Trigger_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = 1;
    stack3_0__ = stack2_0__;
    local0__ = (bool)stack3_0__;
    frame__.stack1_0__->Active = (bool)stack2_0__;
    stack1_1__ = local0__;
    frame__.stack0_0__->Visible = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BirdPath.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdPath_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdPath* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Session* stack0_4__;
    System_Collections_Generic_HashSet_EntityID_* stack0_5__;
    Monocle_Scene* stack1_0__;
    Celeste_BirdPath* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_2___type__;
    const Celeste_EntityID* stack1_2___value_ptr__;
} Celeste_BirdPath_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdPath_Added__Monocle_Scene(Celeste_BirdPath* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_EntityID stack1_2__;
    memset(&stack1_2__, 0, sizeof stack1_2__);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdPath_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_2___value_ptr__ = &stack1_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->onlyOnce;
    if (stack0_1__ == false) goto IL_0030;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack0_4__ = frame__.stack0_3__->Session;
    frame__.stack0_5__ = frame__.stack0_4__->DoNotLoad;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->ID;
    stack0_1__ = System_Collections_Generic_HashSet_EntityID__Add__Celeste_EntityID(frame__.stack0_5__, stack1_2__);
IL_0030:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BirdPath.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdPath_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_BirdPath* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Tracker* stack0_3__;
    Celeste_Player* stack0_4__;
    Monocle_Scene* stack1_0__;
    Celeste_BirdPath* stack1_1__;
} Celeste_BirdPath_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdPath_Awake__Monocle_Scene(Celeste_BirdPath* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_5__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdPath_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->onlyIfLeft;
    if (stack0_1__ == false) goto IL_0037;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity;
    if (frame__.stack0_4__ == NULL) goto IL_0037;
    frame__.stack0_4__ = frame__.entity;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    if (!(stack0_5__ > stack1_2__)) goto IL_0037;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0037:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BirdPath.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdPath_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdPath__Routine_d__18* stack0_1__;
    Celeste_BirdPath__Routine_d__18* stack1_0__;
    Celeste_BirdPath* stack2_0__;
} Celeste_BirdPath_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BirdPath_Routine(Celeste_BirdPath* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdPath_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BirdPath__Routine_d__18);
    Celeste_BirdPath__Routine_d__18__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BirdPath__Routine_d__18, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.BirdPath.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BirdPath_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdPath_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_Component_* enumerator;
    Celeste_SoundSource* soundSource;
    Celeste_BirdPath* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    System_Collections_Generic_IEnumerator_Component_* stack0_4__;
    Monocle_Sprite* stack0_10__;
    Monocle_Component* stack0_11__;
    Celeste_SoundSource* stack0_12__;
    Celeste_BirdPath* stack1_0__;
    Celeste_BirdPath* stack2_0__;
    Celeste_BirdPath* stack3_1__;
} Celeste_BirdPath_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdPath_Update(Celeste_BirdPath* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile float num2 = 0.0f;
    volatile float endAngle = 0.0f;
    volatile float num3 = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 val2;
    memset((void*)&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    float stack0_5__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    float* stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_4__;
    float* stack1_5__;
    Microsoft_Xna_Framework_Color stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_2__;
    int32_t stack3_3__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdPath_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    stack0_3__ = Celeste_Level_get_Transitioning(frame__.stack0_2__);
    if (stack0_3__ == false) goto IL_004f;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_GetEnumerator((Monocle_Entity*)frame__.stack0_0__);
    frame__.enumerator = frame__.stack0_4__;
    il2c_try(nest0, Celeste_BirdPath_Update_ExceptionFilter0__)
    {
        goto IL_0035;
    IL_001c:
        frame__.stack0_4__ = frame__.enumerator;
        frame__.stack0_11__ = frame__.stack0_4__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_4__));
        frame__.stack0_12__ = il2c_isinst(frame__.stack0_11__, Celeste_SoundSource);
        frame__.soundSource = frame__.stack0_12__;
        frame__.stack0_12__ = frame__.soundSource;
        if (frame__.stack0_12__ == NULL) goto IL_0035;
        frame__.stack0_12__ = frame__.soundSource;
        Celeste_SoundSource_UpdateSfxPosition(frame__.stack0_12__);
    IL_0035:
        frame__.stack0_4__ = frame__.enumerator;
        stack0_3__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_4__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_4__));
        if (stack0_3__ != false) goto IL_001c;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_4__ = frame__.enumerator;
        if (frame__.stack0_4__ == NULL) goto IL_004e;
        frame__.stack0_4__ = frame__.enumerator;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_4__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_4__));
    IL_004e:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_019e);
    }
    il2c_end_try(nest0);
IL_004f:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->target;
    stack1_2__ = stack1_1__->X;
    stack0_5__ = stack0_5__ - stack1_2__;
    stack0_6__ = System_Math_Sign__System_Single(stack0_5__);
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->target;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    stack1_3__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_3__);
    val = stack1_3__;
    stack1_2__ = 800.0f;
    num2 = stack1_2__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->speed;
    stack3_0__ = val;
    stack4_0__ = num2;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_0__);
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    frame__.stack1_0__->speed = stack2_1__;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->speed;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_Length(stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->maxspeed;
    if (!(stack1_2__ > stack2_2__)) goto IL_00d5;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->speed;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->maxspeed;
    stack2_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_2__);
    frame__.stack1_0__->speed = stack2_1__;
IL_00d5:
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->speed;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_0__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    frame__.stack1_0__->Position = stack2_1__;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_3__ = &frame__.stack2_0__->target;
    stack2_2__ = stack2_3__->X;
    stack1_2__ = stack1_2__ - stack2_2__;
    stack1_4__ = System_Math_Sign__System_Single(stack1_2__);
    if (stack0_6__ == stack1_4__) goto IL_0123;
    frame__.stack0_0__ = this__;
    stack0_7__ = &frame__.stack0_0__->speed;
    stack0_8__ = &stack0_7__->X;
    stack1_5__ = stack0_8__;
    stack1_2__ = *stack1_5__;
    stack2_2__ = 0.75f;
    stack1_2__ = stack1_2__ * stack2_2__;
    *stack0_8__ = stack1_2__;
IL_0123:
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->speed;
    stack0_5__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_9__);
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->target;
    stack1_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    endAngle = stack1_2__;
    stack1_2__ = endAngle;
    stack2_2__ = 0.5f;
    stack0_5__ = Monocle_Calc_AngleLerp__System_Single_System_Single_System_Single(stack0_5__, stack1_2__, stack2_2__);
    num3 = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->sprite;
    stack1_2__ = 1.5707964f;
    stack2_2__ = num3;
    stack1_2__ = stack1_2__ + stack2_2__;
    frame__.stack0_10__->Rotation = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->lastTrail;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_3__);
    val2 = stack0_9__;
    stack0_7__ = &val2;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_Length(stack0_7__);
    stack1_2__ = 32.0f;
    if (!(stack0_5__ > stack1_2__)) goto IL_019e;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_6__ = frame__.stack1_0__->trailColor;
    stack2_2__ = 1.0f;
    stack3_3__ = 0;
    stack4_1__ = 0;
    Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_System_Boolean((Monocle_Entity*)frame__.stack0_0__, stack1_6__, stack2_2__, (bool)stack3_3__, (bool)stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    frame__.stack0_0__->lastTrail = stack1_3__;
IL_019e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BirdPath.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdPath_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdPath* stack0_0__;
} Celeste_BirdPath_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdPath_Render(Celeste_BirdPath* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdPath_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BirdPath.DebugRender(Monocle.Camera)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdPath_DebugRender__Monocle_Camera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdPath* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_3__;
    Celeste_BirdPath* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_1__;
    Celeste_BirdPath* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_4__;
} Celeste_BirdPath_DebugRender__Monocle_Camera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdPath_DebugRender__Monocle_Camera(Celeste_BirdPath* this__, Monocle_Camera* camera)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 begin;
    memset(&begin, 0x00, sizeof begin);
    Microsoft_Xna_Framework_Vector2 position2;
    memset(&position2, 0x00, sizeof position2);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Monocle_SimpleCurve local6__;
    memset(&local6__, 0x00, sizeof local6__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    int32_t stack0_2__;
    Monocle_SimpleCurve stack0_4__;
    Monocle_SimpleCurve* stack0_5__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Color stack1_6__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;
    float stack2_5__;
    Microsoft_Xna_Framework_Vector2* stack3_0__;
    float stack3_1__;
    int32_t stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdPath_DebugRender__Monocle_Camera_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->start;
    begin = stack0_1__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0055;
IL_000c:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->nodes;
    stack1_3__ = i;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ + stack2_0__;
    stack0_1__ = il2c_array_item(frame__.stack0_3__, Microsoft_Xna_Framework_Vector2, stack1_3__);
    val = stack0_1__;
    stack0_1__ = begin;
    stack1_4__ = val;
    frame__.stack2_1__ = this__;
    frame__.stack2_4__ = frame__.stack2_1__->nodes;
    stack3_2__ = i;
    stack2_2__ = il2c_array_item(frame__.stack2_4__, Microsoft_Xna_Framework_Vector2, stack3_2__);
    memset(&stack0_4__, 0x00, sizeof(Monocle_SimpleCurve));
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack0_4__, stack0_1__, stack1_4__, stack2_2__);
    local6__ = stack0_4__;
    stack0_5__ = &local6__;
    stack1_6__ = Microsoft_Xna_Framework_Color_get_Red();
    stack2_5__ = 0.25f;
    stack1_6__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_6__, stack2_5__);
    stack2_0__ = 32;
    Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Color_System_Int32(stack0_5__, stack1_6__, stack2_0__);
    stack0_1__ = val;
    begin = stack0_1__;
    stack0_2__ = i;
    stack1_3__ = 2;
    stack0_2__ = stack0_2__ + stack1_3__;
    i = stack0_2__;
IL_0055:
    stack0_2__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->nodes;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ - stack2_0__;
    if (stack0_2__ < stack1_3__) goto IL_000c;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->Position;
    position2 = stack1_4__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->target;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Position;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    stack1_4__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_4__);
    val2 = stack1_4__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->target;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Position;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    val3 = stack1_4__;
    stack1_4__ = position2;
    stack2_2__ = val2;
    stack3_0__ = &val3;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_Length(stack3_0__);
    stack4_0__ = 3.0f;
    stack3_1__ = stack3_1__ - stack4_0__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    stack2_3__ = Microsoft_Xna_Framework_Color_get_Yellow();
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_1__, stack1_4__, stack2_3__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->target;
    stack1_5__ = 3.0f;
    stack2_3__ = Microsoft_Xna_Framework_Color_get_Yellow();
    stack3_2__ = 16;
    Monocle_Draw_Circle__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Int32(stack0_1__, stack1_5__, stack2_3__, stack3_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_BirdPath_VTABLE_DECL__ Celeste_BirdPath_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_BirdPath_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_BirdPath_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Celeste_BirdPath_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_BirdPath_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_BirdPath_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_BirdPath_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdPath, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_BirdPath_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdPath, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdPath, "Celeste.BirdPath", IL2C_TYPE_REFERENCE, sizeof(Celeste_BirdPath), Monocle_Entity, 8, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdPath, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdPath, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdPath, nodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdPath, Microsoft_Xna_Framework_Color, trailColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdPath, Microsoft_Xna_Framework_Vector2, target)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdPath, Microsoft_Xna_Framework_Vector2, speed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdPath, Microsoft_Xna_Framework_Vector2, lastTrail)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdPath, Celeste_EntityID, ID)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdPath, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdPath, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdPath

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BirdPath.<Routine>d__18

extern /* public sealed */ void Celeste_BirdPath__Routine_d__18__ctor__System_Int32(Celeste_BirdPath__Routine_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BirdPath__Routine_d__18_System_IDisposable_Dispose(Celeste_BirdPath__Routine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_BirdPath__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdPath__Routine_d__18* this__);
extern /* private sealed */ void Celeste_BirdPath__Routine_d__18_System_Collections_IEnumerator_Reset(Celeste_BirdPath__Routine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_BirdPath__Routine_d__18_System_Collections_IEnumerator_get_Current(Celeste_BirdPath__Routine_d__18* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdPath.<Routine>d__18

///////////////////////////////////////
// [3] Celeste.BirdPath.<Routine>d__18..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdPath__Routine_d__18__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdPath__Routine_d__18* stack0_0__;
} Celeste_BirdPath__Routine_d__18__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdPath__Routine_d__18__ctor__System_Int32(Celeste_BirdPath__Routine_d__18* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdPath__Routine_d__18__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BirdPath.<Routine>d__18.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BirdPath__Routine_d__18_System_IDisposable_Dispose(Celeste_BirdPath__Routine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BirdPath.<Routine>d__18.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdPath__Routine_d__18_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdPath* local1__;
    Celeste_SoundSource* soundSource;
    Celeste_BirdPath__Routine_d__18* stack0_0__;
    Celeste_BirdPath* stack0_2__;
    Monocle_Sprite* stack0_8__;
    System_String* stack0_9__;
    Celeste_SoundSource* stack0_10__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_11__;
    Celeste_BirdPath__Routine_d__18* stack1_1__;
    Celeste_BirdPath* stack1_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_4__;
    System_String* stack1_8__;
    Celeste_SoundSource* stack1_9__;
    Celeste_BirdPath__Routine_d__18* stack2_2__;
    Celeste_BirdPath* stack2_4__;
    Celeste_BirdPath* stack3_0__;
    Celeste_BirdPath__Routine_d__18* stack3_2__;
} Celeste_BirdPath__Routine_d__18_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BirdPath__Routine_d__18_MoveNext(Celeste_BirdPath__Routine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 begin;
    memset(&begin, 0x00, sizeof begin);
    Microsoft_Xna_Framework_Vector2 control;
    memset(&control, 0x00, sizeof control);
    float lengthParametric = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    Monocle_SimpleCurve* stack0_6__;
    bool stack0_7__;
    int32_t stack1_0__;
    float stack1_2__;
    uintptr_t stack1_5__;
    Monocle_SimpleCurve* stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    untyped_ptr stack1_10__;
    Monocle_SimpleCurve stack1_11__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_1__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdPath__Routine_d__18_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0136;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->start;
    begin = stack0_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_i_5__2 = stack1_0__;
    goto IL_019a;
IL_0034:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->nodes;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_i_5__2;
    stack0_3__ = il2c_array_item(frame__.stack0_11__, Microsoft_Xna_Framework_Vector2, stack1_0__);
    control = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->nodes;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->_i_5__2;
    stack3_3__ = 1;
    stack2_1__ = stack2_1__ + stack3_3__;
    stack1_7__ = il2c_array_item(frame__.stack1_4__, Microsoft_Xna_Framework_Vector2, stack2_1__);
    frame__.stack0_0__->_next_5__3 = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_7__ = begin;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->_next_5__3;
    stack3_4__ = control;
    memset(&stack1_11__, 0x00, sizeof(Monocle_SimpleCurve));
    Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack1_11__, stack1_7__, stack2_3__, stack3_4__);
    frame__.stack0_0__->_curve_5__4 = stack1_11__;
    frame__.stack0_0__ = this__;
    stack0_6__ = &frame__.stack0_0__->_curve_5__4;
    stack1_0__ = 32;
    stack0_4__ = Monocle_SimpleCurve_GetLengthParametric__System_Int32(stack0_6__, stack1_0__);
    lengthParametric = stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_2__ = lengthParametric;
    frame__.stack2_4__ = frame__.local1__;
    stack2_0__ = frame__.stack2_4__->maxspeed;
    stack1_2__ = stack1_2__ / stack2_0__;
    frame__.stack0_0__->_duration_5__5 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_playedSfx_5__6 = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->Position;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_p_5__7 = stack1_2__;
    goto IL_015d;
IL_00ae:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    stack1_6__ = &frame__.stack1_1__->_curve_5__4;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->_p_5__7;
    stack1_7__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_6__, stack2_0__);
    frame__.stack0_2__->target = stack1_7__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_p_5__7;
    stack1_2__ = 0.9f;
    if (!(stack0_4__ > stack1_2__)) goto IL_0126;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_playedSfx_5__6;
    if (stack0_7__ != false) goto IL_0114;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->sprite;
    frame__.stack0_9__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_8__);
    frame__.stack1_8__ = Scan_string1246__;
    stack0_7__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_9__, frame__.stack1_8__);
    if (stack0_7__ == false) goto IL_0114;
    frame__.stack0_9__ = Scan_string1247__;
    frame__.stack0_10__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor__System_String(frame__.stack0_10__, frame__.stack0_9__);
    frame__.soundSource = frame__.stack0_10__;
    frame__.stack0_10__ = frame__.soundSource;
    stack1_0__ = 1;
    frame__.stack0_10__->RemoveOnOneshotEnd = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = frame__.soundSource;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_playedSfx_5__6 = (bool)stack1_0__;
IL_0114:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->sprite;
    frame__.stack1_8__ = Scan_string1246__;
    stack2_1__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_8__, frame__.stack1_8__, (bool)stack2_1__, (bool)stack3_3__);
IL_0126:
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0136:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_p_5__7;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = frame__.local1__;
    stack3_1__ = frame__.stack3_0__->speedMult;
    stack2_0__ = stack2_0__ * stack3_1__;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->_duration_5__5;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->_p_5__7 = stack1_2__;
IL_015d:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_p_5__7;
    stack1_2__ = 1.0f;
    if (stack0_4__ < stack1_2__) goto IL_00ae;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_next_5__3;
    begin = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->_next_5__3;
    memset(stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    frame__.stack0_0__ = this__;
    stack0_6__ = &frame__.stack0_0__->_curve_5__4;
    memset(stack0_6__, 0x00, sizeof(Monocle_SimpleCurve));
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_i_5__2;
    stack2_1__ = 2;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack0_0__->_i_5__2 = stack1_0__;
IL_019a:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->nodes;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_0__ = (int32_t)stack1_5__;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ - stack2_1__;
    if (stack0_1__ <= stack1_0__) goto IL_0034;
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdPath.<Routine>d__18.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdPath__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdPath__Routine_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdPath__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdPath__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BirdPath__Routine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdPath__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BirdPath.<Routine>d__18.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdPath__Routine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BirdPath__Routine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdPath__Routine_d__18_System_Collections_IEnumerator_Reset(Celeste_BirdPath__Routine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdPath__Routine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BirdPath.<Routine>d__18.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdPath__Routine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdPath__Routine_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BirdPath__Routine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BirdPath__Routine_d__18_System_Collections_IEnumerator_get_Current(Celeste_BirdPath__Routine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdPath__Routine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_BirdPath__Routine_d__18_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdPath__Routine_d__18, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BirdPath__Routine_d__18_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BirdPath__Routine_d__18_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdPath__Routine_d__18, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdPath__Routine_d__18_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BirdPath__Routine_d__18_MoveNext,
    .Reset = (void (*)(void*))Celeste_BirdPath__Routine_d__18_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BirdPath__Routine_d__18_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdPath__Routine_d__18, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BirdPath__Routine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdPath__Routine_d__18, "Celeste.BirdPath+<Routine>d__18", IL2C_TYPE_REFERENCE, sizeof(Celeste_BirdPath__Routine_d__18), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdPath__Routine_d__18, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdPath__Routine_d__18, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdPath__Routine_d__18, Microsoft_Xna_Framework_Vector2, _next_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdPath__Routine_d__18, Monocle_SimpleCurve, _curve_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdPath__Routine_d__18, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdPath__Routine_d__18, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdPath__Routine_d__18, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
