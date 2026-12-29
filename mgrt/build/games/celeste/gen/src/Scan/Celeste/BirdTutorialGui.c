// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdTutorialGui

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdTutorialGui

///////////////////////////////////////
// [3] Celeste.BirdTutorialGui..ctor(Monocle.Entity,Microsoft.Xna.Framework.Vector2,System.Object,System.Array<System.Object>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdTutorialGui__ctor__Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Object_System_Array__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdTutorialGui* stack0_0__;
    System_Object* stack0_1__;
    System_String* stack0_2__;
    Monocle_MTexture* stack0_3__;
    System_String* stack1_1__;
    Monocle_BitTag* stack1_3__;
    Monocle_Entity* stack1_5__;
    System_Object* stack1_7__;
    il2c_arraytype(System_Object)* stack1_8__;
    System_Runtime_CompilerServices_ArrayAdapter_Object_* stack1_9__;
    System_Collections_Generic_List_Object_* stack1_10__;
    Monocle_MTexture* stack1_11__;
} Celeste_BirdTutorialGui__ctor__Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Object_System_Array__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdTutorialGui__ctor__Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Object_System_Array__System_Object(Celeste_BirdTutorialGui* this__, Monocle_Entity* entity, Microsoft_Xna_Framework_Vector2 position, System_Object* info, il2c_arraytype(System_Object)* controls)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Color stack1_2__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdTutorialGui__ctor__Monocle_Entity_Microsoft_Xna_Framework_Vector2_System_Object_System_Array__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 8.0f;
    frame__.stack0_0__->buttonPadding = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string1248__;
    stack1_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_1__);
    frame__.stack0_0__->bgColor = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    stack2_0__ = 1.0f;
    stack3_0__ = 1.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single(&stack1_2__, stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__->lineColor = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string1249__;
    stack1_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_1__);
    frame__.stack0_0__->textColor = stack1_2__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_Tags_HUD_REF__;
    stack1_4__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_3__);
    Monocle_Entity_AddTag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = entity;
    frame__.stack0_0__->Entity = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_6__ = position;
    frame__.stack0_0__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = info;
    frame__.stack0_0__->info = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = controls;
    frame__.stack1_9__ = System_Runtime_CompilerServices_ArrayAdapter_Object__Wrap__System_Array__System_Object(frame__.stack1_8__);
    frame__.stack1_10__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Object_);
    System_Collections_Generic_List_Object___ctor__System_Collections_Generic_IEnumerable_Object_(frame__.stack1_10__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Object_, System_Runtime_CompilerServices_ArrayAdapter_Object_, frame__.stack1_9__));
    frame__.stack0_0__->controls = frame__.stack1_10__;
    frame__.stack0_1__ = info;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, System_String);
    if (frame__.stack0_2__ == NULL) goto IL_00ad;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = info;
    frame__.stack1_1__ = il2c_castclass(frame__.stack1_7__, System_String);
    stack1_6__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_1__);
    stack1_0__ = stack1_6__.X;
    frame__.stack0_0__->infoWidth = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = Celeste_ActiveFont_get_LineHeight();
    frame__.stack0_0__->infoHeight = stack1_0__;
    goto IL_00d9;
IL_00ad:
    frame__.stack0_1__ = info;
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_1__, Monocle_MTexture);
    if (frame__.stack0_3__ == NULL) goto IL_00d9;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = info;
    frame__.stack1_11__ = il2c_castclass(frame__.stack1_7__, Monocle_MTexture);
    stack1_4__ = Monocle_MTexture_get_Width(frame__.stack1_11__);
    stack1_0__ = (float)stack1_4__;
    frame__.stack0_0__->infoWidth = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = info;
    frame__.stack1_11__ = il2c_castclass(frame__.stack1_7__, Monocle_MTexture);
    stack1_4__ = Monocle_MTexture_get_Height(frame__.stack1_11__);
    stack1_0__ = (float)stack1_4__;
    frame__.stack0_0__->infoHeight = stack1_0__;
