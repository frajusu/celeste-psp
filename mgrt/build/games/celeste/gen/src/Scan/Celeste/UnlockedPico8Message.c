// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.UnlockedPico8Message

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.UnlockedPico8Message

extern /* private */ System_Collections_IEnumerator* Celeste_UnlockedPico8Message_Routine(Celeste_UnlockedPico8Message* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.UnlockedPico8Message

///////////////////////////////////////
// [3] Celeste.UnlockedPico8Message..ctor(System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedPico8Message__ctor__System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockedPico8Message* stack0_0__;
    System_Action* stack1_0__;
} Celeste_UnlockedPico8Message__ctor__System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UnlockedPico8Message__ctor__System_Action(Celeste_UnlockedPico8Message* this__, System_Action* callback)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedPico8Message__ctor__System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = callback;
    frame__.stack0_0__->callback = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.UnlockedPico8Message.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedPico8Message_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockedPico8Message* stack0_0__;
    Monocle_Scene* stack1_0__;
    Monocle_BitTag* stack1_1__;
    Monocle_PixelFontSize* stack1_3__;
    System_String* stack1_4__;
    Celeste_UnlockedPico8Message* stack1_5__;
    System_Collections_IEnumerator* stack1_6__;
    Monocle_Coroutine* stack1_7__;
    Monocle_BitTag* stack2_0__;
    System_String* stack2_2__;
} Celeste_UnlockedPico8Message_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UnlockedPico8Message_Added__Monocle_Scene(Celeste_UnlockedPico8Message* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    int32_t stack2_1__;
    untyped_ptr stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedPico8Message_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_HUD_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    frame__.stack2_0__ = *Celeste_Tags_PauseUpdate_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_2__ = stack1_2__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Celeste_ActiveFont_get_FontSize();
    frame__.stack2_2__ = Scan_string5573__;
    stack3_0__ = NULL;
    frame__.stack2_2__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack2_2__, (Celeste_Language*)stack3_0__);
    stack3_1__ = 900;
    frame__.stack1_4__ = Monocle_PixelFontSize_AutoNewline__System_String_System_Int32(frame__.stack1_3__, frame__.stack2_2__, stack3_1__);
    frame__.stack0_0__->text = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_2__ = -10000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_6__ = Celeste_UnlockedPico8Message_Routine(frame__.stack1_5__);
    stack2_1__ = 1;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_7__, frame__.stack1_6__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.UnlockedPico8Message.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedPico8Message_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockedPico8Message__Routine_d__7* stack0_1__;
    Celeste_UnlockedPico8Message__Routine_d__7* stack1_0__;
    Celeste_UnlockedPico8Message* stack2_0__;
} Celeste_UnlockedPico8Message_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_UnlockedPico8Message_Routine(Celeste_UnlockedPico8Message* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedPico8Message_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_UnlockedPico8Message__Routine_d__7);
    Celeste_UnlockedPico8Message__Routine_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_UnlockedPico8Message__Routine_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.UnlockedPico8Message.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedPico8Message_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockedPico8Message* stack0_0__;
    Celeste_UnlockedPico8Message* stack1_0__;
} Celeste_UnlockedPico8Message_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UnlockedPico8Message_Update(Celeste_UnlockedPico8Message* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedPico8Message_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.UnlockedPico8Message.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedPico8Message_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Ease_Easer* stack0_0__;
    Monocle_Atlas* stack0_2__;
    Monocle_MTexture* stack0_3__;
    Celeste_UnlockedPico8Message* stack0_5__;
    System_String* stack0_6__;
    Celeste_UnlockedPico8Message* stack1_0__;
    System_String* stack1_2__;
    Celeste_UnlockedPico8Message* stack4_2__;
} Celeste_UnlockedPico8Message_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UnlockedPico8Message_Render(Celeste_UnlockedPico8Message* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    bool stack0_7__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_1__;
    double stack4_3__;
    int32_t stack4_4__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedPico8Message_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->alpha;
    stack0_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_0__, stack1_1__);
    num = stack0_1__;
    stack0_1__ = -10.0f;
    stack1_1__ = -10.0f;
    stack2_0__ = 1940.0f;
    stack3_0__ = 1100.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = num;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    stack5_0__ = 0.8f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_2__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_2__ = Scan_string5574__;
    frame__.stack0_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_2__, frame__.stack1_2__);
    stack1_3__ = Celeste_Celeste_get_TargetCenter();
    stack2_0__ = 0.0f;
    stack3_0__ = -64.0f;
    stack4_1__ = 1.0f;
    stack5_0__ = num;
    stack4_1__ = stack4_1__ - stack5_0__;
    stack3_0__ = stack3_0__ * stack4_1__;
    stack4_1__ = 16.0f;
    stack3_0__ = stack3_0__ - stack4_1__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    stack2_0__ = 0.5f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_1__ = num;
    stack3_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_1__, stack4_1__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_3__, stack1_3__, stack2_1__, stack3_1__);
    stack0_4__ = Celeste_Celeste_get_TargetCenter();
    stack1_1__ = 0.0f;
    stack2_0__ = 64.0f;
    stack3_0__ = 1.0f;
    stack4_1__ = num;
    stack3_0__ = stack3_0__ - stack4_1__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 16.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_3__);
    position = stack0_4__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->text;
    stack0_4__ = Celeste_ActiveFont_Measure__System_String(frame__.stack0_6__);
    val = stack0_4__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->text;
    stack1_3__ = position;
    stack2_0__ = 0.5f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = num;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_6__, stack1_3__, stack2_1__, stack3_2__, stack4_0__);
    frame__.stack0_5__ = this__;
    stack0_7__ = frame__.stack0_5__->waitForKeyPress;
    if (stack0_7__ == false) goto IL_0155;
    frame__.stack0_2__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_2__ = Scan_string1319__;
    frame__.stack0_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_2__, frame__.stack1_2__);
    stack1_3__ = Celeste_Celeste_get_TargetCenter();
    stack2_1__ = val;
    stack2_0__ = stack2_1__.X;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = 32.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_2__ = val;
    stack3_0__ = stack3_2__.Y;
    stack4_1__ = 48.0f;
    stack3_0__ = stack3_0__ + stack4_1__;
    frame__.stack4_2__ = this__;
    stack4_1__ = frame__.stack4_2__->timer;
    stack5_0__ = 1.0f;
    stack4_3__ = il2c_fmod(stack4_1__, stack5_0__);
    stack5_0__ = 0.25f;
    if (stack4_3__ < stack5_0__) goto IL_0143;
    stack4_4__ = 0;
    goto IL_0144;
