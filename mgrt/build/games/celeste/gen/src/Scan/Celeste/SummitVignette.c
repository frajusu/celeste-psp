// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SummitVignette

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SummitVignette

extern /* private */ void Celeste_SummitVignette_LoadCompleteThread(Celeste_SummitVignette* this__);
extern /* private */ void Celeste_SummitVignette__LoadCompleteThread_b__7_0(Celeste_SummitVignette* this__);
extern /* private */ void Celeste_SummitVignette__Update_b__8_0(Celeste_SummitVignette* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SummitVignette

///////////////////////////////////////
// [3] Celeste.SummitVignette..ctor(Celeste.Session)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitVignette__ctor__Celeste_Session_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitVignette* stack0_0__;
    Celeste_Session* stack0_1__;
    Celeste_AudioState* stack0_2__;
    System_Action* stack0_3__;
    Celeste_Session* stack1_0__;
    System_String* stack1_3__;
} Celeste_SummitVignette__ctor__Celeste_Session_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitVignette__ctor__Celeste_Session(Celeste_SummitVignette* this__, Celeste_Session* session)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    intptr_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitVignette__ctor__Celeste_Session_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene__ctor((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = session;
    frame__.stack0_0__->session = frame__.stack1_0__;
    frame__.stack0_1__ = session;
    frame__.stack0_2__ = frame__.stack0_1__->Audio;
    stack1_1__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_2__, (bool)stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = (intptr_t)Celeste_SummitVignette_LoadCompleteThread;
    frame__.stack0_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack0_0__, stack1_2__);
    frame__.stack1_3__ = Scan_string5478__;
    stack2_0__ = 0;
    Celeste_RunThread_Start__System_Action_System_String_System_Boolean(frame__.stack0_3__, frame__.stack1_3__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SummitVignette.LoadCompleteThread()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitVignette_LoadCompleteThread_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Atlas* atlas;
    System_Xml_XmlElement* xmlElement;
    System_Xml_XmlDocument* stack0_1__;
    System_Xml_XmlElement* stack0_2__;
    System_String* stack0_3__;
    Monocle_Atlas* stack0_4__;
    Celeste_SummitVignette* stack0_5__;
    Celeste_CompleteRenderer* stack0_6__;
    System_String* stack1_0__;
    System_Xml_XmlElement* stack1_2__;
    Celeste_CompleteRenderer* stack1_3__;
    System_Xml_XmlElement* stack2_0__;
    System_String* stack2_1__;
    Monocle_Atlas* stack2_2__;
    System_String* stack3_0__;
    Celeste_SummitVignette* stack4_0__;
    System_Action* stack4_1__;
} Celeste_SummitVignette_LoadCompleteThread_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitVignette_LoadCompleteThread(Celeste_SummitVignette* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    int32_t stack1_1__;
    float stack1_4__;
    float stack3_1__;
    intptr_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitVignette_LoadCompleteThread_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.atlas = (Monocle_Atlas*)stack0_0__;
    frame__.stack0_1__ = Celeste_GFX_get_CompleteScreensXml();
    frame__.stack1_0__ = Scan_string798__;
    frame__.stack0_2__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack1_0__ = Scan_string5479__;
    frame__.stack0_2__ = frame__.stack0_2__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_2__, frame__.stack1_0__);
    frame__.xmlElement = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.xmlElement;
    if (frame__.stack0_2__ == NULL) goto IL_0040;
    frame__.stack0_3__ = Scan_string1427__;
    frame__.stack1_0__ = Scan_string1428__;
    frame__.stack2_0__ = frame__.xmlElement;
    frame__.stack3_0__ = Scan_string20__;
    frame__.stack2_1__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack0_3__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_1__);
    stack1_1__ = 6;
    frame__.stack0_4__ = Monocle_Atlas_FromAtlas__System_String_Monocle_Atlas_AtlasDataFormat(frame__.stack0_3__, (Monocle_Atlas_AtlasDataFormat)stack1_1__);
    frame__.atlas = frame__.stack0_4__;
