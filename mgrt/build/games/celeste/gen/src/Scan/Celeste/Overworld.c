// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Console.h>
#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Overworld

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Overworld

extern /* private */ System_Collections_IEnumerator* Celeste_Overworld_GotoRoutine__Celeste_Oui(Celeste_Overworld* this__, Celeste_Oui* next);
extern /* private */ void Celeste_Overworld___ctor_b__21_0(Celeste_Overworld* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Overworld

///////////////////////////////////////
// [3] Celeste.Overworld.get_Overlay()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_get_Overlay_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Overworld* stack0_0__;
    Celeste_Overlay* stack0_1__;
} Celeste_Overworld_get_Overlay_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Overlay* Celeste_Overworld_get_Overlay(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_get_Overlay_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Overlay_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.set_Overlay(Celeste.Overlay)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_set_Overlay__Celeste_Overlay_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Overworld* stack0_0__;
    Celeste_Overlay* stack1_0__;
} Celeste_Overworld_set_Overlay__Celeste_Overlay_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Overworld_set_Overlay__Celeste_Overlay(Celeste_Overworld* this__, Celeste_Overlay* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_set_Overlay__Celeste_Overlay_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Overlay_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Overworld..ctor(Celeste.OverworldLoader)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld__ctor__Celeste_OverworldLoader_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainRenderer* local0__;
    Monocle_Entity* local1__;
    Celeste_Snow3D* local2__;
    Celeste_Maddy3D* local3__;
    Celeste_Overworld* stack0_0__;
    System_String* stack0_1__;
    Celeste_HiresSnow* stack0_2__;
    Monocle_RendererList* stack0_3__;
    Celeste_MountainRenderer* stack0_4__;
    Celeste_Maddy3D* stack0_6__;
    Celeste_Settings* stack0_7__;
    System_Collections_Generic_List_Oui_* stack1_0__;
    Celeste_Overworld* stack1_2__;
    Celeste_MountainRenderer* stack1_3__;
    Celeste_HudRenderer* stack1_4__;
    Monocle_Entity* stack1_5__;
    Celeste_Overworld_InputEntity* stack1_6__;
    Celeste_OverworldLoader* stack1_7__;
    Celeste_HiresSnow* stack1_8__;
    Celeste_Snow3D* stack1_10__;
    Celeste_MountainModel* stack1_11__;
    Celeste_MoonParticle3D* stack1_12__;
    Celeste_Maddy3D* stack1_13__;
    System_Action* stack1_15__;
    System_Collections_Generic_List_AreaData_* stack1_16__;
    Celeste_AreaData* stack1_17__;
    Celeste_MountainRenderer* stack2_0__;
    Monocle_Entity* stack2_1__;
    Celeste_Overworld* stack2_2__;
    Celeste_MountainModel* stack2_3__;
    Celeste_Snow3D* stack2_4__;
    Celeste_Maddy3D* stack2_7__;
    Celeste_MountainRenderer* stack3_0__;
    Monocle_Entity* stack3_1__;
    Celeste_Snow3D* stack3_2__;
    Celeste_Maddy3D* stack3_4__;
} Celeste_Overworld__ctor__Celeste_OverworldLoader_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Overworld__ctor__Celeste_OverworldLoader(Celeste_Overworld* this__, Celeste_OverworldLoader* loader)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_5__;
    int32_t stack1_1__;
    float stack1_9__;
    Celeste_Overworld_StartMode stack1_14__;
    Microsoft_Xna_Framework_Vector3 stack1_18__;
    float stack2_5__;
    Microsoft_Xna_Framework_Vector3 stack2_6__;
    intptr_t stack2_8__;
    int32_t stack2_9__;
    float stack3_3__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld__ctor__Celeste_OverworldLoader_EXECUTION_FRAME__ frame__ =
        { NULL, 36 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Oui_);
    System_Collections_Generic_List_Oui___ctor(frame__.stack1_0__);
    frame__.stack0_0__->UIs = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->ShowInputUI = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->ShowConfirmUI = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = -1;
    frame__.stack0_0__->lastArea = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Scene__ctor((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_1__ = Scan_string3949__;
    System_Console_WriteLine__System_String(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Celeste_MountainRenderer);
    Celeste_MountainRenderer__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_2__->Mountain = frame__.stack2_0__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_0__, (Monocle_Renderer*)frame__.stack1_3__);
    frame__.stack0_1__ = Scan_string3950__;
    System_Console_WriteLine__System_String(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_HudRenderer);
    Celeste_HudRenderer__ctor(frame__.stack1_4__);
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_0__, (Monocle_Renderer*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor(frame__.stack2_1__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local1__ = frame__.stack3_1__;
    frame__.stack1_2__->routineEntity = frame__.stack2_1__;
    frame__.stack1_5__ = frame__.local1__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_Overworld_InputEntity);
    Celeste_Overworld_InputEntity__ctor__Celeste_Overworld(frame__.stack1_6__, frame__.stack1_2__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = loader;
    frame__.stack1_8__ = frame__.stack1_7__->Snow;
    frame__.stack0_0__->Snow = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Snow;
    if (frame__.stack0_2__ != NULL) goto IL_009d;
    frame__.stack0_0__ = this__;
    stack1_9__ = 0.45f;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_HiresSnow);
    Celeste_HiresSnow__ctor__System_Single(frame__.stack1_8__, stack1_9__);
    frame__.stack0_0__->Snow = frame__.stack1_8__;
IL_009d:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_8__ = frame__.stack1_2__->Snow;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_0__, (Monocle_Renderer*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_0__);
    Monocle_RendererList_UpdateLists(frame__.stack0_3__);
    frame__.stack0_1__ = Scan_string3951__;
    System_Console_WriteLine__System_String(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_2__ = this__;
    frame__.stack2_0__ = frame__.stack2_2__->Mountain;
    frame__.stack2_3__ = frame__.stack2_0__->Model;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_Snow3D);
    Celeste_Snow3D__ctor__Celeste_MountainModel(frame__.stack2_4__, frame__.stack2_3__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local2__ = frame__.stack3_2__;
    frame__.stack1_2__->Snow3D = frame__.stack2_4__;
    frame__.stack1_10__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_10__);
    frame__.stack0_1__ = Scan_string3952__;
    System_Console_WriteLine__System_String(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Mountain;
    frame__.stack1_11__ = frame__.stack1_3__->Model;
    stack2_5__ = 0.0f;
    stack3_3__ = 31.0f;
    stack4_0__ = 0.0f;
    memset(&stack2_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack2_6__, stack2_5__, stack3_3__, stack4_0__);
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_MoonParticle3D);
    Celeste_MoonParticle3D__ctor__Celeste_MountainModel_Microsoft_Xna_Framework_Vector3(frame__.stack1_12__, frame__.stack1_11__, stack2_6__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_12__);
    frame__.stack0_1__ = Scan_string3953__;
    System_Console_WriteLine__System_String(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_2__ = this__;
    frame__.stack2_0__ = frame__.stack2_2__->Mountain;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_Maddy3D);
    Celeste_Maddy3D__ctor__Celeste_MountainRenderer(frame__.stack2_7__, frame__.stack2_0__);
    frame__.stack3_4__ = frame__.stack2_7__;
    frame__.local3__ = frame__.stack3_4__;
    frame__.stack1_2__->Maddy = frame__.stack2_7__;
    frame__.stack1_13__ = frame__.local3__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_13__);
    frame__.stack0_1__ = Scan_string3954__;
    System_Console_WriteLine__System_String(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = loader;
    stack1_14__ = frame__.stack1_7__->StartMode;
    Celeste_Overworld_ReloadMenus__Celeste_Overworld_StartMode(frame__.stack0_0__, stack1_14__);
    frame__.stack0_1__ = Scan_string3955__;
    System_Console_WriteLine__System_String(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Mountain;
    frame__.stack1_2__ = this__;
    stack2_8__ = (intptr_t)Celeste_Overworld___ctor_b__21_0;
    frame__.stack1_15__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_2__, stack2_8__);
    frame__.stack0_4__->OnEaseEnd = frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Mountain;
    stack1_1__ = Celeste_MountainRenderer_get_Area(frame__.stack1_3__);
    frame__.stack0_0__->lastArea = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Mountain;
    stack0_5__ = Celeste_MountainRenderer_get_Area(frame__.stack0_4__);
    stack1_1__ = 0;
    if (stack0_5__ >= stack1_1__) goto IL_0199;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Maddy;
    stack1_1__ = 1;
    Celeste_Maddy3D_Hide__System_Boolean(frame__.stack0_6__, (bool)stack1_1__);
    goto IL_01be;
IL_0199:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Maddy;
    frame__.stack1_16__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack2_2__ = this__;
    frame__.stack2_0__ = frame__.stack2_2__->Mountain;
    stack2_9__ = Celeste_MountainRenderer_get_Area(frame__.stack2_0__);
    frame__.stack1_17__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack1_16__, stack2_9__);
    stack1_18__ = frame__.stack1_17__->MountainCursor;
    frame__.stack0_6__->Position = stack1_18__;
IL_01be:
    frame__.stack0_7__ = *Celeste_Settings_Instance_REF__;
    Celeste_Settings_ApplyVolumes(frame__.stack0_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Overworld.Begin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_Begin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Overworld* stack0_1__;
    Celeste_FadeWipe* stack0_3__;
    Monocle_RendererList* stack0_4__;
    il2c_arraytype(System_String)* stack0_7__;
    System_String* stack0_8__;
    Celeste_Overworld* stack1_1__;
    Celeste_HiresSnow* stack1_2__;
    il2c_arraytype(System_String)* stack1_4__;
    System_String* stack3_0__;
} Celeste_Overworld_Begin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Overworld_Begin(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t __t0 = 0LL;
    int64_t __t1 = 0LL;
    int64_t __t2 = 0LL;
    int64_t __t3 = 0LL;
    int64_t __t4 = 0LL;
    int64_t local5__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t stack0_0__;
    Microsoft_Xna_Framework_Color stack0_2__;
    bool stack0_5__;
    int32_t stack0_6__;
    int32_t stack1_0__;
    int64_t stack1_3__;
    untyped_ptr stack2_0__;
    int32_t stack2_1__;
    int64_t stack3_1__;
    int64_t* stack3_2__;
    int64_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_Begin_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __t0 = stack0_0__;
    frame__.stack0_1__ = this__;
    Monocle_Scene_Begin((Monocle_Scene*)frame__.stack0_1__);
    stack0_0__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __t1 = stack0_0__;
    frame__.stack0_1__ = this__;
    Celeste_Overworld_SetNormalMusic(frame__.stack0_1__);
    stack0_2__ = Microsoft_Xna_Framework_Color_get_Black();
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_2__;
    frame__.stack0_1__ = this__;
    stack1_0__ = 1;
    stack2_0__ = NULL;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_3__, (Monocle_Scene*)frame__.stack0_1__, (bool)stack1_0__, (System_Action*)stack2_0__);
    stack0_0__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __t2 = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_1__);
    Monocle_RendererList_UpdateLists(frame__.stack0_4__);
    frame__.stack0_1__ = this__;
    stack0_5__ = frame__.stack0_1__->EnteringPico8;
    if (stack0_5__ != false) goto IL_0060;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_1__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Snow;
    Monocle_RendererList_MoveToFront__Monocle_Renderer(frame__.stack0_4__, (Monocle_Renderer*)frame__.stack1_2__);
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_1__);
    Monocle_RendererList_UpdateLists(frame__.stack0_4__);