IL_00d9:
    frame__.stack0_0__ = this__;
    Celeste_BirdTutorialGui_UpdateControlsSize(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BirdTutorialGui.UpdateControlsSize()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BirdTutorialGui_UpdateControlsSize_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdTutorialGui_UpdateControlsSize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* control;
    Celeste_BirdTutorialGui* stack0_0__;
    System_Collections_Generic_List_Object_* stack0_1__;
    System_Object* stack0_5__;
    System_ValueType* stack0_6__;
    System_String* stack0_7__;
    Monocle_MTexture* stack0_8__;
    Celeste_BirdTutorialGui* stack1_1__;
    System_Object* stack2_0__;
    Monocle_VirtualButton* stack2_2__;
    Monocle_MTexture* stack2_3__;
    System_String* stack2_7__;
    Celeste_BirdTutorialGui* stack3_1__;
    System_String* stack4_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Object__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Object__Enumerator* stack0_2___value_ptr__;
} Celeste_BirdTutorialGui_UpdateControlsSize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdTutorialGui_UpdateControlsSize(Celeste_BirdTutorialGui* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Object__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Object__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Object__Enumerator* stack0_3__;
    bool stack0_4__;
    float stack1_0__;
    Celeste_BirdTutorialGui_ButtonPrompt stack2_1__;
    int32_t stack2_4__;
    float stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack2_6__;
    int32_t stack3_0__;
    float stack3_2__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdTutorialGui_UpdateControlsSize_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Object__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Object__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    frame__.stack0_0__->controlsWidth = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->controls;
    stack0_2__ = System_Collections_Generic_List_Object__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_BirdTutorialGui_UpdateControlsSize_ExceptionFilter0__)
    {
        goto IL_00e4;
    IL_001c:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Object__Enumerator_get_Current(stack0_3__);
        frame__.control = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.control;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_BirdTutorialGui_ButtonPrompt);
        if (frame__.stack0_6__ == NULL) goto IL_0067;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = this__;
        stack1_0__ = frame__.stack1_1__->controlsWidth;
        frame__.stack2_0__ = frame__.control;
        stack2_1__ = *il2c_unbox(frame__.stack2_0__, Celeste_BirdTutorialGui_ButtonPrompt);
        frame__.stack2_2__ = Celeste_BirdTutorialGui_ButtonPromptToVirtualButton__Celeste_BirdTutorialGui_ButtonPrompt(stack2_1__);
        stack3_0__ = 0;
        frame__.stack4_0__ = Scan_string1250__;
        frame__.stack2_3__ = Celeste_Input_GuiButton__Monocle_VirtualButton_Celeste_Input_PrefixMode_System_String(frame__.stack2_2__, (Celeste_Input_PrefixMode)stack3_0__, frame__.stack4_0__);
        stack2_4__ = Monocle_MTexture_get_Width(frame__.stack2_3__);
        stack2_5__ = (float)stack2_4__;
        frame__.stack3_1__ = this__;
        stack3_2__ = frame__.stack3_1__->buttonPadding;
        stack4_1__ = 2.0f;
        stack3_2__ = stack3_2__ * stack4_1__;
        stack2_5__ = stack2_5__ + stack3_2__;
        stack1_0__ = stack1_0__ + stack2_5__;
        frame__.stack0_0__->controlsWidth = stack1_0__;
        goto IL_00e4;
    IL_0067:
        frame__.stack0_5__ = frame__.control;
        frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Microsoft_Xna_Framework_Vector2);
        if (frame__.stack0_6__ == NULL) goto IL_009c;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = this__;
        stack1_0__ = frame__.stack1_1__->controlsWidth;
        frame__.stack2_0__ = frame__.control;
        stack2_6__ = *il2c_unbox(frame__.stack2_0__, Microsoft_Xna_Framework_Vector2);
        frame__.stack2_3__ = Celeste_Input_GuiDirection__Microsoft_Xna_Framework_Vector2(stack2_6__);
        stack2_4__ = Monocle_MTexture_get_Width(frame__.stack2_3__);
        stack2_5__ = (float)stack2_4__;
        frame__.stack3_1__ = this__;
        stack3_2__ = frame__.stack3_1__->buttonPadding;
        stack4_1__ = 2.0f;
        stack3_2__ = stack3_2__ * stack4_1__;
        stack2_5__ = stack2_5__ + stack3_2__;
        stack1_0__ = stack1_0__ + stack2_5__;
        frame__.stack0_0__->controlsWidth = stack1_0__;
        goto IL_00e4;
    IL_009c:
        frame__.stack0_5__ = frame__.control;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_5__, System_String);
        if (frame__.stack0_7__ == NULL) goto IL_00c3;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = this__;
        stack1_0__ = frame__.stack1_1__->controlsWidth;
        frame__.stack2_0__ = frame__.control;
        frame__.stack2_7__ = frame__.stack2_0__->vptr0__->ToString(frame__.stack2_0__);
        stack2_6__ = Celeste_ActiveFont_Measure__System_String(frame__.stack2_7__);
        stack2_5__ = stack2_6__.X;
        stack1_0__ = stack1_0__ + stack2_5__;
        frame__.stack0_0__->controlsWidth = stack1_0__;
        goto IL_00e4;
    IL_00c3:
        frame__.stack0_5__ = frame__.control;
        frame__.stack0_8__ = il2c_isinst(frame__.stack0_5__, Monocle_MTexture);
        if (frame__.stack0_8__ == NULL) goto IL_00e4;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = this__;
        stack1_0__ = frame__.stack1_1__->controlsWidth;
        frame__.stack2_0__ = frame__.control;
        frame__.stack2_3__ = il2c_castclass(frame__.stack2_0__, Monocle_MTexture);
        stack2_4__ = Monocle_MTexture_get_Width(frame__.stack2_3__);
        stack2_5__ = (float)stack2_4__;
        stack1_0__ = stack1_0__ + stack2_5__;
        frame__.stack0_0__->controlsWidth = stack1_0__;
    IL_00e4:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Object__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_001c;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Object__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0100);
    }
    il2c_end_try(nest0);
