// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MemorialText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MemorialText

extern /* private */ int32_t Celeste_MemorialText_CountToNewline__System_Int32(Celeste_MemorialText* this__, int32_t start);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MemorialText

///////////////////////////////////////
// [3] Celeste.MemorialText..ctor(Celeste.Memorial,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MemorialText__ctor__Celeste_Memorial_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* local0__;
    Celeste_MemorialText* stack0_0__;
    System_String* stack0_2__;
    Monocle_BitTag* stack1_0__;
    Celeste_MemorialText* stack1_2__;
    Celeste_SoundSource* stack1_3__;
    Celeste_Memorial* stack1_5__;
    System_String* stack1_6__;
    Celeste_SoundSource* stack2_0__;
    Celeste_SoundSource* stack3_0__;
} Celeste_MemorialText__ctor__Celeste_Memorial_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MemorialText__ctor__Celeste_Memorial_System_Boolean(Celeste_MemorialText* this__, Celeste_Memorial* memorial, bool dreamy)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    float x = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    wchar_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    float stack0_5__;
    int32_t stack1_1__;
    bool stack1_4__;
    float stack1_7__;
    untyped_ptr stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MemorialText__ctor__Celeste_Memorial_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_HUD_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_AddTag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_PauseUpdate_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_AddTag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_2__->textSfx = frame__.stack2_0__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = dreamy;
    frame__.stack0_0__->Dreamy = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = memorial;
    frame__.stack0_0__->Memorial = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = Scan_string3045__;
    stack2_1__ = NULL;
    frame__.stack1_6__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_6__, (Celeste_Language*)stack2_1__);
    frame__.stack0_0__->message = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_2__ = 0;
    stack1_1__ = Celeste_MemorialText_CountToNewline__System_Int32(frame__.stack1_2__, stack2_2__);
    frame__.stack0_0__->firstLineLength = stack1_1__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0095;
IL_006a:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->message;
    stack1_1__ = i;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_1__);
    stack0_4__ = Celeste_ActiveFont_Measure__System_Char(stack0_3__);
    stack0_5__ = stack0_4__.X;
    x = stack0_5__;
    stack0_5__ = x;
    frame__.stack1_2__ = this__;
    stack1_7__ = frame__.stack1_2__->widestCharacter;
    if (!(stack0_5__ > stack1_7__)) goto IL_0091;
    frame__.stack0_0__ = this__;
    stack1_7__ = x;
    frame__.stack0_0__->widestCharacter = stack1_7__;
IL_0091:
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_0095:
    stack0_1__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_6__ = frame__.stack1_2__->message;
    stack1_1__ = System_String_get_Length(frame__.stack1_6__);
    if (stack0_1__ < stack1_1__) goto IL_006a;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_7__ = frame__.stack1_2__->widestCharacter;
    stack2_3__ = 0.9f;
    stack1_7__ = stack1_7__ * stack2_3__;
    frame__.stack0_0__->widestCharacter = stack1_7__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MemorialText.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MemorialText_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MemorialText* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_SoundSource* stack0_4__;
    Celeste_MemorialText* stack1_0__;
    System_String* stack1_3__;
    Celeste_MemorialText* stack2_1__;
    System_String* stack2_2__;
} Celeste_MemorialText_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MemorialText_Update(Celeste_MemorialText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    float stack0_5__;
    float stack1_1__;
    int32_t stack1_2__;
    bool stack1_4__;
    float stack2_0__;
    int32_t stack2_3__;
    untyped_ptr stack2_4__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MemorialText_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    stack0_3__ = frame__.stack0_2__->Paused;
    if (stack0_3__ == false) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->textSfx;
    frame__.stack0_4__ = Celeste_SoundSource_Pause(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
IL_0025:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Show;
    if (stack0_3__ != false) goto IL_0076;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->alpha;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->alpha;
    stack1_1__ = 0.0f;
    if (!(stack0_5__ <= stack1_1__)) goto IL_00cc;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->firstLineLength;
    stack1_1__ = (float)stack1_2__;
    frame__.stack0_0__->index = stack1_1__;
    goto IL_00cc;
IL_0076:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->alpha;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->alpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->alpha;
    stack1_1__ = 1.0f;
    if (!(stack0_5__ >= stack1_1__)) goto IL_00cc;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->index;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->message;
    stack2_3__ = System_String_get_Length(frame__.stack2_2__);
    stack2_0__ = (float)stack2_3__;
    stack3_0__ = 32.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->index = stack1_1__;
IL_00cc:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Show;
    if (stack0_3__ == false) goto IL_0148;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->alpha;
    stack1_1__ = 1.0f;
    if (!(stack0_5__ >= stack1_1__)) goto IL_0148;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->index;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->message;
    stack1_2__ = System_String_get_Length(frame__.stack1_3__);
    stack1_1__ = (float)stack1_2__;
    if (!(stack0_5__ < stack1_1__)) goto IL_0148;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->textSfxPlaying;
    if (stack0_3__ != false) goto IL_017a;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->textSfxPlaying = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->textSfx;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->Dreamy;
    if (stack1_4__ != false) goto IL_011f;
    frame__.stack1_3__ = Scan_string3532__;
    goto IL_0124;
IL_011f:
    frame__.stack1_3__ = Scan_string3533__;
IL_0124:
    stack2_4__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_4__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_4__, frame__.stack1_3__, (System_String*)stack2_4__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->textSfx;
    frame__.stack1_3__ = Scan_string1136__;
    stack2_0__ = 0.0f;
    frame__.stack0_4__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_4__, frame__.stack1_3__, stack2_0__);
    goto IL_017a;
IL_0148:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->textSfxPlaying;
    if (stack0_3__ == false) goto IL_017a;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->textSfxPlaying = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->textSfx;
    stack1_2__ = 1;
    frame__.stack0_4__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_4__, (bool)stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->textSfx;
    frame__.stack1_3__ = Scan_string1136__;
    stack2_0__ = 1.0f;
    frame__.stack0_4__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_4__, frame__.stack1_3__, stack2_0__);
