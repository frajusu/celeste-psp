// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC05_Badeline

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC05_Badeline

extern /* private */ System_Collections_IEnumerator* Celeste_NPC05_Badeline_FirstScene(Celeste_NPC05_Badeline* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC05_Badeline_SecondScene__System_Int32(Celeste_NPC05_Badeline* this__, int32_t startIndex);
extern /* private */ void Celeste_NPC05_Badeline___ctor_b__7_0__System_Single(Celeste_NPC05_Badeline* this__, float f);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_NPC05_Badeline_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_NPC05_Badeline_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* FirstLevel;
    System_String* SecondLevel;
    System_String* ThirdLevel;
} Celeste_NPC05_Badeline_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_NPC05_Badeline__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_NPC05_Badeline_TYPE_INITIALIZER_INFORMATION__, &Celeste_NPC05_Badeline_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_NPC05_Badeline_FirstLevel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC05_Badeline_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC05_Badeline__TryIntialize__();
    }
    return &Celeste_NPC05_Badeline_STATIC_FIELDS__.FirstLevel;
}

System_String** Celeste_NPC05_Badeline_SecondLevel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC05_Badeline_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC05_Badeline__TryIntialize__();
    }
    return &Celeste_NPC05_Badeline_STATIC_FIELDS__.SecondLevel;
}

System_String** Celeste_NPC05_Badeline_ThirdLevel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC05_Badeline_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC05_Badeline__TryIntialize__();
    }
    return &Celeste_NPC05_Badeline_STATIC_FIELDS__.ThirdLevel;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC05_Badeline

///////////////////////////////////////
// [3] Celeste.NPC05_Badeline..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC05_Badeline__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* local0__;
    Celeste_NPC05_Badeline* stack0_0__;
    Celeste_EntityData* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_2__;
    Celeste_NPC05_Badeline* stack1_3__;
    Celeste_SoundSource* stack1_4__;
    Celeste_TransitionListener* stack1_5__;
    Celeste_SoundSource* stack2_1__;
    Celeste_TransitionListener* stack2_2__;
    Celeste_SoundSource* stack3_0__;
    Celeste_NPC05_Badeline* stack3_1__;
    System_Action_Single_* stack3_2__;
} Celeste_NPC05_Badeline__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC05_Badeline__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_NPC05_Badeline* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    intptr_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC05_Badeline__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2((Celeste_NPC*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    frame__.stack1_2__ = Celeste_EntityData_NodesOffset__Microsoft_Xna_Framework_Vector2(frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__->nodes = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_1__);
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_3__->moveSfx = frame__.stack2_1__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_TransitionListener);
    Celeste_TransitionListener__ctor(frame__.stack1_5__);
    frame__.stack2_2__ = frame__.stack1_5__;
    frame__.stack3_1__ = this__;
    stack4_0__ = (intptr_t)Celeste_NPC05_Badeline___ctor_b__7_0__System_Single;
    frame__.stack3_2__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack3_1__, stack4_0__);
    frame__.stack2_2__->OnOut = frame__.stack3_2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC05_Badeline.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC05_Badeline_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy* local0__;
    Celeste_NPC05_Badeline* stack0_0__;
    Celeste_Session* stack0_1__;
    System_String* stack0_2__;
    Monocle_Scene* stack0_4__;
    Celeste_BadelineDummy* stack0_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_8__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Celeste_NPC05_Badeline* stack1_2__;
    Celeste_BadelineDummy* stack1_3__;
    System_Collections_IEnumerator* stack1_5__;
    Monocle_Coroutine* stack1_6__;
    Celeste_Level* stack1_7__;
    Celeste_NPC05_Badeline* stack2_0__;
    Celeste_BadelineDummy* stack2_2__;
    Celeste_BadelineDummy* stack3_0__;
} Celeste_NPC05_Badeline_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC05_Badeline_Awake__Monocle_Scene(Celeste_NPC05_Badeline* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Rectangle stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC05_Badeline_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->Level;
    frame__.stack1_1__ = Scan_string891__;
    stack0_3__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_1__);
    if (stack0_3__ == false) goto IL_007c;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string984__;
    stack0_3__ = Celeste_Session_GetLevelFlag__System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_0071;
    frame__.stack0_4__ = scene;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_BadelineDummy);
    Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_2__, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_2__->shadow = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->shadow;
    stack1_4__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_5__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = Celeste_NPC05_Badeline_FirstScene(frame__.stack1_2__);
    stack2_3__ = 1;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_6__, frame__.stack1_5__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    goto IL_0130;