IL_0100:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BirdTutorialGui.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdTutorialGui_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BirdTutorialGui* stack0_0__;
    Celeste_BirdTutorialGui* stack1_0__;
    Celeste_BirdTutorialGui* stack2_0__;
} Celeste_BirdTutorialGui_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdTutorialGui_Update(Celeste_BirdTutorialGui* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    bool stack2_1__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdTutorialGui_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_BirdTutorialGui_UpdateControlsSize(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Scale;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Open;
    stack3_0__ = 0;
    stack2_2__ = (uint32_t)stack2_1__ > (uint32_t)stack3_0__;
    stack2_3__ = (float)stack2_2__;
    stack3_1__ = Monocle_Engine_get_RawDeltaTime();
    stack4_0__ = 8.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_3__, stack3_1__);
    frame__.stack0_0__->Scale = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BirdTutorialGui.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BirdTutorialGui_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdTutorialGui_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Monocle_Camera* camera;
    System_Object* control;
    Monocle_MTexture* mTexture;
    Monocle_MTexture* mTexture2;
    Monocle_MTexture* mTexture3;
    Celeste_BirdTutorialGui* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_PlayerDeadBody* stack0_4__;
    Monocle_Camera* stack0_7__;
    Monocle_Entity* stack0_8__;
    Celeste_SaveData* stack0_10__;
    System_Object* stack0_15__;
    System_String* stack0_16__;
    Monocle_MTexture* stack0_17__;
    System_Collections_Generic_List_Object_* stack0_18__;
    System_ValueType* stack0_20__;
    Monocle_VirtualButton* stack0_22__;
    Celeste_BirdTutorialGui* stack1_1__;
    Monocle_Camera* stack1_3__;
    System_String* stack1_6__;
    Celeste_BirdTutorialGui* stack2_3__;
    System_String* stack2_4__;
    Monocle_MTexture* stack2_5__;
    Celeste_BirdTutorialGui* stack3_1__;
    Monocle_MTexture* stack3_4__;
    Celeste_BirdTutorialGui* stack4_1__;
    Celeste_BirdTutorialGui* stack5_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local11___type__;
    const System_Collections_Generic_List_Object__Enumerator* local11___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_19___type__;
    const System_Collections_Generic_List_Object__Enumerator* stack0_19___value_ptr__;
} Celeste_BirdTutorialGui_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BirdTutorialGui_Render(Celeste_BirdTutorialGui* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile float lineHeight = 0.0f;
    volatile float num = 0.0f;
    volatile float num2 = 0.0f;
    volatile float num4 = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 val2;
    memset((void*)&val2, 0x00, sizeof val2);
    volatile Microsoft_Xna_Framework_Vector2 val3;
    memset((void*)&val3, 0x00, sizeof val3);
    volatile int32_t i = 0;
    volatile float num5 = 0.0f;
    volatile System_Collections_Generic_List_Object__Enumerator local11__;
    memset((void*)&local11__, 0x00, sizeof local11__);
    volatile Microsoft_Xna_Framework_Vector2 val4;
    memset((void*)&val4, 0x00, sizeof val4);
    volatile float x = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    float stack0_5__;
    System_Collections_Generic_List_Object__Enumerator* stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    Celeste_Assists* stack0_11__;
    Microsoft_Xna_Framework_Vector2* stack0_12__;
    float* stack0_13__;
    int32_t stack0_14__;
    System_Collections_Generic_List_Object__Enumerator stack0_19__;
    memset(&stack0_19__, 0, sizeof stack0_19__);
    Celeste_BirdTutorialGui_ButtonPrompt stack0_21__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float* stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Color stack3_3__;
    int32_t stack3_5__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_2__;
    Microsoft_Xna_Framework_Vector2 stack4_3__;
    int32_t stack4_4__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdTutorialGui_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 29, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Object__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Object__Enumerator), NULL };
    frame__.local11___value_ptr__ = &local11__;
    frame__.stack0_19___value_ptr__ = &stack0_19__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.level;
    stack0_3__ = Celeste_Level_get_FrozenOrPaused(frame__.stack0_2__);
    if (stack0_3__ != false) goto IL_0029;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_4__ = frame__.stack0_2__->RetryPlayerCorpse;
    if (frame__.stack0_4__ != NULL) goto IL_0029;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->Scale;
    stack1_0__ = 0.0f;
    if (!(stack0_5__ <= stack1_0__)) goto IL_002a;
