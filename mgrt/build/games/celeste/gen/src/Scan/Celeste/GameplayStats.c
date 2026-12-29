// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GameplayStats

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GameplayStats

///////////////////////////////////////
// [3] Celeste.GameplayStats..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameplayStats__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GameplayStats* stack0_0__;
    Monocle_BitTag* stack1_1__;
    Monocle_BitTag* stack2_0__;
} Celeste_GameplayStats__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GameplayStats__ctor(Celeste_GameplayStats* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameplayStats__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -101;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_HUD_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    frame__.stack2_0__ = *Celeste_Tags_Global_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_0__ = stack1_0__ | stack2_1__;
    frame__.stack2_0__ = *Celeste_Tags_PauseUpdate_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_0__ = stack1_0__ | stack2_1__;
    frame__.stack2_0__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    stack1_0__ = stack1_0__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.GameplayStats.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameplayStats_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_GameplayStats* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_GameplayStats* stack1_0__;
    Celeste_Level* stack2_0__;
    Celeste_ScreenWipe* stack2_2__;
} Celeste_GameplayStats_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GameplayStats_Update(Celeste_GameplayStats* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    bool stack2_1__;
    int32_t stack2_3__;
    float stack2_4__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameplayStats_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->DrawLerp;
    frame__.stack2_0__ = frame__.level;
    stack2_1__ = frame__.stack2_0__->Paused;
    if (stack2_1__ == false) goto IL_0031;
    frame__.stack2_0__ = frame__.level;
    stack2_1__ = frame__.stack2_0__->PauseMainMenuOpen;
    if (stack2_1__ == false) goto IL_0031;
    frame__.stack2_0__ = frame__.level;
    frame__.stack2_2__ = frame__.stack2_0__->Wipe;
    if (frame__.stack2_2__ == NULL) goto IL_0034;
IL_0031:
    stack2_3__ = 0;
    goto IL_0035;
IL_0034:
    stack2_3__ = 1;
IL_0035:
    stack2_4__ = (float)stack2_3__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_4__, stack3_0__);
    frame__.stack0_0__->DrawLerp = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.GameplayStats.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_GameplayStats_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_GameplayStats_Render_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameplayStats_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_AreaModeStats* areaModeStats;
    Celeste_ModeProperties* modeProperties;
    Celeste_EntityData* entityData;
    Monocle_MTexture* mTexture;
    Celeste_GameplayStats* stack0_0__;
    Monocle_Ease_Easer* stack0_3__;
    Monocle_Scene* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_Session* stack0_6__;
    Celeste_SaveData* stack0_8__;
    System_Collections_Generic_List_AreaStats_* stack0_9__;
    Celeste_AreaStats* stack0_10__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_11__;
    Celeste_AreaModeStats* stack0_12__;
    Celeste_AreaData* stack0_14__;
    il2c_arraytype(Celeste_ModeProperties)* stack0_15__;
    Celeste_ModeProperties* stack0_16__;
    il2c_arraytype(Celeste_CheckpointData)* stack0_18__;
    Celeste_CheckpointData* stack0_20__;
    System_Runtime_CompilerServices_MgrtArray2_EntityData_* stack0_24__;
    Celeste_EntityData* stack0_25__;
    System_Collections_Generic_HashSet_EntityID_* stack0_26__;
    Celeste_LevelData* stack0_29__;
    System_String* stack0_30__;
    Monocle_Atlas* stack0_31__;
    Monocle_MTexture* stack0_32__;
    Celeste_GameplayStats* stack1_1__;
    Celeste_ModeProperties* stack1_5__;
    il2c_arraytype(Celeste_CheckpointData)* stack1_6__;
    System_String* stack1_12__;
    Monocle_MTexture* stack1_13__;
    System_String* stack2_2__;
    Monocle_MTexture* stack2_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local16___type__;
    const System_Collections_Generic_HashSet_EntityID__Enumerator* local16___value_ptr__;
    const IL2C_RUNTIME_TYPE strawberry_type__;
    const Celeste_EntityID* strawberry_value_ptr__;
    const IL2C_RUNTIME_TYPE strawberry2_type__;
    const Celeste_EntityID* strawberry2_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_27___type__;
    const System_Collections_Generic_HashSet_EntityID__Enumerator* stack0_27___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_28___type__;
    const Celeste_EntityID* stack0_28___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_11___type__;
    const Celeste_EntityID* stack1_11___value_ptr__;
} Celeste_GameplayStats_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GameplayStats_Render(Celeste_GameplayStats* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float num = 0.0f;
    volatile Celeste_AreaKey area;
    memset((void*)&area, 0x00, sizeof area);
    volatile int32_t num2 = 0;
    volatile int32_t num3 = 0;
    volatile int32_t num4 = 0;
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile int32_t num5 = 0;
    volatile int32_t i = 0;
    volatile int32_t num6 = 0;
    volatile int32_t j = 0;
    volatile bool flag = false;
    volatile System_Collections_Generic_HashSet_EntityID__Enumerator local16__;
    memset((void*)&local16__, 0x00, sizeof local16__);
    volatile Celeste_EntityID strawberry;
    memset((void*)&strawberry, 0x00, sizeof strawberry);
    volatile bool flag2 = false;
    volatile Celeste_EntityID strawberry2;
    memset((void*)&strawberry2, 0x00, sizeof strawberry2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    System_Collections_Generic_HashSet_EntityID__Enumerator* stack0_2__;
    Celeste_AreaKey stack0_7__;
    bool stack0_13__;
    int32_t stack0_17__;
    uintptr_t stack0_19__;
    Microsoft_Xna_Framework_Vector2 stack0_21__;
    Microsoft_Xna_Framework_Vector2* stack0_22__;
    float* stack0_23__;
    System_Collections_Generic_HashSet_EntityID__Enumerator stack0_27__;
    memset(&stack0_27__, 0, sizeof stack0_27__);
    Celeste_EntityID stack0_28__;
    memset(&stack0_28__, 0, sizeof stack0_28__);
    Celeste_AreaMode stack0_33__;
    float stack1_0__;
    Celeste_AreaKey stack1_2__;
    int32_t stack1_3__;
    Celeste_AreaMode stack1_4__;
    uintptr_t stack1_7__;
    Microsoft_Xna_Framework_Vector2* stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    float* stack1_10__;
    Celeste_EntityID stack1_11__;
    memset(&stack1_11__, 0, sizeof stack1_11__);
    Microsoft_Xna_Framework_Rectangle stack1_14__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Color stack2_3__;
    Microsoft_Xna_Framework_Rectangle stack2_5__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameplayStats_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 34, 6, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_HashSet_EntityID__Enumerator), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(System_Collections_Generic_HashSet_EntityID__Enumerator), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.local16___value_ptr__ = &local16__;
    frame__.strawberry_value_ptr__ = &strawberry;
    frame__.strawberry2_value_ptr__ = &strawberry2;
    frame__.stack0_27___value_ptr__ = &stack0_27__;
    frame__.stack0_28___value_ptr__ = &stack0_28__;
    frame__.stack1_11___value_ptr__ = &stack1_11__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->DrawLerp;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_000e;
    il2c_return_unlink(&frame__);
IL_000e:
    frame__.stack0_3__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->DrawLerp;
    stack0_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_3__, stack1_0__);
    num = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_Level);
    frame__.level = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    stack0_7__ = frame__.stack0_6__->Area;
    area = stack0_7__;
    frame__.stack0_8__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_9__ = frame__.stack0_8__->Areas;
    stack1_2__ = area;
    stack1_3__ = stack1_2__.ID;
    frame__.stack0_10__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_9__, stack1_3__);
    frame__.stack0_11__ = frame__.stack0_10__->Modes;
    stack1_2__ = area;
    stack1_4__ = stack1_2__.Mode;
    frame__.stack0_12__ = il2c_array_item(frame__.stack0_11__, Celeste_AreaModeStats*, stack1_4__);
    frame__.areaModeStats = frame__.stack0_12__;
    frame__.stack0_12__ = frame__.areaModeStats;
    stack0_13__ = frame__.stack0_12__->Completed;
    if (stack0_13__ != false) goto IL_007a;
    frame__.stack0_8__ = *Celeste_SaveData_Instance_REF__;
    stack0_13__ = frame__.stack0_8__->CheatMode;
    if (stack0_13__ != false) goto IL_007a;
    frame__.stack0_8__ = *Celeste_SaveData_Instance_REF__;
    stack0_13__ = frame__.stack0_8__->DebugMode;
    if (stack0_13__ != false) goto IL_007a;
    il2c_return_unlink(&frame__);