IL_0071:
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    goto IL_0130;
IL_007c:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->Level;
    frame__.stack1_1__ = Scan_string984__;
    stack0_3__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_1__);
    if (stack0_3__ == false) goto IL_0130;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string3713__;
    stack0_3__ = Celeste_Session_GetLevelFlag__System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_012a;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_00b3;
IL_00af:
    stack0_6__ = i;
    stack1_4__ = 1;
    stack0_6__ = stack0_6__ + stack1_4__;
    i = stack0_6__;
IL_00b3:
    stack0_6__ = i;
    stack1_4__ = 4;
    if (stack0_6__ >= stack1_4__) goto IL_00ca;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    stack1_4__ = i;
    frame__.stack1_1__ = Celeste_CS05_Badeline_GetFlag__System_Int32(stack1_4__);
    stack0_3__ = Celeste_Session_GetFlag__System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_00af;
IL_00ca:
    stack0_6__ = i;
    stack1_4__ = 4;
    if (stack0_6__ < stack1_4__) goto IL_00d6;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    goto IL_0130;
IL_00d6:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->Position;
    position = stack0_7__;
    stack0_6__ = i;
    stack1_4__ = 0;
    if (stack0_6__ <= stack1_4__) goto IL_00f0;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->nodes;
    stack1_4__ = i;
    stack2_3__ = 1;
    stack1_4__ = stack1_4__ - stack2_3__;
    stack0_7__ = il2c_array_item(frame__.stack0_8__, Microsoft_Xna_Framework_Vector2, stack1_4__);
    position = stack0_7__;
IL_00f0:
    frame__.stack0_4__ = scene;
    frame__.stack1_2__ = this__;
    stack2_1__ = position;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_BadelineDummy);
    Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_2__, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_2__->shadow = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->shadow;
    stack1_4__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_5__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_3__ = i;
    frame__.stack1_5__ = Celeste_NPC05_Badeline_SecondScene__System_Int32(frame__.stack1_2__, stack2_3__);
    stack2_3__ = 1;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_6__, frame__.stack1_5__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    goto IL_0130;
IL_012a:
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_0130:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    frame__.stack1_7__ = il2c_isinst(frame__.stack1_0__, Celeste_Level);
    stack1_8__ = Celeste_Level_get_Bounds(frame__.stack1_7__);
    frame__.stack0_0__->levelBounds = stack1_8__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC05_Badeline.FirstScene()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC05_Badeline_FirstScene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC05_Badeline__FirstScene_d__9* stack0_1__;
    Celeste_NPC05_Badeline__FirstScene_d__9* stack1_0__;
    Celeste_NPC05_Badeline* stack2_0__;
} Celeste_NPC05_Badeline_FirstScene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC05_Badeline_FirstScene(Celeste_NPC05_Badeline* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC05_Badeline_FirstScene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC05_Badeline__FirstScene_d__9);
    Celeste_NPC05_Badeline__FirstScene_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC05_Badeline__FirstScene_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC05_Badeline.SecondScene(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC05_Badeline_SecondScene__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC05_Badeline__SecondScene_d__10* stack0_1__;
    Celeste_NPC05_Badeline__SecondScene_d__10* stack1_0__;
    Celeste_NPC05_Badeline* stack2_0__;
} Celeste_NPC05_Badeline_SecondScene__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC05_Badeline_SecondScene__System_Int32(Celeste_NPC05_Badeline* this__, int32_t startIndex)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC05_Badeline_SecondScene__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC05_Badeline__SecondScene_d__10);
    Celeste_NPC05_Badeline__SecondScene_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = startIndex;
    frame__.stack1_0__->startIndex = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC05_Badeline__SecondScene_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC05_Badeline.MoveToNode(System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC05_Badeline_MoveToNode__System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC05_Badeline___c__DisplayClass11_0* CS___8__locals0;
    Monocle_Tween* tween;
    Celeste_NPC05_Badeline___c__DisplayClass11_0* stack0_0__;
    Celeste_NPC05_Badeline* stack0_2__;
    Celeste_SoundSource* stack0_3__;
    System_String* stack0_4__;
    Celeste_SoundEmitter* stack0_5__;
    Monocle_Tween* stack0_7__;
    Celeste_NPC05_Badeline* stack1_0__;
    System_String* stack1_1__;
    Celeste_BadelineDummy* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_4__;
    Monocle_Ease_Easer* stack1_5__;
    Celeste_NPC05_Badeline___c__DisplayClass11_0* stack1_6__;
    System_Action_Tween_* stack1_7__;
    Monocle_Tween* stack1_8__;
} Celeste_NPC05_Badeline_MoveToNode__System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC05_Badeline_MoveToNode__System_Int32_System_Boolean(Celeste_NPC05_Badeline* this__, int32_t index, bool chatMove)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    untyped_ptr stack2_0__;
    System_Nullable_Vector2_* stack2_1__;
    System_Nullable_Vector2_ stack2_2__;
    int32_t stack2_3__;
    float stack2_4__;
    intptr_t stack2_5__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC05_Badeline_MoveToNode__System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_NPC05_Badeline___c__DisplayClass11_0);
    Celeste_NPC05_Badeline___c__DisplayClass11_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    stack0_1__ = chatMove;
    if (stack0_1__ == false) goto IL_0029;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->moveSfx;
    frame__.stack1_1__ = Scan_string3714__;
    stack2_0__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_3__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_3__, frame__.stack1_1__, (System_String*)stack2_0__, stack3_0__);
    goto IL_003e;