IL_0060:
    frame__.stack0_1__ = this__;
    stack1_0__ = 0;
    frame__.stack0_1__->EnteringPico8 = (bool)stack1_0__;
    stack0_0__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __t3 = stack0_0__;
    frame__.stack0_1__ = this__;
    Celeste_Overworld_ReloadMountainStuff(frame__.stack0_1__);
    stack0_0__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __t4 = stack0_0__;
    stack0_0__ = __t4;
    stack1_3__ = __t0;
    stack0_0__ = stack0_0__ - stack1_3__;
    stack1_0__ = 3000;
    stack1_3__ = (int64_t)stack1_0__;
    if (stack0_0__ < stack1_3__) goto IL_0110;
    stack0_6__ = 10;
    frame__.stack0_7__ = il2c_new_array(System_String, stack0_6__);
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_1__ = 0;
    frame__.stack3_0__ = Scan_string3956__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_1__ = 1;
    stack3_1__ = __t4;
    stack4_0__ = __t0;
    stack3_1__ = stack3_1__ - stack4_0__;
    local5__ = stack3_1__;
    stack3_2__ = &local5__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_1__ = 2;
    frame__.stack3_0__ = Scan_string353__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_1__ = 3;
    stack3_1__ = __t1;
    stack4_0__ = __t0;
    stack3_1__ = stack3_1__ - stack4_0__;
    local5__ = stack3_1__;
    stack3_2__ = &local5__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_1__ = 4;
    frame__.stack3_0__ = Scan_string3957__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_1__ = 5;
    stack3_1__ = __t2;
    stack4_0__ = __t1;
    stack3_1__ = stack3_1__ - stack4_0__;
    local5__ = stack3_1__;
    stack3_2__ = &local5__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_1__ = 6;
    frame__.stack3_0__ = Scan_string587__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_1__ = 7;
    stack3_1__ = __t3;
    stack4_0__ = __t2;
    stack3_1__ = stack3_1__ - stack4_0__;
    local5__ = stack3_1__;
    stack3_2__ = &local5__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_1__ = 8;
    frame__.stack3_0__ = Scan_string3958__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_1__ = 9;
    stack3_1__ = __t4;
    stack4_0__ = __t3;
    stack3_1__ = stack3_1__ - stack4_0__;
    local5__ = stack3_1__;
    stack3_2__ = &local5__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_1__) = frame__.stack3_0__;
    frame__.stack0_8__ = System_String_Concat__System_Array__System_String(frame__.stack0_7__);
    System_Console_WriteLine__System_String(frame__.stack0_8__);
IL_0110:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Overworld.End()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_End_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Overworld* stack0_0__;
    Celeste_MountainRenderer* stack0_2__;
} Celeste_Overworld_End_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Overworld_End(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_End_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->EnteringPico8;
    if (stack0_1__ != false) goto IL_0018;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Mountain;
    Celeste_MountainRenderer_Dispose(frame__.stack0_2__);
    Celeste_MTN_UnloadData();
IL_0018:
    frame__.stack0_0__ = this__;
    Monocle_Scene_End((Monocle_Scene*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.ReloadMenus(Celeste.Overworld.StartMode)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Overworld_ReloadMenus__Celeste_Overworld_StartMode_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_Overworld_ReloadMenus__Celeste_Overworld_StartMode_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_ReloadMenus__Celeste_Overworld_StartMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Oui* uI;
    Celeste_Oui* oui;
    Celeste_Oui* local3__;
    Celeste_Overworld* stack0_0__;
    System_Collections_Generic_List_Oui_* stack0_1__;
    Celeste_Oui* stack0_5__;
    System_String* stack0_6__;
    Celeste_Oui* stack1_0__;
    System_String* stack1_1__;
    System_Collections_Generic_List_Oui_* stack1_2__;
    Celeste_Overworld* stack1_4__;
    Celeste_OuiTitleScreen* stack2_0__;
    Celeste_OuiMainMenu* stack2_1__;
    Celeste_OuiFileSelect* stack2_2__;
    Celeste_OuiChapterSelect* stack2_3__;
    Celeste_OuiChapterPanel* stack2_4__;
    Celeste_OuiJournal* stack2_5__;
    Celeste_OuiOptions* stack2_6__;
    Celeste_OuiAssistMode* stack2_7__;
    Celeste_OuiFileNaming* stack2_8__;
    Celeste_OuiCredits* stack2_9__;
    Celeste_Oui* stack2_11__;
    Celeste_Oui* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Oui__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Oui__Enumerator* stack0_2___value_ptr__;
} Celeste_Overworld_ReloadMenus__Celeste_Overworld_StartMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Overworld_ReloadMenus__Celeste_Overworld_StartMode(Celeste_Overworld* this__, Celeste_Overworld_StartMode startMode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Oui__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Oui__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    System_Collections_Generic_List_Oui__Enumerator* stack0_3__;
    bool stack0_4__;
    int32_t stack1_3__;
    Celeste_Overworld_StartMode stack2_10__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_ReloadMenus__Celeste_Overworld_StartMode_EXECUTION_FRAME__ frame__ =
        { NULL, 23, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->UIs;
    stack0_2__ = System_Collections_Generic_List_Oui__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_Overworld_ReloadMenus__Celeste_Overworld_StartMode_ExceptionFilter0__)
    {
        goto IL_001d;
    IL_000e:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Oui__Enumerator_get_Current(stack0_3__);
        frame__.uI = frame__.stack0_5__;
        frame__.stack0_0__ = this__;
        frame__.stack1_0__ = frame__.uI;
        Monocle_Scene_Remove__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__);
    IL_001d:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Oui__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Oui__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0036);
    }
    il2c_end_try(nest0);
IL_0036:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->UIs;
    System_Collections_Generic_List_Oui__Clear(frame__.stack0_1__);
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Oui_);
    System_Collections_Generic_List_Oui___ctor(frame__.stack0_1__);
    frame__.stack1_1__ = Scan_string3959__;
    System_Console_WriteLine__System_String(frame__.stack1_1__);
    frame__.stack1_2__ = frame__.stack0_1__;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Celeste_OuiTitleScreen);
    Celeste_OuiTitleScreen__ctor(frame__.stack2_0__);
    System_Collections_Generic_List_Oui__Add__Celeste_Oui(frame__.stack1_2__, (Celeste_Oui*)frame__.stack2_0__);
    frame__.stack1_1__ = Scan_string3960__;
    System_Console_WriteLine__System_String(frame__.stack1_1__);
    frame__.stack1_2__ = frame__.stack0_1__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_OuiMainMenu);
    Celeste_OuiMainMenu__ctor(frame__.stack2_1__);
    System_Collections_Generic_List_Oui__Add__Celeste_Oui(frame__.stack1_2__, (Celeste_Oui*)frame__.stack2_1__);
    frame__.stack1_1__ = Scan_string3961__;
    System_Console_WriteLine__System_String(frame__.stack1_1__);
    frame__.stack1_2__ = frame__.stack0_1__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_OuiFileSelect);
    Celeste_OuiFileSelect__ctor(frame__.stack2_2__);
    System_Collections_Generic_List_Oui__Add__Celeste_Oui(frame__.stack1_2__, (Celeste_Oui*)frame__.stack2_2__);
    frame__.stack1_1__ = Scan_string3962__;
    System_Console_WriteLine__System_String(frame__.stack1_1__);
    frame__.stack1_2__ = frame__.stack0_1__;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_OuiChapterSelect);
    Celeste_OuiChapterSelect__ctor(frame__.stack2_3__);
    System_Collections_Generic_List_Oui__Add__Celeste_Oui(frame__.stack1_2__, (Celeste_Oui*)frame__.stack2_3__);
    frame__.stack1_1__ = Scan_string3963__;
    System_Console_WriteLine__System_String(frame__.stack1_1__);
    frame__.stack1_2__ = frame__.stack0_1__;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_OuiChapterPanel);
    Celeste_OuiChapterPanel__ctor(frame__.stack2_4__);
    System_Collections_Generic_List_Oui__Add__Celeste_Oui(frame__.stack1_2__, (Celeste_Oui*)frame__.stack2_4__);
    frame__.stack1_1__ = Scan_string3964__;
    System_Console_WriteLine__System_String(frame__.stack1_1__);
    frame__.stack1_2__ = frame__.stack0_1__;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_OuiJournal);
    Celeste_OuiJournal__ctor(frame__.stack2_5__);
    System_Collections_Generic_List_Oui__Add__Celeste_Oui(frame__.stack1_2__, (Celeste_Oui*)frame__.stack2_5__);
    frame__.stack1_1__ = Scan_string3965__;
    System_Console_WriteLine__System_String(frame__.stack1_1__);
    frame__.stack1_2__ = frame__.stack0_1__;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_OuiOptions);
    Celeste_OuiOptions__ctor(frame__.stack2_6__);
    System_Collections_Generic_List_Oui__Add__Celeste_Oui(frame__.stack1_2__, (Celeste_Oui*)frame__.stack2_6__);
    frame__.stack1_1__ = Scan_string3966__;
    System_Console_WriteLine__System_String(frame__.stack1_1__);
    frame__.stack1_2__ = frame__.stack0_1__;
    frame__.stack2_7__ = il2c_get_uninitialized_object(Celeste_OuiAssistMode);
    Celeste_OuiAssistMode__ctor(frame__.stack2_7__);
    System_Collections_Generic_List_Oui__Add__Celeste_Oui(frame__.stack1_2__, (Celeste_Oui*)frame__.stack2_7__);
    frame__.stack1_1__ = Scan_string3967__;
    System_Console_WriteLine__System_String(frame__.stack1_1__);
    frame__.stack1_2__ = frame__.stack0_1__;
    frame__.stack2_8__ = il2c_get_uninitialized_object(Celeste_OuiFileNaming);
    Celeste_OuiFileNaming__ctor(frame__.stack2_8__);
    System_Collections_Generic_List_Oui__Add__Celeste_Oui(frame__.stack1_2__, (Celeste_Oui*)frame__.stack2_8__);
    frame__.stack1_1__ = Scan_string3968__;
    System_Console_WriteLine__System_String(frame__.stack1_1__);
    frame__.stack1_2__ = frame__.stack0_1__;
    frame__.stack2_9__ = il2c_get_uninitialized_object(Celeste_OuiCredits);
    Celeste_OuiCredits__ctor(frame__.stack2_9__);
    System_Collections_Generic_List_Oui__Add__Celeste_Oui(frame__.stack1_2__, (Celeste_Oui*)frame__.stack2_9__);
    frame__.stack1_1__ = Scan_string3969__;
    System_Console_WriteLine__System_String(frame__.stack1_1__);
    stack0_2__ = System_Collections_Generic_List_Oui__GetEnumerator(frame__.stack0_1__);
    local0__ = stack0_2__;
    il2c_try(nest0, Celeste_Overworld_ReloadMenus__Celeste_Overworld_StartMode_ExceptionFilter1__)
    {
        goto IL_016d;
    IL_012a:
        stack0_3__ = &local0__;
        frame__.stack0_5__ = System_Collections_Generic_List_Oui__Enumerator_get_Current(stack0_3__);
        frame__.oui = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.oui;
        stack1_3__ = 0;
        frame__.stack0_5__->Visible = (bool)stack1_3__;
        frame__.stack0_0__ = this__;
        frame__.stack1_0__ = frame__.oui;
        Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__);
        frame__.stack0_0__ = this__;
        frame__.stack0_1__ = frame__.stack0_0__->UIs;
        frame__.stack1_0__ = frame__.oui;
        System_Collections_Generic_List_Oui__Add__Celeste_Oui(frame__.stack0_1__, frame__.stack1_0__);
        frame__.stack0_5__ = frame__.oui;
        frame__.stack1_4__ = this__;
        stack2_10__ = startMode;
        stack0_4__ = frame__.stack0_5__->vptr0__->IsStart__Celeste_Overworld_Celeste_Overworld_StartMode(frame__.stack0_5__, frame__.stack1_4__, stack2_10__);
        if (stack0_4__ == false) goto IL_016d;
        frame__.stack0_5__ = frame__.oui;
        stack1_3__ = 1;
        frame__.stack0_5__->Visible = (bool)stack1_3__;
        frame__.stack0_0__ = this__;
        frame__.stack1_4__ = this__;
        frame__.stack2_11__ = frame__.oui;
        frame__.stack3_0__ = frame__.stack2_11__;
        frame__.local3__ = frame__.stack3_0__;
        frame__.stack1_4__->Current = frame__.stack2_11__;
        frame__.stack1_0__ = frame__.local3__;
        frame__.stack0_0__->Last = frame__.stack1_0__;
    IL_016d:
        stack0_3__ = &local0__;
        stack0_4__ = System_Collections_Generic_List_Oui__Enumerator_MoveNext(stack0_3__);
        if (stack0_4__ != false) goto IL_012a;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Oui__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0186);
    }
    il2c_end_try(nest0);
