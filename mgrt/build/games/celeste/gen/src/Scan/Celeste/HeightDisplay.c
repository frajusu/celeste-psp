// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HeightDisplay

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeightDisplay

extern /* private */ bool Celeste_HeightDisplay_get_drawText(Celeste_HeightDisplay* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_HeightDisplay_Routine(Celeste_HeightDisplay* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_HeightDisplay_CameraUp(Celeste_HeightDisplay* this__);
extern /* private */ void Celeste_HeightDisplay_StepAudioProgression(Celeste_HeightDisplay* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HeightDisplay

///////////////////////////////////////
// [3] Celeste.HeightDisplay.get_drawText()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeightDisplay_get_drawText_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeightDisplay* stack0_0__;
    System_String* stack0_3__;
} Celeste_HeightDisplay_get_drawText_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_HeightDisplay_get_drawText(Celeste_HeightDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    bool stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeightDisplay_get_drawText_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->index;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0025;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->ease;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->text;
    stack0_4__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_3__);
    stack1_0__ = 0;
    stack0_1__ = (int32_t)stack0_4__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0025:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.HeightDisplay..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeightDisplay__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* name;
    Celeste_HeightDisplay* stack0_0__;
    System_String* stack0_1__;
    System_String* stack1_0__;
    Monocle_BitTag* stack1_2__;
    Celeste_HeightDisplay* stack1_5__;
    System_Collections_IEnumerator* stack1_8__;
    Monocle_Coroutine* stack1_9__;
    Monocle_BitTag* stack2_0__;
    Celeste_HeightDisplay* stack2_3__;
    System_String* stack2_5__;
    Celeste_HeightDisplay* stack3_1__;
    System_String* stack3_2__;
} Celeste_HeightDisplay__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeightDisplay__ctor__System_Int32(Celeste_HeightDisplay* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_3__;
    int32_t stack1_1__;
    int32_t* stack1_3__;
    untyped_ptr stack1_4__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    int32_t stack2_1__;
    untyped_ptr stack2_2__;
    int32_t* stack2_4__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeightDisplay__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    frame__.stack0_0__->text = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    frame__.stack0_0__->leftText = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    frame__.stack0_0__->rightText = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->easingCamera = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_HUD_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    frame__.stack2_0__ = *Celeste_Tags_Persistent_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_1__ = stack1_1__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = index;
    frame__.stack0_0__->index = stack1_1__;
    frame__.stack0_1__ = Scan_string2968__;
    stack1_1__ = index;
    stack2_1__ = 0;
    if (stack1_1__ < stack2_1__) goto IL_0062;
    stack1_3__ = &index;
    frame__.stack1_0__ = System_Int32_ToString(stack1_3__);
    goto IL_0067;
IL_0062:
    frame__.stack1_0__ = Scan_string1063__;
IL_0067:
    frame__.stack0_1__ = System_String_Concat__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.name = frame__.stack0_1__;
    stack0_2__ = index;
    stack1_1__ = 0;
    if (stack0_2__ < stack1_1__) goto IL_0161;
    frame__.stack0_1__ = frame__.name;
    stack1_4__ = NULL;
    stack0_3__ = Celeste_Dialog_Has__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_4__);
    if (stack0_3__ == false) goto IL_0161;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = frame__.name;
    stack2_2__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_2__);
    frame__.stack0_0__->text = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_0__ = frame__.stack1_5__->text;
    frame__.stack1_0__ = System_String_ToUpper(frame__.stack1_0__);
    frame__.stack0_0__->text = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = index;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_1__ = 500;
    stack1_1__ = stack1_1__ * stack2_1__;
    frame__.stack0_0__->height = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = index;
    stack2_1__ = 500;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack1_6__ = (float)stack1_1__;
    frame__.stack0_0__->approach = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->text;
    frame__.stack1_0__ = Scan_string2969__;
    stack0_2__ = System_String_IndexOf__System_String(frame__.stack0_1__, frame__.stack1_0__);
    num = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_0__ = frame__.stack1_5__->text;
    stack2_1__ = 0;
    stack3_0__ = num;
    frame__.stack1_0__ = System_String_Substring__System_Int32_System_Int32(frame__.stack1_0__, stack2_1__, stack3_0__);
    frame__.stack0_0__->leftText = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_0__ = frame__.stack1_5__->leftText;
    stack1_7__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_0__);
    stack1_6__ = stack1_7__.X;
    frame__.stack0_0__->leftSize = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_0__ = frame__.stack1_5__->text;
    stack2_1__ = num;
    stack3_0__ = 3;
    stack2_1__ = stack2_1__ + stack3_0__;
    frame__.stack1_0__ = System_String_Substring__System_Int32(frame__.stack1_0__, stack2_1__);
    frame__.stack0_0__->rightText = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_3__ = &frame__.stack1_5__->height;
    frame__.stack1_0__ = System_Int32_ToString(stack1_3__);
    stack1_7__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_0__);
    stack1_6__ = stack1_7__.X;
    frame__.stack0_0__->numberSize = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_0__ = frame__.stack1_5__->rightText;
    stack1_7__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_0__);
    stack1_6__ = stack1_7__.X;
    frame__.stack0_0__->rightSize = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_0__ = frame__.stack1_5__->leftText;
    frame__.stack2_3__ = this__;
    stack2_4__ = &frame__.stack2_3__->height;
    frame__.stack2_5__ = System_Int32_ToString(stack2_4__);
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->rightText;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String_System_String(frame__.stack1_0__, frame__.stack2_5__, frame__.stack3_2__);
    stack1_7__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_0__);
    frame__.stack0_0__->size = stack1_7__;