IL_0029:
    il2c_return_unlink(&frame__);
IL_002a:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = frame__.stack0_2__->Camera;
    frame__.camera = frame__.stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->Entity;
    stack0_9__ = frame__.stack0_8__->Position;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_2__);
    frame__.stack1_3__ = frame__.camera;
    stack1_2__ = Monocle_Camera_get_Position(frame__.stack1_3__);
    stack1_2__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_2__);
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_2__);
    val = stack0_9__;
    frame__.stack0_10__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_10__ == NULL) goto IL_0088;
    frame__.stack0_10__ = *Celeste_SaveData_Instance_REF__;
    stack0_11__ = &frame__.stack0_10__->Assists;
    stack0_3__ = stack0_11__->MirrorMode;
    if (stack0_3__ == false) goto IL_0088;
    stack0_12__ = &val;
    stack1_0__ = 320.0f;
    stack2_0__ = val;
    stack2_1__ = stack2_0__.X;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack0_12__->X = stack1_0__;
IL_0088:
    stack0_12__ = &val;
    stack0_13__ = &stack0_12__->X;
    stack1_4__ = stack0_13__;
    stack1_0__ = *stack1_4__;
    stack2_1__ = 6.0f;
    stack1_0__ = stack1_0__ * stack2_1__;
    *stack0_13__ = stack1_0__;
    stack0_12__ = &val;
    stack0_13__ = &stack0_12__->Y;
    stack1_4__ = stack0_13__;
    stack1_0__ = *stack1_4__;
    stack2_1__ = 6.0f;
    stack1_0__ = stack1_0__ * stack2_1__;
    *stack0_13__ = stack1_0__;
    stack0_5__ = Celeste_ActiveFont_get_LineHeight();
    lineHeight = stack0_5__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->controlsWidth;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->infoWidth;
    stack0_5__ = System_Math_Max__System_Single_System_Single(stack0_5__, stack1_0__);
    stack1_0__ = 64.0f;
    stack0_5__ = stack0_5__ + stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Scale;
    stack0_5__ = stack0_5__ * stack1_0__;
    num = stack0_5__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->infoHeight;
    stack1_0__ = lineHeight;
    stack0_5__ = stack0_5__ + stack1_0__;
    stack1_0__ = 32.0f;
    stack0_5__ = stack0_5__ + stack1_0__;
    num2 = stack0_5__;
    stack0_9__ = val;
    stack0_5__ = stack0_9__.X;
    stack1_0__ = num;
    stack2_1__ = 2.0f;
    stack1_0__ = stack1_0__ / stack2_1__;
    stack0_5__ = stack0_5__ - stack1_0__;
    stack1_2__ = val;
    stack1_0__ = stack1_2__.Y;
    stack2_1__ = num2;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_1__ = 32.0f;
    stack1_0__ = stack1_0__ - stack2_1__;
    num4 = stack1_0__;
    stack1_0__ = stack0_5__;
    stack2_1__ = 6.0f;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_1__ = num4;
    stack3_0__ = 6.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = num;
    stack4_0__ = 12.0f;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = num2;
    stack5_0__ = 12.0f;
    stack4_0__ = stack4_0__ + stack5_0__;
    frame__.stack5_1__ = this__;
    stack5_2__ = frame__.stack5_1__->lineColor;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack1_0__, stack2_1__, stack3_0__, stack4_0__, stack5_2__);
    stack1_0__ = num4;
    stack2_1__ = num;
    stack3_0__ = num2;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->bgColor;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_5__, stack1_0__, stack2_1__, stack3_0__, stack4_2__);
    stack0_14__ = 0;
    i = stack0_14__;
    goto IL_01c1;
IL_0141:
    stack0_14__ = 73;
    stack1_5__ = i;
    stack2_2__ = 2;
    stack1_5__ = stack1_5__ * stack2_2__;
    stack0_14__ = stack0_14__ - stack1_5__;
    stack0_5__ = (float)stack0_14__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Scale;
    stack0_5__ = stack0_5__ * stack1_0__;
    num5 = stack0_5__;
    stack0_9__ = val;
    stack0_5__ = stack0_9__.X;
    stack1_0__ = num5;
    stack2_1__ = 2.0f;
    stack1_0__ = stack1_0__ / stack2_1__;
    stack0_5__ = stack0_5__ - stack1_0__;
    stack1_0__ = num4;
    stack2_1__ = num2;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack2_2__ = i;
    stack2_1__ = (float)stack2_2__;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack2_1__ = num5;
    stack3_0__ = 1.0f;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->lineColor;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_5__, stack1_0__, stack2_1__, stack3_0__, stack4_2__);
    stack0_5__ = num5;
    stack1_0__ = 12.0f;
    if (!(stack0_5__ > stack1_0__)) goto IL_01bb;
    stack0_9__ = val;
    stack0_5__ = stack0_9__.X;
    stack1_0__ = num5;
    stack2_1__ = 2.0f;
    stack1_0__ = stack1_0__ / stack2_1__;
    stack0_5__ = stack0_5__ - stack1_0__;
    stack1_0__ = 6.0f;
    stack0_5__ = stack0_5__ + stack1_0__;
    stack1_0__ = num4;
    stack2_1__ = num2;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack2_2__ = i;
    stack2_1__ = (float)stack2_2__;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack2_1__ = num5;
    stack3_0__ = 12.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = 1.0f;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->bgColor;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_5__, stack1_0__, stack2_1__, stack3_0__, stack4_2__);