IL_0186:
    frame__.stack0_6__ = Scan_string3970__;
    System_Console_WriteLine__System_String(frame__.stack0_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.SetNormalMusic()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_SetNormalMusic_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Celeste_Overworld_SetNormalMusic_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Overworld_SetNormalMusic(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_SetNormalMusic_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3971__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_1__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = Scan_string2856__;
    stack1_0__ = 1;
    stack0_1__ = Celeste_Audio_SetAmbience__System_String_System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.ReloadMountainStuff()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_ReloadMountainStuff_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ObjModel* stack0_2__;
    Celeste_Overworld* stack0_3__;
    Celeste_MountainRenderer* stack0_4__;
    Celeste_MountainModel* stack0_5__;
    il2c_arraytype(System_String)* stack0_7__;
    System_String* stack0_8__;
    il2c_arraytype(System_String)* stack1_2__;
    System_String* stack3_0__;
} Celeste_Overworld_ReloadMountainStuff_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Overworld_ReloadMountainStuff(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t __t0 = 0LL;
    int64_t __t1 = 0LL;
    int64_t __t2 = 0LL;
    int64_t __t3 = 0LL;
    int64_t __t4 = 0LL;
    int64_t __t5 = 0LL;
    int64_t __t6 = 0LL;
    int64_t local7__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int64_t stack0_1__;
    int32_t stack0_6__;
    int64_t stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int64_t stack3_1__;
    int64_t* stack3_2__;
    int64_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_ReloadMountainStuff_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_MTN_Disabled_REF__;
    if (stack0_0__ == false) goto IL_0008;
    il2c_return_unlink(&frame__);
IL_0008:
    stack0_1__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __t0 = stack0_1__;
    frame__.stack0_2__ = *Celeste_MTN_MountainBird_REF__;
    Celeste_ObjModel_ReassignVertices(frame__.stack0_2__);
    stack0_1__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __t1 = stack0_1__;
    frame__.stack0_2__ = *Celeste_MTN_MountainMoon_REF__;
    Celeste_ObjModel_ReassignVertices(frame__.stack0_2__);
    stack0_1__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __t2 = stack0_1__;
    frame__.stack0_2__ = *Celeste_MTN_MountainTerrain_REF__;
    Celeste_ObjModel_ReassignVertices(frame__.stack0_2__);
    stack0_1__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __t3 = stack0_1__;
    frame__.stack0_2__ = *Celeste_MTN_MountainBuildings_REF__;
    Celeste_ObjModel_ReassignVertices(frame__.stack0_2__);
    stack0_1__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __t4 = stack0_1__;
    frame__.stack0_2__ = *Celeste_MTN_MountainCoreWall_REF__;
    Celeste_ObjModel_ReassignVertices(frame__.stack0_2__);
    stack0_1__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __t5 = stack0_1__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->Mountain;
    frame__.stack0_5__ = frame__.stack0_4__->Model;
    Celeste_MountainModel_DisposeBillboardBuffers(frame__.stack0_5__);
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->Mountain;
    frame__.stack0_5__ = frame__.stack0_4__->Model;
    Celeste_MountainModel_ResetBillboardBuffers(frame__.stack0_5__);
    stack0_1__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __t6 = stack0_1__;
    stack0_1__ = __t6;
    stack1_0__ = __t0;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_1__ = 3000;
    stack1_0__ = (int64_t)stack1_1__;
    if (stack0_1__ < stack1_0__) goto IL_0153;
    stack0_6__ = 14;
    frame__.stack0_7__ = il2c_new_array(System_String, stack0_6__);
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string3972__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_0__ = 1;
    stack3_1__ = __t6;
    stack4_0__ = __t0;
    stack3_1__ = stack3_1__ - stack4_0__;
    local7__ = stack3_1__;
    stack3_2__ = &local7__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string3973__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_0__ = 3;
    stack3_1__ = __t1;
    stack4_0__ = __t0;
    stack3_1__ = stack3_1__ - stack4_0__;
    local7__ = stack3_1__;
    stack3_2__ = &local7__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string3974__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_0__ = 5;
    stack3_1__ = __t2;
    stack4_0__ = __t1;
    stack3_1__ = stack3_1__ - stack4_0__;
    local7__ = stack3_1__;
    stack3_2__ = &local7__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_0__ = 6;
    frame__.stack3_0__ = Scan_string3975__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_0__ = 7;
    stack3_1__ = __t3;
    stack4_0__ = __t2;
    stack3_1__ = stack3_1__ - stack4_0__;
    local7__ = stack3_1__;
    stack3_2__ = &local7__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_0__ = 8;
    frame__.stack3_0__ = Scan_string3976__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_0__ = 9;
    stack3_1__ = __t4;
    stack4_0__ = __t3;
    stack3_1__ = stack3_1__ - stack4_0__;
    local7__ = stack3_1__;
    stack3_2__ = &local7__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_0__ = 10;
    frame__.stack3_0__ = Scan_string323__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_0__ = 11;
    stack3_1__ = __t5;
    stack4_0__ = __t4;
    stack3_1__ = stack3_1__ - stack4_0__;
    local7__ = stack3_1__;
    stack3_2__ = &local7__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_0__ = 12;
    frame__.stack3_0__ = Scan_string3977__;
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_2__ = frame__.stack0_7__;
    stack2_0__ = 13;
    stack3_1__ = __t6;
    stack4_0__ = __t5;
    stack3_1__ = stack3_1__ - stack4_0__;
    local7__ = stack3_1__;
    stack3_2__ = &local7__;
    frame__.stack3_0__ = System_Int64_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_2__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_8__ = System_String_Concat__System_Array__System_String(frame__.stack0_7__);
    System_Console_WriteLine__System_String(frame__.stack0_8__);
IL_0153:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Overworld.HandleGraphicsReset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_HandleGraphicsReset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Overworld* stack0_0__;
} Celeste_Overworld_HandleGraphicsReset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Overworld_HandleGraphicsReset(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_HandleGraphicsReset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Overworld_ReloadMountainStuff(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Monocle_Scene_HandleGraphicsReset((Monocle_Scene*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Overworld.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Overworld_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Renderer* renderer;
    Celeste_Overworld* stack0_0__;
    Celeste_MountainRenderer* stack0_1__;
    System_Collections_Generic_List_AreaData_* stack0_4__;
    Celeste_AreaData* stack0_5__;
    Celeste_Maddy3D* stack0_7__;
    Celeste_Overlay* stack0_8__;
    Celeste_Snow3D* stack0_9__;
    Monocle_EntityList* stack0_10__;
    Celeste_HiresSnow* stack0_11__;
    Celeste_SaveData* stack0_13__;
    System_String* stack0_15__;
    Monocle_RendererList* stack0_17__;
    System_Collections_Generic_List_Renderer_* stack0_18__;
    Monocle_Renderer* stack0_20__;
    Celeste_ScreenWipe* stack0_21__;
    Celeste_Oui* stack0_22__;
    Celeste_OuiTitleScreen* stack0_23__;
    Celeste_Overworld* stack1_1__;
    Celeste_MountainRenderer* stack1_2__;
    Celeste_SaveData* stack1_5__;
    Celeste_HiresSnow* stack1_7__;
    Celeste_Overworld* stack2_2__;
    Celeste_Overlay* stack2_5__;
    Celeste_Overworld* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const System_Collections_Generic_List_Renderer__Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_19___type__;
    const System_Collections_Generic_List_Renderer__Enumerator* stack0_19___value_ptr__;
} Celeste_Overworld_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Overworld_Update(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float num = 0.0f;
    volatile bool flag = false;
    volatile bool flag2 = false;
    volatile Microsoft_Xna_Framework_Vector3 mountainCursor;
    memset((void*)&mountainCursor, 0x00, sizeof mountainCursor);
    volatile System_Collections_Generic_List_Renderer__Enumerator local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector3 stack0_6__;
    System_Collections_Generic_List_Renderer__Enumerator* stack0_12__;
    Celeste_AreaKey* stack0_14__;
    float stack0_16__;
    System_Collections_Generic_List_Renderer__Enumerator stack0_19__;
    memset(&stack0_19__, 0, sizeof stack0_19__);
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector3 stack1_3__;
    float stack1_4__;
    untyped_ptr stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector3 stack2_1__;
    bool stack2_3__;
    int32_t stack2_4__;
    float stack3_1__;
    double stack3_2__;
    bool stack3_3__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 25, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Renderer__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Renderer__Enumerator), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_19___value_ptr__ = &stack0_19__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Mountain;
    stack0_2__ = Celeste_MountainRenderer_get_Area(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ < stack1_0__) goto IL_007c;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Mountain;
    stack0_3__ = Celeste_MountainRenderer_get_Animating(frame__.stack0_1__);
    if (stack0_3__ != false) goto IL_007c;
    frame__.stack0_4__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Mountain;
    stack1_0__ = Celeste_MountainRenderer_get_Area(frame__.stack1_2__);
    frame__.stack0_5__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_4__, stack1_0__);
    stack0_6__ = frame__.stack0_5__->MountainCursor;
    mountainCursor = stack0_6__;
    stack0_6__ = mountainCursor;
    stack1_3__ = Microsoft_Xna_Framework_Vector3_get_Zero();
    stack0_3__ = Microsoft_Xna_Framework_Vector3_op_Inequality__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_6__, stack1_3__);
    if (stack0_3__ == false) goto IL_007c;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Maddy;
    stack1_3__ = mountainCursor;
    stack2_0__ = 0.0f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->TimeActive;
    stack4_0__ = 2.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack3_2__ = (double)stack3_1__;
    stack3_2__ = System_Math_Sin__System_Double(stack3_2__);
    stack3_1__ = (float)stack3_2__;
    stack4_0__ = 0.02f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack4_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack2_1__, stack2_0__, stack3_1__, stack4_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_3__, stack2_1__);
    frame__.stack0_7__->Position = stack1_3__;
IL_007c:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Celeste_Overworld_get_Overlay(frame__.stack0_0__);
    if (frame__.stack0_8__ == NULL) goto IL_00d4;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Celeste_Overworld_get_Overlay(frame__.stack0_0__);
    stack0_3__ = frame__.stack0_8__->XboxOverlay;
    if (stack0_3__ == false) goto IL_00a8;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Mountain;
    frame__.stack1_1__ = this__;
    frame__.stack0_1__->vptr0__->Update__Monocle_Scene((Monocle_Renderer*)frame__.stack0_1__, (Monocle_Scene*)frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->Snow3D;
    frame__.stack0_9__->vptr0__->Update((Monocle_Entity*)frame__.stack0_9__);
IL_00a8:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Celeste_Overworld_get_Overlay(frame__.stack0_0__);
    frame__.stack0_8__->vptr0__->Update((Monocle_Entity*)frame__.stack0_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_0__);
    Monocle_EntityList_UpdateLists(frame__.stack0_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->Snow;
    if (frame__.stack0_11__ == NULL) goto IL_011b;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->Snow;
    frame__.stack1_1__ = this__;
    frame__.stack0_11__->vptr0__->Update__Monocle_Scene((Monocle_Renderer*)frame__.stack0_11__, (Monocle_Scene*)frame__.stack1_1__);
    goto IL_011b;
IL_00d4:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->transitioning;
    if (stack0_3__ == false) goto IL_00e4;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->ShowInputUI;
    if (stack0_3__ != false) goto IL_0115;
IL_00e4:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->inputEase;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->ShowInputUI;
    if (stack2_3__ == false) goto IL_00fb;
    stack2_4__ = 0;
    stack2_3__ = Celeste_Input_GuiInputController__Celeste_Input_PrefixMode((Celeste_Input_PrefixMode)stack2_4__);
    if (stack2_3__ == false) goto IL_00fe;
IL_00fb:
    stack2_4__ = 0;
    goto IL_00ff;
IL_00fe:
    stack2_4__ = 1;
IL_00ff:
    stack2_0__ = (float)stack2_4__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_0__, stack3_1__);
    frame__.stack0_0__->inputEase = stack1_4__;
IL_0115:
    frame__.stack0_0__ = this__;
    Monocle_Scene_Update((Monocle_Scene*)frame__.stack0_0__);
IL_011b:
    frame__.stack0_13__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_13__ == NULL) goto IL_015c;
    frame__.stack0_13__ = *Celeste_SaveData_Instance_REF__;
    stack0_14__ = &frame__.stack0_13__->LastArea;
    stack0_2__ = stack0_14__->ID;
    stack1_0__ = 10;
    if (stack0_2__ != stack1_0__) goto IL_015c;
    stack0_2__ = 10;
    frame__.stack1_5__ = *Celeste_SaveData_Instance_REF__;
    stack1_0__ = frame__.stack1_5__->UnlockedAreas;
    if (stack0_2__ > stack1_0__) goto IL_015c;
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_Overworld_IsCurrent_OuiMainMenu_(frame__.stack0_0__);
    if (stack0_3__ != false) goto IL_015c;
    frame__.stack0_15__ = Scan_string3440__;
    stack1_4__ = 1.0f;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_15__, stack1_4__);
    goto IL_016b;