IL_0161:
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_8__ = Celeste_HeightDisplay_Routine(frame__.stack1_5__);
    stack2_1__ = 1;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_9__, frame__.stack1_8__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HeightDisplay.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeightDisplay_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeightDisplay* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_Session* stack1_2__;
    System_String* stack1_3__;
} Celeste_HeightDisplay_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeightDisplay_Added__Monocle_Scene(Celeste_HeightDisplay* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeightDisplay_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_Level);
    frame__.stack1_2__ = frame__.stack1_1__->Session;
    frame__.stack1_3__ = frame__.stack1_2__->Level;
    frame__.stack0_0__->spawnedLevel = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeightDisplay.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeightDisplay_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeightDisplay__Routine_d__19* stack0_1__;
    Celeste_HeightDisplay__Routine_d__19* stack1_0__;
    Celeste_HeightDisplay* stack2_0__;
} Celeste_HeightDisplay_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_HeightDisplay_Routine(Celeste_HeightDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeightDisplay_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_HeightDisplay__Routine_d__19);
    Celeste_HeightDisplay__Routine_d__19__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_HeightDisplay__Routine_d__19, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.HeightDisplay.CameraUp()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeightDisplay_CameraUp_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeightDisplay__CameraUp_d__20* stack0_1__;
    Celeste_HeightDisplay__CameraUp_d__20* stack1_0__;
    Celeste_HeightDisplay* stack2_0__;
} Celeste_HeightDisplay_CameraUp_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_HeightDisplay_CameraUp(Celeste_HeightDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeightDisplay_CameraUp_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_HeightDisplay__CameraUp_d__20);
    Celeste_HeightDisplay__CameraUp_d__20__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_HeightDisplay__CameraUp_d__20, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.HeightDisplay.StepAudioProgression()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeightDisplay_StepAudioProgression_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* session;
    Celeste_HeightDisplay* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Celeste_AudioState* stack0_8__;
    Celeste_AudioTrackState* stack0_9__;
    System_String* stack1_1__;
} Celeste_HeightDisplay_StepAudioProgression_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeightDisplay_StepAudioProgression(Celeste_HeightDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack0_5__;
    Celeste_AreaKey* stack0_6__;
    Celeste_AreaMode stack0_7__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeightDisplay_StepAudioProgression_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.session = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->setAudioProgression;
    if (stack0_4__ != false) goto IL_0077;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->index;
    stack1_0__ = 0;
    if (stack0_5__ < stack1_0__) goto IL_0077;
    frame__.stack0_3__ = frame__.session;
    stack0_6__ = &frame__.stack0_3__->Area;
    stack0_7__ = stack0_6__->Mode;
    if (stack0_7__ != 0) goto IL_0077;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->setAudioProgression = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->index;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    num = stack0_5__;
    stack0_5__ = num;
    stack1_0__ = 5;
    if (stack0_5__ > stack1_0__) goto IL_0056;
    frame__.stack0_3__ = frame__.session;
    frame__.stack0_8__ = frame__.stack0_3__->Audio;
    frame__.stack0_9__ = frame__.stack0_8__->Music;
    stack1_0__ = num;
    Celeste_AudioTrackState_set_Progress__System_Int32(frame__.stack0_9__, stack1_0__);
    goto IL_006b;
IL_0056:
    frame__.stack0_3__ = frame__.session;
    frame__.stack0_8__ = frame__.stack0_3__->Audio;
    frame__.stack0_9__ = frame__.stack0_8__->Music;
    frame__.stack1_1__ = Scan_string980__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_9__, frame__.stack1_1__);