IL_017a:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->textSfx;
    frame__.stack0_4__ = Celeste_SoundSource_Resume(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MemorialText.CountToNewline(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MemorialText_CountToNewline__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MemorialText* stack0_1__;
    System_String* stack0_2__;
    Celeste_MemorialText* stack1_0__;
    System_String* stack1_1__;
} Celeste_MemorialText_CountToNewline__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_MemorialText_CountToNewline__System_Int32(Celeste_MemorialText* this__, int32_t start)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_3__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MemorialText_CountToNewline__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = start;
    i = stack0_0__;
    goto IL_0008;
IL_0004:
    stack0_0__ = i;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    i = stack0_0__;
IL_0008:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->message;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_0__ >= stack1_2__) goto IL_0026;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->message;
    stack1_2__ = i;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_2__);
    stack1_2__ = 10;
    if (stack0_3__ != stack1_2__) goto IL_0004;
IL_0026:
    stack0_0__ = i;
    stack1_2__ = start;
    stack0_0__ = stack0_0__ - stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.MemorialText.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MemorialText_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_MemorialText* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_5__;
    Celeste_SaveData* stack0_7__;
    Monocle_Ease_Easer* stack0_9__;
    System_String* stack0_10__;
    Celeste_MemorialText* stack1_1__;
    Celeste_Memorial* stack1_2__;
    Monocle_Camera* stack2_0__;
    Celeste_MemorialText* stack2_2__;
    Celeste_Memorial* stack2_3__;
    System_String* stack2_7__;
    Monocle_Camera* stack3_0__;
} Celeste_MemorialText_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MemorialText_Render(Celeste_MemorialText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    int32_t num2 = 0;
    int32_t num3 = 0;
    float num4 = 0.0f;
    int32_t num5 = 0;
    int32_t i = 0;
    wchar_t c = L'\x0000';
    float num6 = 0.0f;
    float num7 = 0.0f;
    float num8 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    Celeste_Assists* stack0_8__;
    int32_t stack0_11__;
    wchar_t stack0_12__;
    double stack0_13__;
    float stack1_0__;
    int32_t stack1_3__;
    double stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack2_5__;
    double stack2_6__;
    float stack3_1__;
    int32_t stack3_2__;
    double stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MemorialText_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    stack0_3__ = Celeste_Level_get_FrozenOrPaused(frame__.stack0_2__);
    if (stack0_3__ != false) goto IL_003e;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    stack0_3__ = frame__.stack0_2__->Completed;
    if (stack0_3__ != false) goto IL_003e;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->index;
    stack1_0__ = 0.0f;
    if (!(stack0_4__ > stack1_0__)) goto IL_003e;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->alpha;
    stack1_0__ = 0.0f;
    if (stack0_4__ > stack1_0__) goto IL_003f;
IL_003e:
    il2c_return_unlink(&frame__);
IL_003f:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = frame__.stack0_2__->Camera;
    frame__.camera = frame__.stack0_5__;
    stack0_6__ = &val;
    memset(stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_6__ = &val;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Memorial;
    stack1_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_0__ = frame__.camera;
    stack2_1__ = Monocle_Camera_get_X(frame__.stack2_0__);
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_1__ = 6.0f;
    stack1_0__ = stack1_0__ * stack2_1__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->Memorial;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_3__);
    frame__.stack3_0__ = frame__.camera;
    stack3_1__ = Monocle_Camera_get_Y(frame__.stack3_0__);
    stack2_1__ = stack2_1__ - stack3_1__;
    stack3_1__ = 6.0f;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack3_1__ = 350.0f;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack3_1__ = Celeste_ActiveFont_get_LineHeight();
    stack4_0__ = 3.3f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack2_1__ = stack2_1__ - stack3_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_6__, stack1_0__, stack2_1__);
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_7__ == NULL) goto IL_00c7;
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    stack0_8__ = &frame__.stack0_7__->Assists;
    stack0_3__ = stack0_8__->MirrorMode;
    if (stack0_3__ == false) goto IL_00c7;
    stack0_6__ = &val;
    stack1_0__ = 1920.0f;
    stack2_4__ = val;
    stack2_1__ = stack2_4__.X;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack0_6__->X = stack1_0__;