IL_015c:
    frame__.stack0_15__ = Scan_string3440__;
    stack1_4__ = 0.0f;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_15__, stack1_4__);
IL_016b:
    stack0_16__ = 1.0f;
    num = stack0_16__;
    stack0_2__ = 0;
    flag = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_18__ = frame__.stack0_17__->Renderers;
    stack0_19__ = System_Collections_Generic_List_Renderer__GetEnumerator(frame__.stack0_18__);
    local4__ = stack0_19__;
    il2c_try(nest0, Celeste_Overworld_Update_ExceptionFilter0__)
    {
        goto IL_01a8;
    IL_0187:
        stack0_12__ = &local4__;
        frame__.stack0_20__ = System_Collections_Generic_List_Renderer__Enumerator_get_Current(stack0_12__);
        frame__.renderer = frame__.stack0_20__;
        frame__.stack0_20__ = frame__.renderer;
        frame__.stack0_21__ = il2c_isinst(frame__.stack0_20__, Celeste_ScreenWipe);
        if (frame__.stack0_21__ == NULL) goto IL_01a8;
        stack0_2__ = 1;
        flag = (bool)stack0_2__;
        frame__.stack0_20__ = frame__.renderer;
        frame__.stack0_21__ = il2c_isinst(frame__.stack0_20__, Celeste_ScreenWipe);
        stack0_16__ = frame__.stack0_21__->Duration;
        num = stack0_16__;
    IL_01a8:
        stack0_12__ = &local4__;
        stack0_3__ = System_Collections_Generic_List_Renderer__Enumerator_MoveNext(stack0_12__);
        if (stack0_3__ != false) goto IL_0187;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_12__ = &local4__;
        System_Collections_Generic_List_Renderer__Enumerator_Dispose(stack0_12__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_01c1);
    }
    il2c_end_try(nest0);
IL_01c1:
    frame__.stack0_0__ = this__;
    frame__.stack0_22__ = frame__.stack0_0__->Current;
    frame__.stack0_23__ = il2c_isinst(frame__.stack0_22__, Celeste_OuiTitleScreen);
    if (frame__.stack0_23__ == NULL) goto IL_01d6;
    frame__.stack0_0__ = this__;
    frame__.stack0_22__ = frame__.stack0_0__->Next;
    if (frame__.stack0_22__ == NULL) goto IL_01e6;
IL_01d6:
    frame__.stack0_0__ = this__;
    frame__.stack0_22__ = frame__.stack0_0__->Next;
    frame__.stack0_23__ = il2c_isinst(frame__.stack0_22__, Celeste_OuiTitleScreen);
    stack1_6__ = NULL;
    stack0_2__ = (uintptr_t)frame__.stack0_23__ > (uintptr_t)stack1_6__;
    goto IL_01e7;
IL_01e6:
    stack0_2__ = 1;
IL_01e7:
    flag2 = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->Snow;
    if (frame__.stack0_11__ == NULL) goto IL_0231;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->Snow;
    frame__.stack1_1__ = this__;
    frame__.stack1_7__ = frame__.stack1_1__->Snow;
    stack1_4__ = frame__.stack1_7__->ParticleAlpha;
    stack2_3__ = flag2;
    stack3_3__ = flag;
    stack2_4__ = stack2_3__ | stack3_3__;
    if (stack2_4__ != 0) goto IL_021e;
    frame__.stack2_2__ = this__;
    frame__.stack2_5__ = Celeste_Overworld_get_Overlay(frame__.stack2_2__);
    if (frame__.stack2_5__ == NULL) goto IL_021b;
    frame__.stack2_2__ = this__;
    frame__.stack2_5__ = Celeste_Overworld_get_Overlay(frame__.stack2_2__);
    stack2_3__ = frame__.stack2_5__->XboxOverlay;
    if (stack2_3__ == false) goto IL_021e;
IL_021b:
    stack2_4__ = 0;
    goto IL_021f;
IL_021e:
    stack2_4__ = 1;
IL_021f:
    stack2_0__ = (float)stack2_4__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = num;
    stack3_1__ = stack3_1__ / stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_0__, stack3_1__);
    frame__.stack0_11__->ParticleAlpha = stack1_4__;