IL_0029:
    frame__.stack0_4__ = Scan_string3715__;
    frame__.stack1_0__ = this__;
    stack2_1__ = &local2__;
    memset(stack2_1__, 0x00, sizeof(System_Nullable_Vector2_));
    stack2_2__ = local2__;
    frame__.stack0_5__ = Celeste_SoundEmitter_Play__System_String_Monocle_Entity_System_Nullable_Vector2_(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_0__, stack2_2__);
IL_003e:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->shadow;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_0__->start = stack1_3__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->nodes;
    stack2_3__ = index;
    stack1_3__ = il2c_array_item(frame__.stack1_4__, Microsoft_Xna_Framework_Vector2, stack2_3__);
    frame__.stack0_0__->end = stack1_3__;
    stack0_6__ = 1;
    frame__.stack1_5__ = *Monocle_Ease_CubeInOut_REF__;
    stack2_4__ = 0.5f;
    stack3_1__ = 1;
    frame__.stack0_7__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_6__, frame__.stack1_5__, stack2_4__, (bool)stack3_1__);
    frame__.tween = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.tween;
    frame__.stack1_6__ = frame__.CS___8__locals0;
    stack2_5__ = (intptr_t)Celeste_NPC05_Badeline___c__DisplayClass11_0__MoveToNode_b__0__Monocle_Tween;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_6__, stack2_5__);
    frame__.stack0_7__->OnUpdate = frame__.stack1_7__;
    frame__.stack0_2__ = this__;
    frame__.stack1_8__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC05_Badeline.SnapToNode(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC05_Badeline_SnapToNode__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC05_Badeline* stack0_0__;
    Celeste_BadelineDummy* stack0_1__;
    Celeste_NPC05_Badeline* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_1__;
} Celeste_NPC05_Badeline_SnapToNode__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC05_Badeline_SnapToNode__System_Int32(Celeste_NPC05_Badeline* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC05_Badeline_SnapToNode__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->shadow;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->nodes;
    stack2_0__ = index;
    stack1_2__ = il2c_array_item(frame__.stack1_1__, Microsoft_Xna_Framework_Vector2, stack2_0__);
    frame__.stack0_1__->Position = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC05_Badeline.<.ctor>b__7_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC05_Badeline___ctor_b__7_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC05_Badeline* stack0_0__;
    Celeste_BadelineDummy* stack0_1__;
    Celeste_PlayerHair* stack0_2__;
    Celeste_PlayerSprite* stack0_3__;
    Celeste_VertexLight* stack0_4__;
    Celeste_NPC05_Badeline* stack1_2__;
    Celeste_BadelineDummy* stack1_3__;
    Celeste_PlayerHair* stack1_4__;
    Celeste_NPC05_Badeline* stack2_1__;
    Celeste_BadelineDummy* stack2_2__;
    Celeste_PlayerHair* stack2_3__;
} Celeste_NPC05_Badeline___ctor_b__7_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC05_Badeline___ctor_b__7_0__System_Single(Celeste_NPC05_Badeline* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Color stack1_1__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC05_Badeline___ctor_b__7_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->shadow;
    if (frame__.stack0_1__ == NULL) goto IL_0079;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->shadow;
    frame__.stack0_2__ = frame__.stack0_1__->Hair;
    stack1_0__ = 1.0f;
    stack2_0__ = 1.0f;
    stack3_0__ = f;
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = System_Math_Min__System_Single_System_Single(stack2_0__, stack3_0__);
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_2__->Alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->shadow;
    frame__.stack0_3__ = frame__.stack0_1__->Sprite;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->shadow;
    frame__.stack2_3__ = frame__.stack2_2__->Hair;
    stack2_0__ = frame__.stack2_3__->Alpha;
    stack1_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_3__->Color = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->shadow;
    frame__.stack0_4__ = frame__.stack0_1__->Light;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->shadow;
    frame__.stack1_4__ = frame__.stack1_3__->Hair;
    stack1_0__ = frame__.stack1_4__->Alpha;
    frame__.stack0_4__->Alpha = stack1_0__;
IL_0079:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NPC05_Badeline_VTABLE_DECL__ Celeste_NPC05_Badeline_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC05_Badeline_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_NPC_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC05_Badeline_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC05_Badeline, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC05_Badeline_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC05_Badeline, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC05_Badeline, "Celeste.NPC05_Badeline", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC05_Badeline), Celeste_NPC, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC05_Badeline, shadow)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC05_Badeline, nodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC05_Badeline, Microsoft_Xna_Framework_Rectangle, levelBounds)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC05_Badeline, moveSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC05_Badeline, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC05_Badeline, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC05_Badeline

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC05_Badeline.<>c__DisplayClass11_0