IL_006b:
    frame__.stack0_3__ = frame__.session;
    frame__.stack0_8__ = frame__.stack0_3__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_8__, (bool)stack1_0__);
IL_0077:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HeightDisplay.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeightDisplay_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Monocle_Camera* camera;
    Celeste_HeightDisplay* stack0_0__;
    Monocle_Scene* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_Camera* stack0_6__;
    Celeste_HeightDisplay* stack1_2__;
} Celeste_HeightDisplay_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeightDisplay_Update(Celeste_HeightDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Rectangle stack0_7__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeightDisplay_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->index;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_00e8;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->ease;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_00e8;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->height;
    stack0_2__ = (float)stack0_1__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->approach;
    stack0_2__ = stack0_2__ - stack1_1__;
    stack1_1__ = 100.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_004e;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->approach;
    stack2_0__ = 1000.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->approach = stack1_1__;
    goto IL_00e8;
IL_004e:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->height;
    stack0_2__ = (float)stack0_1__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->approach;
    stack0_2__ = stack0_2__ - stack1_1__;
    stack1_1__ = 25.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_007d;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->approach;
    stack2_0__ = 200.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->approach = stack1_1__;
    goto IL_00e8;
IL_007d:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->height;
    stack0_2__ = (float)stack0_1__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->approach;
    stack0_2__ = stack0_2__ - stack1_1__;
    stack1_1__ = 5.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_00ac;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->approach;
    stack2_0__ = 50.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->approach = stack1_1__;
    goto IL_00e8;
IL_00ac:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->height;
    stack0_2__ = (float)stack0_1__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->approach;
    stack0_2__ = stack0_2__ - stack1_1__;
    stack1_1__ = 0.0f;
    if (!(stack0_2__ > stack1_1__)) goto IL_00db;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->approach;
    stack2_0__ = 10.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->approach = stack1_1__;
    goto IL_00e8;
IL_00db:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->height;
    stack1_1__ = (float)stack1_0__;
    frame__.stack0_0__->approach = stack1_1__;
IL_00e8:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_Level);
    frame__.level = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->easingCamera;
    if (stack0_5__ != false) goto IL_0121;
    frame__.stack0_4__ = frame__.level;
    frame__.stack0_6__ = frame__.stack0_4__->Camera;
    frame__.camera = frame__.stack0_6__;
    frame__.stack0_4__ = frame__.level;
    stack0_7__ = Celeste_Level_get_Bounds(frame__.stack0_4__);
    bounds = stack0_7__;
    frame__.stack0_6__ = frame__.camera;
    stack1_3__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_3__);
    stack2_1__ = 180;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_1__ = 64;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack1_1__ = (float)stack1_0__;
    Monocle_Camera_set_Y__System_Single(frame__.stack0_6__, stack1_1__);