IL_0231:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.GotoRoutine(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_GotoRoutine__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Overworld__GotoRoutine_d__32* stack0_1__;
    Celeste_Overworld__GotoRoutine_d__32* stack1_0__;
    Celeste_Overworld* stack2_0__;
    Celeste_Oui* stack2_1__;
} Celeste_Overworld_GotoRoutine__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Overworld_GotoRoutine__Celeste_Oui(Celeste_Overworld* this__, Celeste_Oui* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_GotoRoutine__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Overworld__GotoRoutine_d__32);
    Celeste_Overworld__GotoRoutine_d__32__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = next;
    frame__.stack1_0__->next = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Overworld__GotoRoutine_d__32, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Overworld.<.ctor>b__21_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld___ctor_b__21_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Overworld* stack0_0__;
    Celeste_MountainRenderer* stack0_1__;
    Celeste_Maddy3D* stack0_3__;
    Monocle_Wiggler* stack0_5__;
    Celeste_Overworld* stack1_1__;
    Celeste_MountainRenderer* stack1_2__;
} Celeste_Overworld___ctor_b__21_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Overworld___ctor_b__21_0(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld___ctor_b__21_0_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Mountain;
    stack0_2__ = Celeste_MountainRenderer_get_Area(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ < stack1_0__) goto IL_0057;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Maddy;
    stack0_4__ = frame__.stack0_3__->Show;
    if (stack0_4__ == false) goto IL_002e;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->lastArea;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Mountain;
    stack1_0__ = Celeste_MountainRenderer_get_Area(frame__.stack1_2__);
    if (stack0_2__ == stack1_0__) goto IL_0057;
IL_002e:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Maddy;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Mountain;
    stack1_0__ = Celeste_MountainRenderer_get_Area(frame__.stack1_2__);
    stack2_0__ = 7;
    stack1_0__ = (int32_t)stack1_0__ < (int32_t)stack2_0__;
    Celeste_Maddy3D_Running__System_Boolean(frame__.stack0_3__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Maddy;
    frame__.stack0_5__ = frame__.stack0_3__->Wiggler;
    Monocle_Wiggler_Start(frame__.stack0_5__);
IL_0057:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Mountain;
    stack1_0__ = Celeste_MountainRenderer_get_Area(frame__.stack1_2__);
    frame__.stack0_0__->lastArea = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.IsCurrent(OuiChapterPanel)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_IsCurrent_OuiChapterPanel__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Overworld* stack0_0__;
    Celeste_Oui* stack0_1__;
    Celeste_OuiChapterPanel* stack0_2__;
} Celeste_Overworld_IsCurrent_OuiChapterPanel__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Overworld_IsCurrent_OuiChapterPanel_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_IsCurrent_OuiChapterPanel__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Current;
    if (frame__.stack0_1__ == NULL) goto IL_0017;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Current;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_OuiChapterPanel);
    stack1_0__ = NULL;
    stack0_3__ = (uintptr_t)frame__.stack0_2__ > (uintptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0017:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Last;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_OuiChapterPanel);
    stack1_0__ = NULL;
    stack0_3__ = (uintptr_t)frame__.stack0_2__ > (uintptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.IsCurrent(OuiChapterSelect)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_IsCurrent_OuiChapterSelect__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Overworld* stack0_0__;
    Celeste_Oui* stack0_1__;
    Celeste_OuiChapterSelect* stack0_2__;
} Celeste_Overworld_IsCurrent_OuiChapterSelect__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Overworld_IsCurrent_OuiChapterSelect_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_IsCurrent_OuiChapterSelect__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Current;
    if (frame__.stack0_1__ == NULL) goto IL_0017;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Current;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_OuiChapterSelect);
    stack1_0__ = NULL;
    stack0_3__ = (uintptr_t)frame__.stack0_2__ > (uintptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0017:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Last;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_OuiChapterSelect);
    stack1_0__ = NULL;
    stack0_3__ = (uintptr_t)frame__.stack0_2__ > (uintptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.IsCurrent(OuiMainMenu)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_IsCurrent_OuiMainMenu__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Overworld* stack0_0__;
    Celeste_Oui* stack0_1__;
    Celeste_OuiMainMenu* stack0_2__;
} Celeste_Overworld_IsCurrent_OuiMainMenu__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Overworld_IsCurrent_OuiMainMenu_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_IsCurrent_OuiMainMenu__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Current;
    if (frame__.stack0_1__ == NULL) goto IL_0017;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Current;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_OuiMainMenu);
    stack1_0__ = NULL;
    stack0_3__ = (uintptr_t)frame__.stack0_2__ > (uintptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0017:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Last;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_OuiMainMenu);
    stack1_0__ = NULL;
    stack0_3__ = (uintptr_t)frame__.stack0_2__ > (uintptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.Goto(OuiMainMenu)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_Goto_OuiMainMenu__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiMainMenu* local0__;
    Celeste_Overworld* stack0_0__;
    Celeste_OuiMainMenu* stack0_1__;
    Monocle_Entity* stack0_2__;
    Celeste_Overworld* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_OuiMainMenu* stack2_0__;
} Celeste_Overworld_Goto_OuiMainMenu__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiMainMenu* Celeste_Overworld_Goto_OuiMainMenu_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_Goto_OuiMainMenu__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Overworld_GetUI_OuiMainMenu_(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    if (frame__.stack0_1__ == NULL) goto IL_0024;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->routineEntity;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = frame__.local0__;
    frame__.stack1_1__ = Celeste_Overworld_GotoRoutine__Celeste_Oui(frame__.stack1_0__, (Celeste_Oui*)frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_2__, (Monocle_Component*)frame__.stack1_2__);
IL_0024:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.Goto(OuiTitleScreen)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_Goto_OuiTitleScreen__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiTitleScreen* local0__;
    Celeste_Overworld* stack0_0__;
    Celeste_OuiTitleScreen* stack0_1__;
    Monocle_Entity* stack0_2__;
    Celeste_Overworld* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_OuiTitleScreen* stack2_0__;
} Celeste_Overworld_Goto_OuiTitleScreen__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiTitleScreen* Celeste_Overworld_Goto_OuiTitleScreen_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_Goto_OuiTitleScreen__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Overworld_GetUI_OuiTitleScreen_(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    if (frame__.stack0_1__ == NULL) goto IL_0024;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->routineEntity;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = frame__.local0__;
    frame__.stack1_1__ = Celeste_Overworld_GotoRoutine__Celeste_Oui(frame__.stack1_0__, (Celeste_Oui*)frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_2__, (Monocle_Component*)frame__.stack1_2__);
IL_0024:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.Goto(OuiChapterSelect)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_Goto_OuiChapterSelect__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterSelect* local0__;
    Celeste_Overworld* stack0_0__;
    Celeste_OuiChapterSelect* stack0_1__;
    Monocle_Entity* stack0_2__;
    Celeste_Overworld* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_OuiChapterSelect* stack2_0__;
} Celeste_Overworld_Goto_OuiChapterSelect__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiChapterSelect* Celeste_Overworld_Goto_OuiChapterSelect_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_Goto_OuiChapterSelect__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Overworld_GetUI_OuiChapterSelect_(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    if (frame__.stack0_1__ == NULL) goto IL_0024;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->routineEntity;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = frame__.local0__;
    frame__.stack1_1__ = Celeste_Overworld_GotoRoutine__Celeste_Oui(frame__.stack1_0__, (Celeste_Oui*)frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_2__, (Monocle_Component*)frame__.stack1_2__);
IL_0024:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.Goto(OuiFileSelect)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_Goto_OuiFileSelect__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelect* local0__;
    Celeste_Overworld* stack0_0__;
    Celeste_OuiFileSelect* stack0_1__;
    Monocle_Entity* stack0_2__;
    Celeste_Overworld* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_OuiFileSelect* stack2_0__;
} Celeste_Overworld_Goto_OuiFileSelect__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiFileSelect* Celeste_Overworld_Goto_OuiFileSelect_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_Goto_OuiFileSelect__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Overworld_GetUI_OuiFileSelect_(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    if (frame__.stack0_1__ == NULL) goto IL_0024;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->routineEntity;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = frame__.local0__;
    frame__.stack1_1__ = Celeste_Overworld_GotoRoutine__Celeste_Oui(frame__.stack1_0__, (Celeste_Oui*)frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_2__, (Monocle_Component*)frame__.stack1_2__);
IL_0024:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.Goto(OuiOptions)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_Goto_OuiOptions__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiOptions* local0__;
    Celeste_Overworld* stack0_0__;
    Celeste_OuiOptions* stack0_1__;
    Monocle_Entity* stack0_2__;
    Celeste_Overworld* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_OuiOptions* stack2_0__;
} Celeste_Overworld_Goto_OuiOptions__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiOptions* Celeste_Overworld_Goto_OuiOptions_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_Goto_OuiOptions__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Overworld_GetUI_OuiOptions_(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    if (frame__.stack0_1__ == NULL) goto IL_0024;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->routineEntity;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = frame__.local0__;
    frame__.stack1_1__ = Celeste_Overworld_GotoRoutine__Celeste_Oui(frame__.stack1_0__, (Celeste_Oui*)frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_2__, (Monocle_Component*)frame__.stack1_2__);
IL_0024:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.Goto(OuiCredits)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_Goto_OuiCredits__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiCredits* local0__;
    Celeste_Overworld* stack0_0__;
    Celeste_OuiCredits* stack0_1__;
    Monocle_Entity* stack0_2__;
    Celeste_Overworld* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_OuiCredits* stack2_0__;
} Celeste_Overworld_Goto_OuiCredits__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiCredits* Celeste_Overworld_Goto_OuiCredits_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_Goto_OuiCredits__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Overworld_GetUI_OuiCredits_(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    if (frame__.stack0_1__ == NULL) goto IL_0024;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->routineEntity;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = frame__.local0__;
    frame__.stack1_1__ = Celeste_Overworld_GotoRoutine__Celeste_Oui(frame__.stack1_0__, (Celeste_Oui*)frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_2__, (Monocle_Component*)frame__.stack1_2__);
IL_0024:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.Goto(OuiChapterPanel)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_Goto_OuiChapterPanel__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel* local0__;
    Celeste_Overworld* stack0_0__;
    Celeste_OuiChapterPanel* stack0_1__;
    Monocle_Entity* stack0_2__;
    Celeste_Overworld* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_OuiChapterPanel* stack2_0__;
} Celeste_Overworld_Goto_OuiChapterPanel__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiChapterPanel* Celeste_Overworld_Goto_OuiChapterPanel_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_Goto_OuiChapterPanel__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Overworld_GetUI_OuiChapterPanel_(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    if (frame__.stack0_1__ == NULL) goto IL_0024;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->routineEntity;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = frame__.local0__;
    frame__.stack1_1__ = Celeste_Overworld_GotoRoutine__Celeste_Oui(frame__.stack1_0__, (Celeste_Oui*)frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_2__, (Monocle_Component*)frame__.stack1_2__);
IL_0024:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.Goto(OuiFileNaming)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_Goto_OuiFileNaming__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming* local0__;
    Celeste_Overworld* stack0_0__;
    Celeste_OuiFileNaming* stack0_1__;
    Monocle_Entity* stack0_2__;
    Celeste_Overworld* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_OuiFileNaming* stack2_0__;
} Celeste_Overworld_Goto_OuiFileNaming__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiFileNaming* Celeste_Overworld_Goto_OuiFileNaming_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_Goto_OuiFileNaming__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Overworld_GetUI_OuiFileNaming_(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    if (frame__.stack0_1__ == NULL) goto IL_0024;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->routineEntity;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = frame__.local0__;
    frame__.stack1_1__ = Celeste_Overworld_GotoRoutine__Celeste_Oui(frame__.stack1_0__, (Celeste_Oui*)frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_2__, (Monocle_Component*)frame__.stack1_2__);
IL_0024:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.Goto(OuiAssistMode)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_Goto_OuiAssistMode__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiAssistMode* local0__;
    Celeste_Overworld* stack0_0__;
    Celeste_OuiAssistMode* stack0_1__;
    Monocle_Entity* stack0_2__;
    Celeste_Overworld* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_OuiAssistMode* stack2_0__;
} Celeste_Overworld_Goto_OuiAssistMode__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiAssistMode* Celeste_Overworld_Goto_OuiAssistMode_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_Goto_OuiAssistMode__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Overworld_GetUI_OuiAssistMode_(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    if (frame__.stack0_1__ == NULL) goto IL_0024;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->routineEntity;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = frame__.local0__;
    frame__.stack1_1__ = Celeste_Overworld_GotoRoutine__Celeste_Oui(frame__.stack1_0__, (Celeste_Oui*)frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_2__, (Monocle_Component*)frame__.stack1_2__);
IL_0024:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.GetUI(OuiChapterPanel)()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Overworld_GetUI_OuiChapterPanel__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_GetUI_OuiChapterPanel__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Oui* local0__;
    Celeste_Oui* local2__;
    Celeste_Overworld* stack0_1__;
    System_Collections_Generic_List_Oui_* stack0_2__;
    Celeste_Oui* stack0_6__;
    Celeste_OuiChapterPanel* stack0_7__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Oui__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Oui__Enumerator* stack0_3___value_ptr__;
} Celeste_Overworld_GetUI_OuiChapterPanel__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiChapterPanel* Celeste_Overworld_GetUI_OuiChapterPanel_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Oui__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    System_Collections_Generic_List_Oui__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Oui__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_GetUI_OuiChapterPanel__EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.local0__ = (Celeste_Oui*)stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->UIs;
    stack0_3__ = System_Collections_Generic_List_Oui__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_Overworld_GetUI_OuiChapterPanel__ExceptionFilter0__)
    {
        goto IL_0022;
    IL_0010:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Oui__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiChapterPanel);
        if (frame__.stack0_7__ == NULL) goto IL_0022;
        frame__.stack0_6__ = frame__.local2__;
        frame__.local0__ = frame__.stack0_6__;
    IL_0022:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Oui__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0010;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Oui__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
    }
    il2c_end_try(nest0);