extern /* public sealed */ void Celeste_NPC05_Badeline___c__DisplayClass11_0__ctor(Celeste_NPC05_Badeline___c__DisplayClass11_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC05_Badeline.<>c__DisplayClass11_0

///////////////////////////////////////
// [3] Celeste.NPC05_Badeline.<>c__DisplayClass11_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC05_Badeline___c__DisplayClass11_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC05_Badeline___c__DisplayClass11_0* stack0_0__;
} Celeste_NPC05_Badeline___c__DisplayClass11_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC05_Badeline___c__DisplayClass11_0__ctor(Celeste_NPC05_Badeline___c__DisplayClass11_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC05_Badeline___c__DisplayClass11_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC05_Badeline.<>c__DisplayClass11_0.<MoveToNode>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC05_Badeline___c__DisplayClass11_0__MoveToNode_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC05_Badeline___c__DisplayClass11_0* stack0_0__;
    Celeste_NPC05_Badeline* stack0_1__;
    Celeste_BadelineDummy* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_5__;
    Monocle_ParticleSystem* stack0_6__;
    Monocle_Tween* stack0_7__;
    Celeste_NPC05_Badeline___c__DisplayClass11_0* stack1_0__;
    Monocle_ParticleType* stack1_3__;
    Celeste_NPC05_Badeline___c__DisplayClass11_0* stack2_0__;
    Monocle_Tween* stack3_0__;
    Celeste_NPC05_Badeline___c__DisplayClass11_0* stack3_2__;
    Celeste_NPC05_Badeline* stack3_3__;
    Celeste_BadelineDummy* stack3_4__;
} Celeste_NPC05_Badeline___c__DisplayClass11_0__MoveToNode_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC05_Badeline___c__DisplayClass11_0__MoveToNode_b__0__Monocle_Tween(Celeste_NPC05_Badeline___c__DisplayClass11_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    float stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Color stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    int32_t stack3_6__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    int32_t stack4_2__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC05_Badeline___c__DisplayClass11_0__MoveToNode_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->shadow;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->start;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->end;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__, stack3_1__);
    frame__.stack0_2__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    stack1_2__ = 0.03f;
    stack0_4__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_3__, stack1_2__);
    if (stack0_4__ == false) goto IL_008c;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_6__ = frame__.stack0_5__->ParticlesFG;
    frame__.stack1_3__ = *Celeste_BadelineOldsite_P_Vanish_REF__;
    stack2_2__ = 2;
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->__4__this;
    frame__.stack3_4__ = frame__.stack3_3__->shadow;
    stack3_5__ = frame__.stack3_4__->Position;
    stack4_0__ = 0.0f;
    stack5_0__ = -6.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack3_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_5__, stack4_1__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 2.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, frame__.stack1_3__, stack2_2__, stack3_5__, stack4_1__);
