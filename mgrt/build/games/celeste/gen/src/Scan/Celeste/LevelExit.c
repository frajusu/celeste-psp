// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LevelExit

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LevelExit.Mode

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LevelExit_Mode, "Celeste.LevelExit+Mode", IL2C_TYPE_INTEGER, sizeof(Celeste_LevelExit_Mode), System_Enum, 0, 0)
    (uintptr_t)6,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"SaveAndQuit",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"GiveUp",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Restart",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"GoldenBerryRestart",
    (uintptr_t)(intptr_t)(4), (uintptr_t)"Completed",
    (uintptr_t)(intptr_t)(5), (uintptr_t)"CompletedInterlude",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LevelExit

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.LevelExit

extern float* Celeste_LevelExit_MinTimeForCompleteScreen_HANDLER__(void);
/* private const */ #define Celeste_LevelExit_MinTimeForCompleteScreen_REF__ (Celeste_LevelExit_MinTimeForCompleteScreen_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelExit

extern /* private */ void Celeste_LevelExit_LoadCompleteThread(Celeste_LevelExit* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_LevelExit_Routine(Celeste_LevelExit* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_LevelExit_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_LevelExit_MinTimeForCompleteScreen = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_LevelExit__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_LevelExit_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_LevelExit_MinTimeForCompleteScreen_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_LevelExit_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_LevelExit__TryIntialize__();
    }
    return &Celeste_LevelExit_MinTimeForCompleteScreen;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LevelExit

///////////////////////////////////////
// [3] Celeste.LevelExit..ctor(Celeste.LevelExit.Mode,Celeste.Session,Celeste.HiresSnow)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelExit__ctor__Celeste_LevelExit_Mode_Celeste_Session_Celeste_HiresSnow_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelExit* stack0_0__;
    Celeste_HudRenderer* stack1_0__;
    Celeste_Session* stack1_1__;
    Celeste_HiresSnow* stack1_3__;
} Celeste_LevelExit__ctor__Celeste_LevelExit_Mode_Celeste_Session_Celeste_HiresSnow_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelExit__ctor__Celeste_LevelExit_Mode_Celeste_Session_Celeste_HiresSnow(Celeste_LevelExit* this__, Celeste_LevelExit_Mode mode, Celeste_Session* session, Celeste_HiresSnow* snow)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_LevelExit_Mode stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelExit__ctor__Celeste_LevelExit_Mode_Celeste_Session_Celeste_HiresSnow_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene__ctor((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_HudRenderer);
    Celeste_HudRenderer__ctor(frame__.stack1_0__);
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_0__, (Monocle_Renderer*)frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = session;
    frame__.stack0_0__->session = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = mode;
    frame__.stack0_0__->mode = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = snow;
    frame__.stack0_0__->snow = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.LevelExit.Begin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelExit_Begin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* entity;
    Celeste_LevelExit* stack0_0__;
    Celeste_HiresSnow* stack0_2__;
    System_Action* stack0_5__;
    Celeste_Session* stack0_6__;
    System_String* stack0_9__;
    Monocle_Entity* stack0_11__;
    Celeste_FadeWipe* stack0_12__;
    Monocle_RendererList* stack0_13__;
    Celeste_HiresSnow* stack1_3__;
    System_String* stack1_6__;
    Celeste_OverworldLoader* stack1_7__;
    Monocle_Entity* stack1_8__;
    Celeste_LevelExit* stack1_9__;
    System_Collections_IEnumerator* stack1_10__;
    Monocle_Coroutine* stack1_11__;
    Celeste_LevelExit* stack2_2__;
    Celeste_HiresSnow* stack2_3__;
    Monocle_Entity* stack2_4__;
} Celeste_LevelExit_Begin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelExit_Begin(Celeste_LevelExit* this__)
{
    il2c_assert(this__ != NULL);
    /* Port (PSP) RAM: free the finished level before the completion screen loads. */
    {
        extern void mgrt_core_flush_memory(void);
        mgrt_core_flush_memory();
    }

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_LevelExit_Mode stack0_1__;
    int32_t stack0_3__;
    bool stack0_4__;
    Celeste_AreaKey* stack0_7__;
    Celeste_AreaMode stack0_8__;
    untyped_ptr stack0_10__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    intptr_t stack1_5__;
    float stack2_0__;
    int32_t stack2_1__;
    untyped_ptr stack2_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelExit_Begin_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene_Begin((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->mode;
    stack1_0__ = 3;
    if (stack0_1__ == stack1_0__) goto IL_0015;
    frame__.stack0_0__ = this__;
    Celeste_SaveLoadIcon_Show__Monocle_Scene((Monocle_Scene*)frame__.stack0_0__);
IL_0015:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->snow;
    stack1_1__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_1__;
    flag = (bool)stack0_3__;
    stack0_4__ = flag;
    if (stack0_4__ == false) goto IL_0034;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.45f;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_HiresSnow);
    Celeste_HiresSnow__ctor__System_Single(frame__.stack1_3__, stack1_2__);
    frame__.stack0_0__->snow = frame__.stack1_3__;
    goto IL_0050;
IL_0034:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->snow;
    stack1_1__ = NULL;
    frame__.stack0_2__->AttachAlphaTo = (Celeste_ScreenWipe*)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->snow;
    stack1_2__ = 1.0f;
    frame__.stack0_2__->Alpha = stack1_2__;
IL_0050:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->mode;
    stack1_0__ = 4;
    if (stack0_1__ != stack1_0__) goto IL_00f3;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->snow;
    stack1_2__ = 0.0f;
    stack2_0__ = 16.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_2__, stack2_0__);
    frame__.stack0_2__->Direction = stack1_4__;
    stack0_4__ = flag;
    if (stack0_4__ == false) goto IL_0084;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->snow;
    Celeste_HiresSnow_Reset(frame__.stack0_2__);
IL_0084:
    frame__.stack0_0__ = this__;
    stack1_5__ = (intptr_t)Celeste_LevelExit_LoadCompleteThread;
    frame__.stack0_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack0_0__, stack1_5__);
    frame__.stack1_6__ = Scan_string3351__;
    stack2_1__ = 0;
    Celeste_RunThread_Start__System_Action_System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_6__, (bool)stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->session;
    stack0_7__ = &frame__.stack0_6__->Area;
    stack0_8__ = stack0_7__->Mode;
    if (stack0_8__ == 0) goto IL_00bc;
    frame__.stack0_9__ = Scan_string3352__;
    stack1_0__ = 1;
    stack2_1__ = 1;
    stack0_4__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_9__, (bool)stack1_0__, (bool)stack2_1__);
    goto IL_00eb;