IL_01bb:
    stack0_14__ = i;
    stack1_5__ = 1;
    stack0_14__ = stack0_14__ + stack1_5__;
    i = stack0_14__;
IL_01c1:
    stack0_14__ = i;
    stack1_5__ = 36;
    if (stack0_14__ <= stack1_5__) goto IL_0141;
    stack0_5__ = num;
    stack1_0__ = 3.0f;
    if (stack0_5__ > stack1_0__) goto IL_01d4;
    il2c_return_unlink(&frame__);
IL_01d4:
    stack0_12__ = &val2;
    memset(stack0_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_12__ = &val2;
    stack1_2__ = val;
    stack1_0__ = stack1_2__.X;
    stack2_1__ = num4;
    stack3_0__ = 16.0f;
    stack2_1__ = stack2_1__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_12__, stack1_0__, stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->info;
    frame__.stack0_16__ = il2c_isinst(frame__.stack0_15__, System_String);
    if (frame__.stack0_16__ == NULL) goto IL_0237;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->info;
    frame__.stack0_16__ = il2c_castclass(frame__.stack0_15__, System_String);
    stack1_2__ = val2;
    stack2_1__ = 0.5f;
    stack3_0__ = 0.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_1__, stack3_0__);
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Scale;
    stack4_0__ = 1.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_0__);
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->textColor;
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_16__, stack1_2__, stack2_0__, stack3_2__, stack4_2__);
    goto IL_027a;
IL_0237:
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->info;
    frame__.stack0_17__ = il2c_isinst(frame__.stack0_15__, Monocle_MTexture);
    if (frame__.stack0_17__ == NULL) goto IL_027a;
    frame__.stack0_0__ = this__;
    frame__.stack0_15__ = frame__.stack0_0__->info;
    frame__.stack0_17__ = il2c_castclass(frame__.stack0_15__, Monocle_MTexture);
    stack1_2__ = val2;
    stack2_1__ = 0.5f;
    stack3_0__ = 0.0f;
    memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_1__, stack3_0__);
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->Scale;
    stack5_0__ = 1.0f;
    memset(&stack4_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_3__, stack4_0__, stack5_0__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_17__, stack1_2__, stack2_0__, stack3_3__, stack4_3__);