IL_008c:
    frame__.stack0_7__ = t;
    stack0_8__ = Monocle_Tween_get_Eased(frame__.stack0_7__);
    stack1_2__ = 0.1f;
    if (!(stack0_8__ >= stack1_2__)) goto IL_00d9;
    frame__.stack0_7__ = t;
    stack0_8__ = Monocle_Tween_get_Eased(frame__.stack0_7__);
    stack1_2__ = 0.9f;
    if (!(stack0_8__ <= stack1_2__)) goto IL_00d9;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    stack1_2__ = 0.05f;
    stack0_4__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_3__, stack1_2__);
    if (stack0_4__ == false) goto IL_00d9;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->shadow;
    stack1_4__ = Microsoft_Xna_Framework_Color_get_Red();
    stack2_3__ = 0.5f;
    stack3_6__ = 0;
    stack4_2__ = 0;
    Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_System_Boolean((Monocle_Entity*)frame__.stack0_2__, stack1_4__, stack2_3__, (bool)stack3_6__, (bool)stack4_2__);
IL_00d9:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC05_Badeline___c__DisplayClass11_0, "Celeste.NPC05_Badeline+<>c__DisplayClass11_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC05_Badeline___c__DisplayClass11_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC05_Badeline___c__DisplayClass11_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC05_Badeline___c__DisplayClass11_0, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC05_Badeline___c__DisplayClass11_0, Microsoft_Xna_Framework_Vector2, end)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC05_Badeline

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC05_Badeline.<FirstScene>d__9

extern /* public sealed */ void Celeste_NPC05_Badeline__FirstScene_d__9__ctor__System_Int32(Celeste_NPC05_Badeline__FirstScene_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC05_Badeline__FirstScene_d__9_System_IDisposable_Dispose(Celeste_NPC05_Badeline__FirstScene_d__9* this__);
extern /* private sealed */ System_Object* Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC05_Badeline__FirstScene_d__9* this__);
extern /* private sealed */ void Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_IEnumerator_Reset(Celeste_NPC05_Badeline__FirstScene_d__9* this__);
extern /* private sealed */ System_Object* Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_IEnumerator_get_Current(Celeste_NPC05_Badeline__FirstScene_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC05_Badeline.<FirstScene>d__9

///////////////////////////////////////
// [3] Celeste.NPC05_Badeline.<FirstScene>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC05_Badeline__FirstScene_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC05_Badeline__FirstScene_d__9* stack0_0__;
} Celeste_NPC05_Badeline__FirstScene_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC05_Badeline__FirstScene_d__9__ctor__System_Int32(Celeste_NPC05_Badeline__FirstScene_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC05_Badeline__FirstScene_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC05_Badeline.<FirstScene>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC05_Badeline__FirstScene_d__9_System_IDisposable_Dispose(Celeste_NPC05_Badeline__FirstScene_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC05_Badeline.<FirstScene>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC05_Badeline__FirstScene_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC05_Badeline* local1__;
    Celeste_NPC05_Badeline__FirstScene_d__9* stack0_0__;
    Celeste_NPC05_Badeline* stack0_2__;
    Celeste_BadelineDummy* stack0_3__;
    Celeste_PlayerSprite* stack0_4__;
    Celeste_Player* stack0_6__;
    Monocle_StateMachine* stack0_9__;
    Celeste_Level* stack0_10__;
    Celeste_Session* stack0_11__;
    Celeste_AudioState* stack0_12__;
    Celeste_AudioTrackState* stack0_13__;
    Monocle_Scene* stack0_14__;
    Celeste_NPC05_Badeline* stack1_2__;
    Monocle_Scene* stack1_3__;
    Monocle_Tracker* stack1_4__;
    Celeste_Player* stack1_5__;
    Celeste_Level* stack1_6__;
    Celeste_NPC05_Badeline__FirstScene_d__9* stack1_10__;
    System_String* stack1_12__;
    Celeste_BadelineDummy* stack1_13__;
} Celeste_NPC05_Badeline__FirstScene_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC05_Badeline__FirstScene_d__9_MoveNext(Celeste_NPC05_Badeline__FirstScene_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float stack0_7__;
    bool stack0_8__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack1_7__;
    Microsoft_Xna_Framework_Rectangle* stack1_8__;
    untyped_ptr stack1_9__;
    bool stack1_11__;
    int32_t stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC05_Badeline__FirstScene_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0183;
    if ((uint32_t)stack0_1__ == 2u) goto IL_01ca;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->shadow;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    stack0_5__ = &frame__.stack0_4__->Scale;
    stack1_1__ = -1.0f;
    stack0_5__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->shadow;
    stack1_1__ = 150.0f;
    frame__.stack0_3__->FloatSpeed = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_playerHasFallen_5__2 = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_startedMusic_5__3 = (bool)stack1_0__;
IL_0061:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack1_4__ = Monocle_Scene_get_Tracker(frame__.stack1_3__);
    frame__.stack1_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_4__);
    frame__.stack0_0__->_player_5__4 = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_player_5__4;
    if (frame__.stack0_6__ == NULL) goto IL_00d5;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_player_5__4;
    stack0_7__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_2__->Level;
    stack1_7__ = Celeste_Level_get_Bounds(frame__.stack1_6__);
    bounds = stack1_7__;
    stack1_8__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_8__);
    stack2_0__ = 180;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_1__ = (float)stack1_0__;
    if (!(stack0_7__ > stack1_1__)) goto IL_00d5;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_player_5__4;
    stack1_0__ = 1;
    stack0_8__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_6__, stack1_0__);
    if (stack0_8__ != false) goto IL_00d5;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_playerHasFallen_5__2;
    if (stack0_8__ != false) goto IL_00d5;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_player_5__4;
    frame__.stack0_9__ = frame__.stack0_6__->StateMachine;
    stack1_0__ = 20;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_playerHasFallen_5__2 = (bool)stack1_0__;