IL_0121:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HeightDisplay.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeightDisplay_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeightDisplay* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Ease_Easer* stack0_5__;
    System_String* stack0_8__;
    Celeste_HeightDisplay* stack1_1__;
    Celeste_HeightDisplay* stack3_2__;
    Celeste_HeightDisplay* stack4_3__;
} Celeste_HeightDisplay_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeightDisplay_Render(Celeste_HeightDisplay* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    Microsoft_Xna_Framework_Vector2 scale;
    memset(&scale, 0x00, sizeof scale);
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    int32_t local8__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    Microsoft_Xna_Framework_Color stack0_7__;
    int32_t stack0_9__;
    int32_t* stack0_10__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    Microsoft_Xna_Framework_Color stack4_2__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeightDisplay_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = frame__.stack0_1__->Paused;
    if (stack0_2__ != false) goto IL_01de;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_HeightDisplay_get_drawText(frame__.stack0_0__);
    if (stack0_2__ == false) goto IL_01de;
    stack0_3__ = 1920.0f;
    stack1_0__ = 1080.0f;
    memset(&stack0_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_4__, stack0_3__, stack1_0__);
    stack1_0__ = 2.0f;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_0__);
    val = stack0_4__;
    stack0_3__ = 1.2f;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->pulse;
    stack2_0__ = 0.2f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_3__ = stack0_3__ + stack1_0__;
    num = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->size;
    stack1_0__ = num;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_0__);
    val2 = stack0_4__;
    frame__.stack0_5__ = *Monocle_Ease_SineInOut_REF__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->ease;
    stack0_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_5__, stack1_0__);
    num2 = stack0_3__;
    stack0_6__ = &val3;
    memset(stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_6__ = &val3;
    stack1_0__ = 1.0f;
    stack2_0__ = num2;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_6__, stack1_0__, stack2_0__);
    stack0_4__ = val;
    stack0_3__ = stack0_4__.X;
    stack1_2__ = val2;
    stack1_0__ = stack1_2__.X;
    stack2_0__ = 64.0f;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 0.5f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_1__ = val3;
    stack2_0__ = stack2_1__.X;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_3__ = stack0_3__ - stack1_0__;
    stack1_2__ = val;
    stack1_0__ = stack1_2__.Y;
    stack2_1__ = val2;
    stack2_0__ = stack2_1__.Y;
    stack3_0__ = 32.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_1__ = val3;
    stack3_0__ = stack3_1__.Y;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_1__ = val2;
    stack2_0__ = stack2_1__.X;
    stack3_0__ = 64.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_1__ = val3;
    stack3_0__ = stack3_1__.X;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_1__ = val2;
    stack3_0__ = stack3_1__.Y;
    stack4_0__ = 32.0f;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_1__ = val3;
    stack4_0__ = stack4_1__.Y;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Black();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_0__, stack2_0__, stack3_0__, stack4_2__);
    stack0_4__ = val;
    stack1_0__ = 0.0f;
    stack2_1__ = val2;
    stack2_0__ = stack2_1__.X;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 0.5f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 0.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    val4 = stack0_4__;
    stack0_4__ = val3;
    stack1_0__ = num;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_0__);
    scale = stack0_4__;
    stack0_7__ = Microsoft_Xna_Framework_Color_get_White();
    stack1_0__ = num2;
    stack0_7__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_7__, stack1_0__);
    color = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->leftText;
    stack1_2__ = val4;
    stack2_0__ = 0.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = scale;
    stack4_2__ = color;
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_2__, stack2_1__, stack3_1__, stack4_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->rightText;
    stack1_2__ = val4;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->leftSize;
    frame__.stack4_3__ = this__;
    stack4_0__ = frame__.stack4_3__->numberSize;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack3_0__ = num;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_0__ = 0.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = scale;
    stack4_2__ = color;
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_2__, stack2_1__, stack3_1__, stack4_2__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->approach;
    stack0_9__ = (int32_t)stack0_3__;
    local8__ = stack0_9__;
    stack0_10__ = &local8__;
    frame__.stack0_8__ = System_Int32_ToString(stack0_10__);
    stack1_2__ = val4;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->leftSize;
    frame__.stack4_3__ = this__;
    stack4_0__ = frame__.stack4_3__->numberSize;
    stack5_0__ = 0.5f;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack3_0__ = num;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_0__ = 0.5f;
    stack3_0__ = 0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = scale;
    stack4_2__ = color;
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_2__, stack2_1__, stack3_1__, stack4_2__);
IL_01de:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HeightDisplay.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeightDisplay_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeightDisplay* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_HeightDisplay_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeightDisplay_Removed__Monocle_Scene(Celeste_HeightDisplay* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeightDisplay_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_HeightDisplay_StepAudioProgression(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_HeightDisplay_VTABLE_DECL__ Celeste_HeightDisplay_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_HeightDisplay_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_HeightDisplay_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_HeightDisplay_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_HeightDisplay_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_HeightDisplay_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeightDisplay, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_HeightDisplay_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeightDisplay, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HeightDisplay, "Celeste.HeightDisplay", IL2C_TYPE_REFERENCE, sizeof(Celeste_HeightDisplay), Monocle_Entity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeightDisplay, text)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeightDisplay, leftText)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeightDisplay, rightText)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_HeightDisplay, Microsoft_Xna_Framework_Vector2, size)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeightDisplay, spawnedLevel)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeightDisplay, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeightDisplay, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HeightDisplay

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeightDisplay.<CameraUp>d__20