IL_0143:
    stack4_4__ = 6;
IL_0144:
    stack4_1__ = (float)stack4_4__;
    stack3_0__ = stack3_0__ + stack4_1__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_3__);
IL_0155:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_UnlockedPico8Message_VTABLE_DECL__ Celeste_UnlockedPico8Message_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_UnlockedPico8Message_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_UnlockedPico8Message_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_UnlockedPico8Message_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_UnlockedPico8Message_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_UnlockedPico8Message, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_UnlockedPico8Message_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_UnlockedPico8Message, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_UnlockedPico8Message, "Celeste.UnlockedPico8Message", IL2C_TYPE_REFERENCE, sizeof(Celeste_UnlockedPico8Message), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_UnlockedPico8Message, text)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_UnlockedPico8Message, callback)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_UnlockedPico8Message, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_UnlockedPico8Message, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.UnlockedPico8Message

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.UnlockedPico8Message.<Routine>d__7

extern /* public sealed */ void Celeste_UnlockedPico8Message__Routine_d__7__ctor__System_Int32(Celeste_UnlockedPico8Message__Routine_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_UnlockedPico8Message__Routine_d__7_System_IDisposable_Dispose(Celeste_UnlockedPico8Message__Routine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_UnlockedPico8Message__Routine_d__7* this__);
extern /* private sealed */ void Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_IEnumerator_Reset(Celeste_UnlockedPico8Message__Routine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_IEnumerator_get_Current(Celeste_UnlockedPico8Message__Routine_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.UnlockedPico8Message.<Routine>d__7

///////////////////////////////////////
// [3] Celeste.UnlockedPico8Message.<Routine>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedPico8Message__Routine_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockedPico8Message__Routine_d__7* stack0_0__;
} Celeste_UnlockedPico8Message__Routine_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UnlockedPico8Message__Routine_d__7__ctor__System_Int32(Celeste_UnlockedPico8Message__Routine_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedPico8Message__Routine_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.UnlockedPico8Message.<Routine>d__7.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_UnlockedPico8Message__Routine_d__7_System_IDisposable_Dispose(Celeste_UnlockedPico8Message__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.UnlockedPico8Message.<Routine>d__7.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedPico8Message__Routine_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockedPico8Message* local1__;
    Celeste_UnlockedPico8Message__Routine_d__7* stack0_0__;
    Celeste_UnlockedPico8Message* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_VirtualButton* stack0_5__;
    System_Action* stack0_7__;
    Celeste_UnlockedPico8Message* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_Level* stack1_3__;
} Celeste_UnlockedPico8Message__Routine_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_UnlockedPico8Message__Routine_d__7_MoveNext(Celeste_UnlockedPico8Message__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    bool stack0_6__;
    int32_t stack1_0__;
    float stack1_4__;
    untyped_ptr stack1_5__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedPico8Message__Routine_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0068;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00b5;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00e1;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_2__, Celeste_Level);
    frame__.stack0_0__->_level_5__2 = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_level_5__2;
    stack1_0__ = 1;
    frame__.stack0_3__->PauseLock = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_level_5__2;
    stack1_0__ = 1;
    frame__.stack0_3__->Paused = (bool)stack1_0__;
    goto IL_006f;
IL_0058:
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0068:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_006f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_4__ = frame__.stack1_1__->alpha;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_4__ = stack1_4__ + stack2_0__;
    stack2_0__ = stack1_4__;
    local2__ = stack2_0__;
    frame__.stack0_2__->alpha = stack1_4__;
    stack0_4__ = local2__;
    stack1_4__ = 1.0f;
    if (stack0_4__ < stack1_4__) goto IL_0058;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 1.0f;
    frame__.stack0_2__->alpha = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->waitForKeyPress = (bool)stack1_0__;
    goto IL_00bc;
IL_00a5:
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00bc:
    frame__.stack0_5__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_6__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_5__);
    if (stack0_6__ == false) goto IL_00a5;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->waitForKeyPress = (bool)stack1_0__;
    goto IL_00e8;
IL_00d1:
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00e8:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_4__ = frame__.stack1_1__->alpha;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_4__ = stack1_4__ - stack2_0__;
    stack2_0__ = stack1_4__;
    local2__ = stack2_0__;
    frame__.stack0_2__->alpha = stack1_4__;
    stack0_4__ = local2__;
    stack1_4__ = 0.0f;
    if (stack0_4__ > stack1_4__) goto IL_00d1;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 0.0f;
    frame__.stack0_2__->alpha = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_level_5__2;
    stack1_0__ = 0;
    frame__.stack0_3__->PauseLock = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_level_5__2;
    stack1_0__ = 0;
    frame__.stack0_3__->Paused = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->callback;
    if (frame__.stack0_7__ == NULL) goto IL_0146;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->callback;
    System_Action_Invoke(frame__.stack0_7__);
IL_0146:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.UnlockedPico8Message.<Routine>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockedPico8Message__Routine_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_UnlockedPico8Message__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.UnlockedPico8Message.<Routine>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_IEnumerator_Reset(Celeste_UnlockedPico8Message__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.UnlockedPico8Message.<Routine>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UnlockedPico8Message__Routine_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_IEnumerator_get_Current(Celeste_UnlockedPico8Message__Routine_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_UnlockedPico8Message__Routine_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_UnlockedPico8Message__Routine_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_UnlockedPico8Message__Routine_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_UnlockedPico8Message__Routine_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_UnlockedPico8Message__Routine_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_UnlockedPico8Message__Routine_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_UnlockedPico8Message__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_UnlockedPico8Message__Routine_d__7, "Celeste.UnlockedPico8Message+<Routine>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_UnlockedPico8Message__Routine_d__7), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_UnlockedPico8Message__Routine_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_UnlockedPico8Message__Routine_d__7, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_UnlockedPico8Message__Routine_d__7, _level_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_UnlockedPico8Message__Routine_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_UnlockedPico8Message__Routine_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_UnlockedPico8Message__Routine_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