IL_00c7:
    frame__.stack0_9__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->alpha;
    stack0_4__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_9__, stack1_0__);
    num = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->message;
    stack0_11__ = System_String_get_Length(frame__.stack0_10__);
    stack0_4__ = (float)stack0_11__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->index;
    stack0_4__ = System_Math_Min__System_Single_System_Single(stack0_4__, stack1_0__);
    stack0_11__ = (int32_t)stack0_4__;
    num2 = stack0_11__;
    stack0_11__ = 0;
    num3 = stack0_11__;
    stack0_4__ = 64.0f;
    stack1_0__ = 1.0f;
    stack2_1__ = num;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack0_4__ = stack0_4__ * stack1_0__;
    num4 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    stack0_11__ = Celeste_MemorialText_CountToNewline__System_Int32(frame__.stack0_0__, stack1_3__);
    num5 = stack0_11__;
    stack0_11__ = 0;
    i = stack0_11__;
    goto IL_0292;
IL_0114:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->message;
    stack1_3__ = i;
    stack0_12__ = System_String_get_Chars__System_Int32(frame__.stack0_10__, stack1_3__);
    c = stack0_12__;
    stack0_12__ = c;
    stack1_3__ = 10;
    if (stack0_12__ != stack1_3__) goto IL_014d;
    stack0_11__ = 0;
    num3 = stack0_11__;
    frame__.stack0_0__ = this__;
    stack1_3__ = i;
    stack2_5__ = 1;
    stack1_3__ = stack1_3__ + stack2_5__;
    stack0_11__ = Celeste_MemorialText_CountToNewline__System_Int32(frame__.stack0_0__, stack1_3__);
    num5 = stack0_11__;
    stack0_4__ = num4;
    stack1_0__ = Celeste_ActiveFont_get_LineHeight();
    stack2_1__ = 1.1f;
    stack1_0__ = stack1_0__ * stack2_1__;
    stack0_4__ = stack0_4__ + stack1_0__;
    num4 = stack0_4__;
    goto IL_028c;