IL_003b:
    frame__.stack0_6__ = frame__.local0__;
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiChapterPanel);
    frame__.stack0_7__ = (Celeste_OuiChapterPanel*)frame__.stack0_7__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.Goto(OuiJournal)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_Goto_OuiJournal__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournal* local0__;
    Celeste_Overworld* stack0_0__;
    Celeste_OuiJournal* stack0_1__;
    Monocle_Entity* stack0_2__;
    Celeste_Overworld* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_OuiJournal* stack2_0__;
} Celeste_Overworld_Goto_OuiJournal__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiJournal* Celeste_Overworld_Goto_OuiJournal_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_Goto_OuiJournal__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Overworld_GetUI_OuiJournal_(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    if (frame__.stack0_1__ == NULL) goto IL_0024;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->routineEntity;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = frame__.local0__;
    frame__.stack1_1__ = Celeste_Overworld_GotoRoutine__Celeste_Oui(frame__.stack1_0__, (Celeste_Oui*)frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_2__, (Monocle_Component*)frame__.stack1_2__);
IL_0024:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.GetUI(OuiMainMenu)()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Overworld_GetUI_OuiMainMenu__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_GetUI_OuiMainMenu__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Oui* local0__;
    Celeste_Oui* local2__;
    Celeste_Overworld* stack0_1__;
    System_Collections_Generic_List_Oui_* stack0_2__;
    Celeste_Oui* stack0_6__;
    Celeste_OuiMainMenu* stack0_7__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Oui__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Oui__Enumerator* stack0_3___value_ptr__;
} Celeste_Overworld_GetUI_OuiMainMenu__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiMainMenu* Celeste_Overworld_GetUI_OuiMainMenu_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Oui__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    System_Collections_Generic_List_Oui__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Oui__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_GetUI_OuiMainMenu__EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.local0__ = (Celeste_Oui*)stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->UIs;
    stack0_3__ = System_Collections_Generic_List_Oui__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_Overworld_GetUI_OuiMainMenu__ExceptionFilter0__)
    {
        goto IL_0022;
    IL_0010:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Oui__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiMainMenu);
        if (frame__.stack0_7__ == NULL) goto IL_0022;
        frame__.stack0_6__ = frame__.local2__;
        frame__.local0__ = frame__.stack0_6__;
    IL_0022:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Oui__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0010;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Oui__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
    }
    il2c_end_try(nest0);
IL_003b:
    frame__.stack0_6__ = frame__.local0__;
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiMainMenu);
    frame__.stack0_7__ = (Celeste_OuiMainMenu*)frame__.stack0_7__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.GetUI(OuiTitleScreen)()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Overworld_GetUI_OuiTitleScreen__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_GetUI_OuiTitleScreen__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Oui* local0__;
    Celeste_Oui* local2__;
    Celeste_Overworld* stack0_1__;
    System_Collections_Generic_List_Oui_* stack0_2__;
    Celeste_Oui* stack0_6__;
    Celeste_OuiTitleScreen* stack0_7__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Oui__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Oui__Enumerator* stack0_3___value_ptr__;
} Celeste_Overworld_GetUI_OuiTitleScreen__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiTitleScreen* Celeste_Overworld_GetUI_OuiTitleScreen_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Oui__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    System_Collections_Generic_List_Oui__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Oui__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_GetUI_OuiTitleScreen__EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.local0__ = (Celeste_Oui*)stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->UIs;
    stack0_3__ = System_Collections_Generic_List_Oui__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_Overworld_GetUI_OuiTitleScreen__ExceptionFilter0__)
    {
        goto IL_0022;
    IL_0010:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Oui__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiTitleScreen);
        if (frame__.stack0_7__ == NULL) goto IL_0022;
        frame__.stack0_6__ = frame__.local2__;
        frame__.local0__ = frame__.stack0_6__;
    IL_0022:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Oui__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0010;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Oui__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
    }
    il2c_end_try(nest0);
IL_003b:
    frame__.stack0_6__ = frame__.local0__;
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiTitleScreen);
    frame__.stack0_7__ = (Celeste_OuiTitleScreen*)frame__.stack0_7__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.GetUI(OuiChapterSelect)()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Overworld_GetUI_OuiChapterSelect__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_GetUI_OuiChapterSelect__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Oui* local0__;
    Celeste_Oui* local2__;
    Celeste_Overworld* stack0_1__;
    System_Collections_Generic_List_Oui_* stack0_2__;
    Celeste_Oui* stack0_6__;
    Celeste_OuiChapterSelect* stack0_7__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Oui__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Oui__Enumerator* stack0_3___value_ptr__;
} Celeste_Overworld_GetUI_OuiChapterSelect__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiChapterSelect* Celeste_Overworld_GetUI_OuiChapterSelect_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Oui__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    System_Collections_Generic_List_Oui__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Oui__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_GetUI_OuiChapterSelect__EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.local0__ = (Celeste_Oui*)stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->UIs;
    stack0_3__ = System_Collections_Generic_List_Oui__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_Overworld_GetUI_OuiChapterSelect__ExceptionFilter0__)
    {
        goto IL_0022;
    IL_0010:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Oui__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiChapterSelect);
        if (frame__.stack0_7__ == NULL) goto IL_0022;
        frame__.stack0_6__ = frame__.local2__;
        frame__.local0__ = frame__.stack0_6__;
    IL_0022:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Oui__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0010;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Oui__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
    }
    il2c_end_try(nest0);
IL_003b:
    frame__.stack0_6__ = frame__.local0__;
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiChapterSelect);
    frame__.stack0_7__ = (Celeste_OuiChapterSelect*)frame__.stack0_7__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.GetUI(OuiFileSelect)()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Overworld_GetUI_OuiFileSelect__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_GetUI_OuiFileSelect__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Oui* local0__;
    Celeste_Oui* local2__;
    Celeste_Overworld* stack0_1__;
    System_Collections_Generic_List_Oui_* stack0_2__;
    Celeste_Oui* stack0_6__;
    Celeste_OuiFileSelect* stack0_7__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Oui__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Oui__Enumerator* stack0_3___value_ptr__;
} Celeste_Overworld_GetUI_OuiFileSelect__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiFileSelect* Celeste_Overworld_GetUI_OuiFileSelect_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Oui__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    System_Collections_Generic_List_Oui__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Oui__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_GetUI_OuiFileSelect__EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.local0__ = (Celeste_Oui*)stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->UIs;
    stack0_3__ = System_Collections_Generic_List_Oui__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_Overworld_GetUI_OuiFileSelect__ExceptionFilter0__)
    {
        goto IL_0022;
    IL_0010:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Oui__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiFileSelect);
        if (frame__.stack0_7__ == NULL) goto IL_0022;
        frame__.stack0_6__ = frame__.local2__;
        frame__.local0__ = frame__.stack0_6__;
    IL_0022:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Oui__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0010;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Oui__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
    }
    il2c_end_try(nest0);
IL_003b:
    frame__.stack0_6__ = frame__.local0__;
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiFileSelect);
    frame__.stack0_7__ = (Celeste_OuiFileSelect*)frame__.stack0_7__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.GetUI(OuiOptions)()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Overworld_GetUI_OuiOptions__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_GetUI_OuiOptions__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Oui* local0__;
    Celeste_Oui* local2__;
    Celeste_Overworld* stack0_1__;
    System_Collections_Generic_List_Oui_* stack0_2__;
    Celeste_Oui* stack0_6__;
    Celeste_OuiOptions* stack0_7__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Oui__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Oui__Enumerator* stack0_3___value_ptr__;
} Celeste_Overworld_GetUI_OuiOptions__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiOptions* Celeste_Overworld_GetUI_OuiOptions_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Oui__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    System_Collections_Generic_List_Oui__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Oui__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_GetUI_OuiOptions__EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.local0__ = (Celeste_Oui*)stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->UIs;
    stack0_3__ = System_Collections_Generic_List_Oui__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_Overworld_GetUI_OuiOptions__ExceptionFilter0__)
    {
        goto IL_0022;
    IL_0010:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Oui__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiOptions);
        if (frame__.stack0_7__ == NULL) goto IL_0022;
        frame__.stack0_6__ = frame__.local2__;
        frame__.local0__ = frame__.stack0_6__;
    IL_0022:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Oui__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0010;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Oui__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
    }
    il2c_end_try(nest0);
IL_003b:
    frame__.stack0_6__ = frame__.local0__;
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiOptions);
    frame__.stack0_7__ = (Celeste_OuiOptions*)frame__.stack0_7__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.GetUI(OuiCredits)()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Overworld_GetUI_OuiCredits__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_GetUI_OuiCredits__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Oui* local0__;
    Celeste_Oui* local2__;
    Celeste_Overworld* stack0_1__;
    System_Collections_Generic_List_Oui_* stack0_2__;
    Celeste_Oui* stack0_6__;
    Celeste_OuiCredits* stack0_7__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Oui__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Oui__Enumerator* stack0_3___value_ptr__;
} Celeste_Overworld_GetUI_OuiCredits__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiCredits* Celeste_Overworld_GetUI_OuiCredits_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Oui__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    System_Collections_Generic_List_Oui__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Oui__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_GetUI_OuiCredits__EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.local0__ = (Celeste_Oui*)stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->UIs;
    stack0_3__ = System_Collections_Generic_List_Oui__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_Overworld_GetUI_OuiCredits__ExceptionFilter0__)
    {
        goto IL_0022;
    IL_0010:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Oui__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiCredits);
        if (frame__.stack0_7__ == NULL) goto IL_0022;
        frame__.stack0_6__ = frame__.local2__;
        frame__.local0__ = frame__.stack0_6__;
    IL_0022:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Oui__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0010;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Oui__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
    }
    il2c_end_try(nest0);