IL_027a:
    stack0_12__ = &val2;
    stack0_13__ = &stack0_12__->Y;
    stack1_4__ = stack0_13__;
    stack1_0__ = *stack1_4__;
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->infoHeight;
    stack3_0__ = lineHeight;
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack1_0__ = stack1_0__ + stack2_1__;
    *stack0_13__ = stack1_0__;
    stack0_12__ = &val3;
    memset(stack0_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_12__ = &val3;
    stack1_0__ = 0.0f;
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->controlsWidth;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_1__ = 2.0f;
    stack1_0__ = stack1_0__ / stack2_1__;
    stack2_1__ = 0.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_12__, stack1_0__, stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_18__ = frame__.stack0_0__->controls;
    stack0_19__ = System_Collections_Generic_List_Object__GetEnumerator(frame__.stack0_18__);
    local11__ = stack0_19__;
    il2c_try(nest0, Celeste_BirdTutorialGui_Render_ExceptionFilter0__)
    {
        goto IL_0541;
    IL_02cb:
        stack0_6__ = &local11__;
        frame__.stack0_15__ = System_Collections_Generic_List_Object__Enumerator_get_Current(stack0_6__);
        frame__.control = frame__.stack0_15__;
        frame__.stack0_15__ = frame__.control;
        frame__.stack0_20__ = il2c_isinst(frame__.stack0_15__, Celeste_BirdTutorialGui_ButtonPrompt);
        if (frame__.stack0_20__ == NULL) goto IL_0363;
        frame__.stack0_15__ = frame__.control;
        stack0_21__ = *il2c_unbox(frame__.stack0_15__, Celeste_BirdTutorialGui_ButtonPrompt);
        frame__.stack0_22__ = Celeste_BirdTutorialGui_ButtonPromptToVirtualButton__Celeste_BirdTutorialGui_ButtonPrompt(stack0_21__);
        stack1_5__ = 0;
        frame__.stack2_4__ = Scan_string1250__;
        frame__.stack0_17__ = Celeste_Input_GuiButton__Monocle_VirtualButton_Celeste_Input_PrefixMode_System_String(frame__.stack0_22__, (Celeste_Input_PrefixMode)stack1_5__, frame__.stack2_4__);
        frame__.mTexture = frame__.stack0_17__;
        stack0_12__ = &val3;
        stack0_13__ = &stack0_12__->X;
        stack1_4__ = stack0_13__;
        stack1_0__ = *stack1_4__;
        frame__.stack2_3__ = this__;
        stack2_1__ = frame__.stack2_3__->buttonPadding;
        stack1_0__ = stack1_0__ + stack2_1__;
        *stack0_13__ = stack1_0__;
        frame__.stack0_17__ = frame__.mTexture;
        stack1_2__ = val2;
        stack2_1__ = 0.0f;
        stack3_2__ = val3;
        stack3_0__ = stack3_2__.X;
        stack2_1__ = stack2_1__ - stack3_0__;
        frame__.stack3_4__ = frame__.mTexture;
        stack3_5__ = Monocle_MTexture_get_Height(frame__.stack3_4__);
        stack4_4__ = 2;
        stack3_5__ = stack3_5__ / stack4_4__;
        stack3_0__ = (float)stack3_5__;
        memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_1__, stack3_0__);
        stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
        frame__.stack4_1__ = this__;
        stack4_0__ = frame__.stack4_1__->Scale;
        stack5_0__ = 1.0f;
        memset(&stack4_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_3__, stack4_0__, stack5_0__);
        Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_17__, stack1_2__, stack2_0__, stack3_3__, stack4_3__);
        stack0_12__ = &val3;
        stack0_13__ = &stack0_12__->X;
        stack1_4__ = stack0_13__;
        stack1_0__ = *stack1_4__;
        frame__.stack2_5__ = frame__.mTexture;
        stack2_2__ = Monocle_MTexture_get_Width(frame__.stack2_5__);
        stack2_1__ = (float)stack2_2__;
        frame__.stack3_1__ = this__;
        stack3_0__ = frame__.stack3_1__->buttonPadding;
        stack2_1__ = stack2_1__ + stack3_0__;
        stack1_0__ = stack1_0__ + stack2_1__;
        *stack0_13__ = stack1_0__;
        goto IL_0541;
    IL_0363:
        frame__.stack0_15__ = frame__.control;
        frame__.stack0_20__ = il2c_isinst(frame__.stack0_15__, Microsoft_Xna_Framework_Vector2);
        if (frame__.stack0_20__ == NULL) goto IL_0417;
        frame__.stack0_15__ = frame__.control;
        stack0_9__ = *il2c_unbox(frame__.stack0_15__, Microsoft_Xna_Framework_Vector2);
        val4 = stack0_9__;
        frame__.stack0_10__ = *Celeste_SaveData_Instance_REF__;
        if (frame__.stack0_10__ == NULL) goto IL_03a4;
        frame__.stack0_10__ = *Celeste_SaveData_Instance_REF__;
        stack0_11__ = &frame__.stack0_10__->Assists;
        stack0_3__ = stack0_11__->MirrorMode;
        if (stack0_3__ == false) goto IL_03a4;
        stack0_12__ = &val4;
        stack1_0__ = 0.0f;
        stack2_0__ = val4;
        stack2_1__ = stack2_0__.X;
        stack1_0__ = stack1_0__ - stack2_1__;
        stack0_12__->X = stack1_0__;
    IL_03a4:
        stack0_9__ = val4;
        frame__.stack0_17__ = Celeste_Input_GuiDirection__Microsoft_Xna_Framework_Vector2(stack0_9__);
        frame__.mTexture2 = frame__.stack0_17__;
        stack0_12__ = &val3;
        stack0_13__ = &stack0_12__->X;
        stack1_4__ = stack0_13__;
        stack1_0__ = *stack1_4__;
        frame__.stack2_3__ = this__;
        stack2_1__ = frame__.stack2_3__->buttonPadding;
        stack1_0__ = stack1_0__ + stack2_1__;
        *stack0_13__ = stack1_0__;
        frame__.stack0_17__ = frame__.mTexture2;
        stack1_2__ = val2;
        stack2_1__ = 0.0f;
        stack3_2__ = val3;
        stack3_0__ = stack3_2__.X;
        stack2_1__ = stack2_1__ - stack3_0__;
        frame__.stack3_4__ = frame__.mTexture2;
        stack3_5__ = Monocle_MTexture_get_Height(frame__.stack3_4__);
        stack4_4__ = 2;
        stack3_5__ = stack3_5__ / stack4_4__;
        stack3_0__ = (float)stack3_5__;
        memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_1__, stack3_0__);
        stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
        frame__.stack4_1__ = this__;
        stack4_0__ = frame__.stack4_1__->Scale;
        stack5_0__ = 1.0f;
        memset(&stack4_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_3__, stack4_0__, stack5_0__);
        Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_17__, stack1_2__, stack2_0__, stack3_3__, stack4_3__);
        stack0_12__ = &val3;
        stack0_13__ = &stack0_12__->X;
        stack1_4__ = stack0_13__;
        stack1_0__ = *stack1_4__;
        frame__.stack2_5__ = frame__.mTexture2;
        stack2_2__ = Monocle_MTexture_get_Width(frame__.stack2_5__);
        stack2_1__ = (float)stack2_2__;
        frame__.stack3_1__ = this__;
        stack3_0__ = frame__.stack3_1__->buttonPadding;
        stack2_1__ = stack2_1__ + stack3_0__;
        stack1_0__ = stack1_0__ + stack2_1__;
        *stack0_13__ = stack1_0__;
        goto IL_0541;
    IL_0417:
        frame__.stack0_15__ = frame__.control;
        frame__.stack0_16__ = il2c_isinst(frame__.stack0_15__, System_String);
        if (frame__.stack0_16__ == NULL) goto IL_04e2;
        frame__.stack0_15__ = frame__.control;
        frame__.stack0_16__ = frame__.stack0_15__->vptr0__->ToString(frame__.stack0_15__);
        frame__.stack1_6__ = frame__.stack0_16__;
        stack1_2__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_6__);
        stack1_0__ = stack1_2__.X;
        x = stack1_0__;
        frame__.stack1_6__ = frame__.stack0_16__;
        stack2_0__ = val2;
        stack3_0__ = 1.0f;
        stack4_0__ = 2.0f;
        memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_0__);
        stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_0__, stack3_2__);
        stack3_0__ = 0.0f;
        stack4_3__ = val3;
        stack4_0__ = stack4_3__.X;
        stack3_0__ = stack3_0__ - stack4_0__;
        stack4_0__ = x;
        stack3_0__ = stack3_0__ / stack4_0__;
        stack4_0__ = 0.5f;
        memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_0__);
        frame__.stack4_1__ = this__;
        stack4_0__ = frame__.stack4_1__->Scale;
        stack5_0__ = 1.0f;
        memset(&stack4_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_3__, stack4_0__, stack5_0__);
        frame__.stack5_1__ = this__;
        stack5_2__ = frame__.stack5_1__->textColor;
        Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack1_6__, stack2_0__, stack3_2__, stack4_3__, stack5_2__);
        stack1_2__ = val2;
        stack2_1__ = 1.0f;
        stack3_0__ = -2.0f;
        memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_1__, stack3_0__);
        stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
        stack2_1__ = 0.0f;
        stack3_2__ = val3;
        stack3_0__ = stack3_2__.X;
        stack2_1__ = stack2_1__ - stack3_0__;
        stack3_0__ = x;
        stack2_1__ = stack2_1__ / stack3_0__;
        stack3_0__ = 0.5f;
        memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_1__, stack3_0__);
        frame__.stack3_1__ = this__;
        stack3_0__ = frame__.stack3_1__->Scale;
        stack4_0__ = 1.0f;
        memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_0__);
        stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
        Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_16__, stack1_2__, stack2_0__, stack3_2__, stack4_2__);
        stack0_12__ = &val3;
        stack0_13__ = &stack0_12__->X;
        stack1_4__ = stack0_13__;
        stack1_0__ = *stack1_4__;
        stack2_1__ = x;
        stack3_0__ = 1.0f;
        stack2_1__ = stack2_1__ + stack3_0__;
        stack1_0__ = stack1_0__ + stack2_1__;
        *stack0_13__ = stack1_0__;
        goto IL_0541;
    IL_04e2:
        frame__.stack0_15__ = frame__.control;
        frame__.stack0_17__ = il2c_isinst(frame__.stack0_15__, Monocle_MTexture);
        if (frame__.stack0_17__ == NULL) goto IL_0541;
        frame__.stack0_15__ = frame__.control;
        frame__.stack0_17__ = il2c_castclass(frame__.stack0_15__, Monocle_MTexture);
        frame__.mTexture3 = frame__.stack0_17__;
        frame__.stack0_17__ = frame__.mTexture3;
        stack1_2__ = val2;
        stack2_1__ = 0.0f;
        stack3_2__ = val3;
        stack3_0__ = stack3_2__.X;
        stack2_1__ = stack2_1__ - stack3_0__;
        frame__.stack3_4__ = frame__.mTexture3;
        stack3_5__ = Monocle_MTexture_get_Height(frame__.stack3_4__);
        stack4_4__ = 2;
        stack3_5__ = stack3_5__ / stack4_4__;
        stack3_0__ = (float)stack3_5__;
        memset(&stack2_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_0__, stack2_1__, stack3_0__);
        stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
        frame__.stack4_1__ = this__;
        stack4_0__ = frame__.stack4_1__->Scale;
        stack5_0__ = 1.0f;
        memset(&stack4_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_3__, stack4_0__, stack5_0__);
        Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_17__, stack1_2__, stack2_0__, stack3_3__, stack4_3__);
        stack0_12__ = &val3;
        stack0_13__ = &stack0_12__->X;
        stack1_4__ = stack0_13__;
        stack1_0__ = *stack1_4__;
        frame__.stack2_5__ = frame__.mTexture3;
        stack2_2__ = Monocle_MTexture_get_Width(frame__.stack2_5__);
        stack2_1__ = (float)stack2_2__;
        stack1_0__ = stack1_0__ + stack2_1__;
        *stack0_13__ = stack1_0__;
    IL_0541:
        stack0_6__ = &local11__;
        stack0_3__ = System_Collections_Generic_List_Object__Enumerator_MoveNext(stack0_6__);
        if (stack0_3__ != false) goto IL_02cb;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local11__;
        System_Collections_Generic_List_Object__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_055d);
    }
    il2c_end_try(nest0);