extern /* public sealed */ void Celeste_HeightDisplay__CameraUp_d__20__ctor__System_Int32(Celeste_HeightDisplay__CameraUp_d__20* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_HeightDisplay__CameraUp_d__20_System_IDisposable_Dispose(Celeste_HeightDisplay__CameraUp_d__20* this__);
extern /* private sealed */ System_Object* Celeste_HeightDisplay__CameraUp_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeightDisplay__CameraUp_d__20* this__);
extern /* private sealed */ void Celeste_HeightDisplay__CameraUp_d__20_System_Collections_IEnumerator_Reset(Celeste_HeightDisplay__CameraUp_d__20* this__);
extern /* private sealed */ System_Object* Celeste_HeightDisplay__CameraUp_d__20_System_Collections_IEnumerator_get_Current(Celeste_HeightDisplay__CameraUp_d__20* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HeightDisplay.<CameraUp>d__20

///////////////////////////////////////
// [3] Celeste.HeightDisplay.<CameraUp>d__20..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeightDisplay__CameraUp_d__20__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeightDisplay__CameraUp_d__20* stack0_0__;
} Celeste_HeightDisplay__CameraUp_d__20__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeightDisplay__CameraUp_d__20__ctor__System_Int32(Celeste_HeightDisplay__CameraUp_d__20* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeightDisplay__CameraUp_d__20__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.HeightDisplay.<CameraUp>d__20.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_HeightDisplay__CameraUp_d__20_System_IDisposable_Dispose(Celeste_HeightDisplay__CameraUp_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.HeightDisplay.<CameraUp>d__20.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeightDisplay__CameraUp_d__20_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeightDisplay* local1__;
    Celeste_HeightDisplay__CameraUp_d__20* stack0_0__;
    Celeste_HeightDisplay* stack0_2__;
    Celeste_Level* stack0_4__;
    Monocle_Camera* stack0_5__;
    Celeste_HeightDisplay* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_Level* stack1_3__;
    Celeste_HeightDisplay__CameraUp_d__20* stack1_5__;
    Monocle_Ease_Easer* stack4_0__;
    Celeste_HeightDisplay__CameraUp_d__20* stack5_0__;
} Celeste_HeightDisplay__CameraUp_d__20_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_HeightDisplay__CameraUp_d__20_MoveNext(Celeste_HeightDisplay__CameraUp_d__20* this__)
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
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_4__;
    Microsoft_Xna_Framework_Rectangle stack1_6__;
    Microsoft_Xna_Framework_Rectangle* stack1_7__;
    untyped_ptr stack1_8__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    float stack4_1__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeightDisplay__CameraUp_d__20_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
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
    if (stack0_1__ == stack1_0__) goto IL_009d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->easingCamera = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_2__, Celeste_Level);
    frame__.stack0_0__->_level_5__2 = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_p_5__3 = stack1_4__;
    goto IL_00bc;
