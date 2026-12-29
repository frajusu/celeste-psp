// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Console.h>
#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OverworldLoader

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OverworldLoader

extern /* private */ void Celeste_OverworldLoader_LoadThread(Celeste_OverworldLoader* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_OverworldLoader_Routine__Celeste_Session(Celeste_OverworldLoader* this__, Celeste_Session* session);
extern /* private */ void Celeste_OverworldLoader_CheckVariantsPostcardAtLaunch(Celeste_OverworldLoader* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OverworldLoader

///////////////////////////////////////
// [3] Celeste.OverworldLoader..ctor(Celeste.Overworld.StartMode,Celeste.HiresSnow)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldLoader__ctor__Celeste_Overworld_StartMode_Celeste_HiresSnow_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldLoader* stack0_0__;
    Celeste_HiresSnow* stack1_1__;
} Celeste_OverworldLoader__ctor__Celeste_Overworld_StartMode_Celeste_HiresSnow_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OverworldLoader__ctor__Celeste_Overworld_StartMode_Celeste_HiresSnow(Celeste_OverworldLoader* this__, Celeste_Overworld_StartMode startMode, Celeste_HiresSnow* snow)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Overworld_StartMode stack1_0__;
    float stack1_2__;
    int32_t stack1_3__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldLoader__ctor__Celeste_Overworld_StartMode_Celeste_HiresSnow_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene__ctor((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = startMode;
    frame__.stack0_0__->StartMode = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = snow;
    if (frame__.stack1_1__ == NULL) goto IL_0014;
    frame__.stack1_1__ = snow;
    goto IL_001e;
IL_0014:
    stack1_2__ = 0.45f;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_HiresSnow);
    Celeste_HiresSnow__ctor__System_Single(frame__.stack1_1__, stack1_2__);
IL_001e:
    frame__.stack0_0__->Snow = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = snow;
    stack2_0__ = NULL;
    stack1_3__ = (intptr_t)frame__.stack1_1__ == (intptr_t)stack2_0__;
    frame__.stack0_0__->fadeIn = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OverworldLoader.Begin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldLoader_Begin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* session;
    Monocle_Entity* entity;
    Celeste_OverworldLoader* stack0_1__;
    System_String* stack0_2__;
    Celeste_FadeWipe* stack0_5__;
    Monocle_RendererList* stack0_6__;
    Celeste_SaveData* stack0_8__;
    Celeste_Session* stack0_9__;
    Monocle_Entity* stack0_10__;
    System_Threading_Thread* stack0_11__;
    System_Action* stack0_12__;
    Celeste_HudRenderer* stack1_1__;
    Celeste_OverworldLoader* stack1_2__;
    Celeste_HiresSnow* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    Monocle_Entity* stack1_6__;
    System_Threading_Thread* stack1_7__;
    System_String* stack1_9__;
    Celeste_Session* stack2_1__;
} Celeste_OverworldLoader_Begin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OverworldLoader_Begin(Celeste_OverworldLoader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Color stack0_4__;
    untyped_ptr stack0_7__;
    int32_t stack1_0__;
    intptr_t stack1_8__;
    bool* stack1_10__;
    untyped_ptr stack2_0__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldLoader_Begin_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    System_GC_Collect();
    Microsoft_Xna_Framework_Native_mgrt_core_trim_memory();
    stack0_0__ = System_Environment_get_TickCount();
    *Monocle_VirtualTexture_nowMs_REF__ = stack0_0__;
    stack0_0__ = *Monocle_VirtualTexture_nowMs_REF__;
    stack1_0__ = 0;
    stack0_0__ = Monocle_VirtualContent_UnloadIdleTextures__System_Int32_System_Int32(stack0_0__, stack1_0__);
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_HudRenderer);
    Celeste_HudRenderer__ctor(frame__.stack1_1__);
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_1__, (Monocle_Renderer*)frame__.stack1_1__);
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Snow;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_1__, (Monocle_Renderer*)frame__.stack1_3__);
    frame__.stack0_2__ = Scan_string3980__;
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    frame__.stack0_1__ = this__;
    stack0_3__ = frame__.stack0_1__->fadeIn;
    if (stack0_3__ == false) goto IL_005c;
    stack0_4__ = Microsoft_Xna_Framework_Color_get_Black();
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_4__;
    frame__.stack0_1__ = this__;
    stack1_0__ = 1;
    stack2_0__ = NULL;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_5__, (Monocle_Scene*)frame__.stack0_1__, (bool)stack1_0__, (System_Action*)stack2_0__);