IL_00d5:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_player_5__4;
    stack1_9__ = NULL;
    stack0_1__ = (uintptr_t)frame__.stack0_6__ > (uintptr_t)stack1_9__;
    frame__.stack1_10__ = this__;
    stack1_11__ = frame__.stack1_10__->_playerHasFallen_5__2;
    stack0_1__ = stack0_1__ & stack1_11__;
    if (stack0_1__ == 0) goto IL_0139;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_startedMusic_5__3;
    if (stack0_8__ != false) goto IL_0139;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_player_5__4;
    stack1_0__ = 1;
    stack0_8__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_6__, stack1_0__);
    if (stack0_8__ == false) goto IL_0139;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->Level;
    frame__.stack0_11__ = frame__.stack0_10__->Session;
    frame__.stack0_12__ = frame__.stack0_11__->Audio;
    frame__.stack0_13__ = frame__.stack0_12__->Music;
    frame__.stack1_12__ = Scan_string914__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_13__, frame__.stack1_12__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->Level;
    frame__.stack0_11__ = frame__.stack0_10__->Session;
    frame__.stack0_12__ = frame__.stack0_11__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_12__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_startedMusic_5__3 = (bool)stack1_0__;
IL_0139:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_player_5__4;
    if (frame__.stack0_6__ == NULL) goto IL_0173;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_player_5__4;
    stack0_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_2__ = frame__.local1__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    stack2_1__ = 64.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    if (!(stack0_7__ > stack1_1__)) goto IL_0173;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_player_5__4;
    stack0_7__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_2__ = frame__.local1__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_2__);
    stack2_1__ = 32.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    if (stack0_7__ > stack1_1__) goto IL_018f;
IL_0173:
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0183:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0061;
IL_018f:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    stack2_0__ = 0;
    Celeste_NPC05_Badeline_MoveToNode__System_Int32_System_Boolean(frame__.stack0_2__, stack1_0__, (bool)stack2_0__);
IL_0197:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->shadow;
    stack0_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_2__->Level;
    stack1_7__ = Celeste_Level_get_Bounds(frame__.stack1_6__);
    bounds = stack1_7__;
    stack1_8__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_8__);
    stack2_0__ = 8;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_1__ = (float)stack1_0__;
    if (!(stack0_7__ < stack1_1__)) goto IL_020d;
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01ca:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_player_5__4;
    stack0_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_13__ = frame__.stack1_2__->shadow;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_13__);
    stack2_1__ = 24.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    if (!(stack0_7__ > stack1_1__)) goto IL_0197;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->shadow;
    frame__.stack1_10__ = this__;
    frame__.stack1_5__ = frame__.stack1_10__->_player_5__4;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_5__);
    stack2_1__ = 24.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_3__, stack1_1__);
    goto IL_0197;