IL_0046:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_5__ = frame__.stack0_4__->Camera;
    frame__.stack1_5__ = this__;
    frame__.stack1_3__ = frame__.stack1_5__->_level_5__2;
    stack1_6__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_6__;
    stack1_7__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_7__);
    stack2_1__ = 180;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack1_4__ = (float)stack1_0__;
    stack2_0__ = 64.0f;
    stack3_0__ = 1.0f;
    frame__.stack4_0__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->_p_5__3;
    stack4_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack4_0__, stack5_1__);
    stack3_0__ = stack3_0__ - stack4_1__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_4__ = stack1_4__ + stack2_0__;
    Monocle_Camera_set_Y__System_Single(frame__.stack0_5__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_009d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_4__ = frame__.stack1_5__->_p_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 1.5f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_4__ = stack1_4__ + stack2_0__;
    frame__.stack0_0__->_p_5__3 = stack1_4__;
IL_00bc:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p_5__3;
    stack1_4__ = 1.0f;
    if (stack0_3__ < stack1_4__) goto IL_0046;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.HeightDisplay.<CameraUp>d__20.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeightDisplay__CameraUp_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeightDisplay__CameraUp_d__20* stack0_0__;
    System_Object* stack0_1__;
} Celeste_HeightDisplay__CameraUp_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_HeightDisplay__CameraUp_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeightDisplay__CameraUp_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeightDisplay__CameraUp_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.HeightDisplay.<CameraUp>d__20.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeightDisplay__CameraUp_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_HeightDisplay__CameraUp_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeightDisplay__CameraUp_d__20_System_Collections_IEnumerator_Reset(Celeste_HeightDisplay__CameraUp_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeightDisplay__CameraUp_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.HeightDisplay.<CameraUp>d__20.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeightDisplay__CameraUp_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeightDisplay__CameraUp_d__20* stack0_0__;
    System_Object* stack0_1__;
} Celeste_HeightDisplay__CameraUp_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_HeightDisplay__CameraUp_d__20_System_Collections_IEnumerator_get_Current(Celeste_HeightDisplay__CameraUp_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeightDisplay__CameraUp_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_HeightDisplay__CameraUp_d__20_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeightDisplay__CameraUp_d__20, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_HeightDisplay__CameraUp_d__20_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_HeightDisplay__CameraUp_d__20_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeightDisplay__CameraUp_d__20, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_HeightDisplay__CameraUp_d__20_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_HeightDisplay__CameraUp_d__20_MoveNext,
    .Reset = (void (*)(void*))Celeste_HeightDisplay__CameraUp_d__20_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_HeightDisplay__CameraUp_d__20_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeightDisplay__CameraUp_d__20, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_HeightDisplay__CameraUp_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HeightDisplay__CameraUp_d__20, "Celeste.HeightDisplay+<CameraUp>d__20", IL2C_TYPE_REFERENCE, sizeof(Celeste_HeightDisplay__CameraUp_d__20), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeightDisplay__CameraUp_d__20, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeightDisplay__CameraUp_d__20, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeightDisplay__CameraUp_d__20, _level_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeightDisplay__CameraUp_d__20, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeightDisplay__CameraUp_d__20, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeightDisplay__CameraUp_d__20, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HeightDisplay

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeightDisplay.<Routine>d__19

extern /* public sealed */ void Celeste_HeightDisplay__Routine_d__19__ctor__System_Int32(Celeste_HeightDisplay__Routine_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_HeightDisplay__Routine_d__19_System_IDisposable_Dispose(Celeste_HeightDisplay__Routine_d__19* this__);
extern /* private sealed */ System_Object* Celeste_HeightDisplay__Routine_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeightDisplay__Routine_d__19* this__);
extern /* private sealed */ void Celeste_HeightDisplay__Routine_d__19_System_Collections_IEnumerator_Reset(Celeste_HeightDisplay__Routine_d__19* this__);
extern /* private sealed */ System_Object* Celeste_HeightDisplay__Routine_d__19_System_Collections_IEnumerator_get_Current(Celeste_HeightDisplay__Routine_d__19* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HeightDisplay.<Routine>d__19

///////////////////////////////////////
// [3] Celeste.HeightDisplay.<Routine>d__19..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeightDisplay__Routine_d__19__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeightDisplay__Routine_d__19* stack0_0__;
} Celeste_HeightDisplay__Routine_d__19__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeightDisplay__Routine_d__19__ctor__System_Int32(Celeste_HeightDisplay__Routine_d__19* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeightDisplay__Routine_d__19__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.HeightDisplay.<Routine>d__19.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_HeightDisplay__Routine_d__19_System_IDisposable_Dispose(Celeste_HeightDisplay__Routine_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.HeightDisplay.<Routine>d__19.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeightDisplay__Routine_d__19_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeightDisplay* local1__;
    Celeste_HeightDisplay__Routine_d__19* stack0_0__;
    Celeste_HeightDisplay* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_Scene* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_Session* stack0_6__;
    System_String* stack0_7__;
    FMOD_Studio_EventInstance* stack0_9__;
    Celeste_HeightDisplay* stack1_1__;
    Monocle_Scene* stack1_2__;
    Monocle_Tracker* stack1_3__;
    Celeste_Player* stack1_4__;
    System_String* stack1_5__;
    System_Collections_IEnumerator* stack1_7__;
    Monocle_Coroutine* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
} Celeste_HeightDisplay__Routine_d__19_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_HeightDisplay__Routine_d__19_MoveNext(Celeste_HeightDisplay__Routine_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_8__;
    float stack0_10__;
    int32_t stack1_0__;
    untyped_ptr stack1_6__;
    float stack1_9__;
    int32_t stack2_0__;
    float stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeightDisplay__Routine_d__19_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0036;
    if ((uint32_t)stack0_1__ == 1u) goto IL_008d;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00bc;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0108;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0143;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0191;
    if ((uint32_t)stack0_1__ == 6u) goto IL_01de;
    if ((uint32_t)stack0_1__ == 7u) goto IL_01f7;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0036:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_003d:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = Monocle_Scene_get_Tracker(frame__.stack1_2__);
    frame__.stack1_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_3__);
    frame__.stack0_0__->_player_5__2 = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    if (frame__.stack0_3__ == NULL) goto IL_007d;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_Level);
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack0_7__ = frame__.stack0_6__->Level;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_1__->spawnedLevel;
    stack0_8__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_7__, frame__.stack1_5__);
    if (stack0_8__ != false) goto IL_0096;