IL_00bc:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->session;
    stack0_7__ = &frame__.stack0_6__->Area;
    stack0_3__ = stack0_7__->ID;
    stack1_0__ = 7;
    if (stack0_3__ != stack1_0__) goto IL_00de;
    frame__.stack0_9__ = Scan_string3353__;
    stack1_0__ = 1;
    stack2_1__ = 1;
    stack0_4__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_9__, (bool)stack1_0__, (bool)stack2_1__);
    goto IL_00eb;
IL_00de:
    frame__.stack0_9__ = Scan_string3354__;
    stack1_0__ = 1;
    stack2_1__ = 1;
    stack0_4__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_9__, (bool)stack1_0__, (bool)stack2_1__);
IL_00eb:
    stack0_10__ = NULL;
    stack1_0__ = 1;
    stack0_4__ = Celeste_Audio_SetAmbience__System_String_System_Boolean((System_String*)stack0_10__, (bool)stack1_0__);
IL_00f3:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->mode;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_0110;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->snow;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_OverworldLoader);
    Celeste_OverworldLoader__ctor__Celeste_Overworld_StartMode_Celeste_HiresSnow(frame__.stack1_7__, (Celeste_Overworld_StartMode)stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__->overworldLoader = frame__.stack1_7__;
    goto IL_0147;
IL_0110:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->mode;
    if (stack0_1__ != 0) goto IL_012c;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->snow;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_OverworldLoader);
    Celeste_OverworldLoader__ctor__Celeste_Overworld_StartMode_Celeste_HiresSnow(frame__.stack1_7__, (Celeste_Overworld_StartMode)stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__->overworldLoader = frame__.stack1_7__;
    goto IL_0147;
IL_012c:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->mode;
    stack1_0__ = 5;
    if (stack0_1__ != stack1_0__) goto IL_0147;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->snow;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_OverworldLoader);
    Celeste_OverworldLoader__ctor__Celeste_Overworld_StartMode_Celeste_HiresSnow(frame__.stack1_7__, (Celeste_Overworld_StartMode)stack1_0__, frame__.stack2_3__);
    frame__.stack0_0__->overworldLoader = frame__.stack1_7__;