IL_020d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_13__ = frame__.stack1_2__->shadow;
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_14__, (Monocle_Entity*)frame__.stack1_13__);
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC05_Badeline.<FirstScene>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC05_Badeline__FirstScene_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC05_Badeline__FirstScene_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC05_Badeline.<FirstScene>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_IEnumerator_Reset(Celeste_NPC05_Badeline__FirstScene_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC05_Badeline.<FirstScene>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC05_Badeline__FirstScene_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_IEnumerator_get_Current(Celeste_NPC05_Badeline__FirstScene_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC05_Badeline__FirstScene_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC05_Badeline__FirstScene_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC05_Badeline__FirstScene_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC05_Badeline__FirstScene_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC05_Badeline__FirstScene_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC05_Badeline__FirstScene_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC05_Badeline__FirstScene_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC05_Badeline__FirstScene_d__9, "Celeste.NPC05_Badeline+<FirstScene>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC05_Badeline__FirstScene_d__9), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC05_Badeline__FirstScene_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC05_Badeline__FirstScene_d__9, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC05_Badeline__FirstScene_d__9, _player_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC05_Badeline__FirstScene_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC05_Badeline__FirstScene_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC05_Badeline__FirstScene_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC05_Badeline

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC05_Badeline.<SecondScene>d__10

extern /* public sealed */ void Celeste_NPC05_Badeline__SecondScene_d__10__ctor__System_Int32(Celeste_NPC05_Badeline__SecondScene_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC05_Badeline__SecondScene_d__10_System_IDisposable_Dispose(Celeste_NPC05_Badeline__SecondScene_d__10* this__);
extern /* private sealed */ System_Object* Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC05_Badeline__SecondScene_d__10* this__);
extern /* private sealed */ void Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_IEnumerator_Reset(Celeste_NPC05_Badeline__SecondScene_d__10* this__);
extern /* private sealed */ System_Object* Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_IEnumerator_get_Current(Celeste_NPC05_Badeline__SecondScene_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC05_Badeline.<SecondScene>d__10

///////////////////////////////////////
// [3] Celeste.NPC05_Badeline.<SecondScene>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC05_Badeline__SecondScene_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC05_Badeline__SecondScene_d__10* stack0_0__;
} Celeste_NPC05_Badeline__SecondScene_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC05_Badeline__SecondScene_d__10__ctor__System_Int32(Celeste_NPC05_Badeline__SecondScene_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC05_Badeline__SecondScene_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC05_Badeline.<SecondScene>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC05_Badeline__SecondScene_d__10_System_IDisposable_Dispose(Celeste_NPC05_Badeline__SecondScene_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC05_Badeline.<SecondScene>d__10.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC05_Badeline__SecondScene_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC05_Badeline* local1__;
    Celeste_NPC05_Badeline__SecondScene_d__10* stack0_0__;
    Celeste_NPC05_Badeline* stack0_2__;
    Celeste_BadelineDummy* stack0_3__;
    Celeste_PlayerSprite* stack0_4__;
    Celeste_CS05_Badeline* stack0_6__;
    Monocle_Scene* stack0_7__;
    Celeste_Player* stack0_8__;
    Celeste_Session* stack0_11__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_NPC05_Badeline__SecondScene_d__10* stack1_3__;
    Celeste_NPC05_Badeline* stack1_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_6__;
    Celeste_BadelineDummy* stack1_8__;
    Monocle_Scene* stack1_10__;
    Monocle_Tracker* stack1_11__;
    Celeste_Player* stack1_12__;
    System_String* stack1_13__;
    Celeste_CS05_Badeline* stack1_14__;
    Monocle_BitTag* stack2_1__;
    Celeste_NPC05_Badeline* stack2_2__;
    Celeste_NPC05_Badeline* stack3_0__;
    Celeste_BadelineDummy* stack3_1__;
    Celeste_NPC05_Badeline__SecondScene_d__10* stack4_0__;
} Celeste_NPC05_Badeline__SecondScene_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC05_Badeline__SecondScene_d__10_MoveNext(Celeste_NPC05_Badeline__SecondScene_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    float stack0_10__;
    bool stack0_12__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_4__;
    uintptr_t stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    int32_t stack2_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC05_Badeline__SecondScene_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 24 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0084;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00f4;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0163;
    if ((uint32_t)stack0_1__ == 4u) goto IL_017c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->shadow;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    stack0_5__ = &frame__.stack0_4__->Scale;
    stack1_1__ = -1.0f;
    stack0_5__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->shadow;
    stack1_1__ = 300.0f;
    frame__.stack0_3__->FloatSpeed = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->shadow;
    stack1_1__ = 400.0f;
    frame__.stack0_3__->FloatAccel = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0084:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->startIndex;
    frame__.stack0_0__->_index_5__2 = stack1_0__;
    goto IL_01ae;
IL_009c:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_5__);
    frame__.stack1_11__ = Monocle_Scene_get_Tracker(frame__.stack1_10__);
    frame__.stack1_12__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_11__);
    frame__.stack0_0__->_player_5__3 = frame__.stack1_12__;
IL_00b2:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_player_5__3;
    if (frame__.stack0_8__ == NULL) goto IL_00e4;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_player_5__3;
    stack0_9__ = frame__.stack0_8__->Position;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_5__->shadow;
    stack1_9__ = frame__.stack1_8__->Position;
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_9__);
    val = stack0_9__;
    stack0_5__ = &val;
    stack0_10__ = Microsoft_Xna_Framework_Vector2_Length(stack0_5__);
    stack1_1__ = 70.0f;
    if (!(stack0_10__ > stack1_1__)) goto IL_00fd;
IL_00e4:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00b2;
IL_00fd:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_index_5__2;
    stack1_0__ = 4;
    if (stack0_1__ >= stack1_0__) goto IL_01a7;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_2__);
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->_index_5__2;
    frame__.stack1_13__ = Celeste_CS05_Badeline_GetFlag__System_Int32(stack1_0__);
    stack0_12__ = Celeste_Session_GetFlag__System_String(frame__.stack0_11__, frame__.stack1_13__);
    if (stack0_12__ != false) goto IL_01a7;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_12__ = frame__.stack1_3__->_player_5__3;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack3_0__ = frame__.local1__;
    frame__.stack3_1__ = frame__.stack3_0__->shadow;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_index_5__2;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_CS05_Badeline);
    Celeste_CS05_Badeline__ctor__Celeste_Player_Celeste_NPC05_Badeline_Celeste_BadelineDummy_System_Int32(frame__.stack1_14__, frame__.stack1_12__, frame__.stack2_2__, frame__.stack3_1__, stack4_1__);
    frame__.stack0_0__->_cutscene_5__4 = frame__.stack1_14__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = this__;
    frame__.stack1_14__ = frame__.stack1_3__->_cutscene_5__4;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_7__, (Monocle_Entity*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0163:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0183;
IL_016c:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_017c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0183:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_cutscene_5__4;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_6__);
    if (frame__.stack0_7__ != NULL) goto IL_016c;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_index_5__2;
    local3__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local3__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_index_5__2 = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->_cutscene_5__4 = (Celeste_CS05_Badeline*)stack1_4__;