IL_007d:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_003d;
IL_0096:
    frame__.stack0_2__ = frame__.local1__;
    Celeste_HeightDisplay_StepAudioProgression(frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->easingCamera = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_9__ = 0.1f;
    frame__.stack1_11__ = il2c_box(&stack1_9__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00bc:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = Celeste_HeightDisplay_CameraUp(frame__.stack1_1__);
    stack2_0__ = 1;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_8__, frame__.stack1_7__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->text;
    stack0_8__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_7__);
    if (stack0_8__ != false) goto IL_010f;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->index;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_010f;
    frame__.stack0_7__ = Scan_string2970__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_7__);
    goto IL_010f;
IL_00f8:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0108:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_010f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_9__ = frame__.stack1_1__->ease;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.15f;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack1_9__ = stack1_9__ + stack2_1__;
    stack2_1__ = stack1_9__;
    local2__ = stack2_1__;
    frame__.stack0_2__->ease = stack1_9__;
    stack0_10__ = local2__;
    stack1_9__ = 1.0f;
    if (stack0_10__ < stack1_9__) goto IL_00f8;
    goto IL_014a;
IL_0133:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0143:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_014a:
    frame__.stack0_2__ = frame__.local1__;
    stack0_10__ = frame__.stack0_2__->approach;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = frame__.stack1_1__->height;
    stack1_9__ = (float)stack1_0__;
    if (!(stack0_10__ < stack1_9__)) goto IL_0167;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_player_5__2;
    stack1_0__ = 1;
    stack0_8__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_3__, stack1_0__);
    if (stack0_8__ == false) goto IL_0133;