IL_0147:
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor(frame__.stack1_8__);
    frame__.stack2_4__ = frame__.stack1_8__;
    frame__.entity = frame__.stack2_4__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, frame__.stack1_8__);
    frame__.stack0_11__ = frame__.entity;
    frame__.stack1_9__ = this__;
    frame__.stack1_10__ = Celeste_LevelExit_Routine(frame__.stack1_9__);
    stack2_1__ = 1;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_11__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->mode;
    stack1_0__ = 2;
    if (stack0_1__ == stack1_0__) goto IL_0190;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->mode;
    stack1_0__ = 3;
    if (stack0_1__ == stack1_0__) goto IL_0190;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    frame__.stack1_3__ = frame__.stack1_9__->snow;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_0__, (Monocle_Renderer*)frame__.stack1_3__);
    stack0_4__ = flag;
    if (stack0_4__ == false) goto IL_0190;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_5__ = NULL;
    frame__.stack0_12__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_12__, (Monocle_Scene*)frame__.stack0_0__, (bool)stack1_0__, (System_Action*)stack2_5__);
IL_0190:
    Celeste_Stats_Store();
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_0__);
    Monocle_RendererList_UpdateLists(frame__.stack0_13__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LevelExit.LoadCompleteThread()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelExit_LoadCompleteThread_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* path;
    Celeste_LevelExit* stack0_0__;
    System_Xml_XmlElement* stack0_1__;
    System_String* stack0_3__;
    Celeste_LevelExit* stack1_0__;
    Celeste_Session* stack1_1__;
    Celeste_AreaData* stack1_2__;
    System_Xml_XmlElement* stack1_3__;
    System_String* stack1_4__;
    Monocle_Atlas* stack1_5__;
    Celeste_LevelExit* stack2_0__;
    System_Xml_XmlElement* stack2_1__;
    System_String* stack2_2__;
    System_String* stack3_0__;
} Celeste_LevelExit_LoadCompleteThread_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelExit_LoadCompleteThread(Celeste_LevelExit* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_6__;
    int32_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelExit_LoadCompleteThread_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->session;
    frame__.stack1_2__ = Celeste_AreaData_Get__Celeste_Session(frame__.stack1_1__);
    frame__.stack1_3__ = Celeste_AreaData_get_CompleteScreenXml(frame__.stack1_2__);
    frame__.stack0_0__->completeXml = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->completeXml;
    if (frame__.stack0_1__ == NULL) goto IL_005d;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->completeXml;
    frame__.stack1_4__ = Scan_string20__;
    stack0_2__ = Monocle_Calc_HasAttr__System_Xml_XmlElement_System_String(frame__.stack0_1__, frame__.stack1_4__);
    if (stack0_2__ == false) goto IL_005d;
    frame__.stack0_3__ = Scan_string1427__;
    frame__.stack1_4__ = Scan_string1428__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->completeXml;
    frame__.stack3_0__ = Scan_string20__;
    frame__.stack2_2__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack0_3__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack0_3__, frame__.stack1_4__, frame__.stack2_2__);
    frame__.path = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.path;
    stack2_3__ = 6;
    frame__.stack1_5__ = Monocle_Atlas_FromAtlas__System_String_Monocle_Atlas_AtlasDataFormat(frame__.stack1_4__, (Monocle_Atlas_AtlasDataFormat)stack2_3__);
    frame__.stack0_0__->completeAtlas = frame__.stack1_5__;