IL_007a:
    stack0_7__ = area;
    frame__.stack0_14__ = Celeste_AreaData_Get__Celeste_AreaKey(stack0_7__);
    frame__.stack0_15__ = frame__.stack0_14__->Mode;
    stack1_2__ = area;
    stack1_4__ = stack1_2__.Mode;
    frame__.stack0_16__ = il2c_array_item(frame__.stack0_15__, Celeste_ModeProperties*, stack1_4__);
    frame__.modeProperties = frame__.stack0_16__;
    frame__.stack0_16__ = frame__.modeProperties;
    stack0_17__ = frame__.stack0_16__->TotalStrawberries;
    stack1_3__ = 32;
    num2 = stack1_3__;
    stack1_3__ = stack0_17__;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack2_0__ = num2;
    stack1_3__ = stack1_3__ * stack2_0__;
    num3 = stack1_3__;
    stack1_3__ = stack0_17__;
    stack2_0__ = 0;
    if (stack1_3__ <= stack2_0__) goto IL_00ae;
    frame__.stack1_5__ = frame__.modeProperties;
    frame__.stack1_6__ = frame__.stack1_5__->Checkpoints;
    if (frame__.stack1_6__ != NULL) goto IL_00b1;
IL_00ae:
    stack1_3__ = 0;
    goto IL_00bd;