IL_055d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BirdTutorialGui.ButtonPromptToVirtualButton(Celeste.BirdTutorialGui.ButtonPrompt)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BirdTutorialGui_ButtonPromptToVirtualButton__Celeste_BirdTutorialGui_ButtonPrompt_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* local0__;
    Monocle_VirtualButton* stack0_1__;
} Celeste_BirdTutorialGui_ButtonPromptToVirtualButton__Celeste_BirdTutorialGui_ButtonPrompt_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_VirtualButton* Celeste_BirdTutorialGui_ButtonPromptToVirtualButton__Celeste_BirdTutorialGui_ButtonPrompt(Celeste_BirdTutorialGui_ButtonPrompt prompt)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_BirdTutorialGui_ButtonPrompt stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BirdTutorialGui_ButtonPromptToVirtualButton__Celeste_BirdTutorialGui_ButtonPrompt_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = prompt;
    if ((uint32_t)stack0_0__ == 0u) goto IL_0018;
    if ((uint32_t)stack0_0__ == 1u) goto IL_0020;
    if ((uint32_t)stack0_0__ == 2u) goto IL_0028;
    if ((uint32_t)stack0_0__ == 3u) goto IL_0030;
    goto IL_0038;
IL_0018:
    frame__.stack0_1__ = *Celeste_Input_Dash_REF__;
    frame__.local0__ = frame__.stack0_1__;
    goto IL_003e;