IL_005d:
    frame__.stack0_0__ = this__;
    stack1_6__ = 1;
    frame__.stack0_0__->completeLoaded = (bool)stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.LevelExit.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelExit_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelExit__Routine_d__14* stack0_1__;
    Celeste_LevelExit__Routine_d__14* stack1_0__;
    Celeste_LevelExit* stack2_0__;
} Celeste_LevelExit_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_LevelExit_Routine(Celeste_LevelExit* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelExit_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_LevelExit__Routine_d__14);
    Celeste_LevelExit__Routine_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_LevelExit__Routine_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.LevelExit.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelExit_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelExit* stack0_0__;
    Celeste_LevelExit* stack1_0__;
} Celeste_LevelExit_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelExit_Update(Celeste_LevelExit* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelExit_Update_EXECUTION_FRAME__ frame__ =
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
    Monocle_Scene_Update((Monocle_Scene*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_LevelExit_VTABLE_DECL__ Celeste_LevelExit_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_Scene_AfterRender,
    (void (*)(void*))Monocle_Scene_AfterUpdate,
    (void (*)(void*))Monocle_Scene_BeforeRender,
    (void (*)(void*))Monocle_Scene_BeforeUpdate,
    (void (*)(void*))Celeste_LevelExit_Begin,
    (void (*)(void*))Monocle_Scene_End,
    (void (*)(void*))Monocle_Scene_GainFocus,
    (void (*)(void*))Monocle_Scene_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Scene_HandleGraphicsReset,
    (void (*)(void*))Monocle_Scene_LoseFocus,
    (void (*)(void*))Monocle_Scene_Render,
    (void (*)(void*))Celeste_LevelExit_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_LevelExit_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelExit, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Scene_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Celeste_LevelExit_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelExit, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_Scene_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LevelExit, "Celeste.LevelExit", IL2C_TYPE_REFERENCE, sizeof(Celeste_LevelExit), Monocle_Scene, 7, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_LevelExit, Celeste_LevelExit_Mode, mode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelExit, session)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelExit, completeXml)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelExit, completeAtlas)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelExit, snow)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelExit, overworldLoader)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelExit, GoldenStrawberryEntryLevel)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelExit, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelExit, System_Collections_Generic_IEnumerable_Entity_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.LevelExit

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelExit.<Routine>d__14