IL_003b:
    frame__.stack0_6__ = frame__.local0__;
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiCredits);
    frame__.stack0_7__ = (Celeste_OuiCredits*)frame__.stack0_7__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.GetUI(OuiFileNaming)()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Overworld_GetUI_OuiFileNaming__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_GetUI_OuiFileNaming__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Oui* local0__;
    Celeste_Oui* local2__;
    Celeste_Overworld* stack0_1__;
    System_Collections_Generic_List_Oui_* stack0_2__;
    Celeste_Oui* stack0_6__;
    Celeste_OuiFileNaming* stack0_7__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Oui__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Oui__Enumerator* stack0_3___value_ptr__;
} Celeste_Overworld_GetUI_OuiFileNaming__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiFileNaming* Celeste_Overworld_GetUI_OuiFileNaming_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Oui__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    System_Collections_Generic_List_Oui__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Oui__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_GetUI_OuiFileNaming__EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.local0__ = (Celeste_Oui*)stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->UIs;
    stack0_3__ = System_Collections_Generic_List_Oui__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_Overworld_GetUI_OuiFileNaming__ExceptionFilter0__)
    {
        goto IL_0022;
    IL_0010:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Oui__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiFileNaming);
        if (frame__.stack0_7__ == NULL) goto IL_0022;
        frame__.stack0_6__ = frame__.local2__;
        frame__.local0__ = frame__.stack0_6__;
    IL_0022:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Oui__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0010;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Oui__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
    }
    il2c_end_try(nest0);
IL_003b:
    frame__.stack0_6__ = frame__.local0__;
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiFileNaming);
    frame__.stack0_7__ = (Celeste_OuiFileNaming*)frame__.stack0_7__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.GetUI(OuiAssistMode)()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Overworld_GetUI_OuiAssistMode__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_GetUI_OuiAssistMode__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Oui* local0__;
    Celeste_Oui* local2__;
    Celeste_Overworld* stack0_1__;
    System_Collections_Generic_List_Oui_* stack0_2__;
    Celeste_Oui* stack0_6__;
    Celeste_OuiAssistMode* stack0_7__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Oui__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Oui__Enumerator* stack0_3___value_ptr__;
} Celeste_Overworld_GetUI_OuiAssistMode__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiAssistMode* Celeste_Overworld_GetUI_OuiAssistMode_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Oui__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    System_Collections_Generic_List_Oui__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Oui__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_GetUI_OuiAssistMode__EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.local0__ = (Celeste_Oui*)stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->UIs;
    stack0_3__ = System_Collections_Generic_List_Oui__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_Overworld_GetUI_OuiAssistMode__ExceptionFilter0__)
    {
        goto IL_0022;
    IL_0010:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Oui__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiAssistMode);
        if (frame__.stack0_7__ == NULL) goto IL_0022;
        frame__.stack0_6__ = frame__.local2__;
        frame__.local0__ = frame__.stack0_6__;
    IL_0022:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Oui__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0010;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Oui__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
    }
    il2c_end_try(nest0);
IL_003b:
    frame__.stack0_6__ = frame__.local0__;
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiAssistMode);
    frame__.stack0_7__ = (Celeste_OuiAssistMode*)frame__.stack0_7__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.GetUI(OuiJournal)()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Overworld_GetUI_OuiJournal__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_GetUI_OuiJournal__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Oui* local0__;
    Celeste_Oui* local2__;
    Celeste_Overworld* stack0_1__;
    System_Collections_Generic_List_Oui_* stack0_2__;
    Celeste_Oui* stack0_6__;
    Celeste_OuiJournal* stack0_7__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Oui__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Oui__Enumerator* stack0_3___value_ptr__;
} Celeste_Overworld_GetUI_OuiJournal__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiJournal* Celeste_Overworld_GetUI_OuiJournal_(Celeste_Overworld* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Oui__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    System_Collections_Generic_List_Oui__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Oui__Enumerator* stack0_4__;
    bool stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_GetUI_OuiJournal__EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Oui__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.local0__ = (Celeste_Oui*)stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->UIs;
    stack0_3__ = System_Collections_Generic_List_Oui__GetEnumerator(frame__.stack0_2__);
    local1__ = stack0_3__;
    il2c_try(nest0, Celeste_Overworld_GetUI_OuiJournal__ExceptionFilter0__)
    {
        goto IL_0022;
    IL_0010:
        stack0_4__ = &local1__;
        frame__.stack0_6__ = System_Collections_Generic_List_Oui__Enumerator_get_Current(stack0_4__);
        frame__.local2__ = frame__.stack0_6__;
        frame__.stack0_6__ = frame__.local2__;
        frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiJournal);
        if (frame__.stack0_7__ == NULL) goto IL_0022;
        frame__.stack0_6__ = frame__.local2__;
        frame__.local0__ = frame__.stack0_6__;
    IL_0022:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Oui__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0010;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Oui__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
    }
    il2c_end_try(nest0);
IL_003b:
    frame__.stack0_6__ = frame__.local0__;
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_OuiJournal);
    frame__.stack0_7__ = (Celeste_OuiJournal*)frame__.stack0_7__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_7__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Overworld_VTABLE_DECL__ Celeste_Overworld_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_Scene_AfterRender,
    (void (*)(void*))Monocle_Scene_AfterUpdate,
    (void (*)(void*))Monocle_Scene_BeforeRender,
    (void (*)(void*))Monocle_Scene_BeforeUpdate,
    (void (*)(void*))Celeste_Overworld_Begin,
    (void (*)(void*))Celeste_Overworld_End,
    (void (*)(void*))Monocle_Scene_GainFocus,
    (void (*)(void*))Monocle_Scene_HandleGraphicsCreate,
    (void (*)(void*))Celeste_Overworld_HandleGraphicsReset,
    (void (*)(void*))Monocle_Scene_LoseFocus,
    (void (*)(void*))Monocle_Scene_Render,
    (void (*)(void*))Celeste_Overworld_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Overworld_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Overworld, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Scene_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Celeste_Overworld_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Overworld, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_Scene_GetEnumerator,
};

// [7-13] VTable for Celeste.IOverlayHandler
Celeste_IOverlayHandler_VTABLE_DECL__ Celeste_Overworld_Celeste_IOverlayHandler_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Overworld, Celeste_IOverlayHandler),
    .get_Overlay = (Celeste_Overlay* (*)(void*))Celeste_Overworld_get_Overlay,
    .set_Overlay__Celeste_Overlay = (void (*)(void*, Celeste_Overlay*))Celeste_Overworld_set_Overlay__Celeste_Overlay,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Overworld, "Celeste.Overworld", IL2C_TYPE_REFERENCE, sizeof(Celeste_Overworld), Monocle_Scene, 10, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Overworld, UIs)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Overworld, Current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Overworld, Last)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Overworld, Next)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Overworld, Mountain)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Overworld, Snow)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Overworld, Snow3D)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Overworld, Maddy)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Overworld, routineEntity)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Overworld, _Overlay_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Overworld, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Overworld, System_Collections_Generic_IEnumerable_Entity_)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Overworld, Celeste_IOverlayHandler)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Overworld

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Overworld.StartMode

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Overworld_StartMode, "Celeste.Overworld+StartMode", IL2C_TYPE_INTEGER, sizeof(Celeste_Overworld_StartMode), System_Enum, 0, 0)
    (uintptr_t)6,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Titlescreen",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"ReturnFromOptions",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"AreaComplete",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"AreaQuit",
    (uintptr_t)(intptr_t)(4), (uintptr_t)"ReturnFromPico8",
    (uintptr_t)(intptr_t)(5), (uintptr_t)"MainMenu",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Overworld

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Overworld.InputEntity