IL_00b1:
    frame__.stack1_5__ = frame__.modeProperties;
    frame__.stack1_6__ = frame__.stack1_5__->Checkpoints;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_3__ = (int32_t)stack1_7__;
    stack2_0__ = num2;
    stack1_3__ = stack1_3__ * stack2_0__;
IL_00bd:
    num4 = stack1_3__;
    stack1_8__ = &val;
    memset(stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack1_8__ = &val;
    stack2_0__ = 1920;
    stack3_0__ = num3;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = num4;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack2_1__ = (float)stack2_0__;
    stack3_1__ = 1016.0f;
    stack4_0__ = 1.0f;
    stack5_0__ = num;
    stack4_0__ = stack4_0__ - stack5_0__;
    stack5_0__ = 80.0f;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack3_1__ = stack3_1__ + stack4_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack1_8__, stack2_1__, stack3_1__);
    stack1_3__ = 0;
    if (stack0_17__ > stack1_3__) goto IL_00f3;
    il2c_return_unlink(&frame__);
IL_00f3:
    frame__.stack0_16__ = frame__.modeProperties;
    frame__.stack0_18__ = frame__.stack0_16__->Checkpoints;
    if (frame__.stack0_18__ == NULL) goto IL_0109;
    frame__.stack0_16__ = frame__.modeProperties;
    frame__.stack0_18__ = frame__.stack0_16__->Checkpoints;
    stack0_19__ = (uintptr_t)frame__.stack0_18__->Length;
    stack0_17__ = (int32_t)stack0_19__;
    stack1_3__ = 1;
    stack0_17__ = stack0_17__ + stack1_3__;
    goto IL_010a;
IL_0109:
    stack0_17__ = 1;
IL_010a:
    num5 = stack0_17__;
    stack0_17__ = 0;
    i = stack0_17__;
    goto IL_034b;
IL_0114:
    stack0_17__ = i;
    if (stack0_17__ == 0) goto IL_012b;
    frame__.stack0_16__ = frame__.modeProperties;
    frame__.stack0_18__ = frame__.stack0_16__->Checkpoints;
    stack1_3__ = i;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ - stack2_0__;
    frame__.stack0_20__ = il2c_array_item(frame__.stack0_18__, Celeste_CheckpointData*, stack1_3__);
    stack0_17__ = frame__.stack0_20__->Strawberries;
    goto IL_0132;
IL_012b:
    frame__.stack0_16__ = frame__.modeProperties;
    stack0_17__ = frame__.stack0_16__->StartStrawberries;
IL_0132:
    num6 = stack0_17__;
    stack0_17__ = 0;
    j = stack0_17__;
    goto IL_02ea;