extern /* public sealed */ void Celeste_LevelExit__Routine_d__14__ctor__System_Int32(Celeste_LevelExit__Routine_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_LevelExit__Routine_d__14_System_IDisposable_Dispose(Celeste_LevelExit__Routine_d__14* this__);
extern /* private sealed */ System_Object* Celeste_LevelExit__Routine_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LevelExit__Routine_d__14* this__);
extern /* private sealed */ void Celeste_LevelExit__Routine_d__14_System_Collections_IEnumerator_Reset(Celeste_LevelExit__Routine_d__14* this__);
extern /* private sealed */ System_Object* Celeste_LevelExit__Routine_d__14_System_Collections_IEnumerator_get_Current(Celeste_LevelExit__Routine_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.LevelExit.<Routine>d__14

///////////////////////////////////////
// [3] Celeste.LevelExit.<Routine>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelExit__Routine_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelExit__Routine_d__14* stack0_0__;
} Celeste_LevelExit__Routine_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelExit__Routine_d__14__ctor__System_Int32(Celeste_LevelExit__Routine_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelExit__Routine_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.LevelExit.<Routine>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_LevelExit__Routine_d__14_System_IDisposable_Dispose(Celeste_LevelExit__Routine_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.LevelExit.<Routine>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelExit__Routine_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelExit* local1__;
    Celeste_Session* session;
    Celeste_LevelLoader* levelLoader;
    Celeste_LevelExit__Routine_d__14* stack0_0__;
    Celeste_LevelExit* stack0_2__;
    System_String* stack0_6__;
    Celeste_Session* stack0_7__;
    Celeste_AreaComplete* stack0_8__;
    Celeste_OverworldLoader* stack0_9__;
    Celeste_AudioState* stack0_10__;
    Celeste_AudioTrackState* stack0_11__;
    Celeste_LevelLoader* stack0_13__;
    Celeste_LevelExit* stack1_2__;
    System_Xml_XmlElement* stack1_3__;
    System_String* stack1_5__;
    Celeste_LevelExit* stack2_0__;
    Monocle_Atlas* stack2_1__;
    Celeste_LevelExit* stack3_0__;
    Celeste_HiresSnow* stack3_1__;
} Celeste_LevelExit__Routine_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_LevelExit__Routine_d__14_MoveNext(Celeste_LevelExit__Routine_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Vector2_ local4__;
    memset(&local4__, 0x00, sizeof local4__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_LevelExit_Mode stack0_3__;
    bool stack0_4__;
    float stack0_5__;
    untyped_ptr stack0_12__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_4__;
    System_Nullable_Vector2_* stack1_6__;
    System_Nullable_Vector2_ stack1_7__;
    System_Nullable_Player_IntroTypes_ stack1_8__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelExit__Routine_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0056;
    if ((uint32_t)stack0_1__ == 2u) goto IL_007f;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00a0;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00c9;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->mode;
    stack1_0__ = 3;
    if (stack0_3__ == stack1_0__) goto IL_00ae;
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_UserIO_SaveHandler__System_Boolean_System_Boolean((bool)stack0_1__, (bool)stack1_0__);
    goto IL_005d;
IL_0046:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0056:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_005d:
    stack0_4__ = Celeste_UserIO_get_Saving();
    if (stack0_4__ != false) goto IL_0046;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->mode;
    stack1_0__ = 4;
    if (stack0_3__ != stack1_0__) goto IL_00a7;
    goto IL_0086;
IL_006f:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0086:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->completeLoaded;
    if (stack0_4__ == false) goto IL_006f;
    goto IL_00a7;
IL_0090:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00a7:
    stack0_4__ = Celeste_SaveLoadIcon_get_OnScreen();
    if (stack0_4__ != false) goto IL_0090;
IL_00ae:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->mode;
    stack1_0__ = 4;
    if (stack0_3__ != stack1_0__) goto IL_0113;
    goto IL_00d0;
IL_00b9:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00d0:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->timer;
    stack1_1__ = 3.3f;
    if (stack0_5__ < stack1_1__) goto IL_00b9;
    frame__.stack0_6__ = Scan_string1136__;
    stack1_1__ = 1.0f;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_6__, stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->session;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->completeXml;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->completeAtlas;
    frame__.stack3_0__ = frame__.local1__;
    frame__.stack3_1__ = frame__.stack3_0__->snow;
        { extern void mgrt_core_flush_memory(void); mgrt_core_flush_memory(); }

    frame__.stack0_8__ = il2c_get_uninitialized_object(Celeste_AreaComplete);
    Celeste_AreaComplete__ctor__Celeste_Session_System_Xml_XmlElement_Monocle_Atlas_Celeste_HiresSnow(frame__.stack0_8__, frame__.stack0_7__, frame__.stack1_3__, frame__.stack2_1__, frame__.stack3_1__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_8__);
    goto IL_020d;
IL_0113:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->mode;
    stack1_0__ = 1;
    if (stack0_3__ == stack1_0__) goto IL_012d;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->mode;
    if (stack0_3__ == 0) goto IL_012d;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->mode;
    stack1_0__ = 5;
    if (stack0_3__ != stack1_0__) goto IL_013d;
IL_012d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->overworldLoader;
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_9__);
    goto IL_020d;
IL_013d:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->mode;
    stack1_0__ = 2;
    if (stack0_3__ == stack1_0__) goto IL_0151;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->mode;
    stack1_0__ = 3;
    if (stack0_3__ == stack1_0__) goto IL_0151;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0151:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->mode;
    stack1_0__ = 3;
    if (stack0_3__ != stack1_0__) goto IL_01d4;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->session;
    frame__.stack0_10__ = frame__.stack0_7__->Audio;
    frame__.stack0_11__ = frame__.stack0_10__->Music;
    frame__.stack0_6__ = Celeste_AudioTrackState_get_Event(frame__.stack0_11__);
    frame__.stack1_5__ = Scan_string971__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_6__, frame__.stack1_5__);
    if (stack0_4__ != false) goto IL_019f;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->session;
    frame__.stack0_10__ = frame__.stack0_7__->Audio;
    frame__.stack0_11__ = frame__.stack0_10__->Music;
    frame__.stack0_6__ = Celeste_AudioTrackState_get_Event(frame__.stack0_11__);
    frame__.stack1_5__ = Scan_string980__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_6__, frame__.stack1_5__);
    if (stack0_4__ == false) goto IL_01c0;