IL_0020:
    frame__.stack0_1__ = *Celeste_Input_Jump_REF__;
    frame__.local0__ = frame__.stack0_1__;
    goto IL_003e;
IL_0028:
    frame__.stack0_1__ = *Celeste_Input_Grab_REF__;
    frame__.local0__ = frame__.stack0_1__;
    goto IL_003e;
IL_0030:
    frame__.stack0_1__ = *Celeste_Input_Talk_REF__;
    frame__.local0__ = frame__.stack0_1__;
    goto IL_003e;
IL_0038:
    frame__.stack0_1__ = *Celeste_Input_Jump_REF__;
    frame__.local0__ = frame__.stack0_1__;
IL_003e:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_BirdTutorialGui_VTABLE_DECL__ Celeste_BirdTutorialGui_VTABLE__ = {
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
    (void (*)(void*))Celeste_BirdTutorialGui_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_BirdTutorialGui_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_BirdTutorialGui_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdTutorialGui, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_BirdTutorialGui_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BirdTutorialGui, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdTutorialGui, "Celeste.BirdTutorialGui", IL2C_TYPE_REFERENCE, sizeof(Celeste_BirdTutorialGui), Monocle_Entity, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdTutorialGui, Entity)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdTutorialGui, info)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BirdTutorialGui, controls)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdTutorialGui, Microsoft_Xna_Framework_Color, bgColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdTutorialGui, Microsoft_Xna_Framework_Color, lineColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BirdTutorialGui, Microsoft_Xna_Framework_Color, textColor)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdTutorialGui, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BirdTutorialGui, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BirdTutorialGui

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BirdTutorialGui.ButtonPrompt

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BirdTutorialGui_ButtonPrompt, "Celeste.BirdTutorialGui+ButtonPrompt", IL2C_TYPE_INTEGER, sizeof(Celeste_BirdTutorialGui_ButtonPrompt), System_Enum, 0, 0)
    (uintptr_t)4,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Dash",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Jump",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Grab",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"Talk",
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