IL_005c:
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_1__);
    Monocle_RendererList_UpdateLists(frame__.stack0_6__);
    stack0_7__ = NULL;
    frame__.session = (Celeste_Session*)stack0_7__;
    frame__.stack0_8__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_8__ == NULL) goto IL_007b;
    frame__.stack0_8__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_9__ = frame__.stack0_8__->CurrentSession;
    frame__.session = frame__.stack0_9__;
IL_007b:
    frame__.stack0_10__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor(frame__.stack0_10__);
    frame__.entity = frame__.stack0_10__;
    frame__.stack0_10__ = frame__.entity;
    frame__.stack1_2__ = this__;
    frame__.stack2_1__ = frame__.session;
    frame__.stack1_4__ = Celeste_OverworldLoader_Routine__Celeste_Session(frame__.stack1_2__, frame__.stack2_1__);
    stack2_2__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_10__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = frame__.entity;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_1__, frame__.stack1_6__);
    frame__.stack0_1__ = this__;
    frame__.stack1_7__ = System_Threading_Thread_get_CurrentThread();
    frame__.stack0_1__->activeThread = frame__.stack1_7__;
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->activeThread;
    stack1_0__ = 0;
    System_Threading_Thread_set_Priority__System_Threading_ThreadPriority(frame__.stack0_11__, (System_Threading_ThreadPriority)stack1_0__);
    frame__.stack0_1__ = this__;
    stack1_8__ = (intptr_t)Celeste_OverworldLoader_LoadThread;
    frame__.stack0_12__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack0_1__, stack1_8__);
    frame__.stack1_9__ = Scan_string3981__;
    stack2_2__ = 1;
    Celeste_RunThread_Start__System_Action_System_String_System_Boolean(frame__.stack0_12__, frame__.stack1_9__, (bool)stack2_2__);
    frame__.stack0_2__ = Scan_string3982__;
    frame__.stack1_2__ = this__;
    stack1_10__ = &frame__.stack1_2__->loaded;
    frame__.stack1_9__ = System_Boolean_ToString(stack1_10__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_9__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OverworldLoader.LoadThread()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldLoader_LoadThread_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_OverworldLoader* stack0_2__;
    Celeste_Overworld* stack0_3__;
    Monocle_EntityList* stack0_4__;
    System_Threading_Thread* stack0_5__;
    Celeste_OverworldLoader* stack1_0__;
    Celeste_Overworld* stack1_1__;
} Celeste_OverworldLoader_LoadThread_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OverworldLoader_LoadThread(Celeste_OverworldLoader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldLoader_LoadThread_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3983__;
    System_Console_WriteLine__System_String(frame__.stack0_0__);
    stack0_1__ = Celeste_MTN_get_Loaded();
    if (stack0_1__ != false) goto IL_0016;
    Celeste_MTN_Load();
IL_0016:
    stack0_1__ = Celeste_MTN_get_DataLoaded();
    if (stack0_1__ != false) goto IL_0022;
    Celeste_MTN_LoadData();
IL_0022:
    frame__.stack0_0__ = Scan_string3984__;
    System_Console_WriteLine__System_String(frame__.stack0_0__);
    frame__.stack0_2__ = this__;
    Celeste_OverworldLoader_CheckVariantsPostcardAtLaunch(frame__.stack0_2__);
    frame__.stack0_0__ = Scan_string3985__;
    System_Console_WriteLine__System_String(frame__.stack0_0__);
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_Overworld);
    Celeste_Overworld__ctor__Celeste_OverworldLoader(frame__.stack1_1__, frame__.stack1_0__);
    frame__.stack0_2__->overworld = frame__.stack1_1__;
    frame__.stack0_0__ = Scan_string3986__;
    System_Console_WriteLine__System_String(frame__.stack0_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->overworld;
    frame__.stack0_4__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_3__);
    Monocle_EntityList_UpdateLists(frame__.stack0_4__);
    frame__.stack0_2__ = this__;
    stack1_2__ = 1;
    frame__.stack0_2__->loaded = (bool)stack1_2__;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->activeThread;
    stack1_2__ = 2;
    System_Threading_Thread_set_Priority__System_Threading_ThreadPriority(frame__.stack0_5__, (System_Threading_ThreadPriority)stack1_2__);
    frame__.stack0_0__ = Scan_string3987__;
    System_Console_WriteLine__System_String(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OverworldLoader.Routine(Celeste.Session)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldLoader_Routine__Celeste_Session_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldLoader__Routine_d__12* stack0_1__;
    Celeste_OverworldLoader__Routine_d__12* stack1_0__;
    Celeste_OverworldLoader* stack2_0__;
    Celeste_Session* stack2_1__;
} Celeste_OverworldLoader_Routine__Celeste_Session_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OverworldLoader_Routine__Celeste_Session(Celeste_OverworldLoader* this__, Celeste_Session* session)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldLoader_Routine__Celeste_Session_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OverworldLoader__Routine_d__12);
    Celeste_OverworldLoader__Routine_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = session;
    frame__.stack1_0__->session = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OverworldLoader__Routine_d__12, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.OverworldLoader.BeforeRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldLoader_BeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldLoader* stack0_0__;
    Celeste_Postcard* stack0_1__;
} Celeste_OverworldLoader_BeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OverworldLoader_BeforeRender(Celeste_OverworldLoader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldLoader_BeforeRender_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene_BeforeRender((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->postcard;
    if (frame__.stack0_1__ == NULL) goto IL_0019;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->postcard;
    Celeste_Postcard_BeforeRender(frame__.stack0_1__);
IL_0019:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OverworldLoader.CheckVariantsPostcardAtLaunch()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldLoader_CheckVariantsPostcardAtLaunch_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* saveData;
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack0_2__;
    Celeste_OverworldLoader* stack0_3__;
    Celeste_Settings* stack0_5__;
    System_Version* stack0_7__;
    Celeste_SaveData* stack0_9__;
    il2c_arraytype(System_String)* stack1_0__;
    System_Version* stack1_2__;
    System_String* stack1_4__;
    System_String* stack3_0__;
    Celeste_OverworldLoader* stack3_1__;
    Celeste_Settings* stack3_4__;
    System_String* stack4_0__;
} Celeste_OverworldLoader_CheckVariantsPostcardAtLaunch_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OverworldLoader_CheckVariantsPostcardAtLaunch(Celeste_OverworldLoader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Celeste_Overworld_StartMode stack0_4__;
    bool stack0_6__;
    untyped_ptr stack0_8__;
    int32_t stack1_1__;
    int32_t* stack1_3__;
    int32_t stack2_0__;
    Celeste_Overworld_StartMode stack3_2__;
    int32_t* stack3_3__;
    bool* stack3_5__;
    int32_t stack3_6__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldLoader_CheckVariantsPostcardAtLaunch_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 8;
    frame__.stack0_1__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string3988__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->StartMode;
    local0__ = (int32_t)stack3_2__;
    stack3_3__ = &local0__;
    frame__.stack3_0__ = System_Int32_ToString(stack3_3__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string3989__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    frame__.stack3_4__ = *Celeste_Settings_Instance_REF__;
    stack3_5__ = &frame__.stack3_4__->VariantsUnlocked;
    frame__.stack3_0__ = System_Boolean_ToString(stack3_5__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string3990__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 5;
    frame__.stack3_0__ = *Celeste_Settings_LastVersion_REF__;
    frame__.stack4_0__ = frame__.stack3_0__;
    if (frame__.stack4_0__ != NULL) goto IL_0051;
    frame__.stack3_0__ = Scan_string313__;
IL_0051:
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 6;
    frame__.stack3_0__ = Scan_string3991__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 7;
    stack3_6__ = Microsoft_Xna_Framework_TitleContainer_HeapEnd();
    local0__ = stack3_6__;
    stack3_3__ = &local0__;
    frame__.stack3_0__ = System_Int32_ToString(stack3_3__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_2__ = System_String_Concat__System_Array__System_String(frame__.stack0_1__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->StartMode;
    if (stack0_4__ != 0) goto IL_00b1;
    frame__.stack0_5__ = *Celeste_Settings_Instance_REF__;
    stack0_6__ = frame__.stack0_5__->VariantsUnlocked;
    if (stack0_6__ != false) goto IL_00b1;
    frame__.stack0_2__ = *Celeste_Settings_LastVersion_REF__;
    if (frame__.stack0_2__ == NULL) goto IL_00a9;
    frame__.stack0_2__ = *Celeste_Settings_LastVersion_REF__;
    frame__.stack0_7__ = il2c_get_uninitialized_object(System_Version);
    System_Version__ctor__System_String(frame__.stack0_7__, frame__.stack0_2__);
    stack1_1__ = 1;
    stack2_0__ = 2;
    stack3_6__ = 4;
    stack4_1__ = 2;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Version);
    System_Version__ctor__System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack1_2__, stack1_1__, stack2_0__, stack3_6__, stack4_1__);
    stack0_6__ = System_Version_op_LessThanOrEqual__System_Version_System_Version(frame__.stack0_7__, frame__.stack1_2__);
    if (stack0_6__ == false) goto IL_00b1;
IL_00a9:
    stack0_0__ = 0;
    stack0_6__ = Celeste_UserIO_Open__Celeste_UserIO_Mode((Celeste_UserIO_Mode)stack0_0__);
    if (stack0_6__ != false) goto IL_00bc;
IL_00b1:
    frame__.stack0_2__ = Scan_string3992__;
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
IL_00bc:
    frame__.stack0_2__ = Scan_string3993__;
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0130;
IL_00ca:
    frame__.stack0_2__ = Scan_string3996__;
    stack1_3__ = &i;
    frame__.stack1_4__ = System_Int32_ToString(stack1_3__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_4__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    stack0_0__ = i;
    frame__.stack0_2__ = Celeste_SaveData_GetFilename__System_Int32(stack0_0__);
    stack0_6__ = Celeste_UserIO_Exists__System_String(frame__.stack0_2__);
    if (stack0_6__ == false) goto IL_012c;
    frame__.stack0_2__ = Scan_string3997__;
    stack1_3__ = &i;
    frame__.stack1_4__ = System_Int32_ToString(stack1_3__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_4__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    stack0_0__ = i;
    frame__.stack0_2__ = Celeste_SaveData_GetFilename__System_Int32(stack0_0__);
    stack1_1__ = 0;
    frame__.stack0_9__ = Celeste_UserIO_Load_SaveData___System_String_System_Boolean(frame__.stack0_2__, (bool)stack1_1__);
    frame__.saveData = frame__.stack0_9__;
    frame__.stack0_9__ = frame__.saveData;
    if (frame__.stack0_9__ == NULL) goto IL_012c;
    frame__.stack0_9__ = frame__.saveData;
    Celeste_SaveData_AfterInitialize(frame__.stack0_9__);
    frame__.stack0_9__ = frame__.saveData;
    stack0_0__ = Celeste_SaveData_get_TotalHeartGems(frame__.stack0_9__);
    stack1_1__ = 24;
    if (stack0_0__ < stack1_1__) goto IL_012c;
    frame__.stack0_3__ = this__;
    stack1_1__ = 1;
    frame__.stack0_3__->showVariantPostcard = (bool)stack1_1__;
    goto IL_0134;
IL_012c:
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_0130:
    stack0_0__ = i;
    stack1_1__ = 3;
    if (stack0_0__ < stack1_1__) goto IL_00ca;
IL_0134:
    frame__.stack0_2__ = Scan_string3994__;
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    Celeste_UserIO_Close();
    stack0_8__ = NULL;
    *Celeste_SaveData_Instance_REF__ = (Celeste_SaveData*)stack0_8__;
    frame__.stack0_2__ = Scan_string3995__;
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OverworldLoader_VTABLE_DECL__ Celeste_OverworldLoader_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_Scene_AfterRender,
    (void (*)(void*))Monocle_Scene_AfterUpdate,
    (void (*)(void*))Celeste_OverworldLoader_BeforeRender,
    (void (*)(void*))Monocle_Scene_BeforeUpdate,
    (void (*)(void*))Celeste_OverworldLoader_Begin,
    (void (*)(void*))Monocle_Scene_End,
    (void (*)(void*))Monocle_Scene_GainFocus,
    (void (*)(void*))Monocle_Scene_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Scene_HandleGraphicsReset,
    (void (*)(void*))Monocle_Scene_LoseFocus,
    (void (*)(void*))Monocle_Scene_Render,
    (void (*)(void*))Monocle_Scene_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_OverworldLoader_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OverworldLoader, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Scene_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Celeste_OverworldLoader_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OverworldLoader, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_Scene_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OverworldLoader, "Celeste.OverworldLoader", IL2C_TYPE_REFERENCE, sizeof(Celeste_OverworldLoader), Monocle_Scene, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OverworldLoader, Celeste_Overworld_StartMode, StartMode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OverworldLoader, Snow)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OverworldLoader, overworld)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OverworldLoader, postcard)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OverworldLoader, activeThread)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OverworldLoader, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OverworldLoader, System_Collections_Generic_IEnumerable_Entity_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OverworldLoader

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OverworldLoader.<Routine>d__12

extern /* public sealed */ void Celeste_OverworldLoader__Routine_d__12__ctor__System_Int32(Celeste_OverworldLoader__Routine_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OverworldLoader__Routine_d__12_System_IDisposable_Dispose(Celeste_OverworldLoader__Routine_d__12* this__);
extern /* private sealed */ System_Object* Celeste_OverworldLoader__Routine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OverworldLoader__Routine_d__12* this__);
extern /* private sealed */ void Celeste_OverworldLoader__Routine_d__12_System_Collections_IEnumerator_Reset(Celeste_OverworldLoader__Routine_d__12* this__);
extern /* private sealed */ System_Object* Celeste_OverworldLoader__Routine_d__12_System_Collections_IEnumerator_get_Current(Celeste_OverworldLoader__Routine_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OverworldLoader.<Routine>d__12

///////////////////////////////////////
// [3] Celeste.OverworldLoader.<Routine>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldLoader__Routine_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldLoader__Routine_d__12* stack0_0__;
} Celeste_OverworldLoader__Routine_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OverworldLoader__Routine_d__12__ctor__System_Int32(Celeste_OverworldLoader__Routine_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldLoader__Routine_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OverworldLoader.<Routine>d__12.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OverworldLoader__Routine_d__12_System_IDisposable_Dispose(Celeste_OverworldLoader__Routine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OverworldLoader.<Routine>d__12.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldLoader__Routine_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldLoader* local1__;
    Celeste_Postcard* local2__;
    Celeste_AreaData* ad;
    Celeste_ModeProperties* mp;
    Celeste_OverworldLoader__Routine_d__12* stack0_0__;
    Celeste_OverworldLoader* stack0_2__;
    Celeste_Session* stack0_4__;
    Celeste_Settings* stack0_6__;
    Celeste_SaveData* stack0_7__;
    System_String* stack0_8__;
    System_Collections_Generic_List_AreaData_* stack0_9__;
    Celeste_SaveLoadIcon* stack0_10__;
    Celeste_Overworld* stack0_11__;
    Celeste_AreaData* stack0_12__;
    il2c_arraytype(Celeste_ModeProperties)* stack0_13__;
    Celeste_ModeProperties* stack0_14__;
    Celeste_MapData* stack0_15__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_OverworldLoader* stack1_3__;
    Celeste_Postcard* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_7__;
    System_Collections_Generic_List_AreaData_* stack1_8__;
    Celeste_AreaData* stack1_9__;
    il2c_arraytype(Celeste_ModeProperties)* stack1_10__;
    System_String* stack2_0__;
    Celeste_Postcard* stack2_1__;
    System_String* stack3_1__;
    Celeste_Postcard* stack3_2__;
    System_String* stack4_0__;
} Celeste_OverworldLoader__Routine_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OverworldLoader__Routine_d__12_MoveNext(Celeste_OverworldLoader__Routine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t ai = 0;
    int32_t mi = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Overworld_StartMode stack0_3__;
    bool stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_6__;
    uintptr_t stack1_11__;
    untyped_ptr stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldLoader__Routine_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 30 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_00b7;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0101;
    if ((uint32_t)stack0_1__ == 3u) goto IL_011a;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0201;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0256;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0276;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0296;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0036:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->StartMode;
    stack1_0__ = 2;
    if (stack0_3__ == stack1_0__) goto IL_004f;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->StartMode;
    stack1_0__ = 3;
    if (stack0_3__ != stack1_0__) goto IL_0093;
IL_004f:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->session;
    if (frame__.stack0_4__ == NULL) goto IL_0093;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->session;
    stack0_5__ = frame__.stack0_4__->UnlockedCSide;
    if (stack0_5__ == false) goto IL_006b;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->showUnlockCSidePostcard = (bool)stack1_0__;
IL_006b:
    frame__.stack0_6__ = *Celeste_Settings_Instance_REF__;
    stack0_5__ = frame__.stack0_6__->VariantsUnlocked;
    if (stack0_5__ != false) goto IL_0093;
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_7__ == NULL) goto IL_0093;
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = Celeste_SaveData_get_TotalHeartGems(frame__.stack0_7__);
    stack1_0__ = 24;
    if (stack0_1__ < stack1_0__) goto IL_0093;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->showVariantPostcard = (bool)stack1_0__;
IL_0093:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->showUnlockCSidePostcard;
    if (stack0_5__ == false) goto IL_0121;
    frame__.stack0_0__ = this__;
    stack1_1__ = 3.0f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string3998__;
    stack3_0__ = NULL;
    frame__.stack2_0__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack2_0__, (Celeste_Language*)stack3_0__);
    frame__.stack3_1__ = Scan_string3999__;
    frame__.stack4_0__ = Scan_string4000__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_Postcard);
    Celeste_Postcard__ctor__System_String_System_String_System_String(frame__.stack2_1__, frame__.stack2_0__, frame__.stack3_1__, frame__.stack4_0__);
    frame__.stack3_2__ = frame__.stack2_1__;
    frame__.local2__ = frame__.stack3_2__;
    frame__.stack1_3__->postcard = frame__.stack2_1__;
    frame__.stack1_4__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->postcard;
    frame__.stack1_5__ = Celeste_Postcard_DisplayRoutine(frame__.stack1_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0101:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0121;
IL_010a:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_011a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0121:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->loaded;
    if (stack0_5__ == false) goto IL_010a;
    frame__.stack0_8__ = Scan_string4001__;
    System_Console_WriteLine__System_String(frame__.stack0_8__);
    frame__.stack0_9__ = *Celeste_AreaData_Areas_REF__;
    if (frame__.stack0_9__ == NULL) goto IL_01a9;
    stack0_1__ = 0;
    ai = stack0_1__;
    goto IL_019c;
IL_0141:
    frame__.stack0_9__ = *Celeste_AreaData_Areas_REF__;
    stack1_0__ = ai;
    frame__.stack0_12__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_9__, stack1_0__);
    frame__.ad = frame__.stack0_12__;
    frame__.stack0_12__ = frame__.ad;
    if (frame__.stack0_12__ == NULL) goto IL_0198;
    frame__.stack0_12__ = frame__.ad;
    frame__.stack0_13__ = frame__.stack0_12__->Mode;
    if (frame__.stack0_13__ == NULL) goto IL_0198;
    stack0_1__ = 0;
    mi = stack0_1__;
    goto IL_018b;
IL_0160:
    frame__.stack0_12__ = frame__.ad;
    frame__.stack0_13__ = frame__.stack0_12__->Mode;
    stack1_0__ = mi;
    frame__.stack0_14__ = il2c_array_item(frame__.stack0_13__, Celeste_ModeProperties*, stack1_0__);
    frame__.mp = frame__.stack0_14__;
    frame__.stack0_14__ = frame__.mp;
    if (frame__.stack0_14__ == NULL) goto IL_0185;
    frame__.stack0_14__ = frame__.mp;
    frame__.stack0_15__ = frame__.stack0_14__->MapData;
    if (frame__.stack0_15__ == NULL) goto IL_0185;
    frame__.stack0_14__ = frame__.mp;
    frame__.stack0_15__ = frame__.stack0_14__->MapData;
    Celeste_MapData_Unload(frame__.stack0_15__);
IL_0185:
    stack0_1__ = mi;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    mi = stack0_1__;
IL_018b:
    stack0_1__ = mi;
    frame__.stack1_9__ = frame__.ad;
    frame__.stack1_10__ = frame__.stack1_9__->Mode;
    stack1_11__ = (uintptr_t)frame__.stack1_10__->Length;
    stack1_0__ = (int32_t)stack1_11__;
    if (stack0_1__ < stack1_0__) goto IL_0160;
IL_0198:
    stack0_1__ = ai;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    ai = stack0_1__;
IL_019c:
    stack0_1__ = ai;
    frame__.stack1_8__ = *Celeste_AreaData_Areas_REF__;
    stack1_0__ = System_Collections_Generic_List_AreaData__get_Count(frame__.stack1_8__);
    if (stack0_1__ < stack1_0__) goto IL_0141;
IL_01a9:
    Celeste_DreamWipe_Unload();
    Celeste_GameplayBuffers_Unload();
    System_GC_Collect();
    Microsoft_Xna_Framework_Native_mgrt_core_trim_memory();
    stack0_1__ = System_Environment_get_TickCount();
    *Monocle_VirtualTexture_nowMs_REF__ = stack0_1__;
    stack0_1__ = *Monocle_VirtualTexture_nowMs_REF__;
    stack1_0__ = 0;
    stack0_1__ = Monocle_VirtualContent_UnloadIdleTextures__System_Int32_System_Int32(stack0_1__, stack1_0__);
    frame__.stack0_8__ = Scan_string4005__;
    Microsoft_Xna_Framework_Native_mgrt_mem_report__System_String(frame__.stack0_8__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->showVariantPostcard;
    if (stack0_5__ == false) goto IL_02a4;
    frame__.stack0_0__ = this__;
    stack1_1__ = 3.0f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0201:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_6__ = *Celeste_Settings_Instance_REF__;
    stack1_0__ = 1;
    frame__.stack0_6__->VariantsUnlocked = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string4002__;
    stack3_0__ = NULL;
    frame__.stack2_0__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack2_0__, (Celeste_Language*)stack3_0__);
    frame__.stack3_1__ = Scan_string4003__;
    frame__.stack4_0__ = Scan_string4004__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_Postcard);
    Celeste_Postcard__ctor__System_String_System_String_System_String(frame__.stack2_1__, frame__.stack2_0__, frame__.stack3_1__, frame__.stack4_0__);
    frame__.stack3_2__ = frame__.stack2_1__;
    frame__.local2__ = frame__.stack3_2__;
    frame__.stack1_3__->postcard = frame__.stack2_1__;
    frame__.stack1_4__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->postcard;
    frame__.stack1_5__ = Celeste_Postcard_DisplayRoutine(frame__.stack1_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0256:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    stack1_0__ = 1;
    Celeste_UserIO_SaveHandler__System_Boolean_System_Boolean((bool)stack0_1__, (bool)stack1_0__);
    goto IL_027d;
IL_0266:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0276:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_027d:
    stack0_5__ = Celeste_UserIO_get_Saving();
    if (stack0_5__ != false) goto IL_0266;
    goto IL_029d;
IL_0286:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0296:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_029d:
    frame__.stack0_10__ = *Celeste_SaveLoadIcon_Instance_REF__;
    if (frame__.stack0_10__ != NULL) goto IL_0286;
IL_02a4:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->overworld;
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_11__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OverworldLoader.<Routine>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldLoader__Routine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldLoader__Routine_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OverworldLoader__Routine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OverworldLoader__Routine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OverworldLoader__Routine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldLoader__Routine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OverworldLoader.<Routine>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldLoader__Routine_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OverworldLoader__Routine_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OverworldLoader__Routine_d__12_System_Collections_IEnumerator_Reset(Celeste_OverworldLoader__Routine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldLoader__Routine_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OverworldLoader.<Routine>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OverworldLoader__Routine_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OverworldLoader__Routine_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OverworldLoader__Routine_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OverworldLoader__Routine_d__12_System_Collections_IEnumerator_get_Current(Celeste_OverworldLoader__Routine_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OverworldLoader__Routine_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OverworldLoader__Routine_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OverworldLoader__Routine_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OverworldLoader__Routine_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OverworldLoader__Routine_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OverworldLoader__Routine_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OverworldLoader__Routine_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OverworldLoader__Routine_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_OverworldLoader__Routine_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OverworldLoader__Routine_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OverworldLoader__Routine_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OverworldLoader__Routine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OverworldLoader__Routine_d__12, "Celeste.OverworldLoader+<Routine>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_OverworldLoader__Routine_d__12), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OverworldLoader__Routine_d__12, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OverworldLoader__Routine_d__12, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OverworldLoader__Routine_d__12, session)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OverworldLoader__Routine_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OverworldLoader__Routine_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OverworldLoader__Routine_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