IL_014d:
    stack0_4__ = 1.0f;
    num6 = stack0_4__;
    stack0_11__ = num5;
    stack0_11__ = -stack0_11__;
    stack0_4__ = (float)stack0_11__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->widestCharacter;
    stack0_4__ = stack0_4__ * stack1_0__;
    stack1_0__ = 2.0f;
    stack0_4__ = stack0_4__ / stack1_0__;
    stack1_3__ = num3;
    stack1_0__ = (float)stack1_3__;
    stack2_1__ = 0.5f;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->widestCharacter;
    stack1_0__ = stack1_0__ * stack2_1__;
    stack0_4__ = stack0_4__ + stack1_0__;
    num7 = stack0_4__;
    stack0_4__ = 0.0f;
    num8 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Dreamy;
    if (stack0_3__ == false) goto IL_0247;
    stack0_12__ = c;
    stack1_3__ = 32;
    if (stack0_12__ == stack1_3__) goto IL_0247;
    stack0_12__ = c;
    stack1_3__ = 45;
    if (stack0_12__ == stack1_3__) goto IL_0247;
    stack0_12__ = c;
    stack1_3__ = 10;
    if (stack0_12__ == stack1_3__) goto IL_0247;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->message;
    stack1_3__ = i;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->timer;
    stack3_1__ = 2.0f;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack3_2__ = i;
    stack3_1__ = (float)stack3_2__;
    stack4_0__ = 8.0f;
    stack3_1__ = stack3_1__ / stack4_0__;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack2_6__ = (double)stack2_1__;
    stack2_6__ = System_Math_Sin__System_Double(stack2_6__);
    stack3_3__ = 4.0;
    stack2_6__ = (double)stack2_6__ * (double)stack3_3__;
    stack2_5__ = (int32_t)stack2_6__;
    stack1_3__ = stack1_3__ + stack2_5__;
    frame__.stack2_2__ = this__;
    frame__.stack2_7__ = frame__.stack2_2__->message;
    stack2_5__ = System_String_get_Length(frame__.stack2_7__);
    stack1_3__ = stack1_3__ + stack2_5__;
    frame__.stack2_2__ = this__;
    frame__.stack2_7__ = frame__.stack2_2__->message;
    stack2_5__ = System_String_get_Length(frame__.stack2_7__);
    stack1_3__ = stack1_3__ % stack2_5__;
    stack0_12__ = System_String_get_Chars__System_Int32(frame__.stack0_10__, stack1_3__);
    c = stack0_12__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->timer;
    stack1_0__ = 2.0f;
    stack0_4__ = stack0_4__ * stack1_0__;
    stack1_3__ = i;
    stack1_0__ = (float)stack1_3__;
    stack2_1__ = 8.0f;
    stack1_0__ = stack1_0__ / stack2_1__;
    stack0_4__ = stack0_4__ + stack1_0__;
    stack0_13__ = (double)stack0_4__;
    stack0_13__ = System_Math_Sin__System_Double(stack0_13__);
    stack0_4__ = (float)stack0_13__;
    stack1_0__ = 8.0f;
    stack0_4__ = stack0_4__ * stack1_0__;
    num8 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->timer;
    stack1_0__ = 4.0f;
    stack0_4__ = stack0_4__ * stack1_0__;
    stack1_3__ = i;
    stack1_0__ = (float)stack1_3__;
    stack2_1__ = 16.0f;
    stack1_0__ = stack1_0__ / stack2_1__;
    stack0_4__ = stack0_4__ + stack1_0__;
    stack0_13__ = (double)stack0_4__;
    stack0_13__ = System_Math_Sin__System_Double(stack0_13__);
    stack1_4__ = 0.0;
    if (!(stack0_13__ < stack1_4__)) goto IL_0243;
    stack0_11__ = -1;
    goto IL_0244;
IL_0243:
    stack0_11__ = 1;
IL_0244:
    stack0_4__ = (float)stack0_11__;
    num6 = stack0_4__;
IL_0247:
    stack0_12__ = c;
    stack1_5__ = val;
    stack2_1__ = num7;
    stack3_1__ = num4;
    stack4_0__ = num8;
    stack3_1__ = stack3_1__ + stack4_0__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_1__, stack3_1__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_4__);
    stack2_1__ = 0.5f;
    stack3_1__ = 1.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_1__, stack3_1__);
    stack3_1__ = num6;
    stack4_0__ = 1.0f;
    memset(&stack3_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_4__, stack3_1__, stack4_0__);
    stack4_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = num;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_0__);
    Celeste_ActiveFont_Draw__System_Char_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_12__, stack1_5__, stack2_4__, stack3_4__, stack4_1__);
    stack0_11__ = num3;
    stack1_3__ = 1;
    stack0_11__ = stack0_11__ + stack1_3__;
    num3 = stack0_11__;
IL_028c:
    stack0_11__ = i;
    stack1_3__ = 1;
    stack0_11__ = stack0_11__ + stack1_3__;
    i = stack0_11__;
IL_0292:
    stack0_11__ = i;
    stack1_3__ = num2;
    if (stack0_11__ < stack1_3__) goto IL_0114;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_MemorialText_VTABLE_DECL__ Celeste_MemorialText_VTABLE__ = {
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
    (void (*)(void*))Celeste_MemorialText_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_MemorialText_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_MemorialText_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MemorialText, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_MemorialText_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_MemorialText, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MemorialText, "Celeste.MemorialText", IL2C_TYPE_REFERENCE, sizeof(Celeste_MemorialText), Monocle_Entity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MemorialText, Memorial)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MemorialText, message)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MemorialText, textSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MemorialText, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_MemorialText, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