IL_01a7:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->_player_5__3 = (Celeste_Player*)stack1_4__;
IL_01ae:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_index_5__2;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->nodes;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_0__ = (int32_t)stack1_7__;
    if (stack0_1__ < stack1_0__) goto IL_009c;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.local1__;
    stack1_0__ = Monocle_Entity_get_Tag((Monocle_Entity*)frame__.stack1_5__);
    frame__.stack2_1__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack2_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_1__);
    stack1_0__ = stack1_0__ | stack2_0__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->shadow;
    frame__.stack1_8__ = frame__.stack0_3__;
    stack1_0__ = Monocle_Entity_get_Tag((Monocle_Entity*)frame__.stack1_8__);
    frame__.stack2_1__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack2_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_1__);
    stack1_0__ = stack1_0__ | stack2_0__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_3__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_5__->shadow;
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_7__, (Monocle_Entity*)frame__.stack1_8__);
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC05_Badeline.<SecondScene>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC05_Badeline__SecondScene_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC05_Badeline__SecondScene_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC05_Badeline.<SecondScene>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_IEnumerator_Reset(Celeste_NPC05_Badeline__SecondScene_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC05_Badeline.<SecondScene>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC05_Badeline__SecondScene_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_IEnumerator_get_Current(Celeste_NPC05_Badeline__SecondScene_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC05_Badeline__SecondScene_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC05_Badeline__SecondScene_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC05_Badeline__SecondScene_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC05_Badeline__SecondScene_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC05_Badeline__SecondScene_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC05_Badeline__SecondScene_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC05_Badeline__SecondScene_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC05_Badeline__SecondScene_d__10, "Celeste.NPC05_Badeline+<SecondScene>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC05_Badeline__SecondScene_d__10), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC05_Badeline__SecondScene_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC05_Badeline__SecondScene_d__10, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC05_Badeline__SecondScene_d__10, _player_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC05_Badeline__SecondScene_d__10, _cutscene_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC05_Badeline__SecondScene_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC05_Badeline__SecondScene_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC05_Badeline__SecondScene_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