IL_013c:
    frame__.stack0_16__ = frame__.modeProperties;
    frame__.stack0_24__ = frame__.stack0_16__->StrawberriesByCheckpoint;
    stack1_3__ = i;
    stack2_0__ = j;
    frame__.stack0_25__ = System_Runtime_CompilerServices_MgrtArray2_EntityData__Get__System_Int32_System_Int32(frame__.stack0_24__, stack1_3__, stack2_0__);
    frame__.entityData = frame__.stack0_25__;
    frame__.stack0_25__ = frame__.entityData;
    if (frame__.stack0_25__ == NULL) goto IL_02e4;
    stack0_17__ = 0;
    flag = (bool)stack0_17__;
    frame__.stack0_5__ = frame__.level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack0_26__ = frame__.stack0_6__->Strawberries;
    stack0_27__ = System_Collections_Generic_HashSet_EntityID__GetEnumerator(frame__.stack0_26__);
    local16__ = stack0_27__;
    il2c_try(nest0, Celeste_GameplayStats_Render_ExceptionFilter0__)
    {
        goto IL_01a2;
    IL_016c:
        stack0_2__ = &local16__;
        stack0_28__ = System_Collections_Generic_HashSet_EntityID__Enumerator_get_Current(stack0_2__);
        strawberry = stack0_28__;
        frame__.stack0_25__ = frame__.entityData;
        stack0_17__ = frame__.stack0_25__->ID;
        stack1_11__ = strawberry;
        stack1_3__ = stack1_11__.ID;
        if (stack0_17__ != stack1_3__) goto IL_01a2;
        frame__.stack0_25__ = frame__.entityData;
        frame__.stack0_29__ = frame__.stack0_25__->Level;
        frame__.stack0_30__ = frame__.stack0_29__->Name;
        stack1_11__ = strawberry;
        frame__.stack1_12__ = stack1_11__.Level;
        stack0_13__ = System_String_op_Equality__System_String_System_String(frame__.stack0_30__, frame__.stack1_12__);
        if (stack0_13__ == false) goto IL_01a2;
        stack0_17__ = 1;
        flag = (bool)stack0_17__;
    IL_01a2:
        stack0_2__ = &local16__;
        stack0_13__ = System_Collections_Generic_HashSet_EntityID__Enumerator_MoveNext(stack0_2__);
        if (stack0_13__ != false) goto IL_016c;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local16__;
        System_Collections_Generic_HashSet_EntityID__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_01bb);
    }
    il2c_end_try(nest0);
IL_01bb:
    frame__.stack0_31__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_12__ = Scan_string2871__;
    frame__.stack0_32__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_31__, frame__.stack1_12__);
    frame__.mTexture = frame__.stack0_32__;
    stack0_13__ = flag;
    if (stack0_13__ == false) goto IL_0213;
    stack0_7__ = area;
    stack0_33__ = stack0_7__.Mode;
    stack1_3__ = 2;
    if (stack0_33__ != stack1_3__) goto IL_01f6;
    frame__.stack0_32__ = frame__.mTexture;
    stack1_9__ = val;
    frame__.stack2_2__ = Scan_string2872__;
    stack2_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_2__);
    stack3_1__ = 1.5f;
    Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_32__, stack1_9__, stack2_3__, stack3_1__);
    goto IL_02d6;
IL_01f6:
    frame__.stack0_32__ = frame__.mTexture;
    stack1_9__ = val;
    frame__.stack2_2__ = Scan_string2873__;
    stack2_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_2__);
    stack3_1__ = 1.5f;
    Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_32__, stack1_9__, stack2_3__, stack3_1__);
    goto IL_02d6;
IL_0213:
    stack0_17__ = 0;
    flag2 = (bool)stack0_17__;
    frame__.stack0_12__ = frame__.areaModeStats;
    frame__.stack0_26__ = frame__.stack0_12__->Strawberries;
    stack0_27__ = System_Collections_Generic_HashSet_EntityID__GetEnumerator(frame__.stack0_26__);
    local16__ = stack0_27__;
    il2c_try(nest0, Celeste_GameplayStats_Render_ExceptionFilter1__)
    {
        goto IL_025b;
    IL_0225:
        stack0_2__ = &local16__;
        stack0_28__ = System_Collections_Generic_HashSet_EntityID__Enumerator_get_Current(stack0_2__);
        strawberry2 = stack0_28__;
        frame__.stack0_25__ = frame__.entityData;
        stack0_17__ = frame__.stack0_25__->ID;
        stack1_11__ = strawberry2;
        stack1_3__ = stack1_11__.ID;
        if (stack0_17__ != stack1_3__) goto IL_025b;
        frame__.stack0_25__ = frame__.entityData;
        frame__.stack0_29__ = frame__.stack0_25__->Level;
        frame__.stack0_30__ = frame__.stack0_29__->Name;
        stack1_11__ = strawberry2;
        frame__.stack1_12__ = stack1_11__.Level;
        stack0_13__ = System_String_op_Equality__System_String_System_String(frame__.stack0_30__, frame__.stack1_12__);
        if (stack0_13__ == false) goto IL_025b;
        stack0_17__ = 1;
        flag2 = (bool)stack0_17__;
    IL_025b:
        stack0_2__ = &local16__;
        stack0_13__ = System_Collections_Generic_HashSet_EntityID__Enumerator_MoveNext(stack0_2__);
        if (stack0_13__ != false) goto IL_0225;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local16__;
        System_Collections_Generic_HashSet_EntityID__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0274);
    }
    il2c_end_try(nest0);