IL_0167:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = frame__.stack1_1__->height;
    stack1_9__ = (float)stack1_0__;
    frame__.stack0_2__->approach = stack1_9__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_9__ = 1.0f;
    frame__.stack0_2__->pulse = stack1_9__;
    goto IL_0198;
IL_0181:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0191:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0198:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_9__ = frame__.stack1_1__->pulse;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_9__ = stack1_9__ - stack2_1__;
    stack2_1__ = stack1_9__;
    local2__ = stack2_1__;
    frame__.stack0_2__->pulse = stack1_9__;
    stack0_10__ = local2__;
    stack1_9__ = 0.0f;
    if (stack0_10__ > stack1_9__) goto IL_0181;
    frame__.stack0_2__ = frame__.local1__;
    stack1_9__ = 0.0f;
    frame__.stack0_2__->pulse = stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_9__ = 1.0f;
    frame__.stack1_10__ = il2c_box(&stack1_9__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01de:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_01fe;
IL_01e7:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01f7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01fe:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_9__ = frame__.stack1_1__->ease;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.15f;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack1_9__ = stack1_9__ - stack2_1__;
    stack2_1__ = stack1_9__;
    local2__ = stack2_1__;
    frame__.stack0_2__->ease = stack1_9__;
    stack0_10__ = local2__;
    stack1_9__ = 0.0f;
    if (stack0_10__ > stack1_9__) goto IL_01e7;
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.HeightDisplay.<Routine>d__19.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeightDisplay__Routine_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeightDisplay__Routine_d__19* stack0_0__;
    System_Object* stack0_1__;
} Celeste_HeightDisplay__Routine_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_HeightDisplay__Routine_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeightDisplay__Routine_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeightDisplay__Routine_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.HeightDisplay.<Routine>d__19.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeightDisplay__Routine_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_HeightDisplay__Routine_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeightDisplay__Routine_d__19_System_Collections_IEnumerator_Reset(Celeste_HeightDisplay__Routine_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeightDisplay__Routine_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.HeightDisplay.<Routine>d__19.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeightDisplay__Routine_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeightDisplay__Routine_d__19* stack0_0__;
    System_Object* stack0_1__;
} Celeste_HeightDisplay__Routine_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_HeightDisplay__Routine_d__19_System_Collections_IEnumerator_get_Current(Celeste_HeightDisplay__Routine_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeightDisplay__Routine_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_HeightDisplay__Routine_d__19_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeightDisplay__Routine_d__19, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_HeightDisplay__Routine_d__19_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_HeightDisplay__Routine_d__19_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeightDisplay__Routine_d__19, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_HeightDisplay__Routine_d__19_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_HeightDisplay__Routine_d__19_MoveNext,
    .Reset = (void (*)(void*))Celeste_HeightDisplay__Routine_d__19_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_HeightDisplay__Routine_d__19_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeightDisplay__Routine_d__19, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_HeightDisplay__Routine_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HeightDisplay__Routine_d__19, "Celeste.HeightDisplay+<Routine>d__19", IL2C_TYPE_REFERENCE, sizeof(Celeste_HeightDisplay__Routine_d__19), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeightDisplay__Routine_d__19, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeightDisplay__Routine_d__19, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeightDisplay__Routine_d__19, _player_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeightDisplay__Routine_d__19, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeightDisplay__Routine_d__19, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeightDisplay__Routine_d__19, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