IL_0040:
    frame__.stack0_5__ = this__;
    frame__.stack1_2__ = frame__.xmlElement;
    frame__.stack2_2__ = frame__.atlas;
    stack3_1__ = 0.0f;
    frame__.stack4_0__ = this__;
    stack5_0__ = (intptr_t)Celeste_SummitVignette__LoadCompleteThread_b__7_0;
    frame__.stack4_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack4_0__, stack5_0__);
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_CompleteRenderer);
    Celeste_CompleteRenderer__ctor__System_Xml_XmlElement_Monocle_Atlas_System_Single_System_Action(frame__.stack1_3__, frame__.stack1_2__, frame__.stack2_2__, stack3_1__, frame__.stack4_1__);
    frame__.stack0_5__->complete = frame__.stack1_3__;
    frame__.stack0_5__ = this__;
    frame__.stack0_6__ = frame__.stack0_5__->complete;
    stack1_4__ = 7.5f;
    frame__.stack0_6__->SlideDuration = stack1_4__;
    frame__.stack0_5__ = this__;
    stack1_1__ = 1;
    frame__.stack0_5__->ready = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SummitVignette.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitVignette_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitVignette* stack0_0__;
    Monocle_VirtualButton* stack0_2__;
    Celeste_MountainWipe* stack0_3__;
    Celeste_SummitVignette* stack1_0__;
    Celeste_CompleteRenderer* stack1_1__;
    Celeste_SummitVignette* stack2_0__;
    System_Action* stack2_1__;
} Celeste_SummitVignette_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitVignette_Update(Celeste_SummitVignette* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_2__;
    intptr_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitVignette_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->ready;
    if (stack0_1__ == false) goto IL_0023;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->addedRenderer;
    if (stack0_1__ != false) goto IL_0023;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->complete;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_0__, (Monocle_Renderer*)frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->addedRenderer = (bool)stack1_2__;
IL_0023:
    frame__.stack0_0__ = this__;
    Monocle_Scene_Update((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_2__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_2__);
    if (stack0_1__ != false) goto IL_003d;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->slideFinished;
    if (stack0_1__ == false) goto IL_0068;
IL_003d:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->ending;
    if (stack0_1__ != false) goto IL_0068;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->ready;
    if (stack0_1__ == false) goto IL_0068;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->ending = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack2_0__ = this__;
    stack3_0__ = (intptr_t)Celeste_SummitVignette__Update_b__8_0;
    frame__.stack2_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_0__, stack3_0__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_MountainWipe);
    Celeste_MountainWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_3__, (Monocle_Scene*)frame__.stack0_0__, (bool)stack1_2__, frame__.stack2_1__);
IL_0068:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SummitVignette.End()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitVignette_End_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitVignette* stack0_0__;
    Celeste_CompleteRenderer* stack0_1__;
} Celeste_SummitVignette_End_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitVignette_End(Celeste_SummitVignette* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitVignette_End_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene_End((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->complete;
    if (frame__.stack0_1__ == NULL) goto IL_0019;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->complete;
    Celeste_CompleteRenderer_Dispose(frame__.stack0_1__);
IL_0019:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SummitVignette.<LoadCompleteThread>b__7_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitVignette__LoadCompleteThread_b__7_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitVignette* stack0_0__;
} Celeste_SummitVignette__LoadCompleteThread_b__7_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitVignette__LoadCompleteThread_b__7_0(Celeste_SummitVignette* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitVignette__LoadCompleteThread_b__7_0_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->slideFinished = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SummitVignette.<Update>b__8_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SummitVignette__Update_b__8_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SummitVignette* stack0_0__;
    Celeste_Session* stack0_1__;
    Celeste_LevelLoader* stack0_2__;
} Celeste_SummitVignette__Update_b__8_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SummitVignette__Update_b__8_0(Celeste_SummitVignette* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Vector2_* stack1_0__;
    System_Nullable_Vector2_ stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SummitVignette__Update_b__8_0_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->session;
    stack1_0__ = &local0__;
    memset(stack1_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack1_1__ = local0__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_LevelLoader);
    Celeste_LevelLoader__ctor__Celeste_Session_System_Nullable_Vector2_(frame__.stack0_2__, frame__.stack0_1__, stack1_1__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SummitVignette_VTABLE_DECL__ Celeste_SummitVignette_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_Scene_AfterRender,
    (void (*)(void*))Monocle_Scene_AfterUpdate,
    (void (*)(void*))Monocle_Scene_BeforeRender,
    (void (*)(void*))Monocle_Scene_BeforeUpdate,
    (void (*)(void*))Monocle_Scene_Begin,
    (void (*)(void*))Celeste_SummitVignette_End,
    (void (*)(void*))Monocle_Scene_GainFocus,
    (void (*)(void*))Monocle_Scene_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Scene_HandleGraphicsReset,
    (void (*)(void*))Monocle_Scene_LoseFocus,
    (void (*)(void*))Monocle_Scene_Render,
    (void (*)(void*))Celeste_SummitVignette_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SummitVignette_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitVignette, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Scene_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Celeste_SummitVignette_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SummitVignette, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_Scene_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SummitVignette, "Celeste.SummitVignette", IL2C_TYPE_REFERENCE, sizeof(Celeste_SummitVignette), Monocle_Scene, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitVignette, complete)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SummitVignette, session)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitVignette, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SummitVignette, System_Collections_Generic_IEnumerable_Entity_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