IL_019f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->session;
    frame__.stack0_10__ = frame__.stack0_7__->Audio;
    frame__.stack0_11__ = frame__.stack0_10__->Music;
    stack0_1__ = Celeste_AudioTrackState_get_Progress(frame__.stack0_11__);
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_01c0;
    stack0_12__ = NULL;
    stack1_0__ = 1;
    stack2_2__ = 1;
    stack0_4__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_12__, (bool)stack1_0__, (bool)stack2_2__);
IL_01c0:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->session;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_2__->GoldenStrawberryEntryLevel;
    frame__.stack0_7__ = Celeste_Session_Restart__System_String(frame__.stack0_7__, frame__.stack1_5__);
    frame__.session = frame__.stack0_7__;
    goto IL_01e1;
IL_01d4:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->session;
    stack1_4__ = NULL;
    frame__.stack0_7__ = Celeste_Session_Restart__System_String(frame__.stack0_7__, (System_String*)stack1_4__);
    frame__.session = frame__.stack0_7__;
IL_01e1:
    frame__.stack0_7__ = frame__.session;
    stack1_6__ = &local4__;
    memset(stack1_6__, 0x00, sizeof(System_Nullable_Vector2_));
    stack1_7__ = local4__;
    frame__.stack0_13__ = il2c_get_uninitialized_object(Celeste_LevelLoader);
    Celeste_LevelLoader__ctor__Celeste_Session_System_Nullable_Vector2_(frame__.stack0_13__, frame__.stack0_7__, stack1_7__);
    frame__.levelLoader = frame__.stack0_13__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->mode;
    stack1_0__ = 3;
    if (stack0_3__ != stack1_0__) goto IL_0207;
    frame__.stack0_13__ = frame__.levelLoader;
    stack1_0__ = 1;
    memset(&stack1_8__, 0x00, sizeof(System_Nullable_Player_IntroTypes_));
    System_Nullable_Player_IntroTypes___ctor__Celeste_Player_IntroTypes(&stack1_8__, (Celeste_Player_IntroTypes)stack1_0__);
    frame__.stack0_13__->PlayerIntroTypeOverride = stack1_8__;
IL_0207:
    frame__.stack0_13__ = frame__.levelLoader;
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_13__);
IL_020d:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LevelExit.<Routine>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelExit__Routine_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelExit__Routine_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_LevelExit__Routine_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_LevelExit__Routine_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LevelExit__Routine_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelExit__Routine_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.LevelExit.<Routine>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelExit__Routine_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_LevelExit__Routine_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_LevelExit__Routine_d__14_System_Collections_IEnumerator_Reset(Celeste_LevelExit__Routine_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelExit__Routine_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.LevelExit.<Routine>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_LevelExit__Routine_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LevelExit__Routine_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_LevelExit__Routine_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_LevelExit__Routine_d__14_System_Collections_IEnumerator_get_Current(Celeste_LevelExit__Routine_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_LevelExit__Routine_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_LevelExit__Routine_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelExit__Routine_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_LevelExit__Routine_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_LevelExit__Routine_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelExit__Routine_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_LevelExit__Routine_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_LevelExit__Routine_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_LevelExit__Routine_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_LevelExit__Routine_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_LevelExit__Routine_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_LevelExit__Routine_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_LevelExit__Routine_d__14, "Celeste.LevelExit+<Routine>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_LevelExit__Routine_d__14), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelExit__Routine_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_LevelExit__Routine_d__14, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelExit__Routine_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelExit__Routine_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_LevelExit__Routine_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