extern /* public */ void Celeste_Overworld_InputEntity__ctor__Celeste_Overworld(Celeste_Overworld_InputEntity* this__, Celeste_Overworld* overworld);
extern /* public override */ void Celeste_Overworld_InputEntity_Update(Celeste_Overworld_InputEntity* this__);
extern /* public override */ void Celeste_Overworld_InputEntity_Render(Celeste_Overworld_InputEntity* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Overworld.InputEntity

///////////////////////////////////////
// [3] Celeste.Overworld.InputEntity..ctor(Celeste.Overworld)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_InputEntity__ctor__Celeste_Overworld_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* local0__;
    Celeste_Overworld_InputEntity* stack0_0__;
    Celeste_Overworld* stack1_0__;
    Monocle_BitTag* stack1_1__;
    Celeste_Overworld_InputEntity* stack1_3__;
    Monocle_Wiggler* stack1_4__;
    Monocle_Wiggler* stack2_1__;
    Monocle_Wiggler* stack3_1__;
} Celeste_Overworld_InputEntity__ctor__Celeste_Overworld_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Overworld_InputEntity__ctor__Celeste_Overworld(Celeste_Overworld_InputEntity* this__, Celeste_Overworld* overworld)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    float stack2_0__;
    float stack3_0__;
    untyped_ptr stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_InputEntity__ctor__Celeste_Overworld_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = overworld;
    frame__.stack0_0__->Overworld = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_HUD_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_2__ = -100000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_0__ = 0.4f;
    stack3_0__ = 4.0f;
    stack4_0__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_1__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_0__, stack3_0__, (System_Action_Single_*)stack4_0__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_3__->confirmWiggle = frame__.stack2_1__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_0__ = 0.4f;
    stack3_0__ = 4.0f;
    stack4_0__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_1__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_0__, stack3_0__, (System_Action_Single_*)stack4_0__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_3__->cancelWiggle = frame__.stack2_1__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Overworld.InputEntity.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_InputEntity_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_0__;
    Celeste_Overworld_InputEntity* stack0_2__;
    Monocle_Wiggler* stack0_4__;
    Celeste_Overworld_InputEntity* stack1_1__;
} Celeste_Overworld_InputEntity_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Overworld_InputEntity_Update(Celeste_Overworld_InputEntity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_3__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_InputEntity_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_002f;
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->confirmWiggleDelay;
    stack1_0__ = 0.0f;
    if (!(stack0_3__ <= stack1_0__)) goto IL_002f;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->confirmWiggle;
    Monocle_Wiggler_Start(frame__.stack0_4__);
    frame__.stack0_2__ = this__;
    stack1_0__ = 0.5f;
    frame__.stack0_2__->confirmWiggleDelay = stack1_0__;
IL_002f:
    frame__.stack0_0__ = *Celeste_Input_MenuCancel_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_005e;
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->cancelWiggleDelay;
    stack1_0__ = 0.0f;
    if (!(stack0_3__ <= stack1_0__)) goto IL_005e;
    frame__.stack0_2__ = this__;
    frame__.stack0_4__ = frame__.stack0_2__->cancelWiggle;
    Monocle_Wiggler_Start(frame__.stack0_4__);
    frame__.stack0_2__ = this__;
    stack1_0__ = 0.5f;
    frame__.stack0_2__->cancelWiggleDelay = stack1_0__;
IL_005e:
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->confirmWiggleDelay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_2__->confirmWiggleDelay = stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->cancelWiggleDelay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_2__->cancelWiggleDelay = stack1_0__;
    frame__.stack0_2__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Overworld.InputEntity.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld_InputEntity_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* label;
    System_String* label2;
    Celeste_Overworld_InputEntity* stack0_0__;
    Celeste_Overworld* stack0_1__;
    System_String* stack0_4__;
    Monocle_VirtualButton* stack1_2__;
    System_String* stack1_4__;
    Monocle_VirtualButton* stack2_1__;
    Monocle_Ease_Easer* stack4_1__;
    Celeste_Overworld_InputEntity* stack5_1__;
    Monocle_Wiggler* stack5_2__;
} Celeste_Overworld_InputEntity_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Overworld_InputEntity_Render(Celeste_Overworld_InputEntity* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float inputEase = 0.0f;
    float num = 0.0f;
    int32_t num2 = 0;
    float num3 = 0.0f;
    float num4 = 0.0f;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float* stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    bool stack0_8__;
    float stack1_0__;
    untyped_ptr stack1_1__;
    float* stack1_3__;
    float stack2_0__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld_InputEntity_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Overworld;
    stack0_2__ = frame__.stack0_1__->inputEase;
    inputEase = stack0_2__;
    stack0_2__ = inputEase;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_010c;
    stack0_2__ = 0.5f;
    num = stack0_2__;
    stack0_3__ = 32;
    num2 = stack0_3__;
    frame__.stack0_4__ = Scan_string3978__;
    stack1_1__ = NULL;
    frame__.stack0_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_4__, (Celeste_Language*)stack1_1__);
    frame__.label = frame__.stack0_4__;
    frame__.stack0_4__ = Scan_string3979__;
    stack1_1__ = NULL;
    frame__.stack0_4__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_4__, (Celeste_Language*)stack1_1__);
    frame__.label2 = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.label;
    frame__.stack1_2__ = *Celeste_Input_MenuCancel_REF__;
    stack0_2__ = Celeste_ButtonUI_Width__System_String_Monocle_VirtualButton(frame__.stack0_4__, frame__.stack1_2__);
    num3 = stack0_2__;
    frame__.stack0_4__ = frame__.label2;
    frame__.stack1_2__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_2__ = Celeste_ButtonUI_Width__System_String_Monocle_VirtualButton(frame__.stack0_4__, frame__.stack1_2__);
    num4 = stack0_2__;
    stack0_5__ = &position;
    memset(stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_5__ = &position;
    stack1_0__ = 1880.0f;
    stack2_0__ = 1024.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_5__, stack1_0__, stack2_0__);
    stack0_5__ = &position;
    stack0_6__ = &stack0_5__->X;
    stack1_3__ = stack0_6__;
    stack1_0__ = *stack1_3__;
    stack2_0__ = 40.0f;
    stack3_0__ = num4;
    stack4_0__ = num3;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = num;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_1__ = num2;
    stack3_0__ = (float)stack3_1__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 1.0f;
    frame__.stack4_1__ = *Monocle_Ease_CubeOut_REF__;
    stack5_0__ = inputEase;
    stack4_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack4_1__, stack5_0__);
    stack3_0__ = stack3_0__ - stack4_0__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_6__ = stack1_0__;
    stack0_7__ = position;
    frame__.stack1_4__ = frame__.label;
    frame__.stack2_1__ = *Celeste_Input_MenuCancel_REF__;
    stack3_0__ = num;
    stack4_0__ = 1.0f;
    frame__.stack5_1__ = this__;
    frame__.stack5_2__ = frame__.stack5_1__->cancelWiggle;
    stack5_0__ = Monocle_Wiggler_get_Value(frame__.stack5_2__);
    stack6_0__ = 0.05f;
    stack5_0__ = stack5_0__ * stack6_0__;
    stack6_0__ = 1.0f;
    Celeste_ButtonUI_Render__Microsoft_Xna_Framework_Vector2_System_String_Monocle_VirtualButton_System_Single_System_Single_System_Single_System_Single(stack0_7__, frame__.stack1_4__, frame__.stack2_1__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Overworld;
    stack0_8__ = frame__.stack0_1__->ShowConfirmUI;
    if (stack0_8__ == false) goto IL_010c;
    stack0_5__ = &position;
    stack0_6__ = &stack0_5__->X;
    stack1_3__ = stack0_6__;
    stack1_0__ = *stack1_3__;
    stack2_0__ = num;
    stack3_0__ = num3;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_1__ = num2;
    stack3_0__ = (float)stack3_1__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_0__ = stack1_0__ - stack2_0__;
    *stack0_6__ = stack1_0__;
    stack0_7__ = position;
    frame__.stack1_4__ = frame__.label2;
    frame__.stack2_1__ = *Celeste_Input_MenuConfirm_REF__;
    stack3_0__ = num;
    stack4_0__ = 1.0f;
    frame__.stack5_1__ = this__;
    frame__.stack5_2__ = frame__.stack5_1__->confirmWiggle;
    stack5_0__ = Monocle_Wiggler_get_Value(frame__.stack5_2__);
    stack6_0__ = 0.05f;
    stack5_0__ = stack5_0__ * stack6_0__;
    stack6_0__ = 1.0f;
    Celeste_ButtonUI_Render__Microsoft_Xna_Framework_Vector2_System_String_Monocle_VirtualButton_System_Single_System_Single_System_Single_System_Single(stack0_7__, frame__.stack1_4__, frame__.stack2_1__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
IL_010c:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Overworld_InputEntity_VTABLE_DECL__ Celeste_Overworld_InputEntity_VTABLE__ = {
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
    (void (*)(void*))Celeste_Overworld_InputEntity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Overworld_InputEntity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Overworld_InputEntity_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Overworld_InputEntity, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Overworld_InputEntity_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Overworld_InputEntity, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Overworld_InputEntity, "Celeste.Overworld+InputEntity", IL2C_TYPE_REFERENCE, sizeof(Celeste_Overworld_InputEntity), Monocle_Entity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Overworld_InputEntity, Overworld)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Overworld_InputEntity, confirmWiggle)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Overworld_InputEntity, cancelWiggle)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Overworld_InputEntity, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Overworld_InputEntity, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Overworld

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Overworld.<GotoRoutine>d__32

extern /* public sealed */ void Celeste_Overworld__GotoRoutine_d__32__ctor__System_Int32(Celeste_Overworld__GotoRoutine_d__32* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Overworld__GotoRoutine_d__32_System_IDisposable_Dispose(Celeste_Overworld__GotoRoutine_d__32* this__);
extern /* private sealed */ System_Object* Celeste_Overworld__GotoRoutine_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Overworld__GotoRoutine_d__32* this__);
extern /* private sealed */ void Celeste_Overworld__GotoRoutine_d__32_System_Collections_IEnumerator_Reset(Celeste_Overworld__GotoRoutine_d__32* this__);
extern /* private sealed */ System_Object* Celeste_Overworld__GotoRoutine_d__32_System_Collections_IEnumerator_get_Current(Celeste_Overworld__GotoRoutine_d__32* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Overworld.<GotoRoutine>d__32

///////////////////////////////////////
// [3] Celeste.Overworld.<GotoRoutine>d__32..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld__GotoRoutine_d__32__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Overworld__GotoRoutine_d__32* stack0_0__;
} Celeste_Overworld__GotoRoutine_d__32__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Overworld__GotoRoutine_d__32__ctor__System_Int32(Celeste_Overworld__GotoRoutine_d__32* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld__GotoRoutine_d__32__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Overworld.<GotoRoutine>d__32.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Overworld__GotoRoutine_d__32_System_IDisposable_Dispose(Celeste_Overworld__GotoRoutine_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Overworld.<GotoRoutine>d__32.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld__GotoRoutine_d__32_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Overworld* local1__;
    Celeste_Overworld__GotoRoutine_d__32* stack0_0__;
    Celeste_Overworld* stack0_2__;
    Celeste_Oui* stack0_3__;
    Monocle_Scene* stack0_4__;
    Celeste_Overworld__GotoRoutine_d__32* stack1_1__;
    Celeste_Oui* stack1_2__;
    Celeste_Overworld* stack1_3__;
    System_Collections_IEnumerator* stack1_5__;
    Celeste_Overworld__GotoRoutine_d__32* stack2_0__;
    Celeste_Oui* stack2_1__;
    Celeste_Overworld* stack2_2__;
} Celeste_Overworld__GotoRoutine_d__32_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Overworld__GotoRoutine_d__32_MoveNext(Celeste_Overworld__GotoRoutine_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    untyped_ptr stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld__GotoRoutine_d__32_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_003f;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00a0;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00d4;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0046;
IL_002f:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0046:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Current;
    if (frame__.stack0_3__ == NULL) goto IL_002f;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->transitioning = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->next;
    frame__.stack0_2__->Next = frame__.stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_3__->Current;
    frame__.stack0_2__->Last = frame__.stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = NULL;
    frame__.stack0_2__->Current = (Celeste_Oui*)stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Last;
    stack1_0__ = 0;
    frame__.stack0_3__->Focused = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_3__->Last;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->next;
    frame__.stack1_5__ = frame__.stack1_2__->vptr0__->Leave__Celeste_Oui(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->next;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_3__);
    if (frame__.stack0_4__ == NULL) goto IL_00fa;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->next;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_2__->Last;
    frame__.stack1_5__ = frame__.stack1_2__->vptr0__->Enter__Celeste_Oui(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00d4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->next;
    stack1_0__ = 1;
    frame__.stack0_3__->Focused = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->next;
    frame__.stack0_2__->Current = frame__.stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->transitioning = (bool)stack1_0__;
IL_00fa:
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = NULL;
    frame__.stack0_2__->Next = (Celeste_Oui*)stack1_4__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.<GotoRoutine>d__32.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld__GotoRoutine_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Overworld__GotoRoutine_d__32* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Overworld__GotoRoutine_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Overworld__GotoRoutine_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Overworld__GotoRoutine_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld__GotoRoutine_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.<GotoRoutine>d__32.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld__GotoRoutine_d__32_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Overworld__GotoRoutine_d__32_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Overworld__GotoRoutine_d__32_System_Collections_IEnumerator_Reset(Celeste_Overworld__GotoRoutine_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld__GotoRoutine_d__32_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Overworld.<GotoRoutine>d__32.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Overworld__GotoRoutine_d__32_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Overworld__GotoRoutine_d__32* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Overworld__GotoRoutine_d__32_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Overworld__GotoRoutine_d__32_System_Collections_IEnumerator_get_Current(Celeste_Overworld__GotoRoutine_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Overworld__GotoRoutine_d__32_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Overworld__GotoRoutine_d__32_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Overworld__GotoRoutine_d__32, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Overworld__GotoRoutine_d__32_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Overworld__GotoRoutine_d__32_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Overworld__GotoRoutine_d__32, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Overworld__GotoRoutine_d__32_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Overworld__GotoRoutine_d__32_MoveNext,
    .Reset = (void (*)(void*))Celeste_Overworld__GotoRoutine_d__32_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Overworld__GotoRoutine_d__32_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Overworld__GotoRoutine_d__32, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Overworld__GotoRoutine_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Overworld__GotoRoutine_d__32, "Celeste.Overworld+<GotoRoutine>d__32", IL2C_TYPE_REFERENCE, sizeof(Celeste_Overworld__GotoRoutine_d__32), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Overworld__GotoRoutine_d__32, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Overworld__GotoRoutine_d__32, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Overworld__GotoRoutine_d__32, next)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Overworld__GotoRoutine_d__32, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Overworld__GotoRoutine_d__32, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Overworld__GotoRoutine_d__32, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