IL_0274:
    stack0_13__ = flag2;
    if (stack0_13__ == false) goto IL_0292;
    frame__.stack0_32__ = frame__.mTexture;
    stack1_9__ = val;
    frame__.stack2_2__ = Scan_string2874__;
    stack2_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_2__);
    stack3_1__ = 1.0f;
    Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_32__, stack1_9__, stack2_3__, stack3_1__);
    goto IL_02d6;
IL_0292:
    stack0_21__ = val;
    stack0_1__ = stack0_21__.X;
    frame__.stack1_13__ = frame__.mTexture;
    stack1_14__ = Monocle_MTexture_get_ClipRect(frame__.stack1_13__);
    stack1_3__ = stack1_14__.Width;
    stack1_0__ = (float)stack1_3__;
    stack2_1__ = 0.5f;
    stack1_0__ = stack1_0__ * stack2_1__;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_9__ = val;
    stack1_0__ = stack1_9__.Y;
    stack2_1__ = 4.0f;
    stack1_0__ = stack1_0__ - stack2_1__;
    frame__.stack2_4__ = frame__.mTexture;
    stack2_5__ = Monocle_MTexture_get_ClipRect(frame__.stack2_4__);
    stack2_0__ = stack2_5__.Width;
    stack2_1__ = (float)stack2_0__;
    stack3_1__ = 8.0f;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_DarkGray();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_0__, stack2_1__, stack3_1__, stack4_1__);
IL_02d6:
    stack0_22__ = &val;
    stack0_23__ = &stack0_22__->X;
    stack1_10__ = stack0_23__;
    stack1_0__ = *stack1_10__;
    stack2_0__ = num2;
    stack2_1__ = (float)stack2_0__;
    stack1_0__ = stack1_0__ + stack2_1__;
    *stack0_23__ = stack1_0__;
IL_02e4:
    stack0_17__ = j;
    stack1_3__ = 1;
    stack0_17__ = stack0_17__ + stack1_3__;
    j = stack0_17__;
IL_02ea:
    stack0_17__ = j;
    stack1_3__ = num6;
    if (stack0_17__ < stack1_3__) goto IL_013c;
    frame__.stack0_16__ = frame__.modeProperties;
    frame__.stack0_18__ = frame__.stack0_16__->Checkpoints;
    if (frame__.stack0_18__ == NULL) goto IL_0345;
    stack0_17__ = i;
    frame__.stack1_5__ = frame__.modeProperties;
    frame__.stack1_6__ = frame__.stack1_5__->Checkpoints;
    stack1_7__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_3__ = (int32_t)stack1_7__;
    if (stack0_17__ >= stack1_3__) goto IL_0345;
    stack0_21__ = val;
    stack0_1__ = stack0_21__.X;
    stack1_0__ = 3.0f;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_9__ = val;
    stack1_0__ = stack1_9__.Y;
    stack2_1__ = 16.0f;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_1__ = 6.0f;
    stack3_1__ = 32.0f;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_DarkGray();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_0__, stack2_1__, stack3_1__, stack4_1__);
    stack0_22__ = &val;
    stack0_23__ = &stack0_22__->X;
    stack1_10__ = stack0_23__;
    stack1_0__ = *stack1_10__;
    stack2_0__ = num2;
    stack2_1__ = (float)stack2_0__;
    stack1_0__ = stack1_0__ + stack2_1__;
    *stack0_23__ = stack1_0__;
IL_0345:
    stack0_17__ = i;
    stack1_3__ = 1;
    stack0_17__ = stack0_17__ + stack1_3__;
    i = stack0_17__;
IL_034b:
    stack0_17__ = i;
    stack1_3__ = num5;
    if (stack0_17__ < stack1_3__) goto IL_0114;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_GameplayStats_VTABLE_DECL__ Celeste_GameplayStats_VTABLE__ = {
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
    (void (*)(void*))Celeste_GameplayStats_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_GameplayStats_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_GameplayStats_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GameplayStats, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_GameplayStats_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GameplayStats, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GameplayStats, "Celeste.GameplayStats", IL2C_TYPE_REFERENCE, sizeof(Celeste_GameplayStats), Monocle_Entity, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GameplayStats, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GameplayStats, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
