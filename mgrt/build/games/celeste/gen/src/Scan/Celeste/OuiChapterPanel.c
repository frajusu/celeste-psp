// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterPanel

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterPanel

extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_OuiChapterPanel_get_OptionsRenderPosition(Celeste_OuiChapterPanel* this__);
extern /* private */ int32_t Celeste_OuiChapterPanel_get_option(Celeste_OuiChapterPanel* this__);
extern /* private */ void Celeste_OuiChapterPanel_set_option__System_Int32(Celeste_OuiChapterPanel* this__, int32_t value);
extern /* private */ System_Collections_Generic_List_OuiChapterPanel_Option_* Celeste_OuiChapterPanel_get_options(Celeste_OuiChapterPanel* this__);
extern /* private */ void Celeste_OuiChapterPanel_Reset(Celeste_OuiChapterPanel* this__);
extern /* private */ int32_t Celeste_OuiChapterPanel_GetModeHeight(Celeste_OuiChapterPanel* this__);
extern /* private */ Celeste_OuiChapterPanel_Option* Celeste_OuiChapterPanel_AddRemixButton(Celeste_OuiChapterPanel* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiChapterPanel_StartRoutine__System_String(Celeste_OuiChapterPanel* this__, System_String* checkpoint);
extern /* private */ void Celeste_OuiChapterPanel_Swap(Celeste_OuiChapterPanel* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiChapterPanel_SwapRoutine(Celeste_OuiChapterPanel* this__);
extern /* private */ void Celeste_OuiChapterPanel_DrawCheckpoint__Microsoft_Xna_Framework_Vector2_Celeste_OuiChapterPanel_Option_System_Int32(Celeste_OuiChapterPanel* this__, Microsoft_Xna_Framework_Vector2 center, Celeste_OuiChapterPanel_Option* option, int32_t checkpointIndex);
extern /* private */ void Celeste_OuiChapterPanel_UpdateStats__System_Boolean_System_Nullable_Boolean__System_Nullable_Boolean__System_Nullable_Boolean_(Celeste_OuiChapterPanel* this__, bool wiggle, System_Nullable_Boolean_ overrideStrawberryWiggle, System_Nullable_Boolean_ overrideDeathWiggle, System_Nullable_Boolean_ overrideHeartWiggle);
extern /* private */ void Celeste_OuiChapterPanel_SetStatsPosition__System_Boolean(Celeste_OuiChapterPanel* this__, bool approach);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_OuiChapterPanel_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_OuiChapterPanel* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, bool snap);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiChapterPanel_IncrementStatsDisplay__Celeste_AreaModeStats_Celeste_AreaModeStats_System_Boolean_System_Boolean_System_Boolean_System_Boolean(Celeste_OuiChapterPanel* this__, Celeste_AreaModeStats* modeStats, Celeste_AreaModeStats* newModeStats, bool doHeartGem, bool doStrawberries, bool doDeaths, bool doRemixUnlock);
extern /* private */ float Celeste_OuiChapterPanel_HandleDeathTick__System_Int32_System_Int32_System_Int32_REF(Celeste_OuiChapterPanel* this__, int32_t oldDeaths, int32_t newDeaths, int32_t* add);
extern /* private */ void Celeste_OuiChapterPanel_PlayExpandSfx__System_Single_System_Single(Celeste_OuiChapterPanel* this__, float currentHeight, float nextHeight);
extern /* private */ Monocle_MTexture* Celeste_OuiChapterPanel_GetCheckpointPreview__Celeste_AreaKey_System_String(Celeste_OuiChapterPanel* this__, Celeste_AreaKey area, System_String* level);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_OuiChapterPanel_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_OuiChapterPanel_ContentOffsetX = 0;
static int32_t Celeste_OuiChapterPanel_NoStatsHeight = 0;
static int32_t Celeste_OuiChapterPanel_StatsHeight = 0;
static int32_t Celeste_OuiChapterPanel_CheckpointsHeight = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_OuiChapterPanel__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_OuiChapterPanel_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_OuiChapterPanel_ContentOffsetX_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiChapterPanel_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiChapterPanel__TryIntialize__();
    }
    return &Celeste_OuiChapterPanel_ContentOffsetX;
}

int32_t* Celeste_OuiChapterPanel_NoStatsHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiChapterPanel_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiChapterPanel__TryIntialize__();
    }
    return &Celeste_OuiChapterPanel_NoStatsHeight;
}

int32_t* Celeste_OuiChapterPanel_StatsHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiChapterPanel_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiChapterPanel__TryIntialize__();
    }
    return &Celeste_OuiChapterPanel_StatsHeight;
}

int32_t* Celeste_OuiChapterPanel_CheckpointsHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiChapterPanel_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiChapterPanel__TryIntialize__();
    }
    return &Celeste_OuiChapterPanel_CheckpointsHeight;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterPanel

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.get_OpenPosition()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_OuiChapterPanel_get_OpenPosition(Celeste_OuiChapterPanel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1070.0f;
    stack1_0__ = 100.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.get_ClosePosition()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_OuiChapterPanel_get_ClosePosition(Celeste_OuiChapterPanel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 2220.0f;
    stack1_0__ = 100.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.get_IconOffset()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_OuiChapterPanel_get_IconOffset(Celeste_OuiChapterPanel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 690.0f;
    stack1_0__ = 86.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.get_OptionsRenderPosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_get_OptionsRenderPosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel* stack0_0__;
    Celeste_OuiChapterPanel* stack1_0__;
    Celeste_OuiChapterPanel* stack3_0__;
} Celeste_OuiChapterPanel_get_OptionsRenderPosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_OuiChapterPanel_get_OptionsRenderPosition(Celeste_OuiChapterPanel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_get_OptionsRenderPosition_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->contentOffset;
    stack1_2__ = stack1_1__->X;
    stack2_0__ = 128.0f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->height;
    stack2_0__ = stack2_0__ + stack3_1__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_3__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.get_option()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_get_option_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel* stack0_0__;
} Celeste_OuiChapterPanel_get_option_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_OuiChapterPanel_get_option(Celeste_OuiChapterPanel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    Celeste_AreaKey* stack0_3__;
    Celeste_AreaMode stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_get_option_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingMode;
    if (stack0_1__ != false) goto IL_000f;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->checkpoint;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000f:
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->Area;
    stack0_4__ = stack0_3__->Mode;
    il2c_return_unlink_with_value(&frame__, (int32_t)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.set_option(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_set_option__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel* stack0_0__;
} Celeste_OuiChapterPanel_set_option__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel_set_option__System_Int32(Celeste_OuiChapterPanel* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_AreaKey* stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_set_option__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingMode;
    if (stack0_1__ == false) goto IL_0015;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->Area;
    stack1_0__ = value;
    stack0_2__->Mode = (Celeste_AreaMode)stack1_0__;
    il2c_return_unlink(&frame__);
IL_0015:
    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->checkpoint = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.get_options()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_get_options_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel* stack0_0__;
    System_Collections_Generic_List_OuiChapterPanel_Option_* stack0_2__;
} Celeste_OuiChapterPanel_get_options_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_OuiChapterPanel_Option_* Celeste_OuiChapterPanel_get_options(Celeste_OuiChapterPanel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_get_options_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingMode;
    if (stack0_1__ != false) goto IL_000f;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->checkpoints;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_000f:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->modes;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* local0__;
    Celeste_OuiChapterPanel* stack0_0__;
    Celeste_DeathsCounter* stack0_1__;
    Celeste_StrawberriesCounter* stack0_2__;
    System_String* stack1_0__;
    Monocle_MTexture* stack1_2__;
    Celeste_StrawberriesCounter* stack1_3__;
    Celeste_DeathsCounter* stack1_4__;
    Celeste_HeartGemDisplay* stack1_5__;
    System_Collections_Generic_List_OuiChapterPanel_Option_* stack1_6__;
    Celeste_OuiChapterPanel* stack1_7__;
    Monocle_Wiggler* stack1_8__;
    Monocle_Wiggler* stack2_2__;
    Monocle_Wiggler* stack3_2__;
} Celeste_OuiChapterPanel__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__ctor(Celeste_OuiChapterPanel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    float stack3_1__;
    int32_t stack4_0__;
    untyped_ptr stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    frame__.stack0_0__->chapter = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->selectingMode = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor(frame__.stack1_2__);
    frame__.stack0_0__->card = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    stack2_0__ = 0;
    stack3_0__ = 0;
    stack4_0__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_StrawberriesCounter);
    Celeste_StrawberriesCounter__ctor__System_Boolean_System_Int32_System_Int32_System_Boolean(frame__.stack1_3__, (bool)stack1_1__, stack2_0__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__->strawberries = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    stack2_0__ = 1;
    stack3_0__ = 0;
    stack4_0__ = 0;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_DeathsCounter);
    Celeste_DeathsCounter__ctor__Celeste_AreaMode_System_Boolean_System_Int32_System_Int32(frame__.stack1_4__, (Celeste_AreaMode)stack1_1__, (bool)stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_0__->deaths = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    stack2_0__ = 0;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_HeartGemDisplay);
    Celeste_HeartGemDisplay__ctor__System_Int32_System_Boolean(frame__.stack1_5__, stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__->heart = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(System_Collections_Generic_List_OuiChapterPanel_Option_);
    System_Collections_Generic_List_OuiChapterPanel_Option___ctor(frame__.stack1_6__);
    frame__.stack0_0__->modes = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(System_Collections_Generic_List_OuiChapterPanel_Option_);
    System_Collections_Generic_List_OuiChapterPanel_Option___ctor(frame__.stack1_6__);
    frame__.stack0_0__->checkpoints = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    Celeste_Oui__ctor((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack1_3__ = frame__.stack1_7__->strawberries;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack1_4__ = frame__.stack1_7__->deaths;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack1_5__ = frame__.stack1_7__->heart;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->deaths;
    stack1_1__ = 0;
    frame__.stack0_1__->CanWiggle = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->strawberries;
    stack1_1__ = 0;
    frame__.stack0_2__->CanWiggle = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->strawberries;
    stack1_1__ = 1;
    frame__.stack0_2__->OverworldSfx = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack2_1__ = 0.4f;
    stack3_1__ = 4.0f;
    stack4_1__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_2__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_1__, stack3_1__, (System_Action_Single_*)stack4_1__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_2__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_7__->wiggler = frame__.stack2_2__;
    frame__.stack1_8__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack2_1__ = 0.4f;
    stack3_1__ = 4.0f;
    stack4_1__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_2__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_1__, stack3_1__, (System_Action_Single_*)stack4_1__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_2__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_7__->modeAppearWiggler = frame__.stack2_2__;
    frame__.stack1_8__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiChapterPanel.IsStart(Celeste.Overworld,Celeste.Overworld.StartMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_2__;
    Celeste_Session* stack0_3__;
    Celeste_OuiChapterPanel* stack0_5__;
    Celeste_Overworld* stack0_7__;
    Celeste_MountainRenderer* stack0_8__;
    Celeste_OuiChapterPanel* stack1_1__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    Celeste_AreaData* stack1_5__;
    Celeste_OuiChapterPanel* stack2_2__;
    Celeste_AreaData* stack2_3__;
} Celeste_OuiChapterPanel_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiChapterPanel_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode(Celeste_OuiChapterPanel* this__, Celeste_Overworld* overworld, Celeste_Overworld_StartMode start)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool shouldAdvance = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Overworld_StartMode stack0_0__;
    Celeste_Celeste_PlayModes stack0_1__;
    bool stack0_4__;
    int32_t stack0_6__;
    float stack0_9__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Celeste_AreaKey* stack1_6__;
    Celeste_Overworld_StartMode stack1_7__;
    bool stack2_0__;
    int32_t stack2_1__;
    Celeste_MountainCamera stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    System_Nullable_Single_ stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = start;
    stack1_0__ = 2;
    if (stack0_0__ == stack1_0__) goto IL_000b;
    stack0_0__ = start;
    stack1_0__ = 3;
    if (stack0_0__ != stack1_0__) goto IL_00d7;
IL_000b:
    stack0_0__ = start;
    stack1_0__ = 2;
    if (stack0_0__ != stack1_0__) goto IL_003a;
    stack0_1__ = *Celeste_Celeste_PlayMode_REF__;
    stack1_0__ = 2;
    if (stack0_1__ == stack1_0__) goto IL_0037;
    frame__.stack0_2__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_3__ = frame__.stack0_2__->CurrentSession;
    if (frame__.stack0_3__ == NULL) goto IL_0034;
    frame__.stack0_2__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_3__ = frame__.stack0_2__->CurrentSession;
    stack0_4__ = Celeste_Session_get_ShouldAdvance(frame__.stack0_3__);
    { stack0_6__ = (int)stack0_4__; goto IL_003b; };
IL_0034:
    stack0_6__ = 0;
    goto IL_003b;
IL_0037:
    stack0_6__ = 1;
    goto IL_003b;
IL_003a:
    stack0_6__ = 0;
IL_003b:
    shouldAdvance = (bool)stack0_6__;
    frame__.stack0_5__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_OuiChapterPanel_get_OpenPosition(frame__.stack1_1__);
    frame__.stack0_5__->Position = stack1_2__;
    frame__.stack0_5__ = this__;
    Celeste_OuiChapterPanel_Reset(frame__.stack0_5__);
    frame__.stack0_5__ = this__;
    frame__.stack1_1__ = this__;
    stack2_0__ = shouldAdvance;
    frame__.stack1_3__ = Celeste_OuiChapterPanel_IncrementStats__System_Boolean(frame__.stack1_1__, stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_5__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_7__ = overworld;
    stack1_0__ = 0;
    frame__.stack0_7__->ShowInputUI = (bool)stack1_0__;
    frame__.stack0_7__ = overworld;
    frame__.stack0_8__ = frame__.stack0_7__->Mountain;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->Data;
    stack1_0__ = frame__.stack1_5__->MountainState;
    Celeste_MountainRenderer_SnapState__System_Int32(frame__.stack0_8__, stack1_0__);
    frame__.stack0_7__ = overworld;
    frame__.stack0_8__ = frame__.stack0_7__->Mountain;
    frame__.stack1_1__ = this__;
    stack1_6__ = &frame__.stack1_1__->Area;
    stack1_0__ = stack1_6__->ID;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->Data;
    stack2_4__ = frame__.stack2_3__->MountainZoom;
    stack3_0__ = 0;
    Celeste_MountainRenderer_SnapCamera__System_Int32_Celeste_MountainCamera_System_Boolean(frame__.stack0_8__, stack1_0__, stack2_4__, (bool)stack3_0__);
    frame__.stack0_7__ = overworld;
    frame__.stack0_8__ = frame__.stack0_7__->Mountain;
    frame__.stack1_1__ = this__;
    stack1_6__ = &frame__.stack1_1__->Area;
    stack1_0__ = stack1_6__->ID;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->Data;
    stack2_4__ = frame__.stack2_3__->MountainSelect;
    stack3_1__ = 1.0f;
    memset(&stack3_2__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack3_2__, stack3_1__);
    stack4_0__ = 1;
    stack5_0__ = 0;
    stack0_9__ = Celeste_MountainRenderer_EaseCamera__System_Int32_Celeste_MountainCamera_System_Nullable_Single__System_Boolean_System_Boolean(frame__.stack0_8__, stack1_0__, stack2_4__, stack3_2__, (bool)stack4_0__, (bool)stack5_0__);
    frame__.stack0_5__ = this__;
    stack1_7__ = start;
    frame__.stack0_5__->OverworldStartMode = stack1_7__;
    stack0_6__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
IL_00d7:
    frame__.stack0_5__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_OuiChapterPanel_get_ClosePosition(frame__.stack1_1__);
    frame__.stack0_5__->Position = stack1_2__;
    stack0_6__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_6__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiChapterPanel.Enter(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_Enter__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__Enter_d__49* stack0_1__;
    Celeste_OuiChapterPanel__Enter_d__49* stack1_0__;
    Celeste_OuiChapterPanel* stack2_0__;
} Celeste_OuiChapterPanel_Enter__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiChapterPanel_Enter__Celeste_Oui(Celeste_OuiChapterPanel* this__, Celeste_Oui* from)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_Enter__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiChapterPanel__Enter_d__49);
    Celeste_OuiChapterPanel__Enter_d__49__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiChapterPanel__Enter_d__49, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel* stack0_0__;
    Celeste_SaveData* stack0_1__;
    Celeste_Session* stack0_2__;
    Celeste_AreaStats* stack0_3__;
    System_Collections_Generic_List_OuiChapterPanel_Option_* stack0_6__;
    Celeste_AreaData* stack0_7__;
    Celeste_OuiChapterPanel_Option* stack0_10__;
    Celeste_SaveData* stack1_0__;
    System_Collections_Generic_List_AreaData_* stack1_2__;
    Celeste_AreaData* stack1_3__;
    System_Collections_Generic_List_AreaStats_* stack1_4__;
    Celeste_AreaStats* stack1_5__;
    Celeste_OuiChapterPanel* stack1_6__;
    Celeste_Session* stack1_9__;
    System_Collections_Generic_List_OuiChapterPanel_Option_* stack1_13__;
    Celeste_OuiChapterPanel_Option* stack1_14__;
    System_String* stack1_15__;
    Celeste_OuiChapterPanel* stack2_0__;
    Celeste_OuiChapterPanel_Option* stack2_3__;
    System_String* stack2_7__;
    System_Collections_Generic_List_OuiChapterPanel_Option_* stack2_9__;
    Celeste_OuiChapterPanel_Option* stack3_0__;
    System_String* stack3_1__;
    Monocle_Atlas* stack3_2__;
    Monocle_MTexture* stack3_3__;
    Celeste_OuiChapterPanel* stack3_6__;
    Celeste_OuiChapterPanel* stack4_0__;
    Celeste_AreaData* stack4_1__;
    System_String* stack4_3__;
    Monocle_Atlas* stack4_4__;
    Monocle_MTexture* stack4_5__;
    System_String* stack5_1__;
} Celeste_OuiChapterPanel_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel_Reset(Celeste_OuiChapterPanel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    System_Nullable_Boolean_ local1__;
    memset(&local1__, 0x00, sizeof local1__);
    int32_t i = 0;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_4__;
    int32_t stack0_5__;
    bool stack0_8__;
    Celeste_Celeste_PlayModes stack0_9__;
    Celeste_AreaKey stack1_1__;
    Celeste_AreaKey* stack1_7__;
    int32_t stack1_8__;
    untyped_ptr stack1_10__;
    float stack1_11__;
    bool stack1_12__;
    Microsoft_Xna_Framework_Vector2 stack1_16__;
    Celeste_AreaKey* stack2_1__;
    int32_t stack2_2__;
    System_Nullable_Boolean_* stack2_4__;
    System_Nullable_Boolean_ stack2_5__;
    untyped_ptr stack2_6__;
    float stack2_8__;
    System_Nullable_Boolean_* stack3_4__;
    System_Nullable_Boolean_ stack3_5__;
    Celeste_AreaKey* stack3_7__;
    int32_t stack3_8__;
    int32_t* stack3_9__;
    bool stack4_2__;
    untyped_ptr stack4_6__;
    System_Nullable_Boolean_* stack4_7__;
    System_Nullable_Boolean_ stack4_8__;
    int32_t stack4_9__;
    untyped_ptr stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 32 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_SaveData_Instance_REF__;
    stack1_1__ = frame__.stack1_0__->LastArea;
    frame__.stack0_0__->Area = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Area;
    stack2_2__ = stack2_1__->ID;
    frame__.stack1_3__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack1_2__, stack2_2__);
    frame__.stack0_0__->Data = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_4__ = frame__.stack1_0__->Areas;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->Area;
    stack2_2__ = stack2_1__->ID;
    frame__.stack1_5__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack1_4__, stack2_2__);
    frame__.stack0_0__->RealStats = frame__.stack1_5__;
    frame__.stack0_1__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_2__ = frame__.stack0_1__->CurrentSession;
    if (frame__.stack0_2__ == NULL) goto IL_00ab;
    frame__.stack0_1__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_2__ = frame__.stack0_1__->CurrentSession;
    frame__.stack0_3__ = frame__.stack0_2__->OldStats;
    if (frame__.stack0_3__ == NULL) goto IL_00ab;
    frame__.stack0_1__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_2__ = frame__.stack0_1__->CurrentSession;
    stack0_4__ = &frame__.stack0_2__->Area;
    stack0_5__ = stack0_4__->ID;
    frame__.stack1_6__ = this__;
    stack1_7__ = &frame__.stack1_6__->Area;
    stack1_8__ = stack1_7__->ID;
    if (stack0_5__ != stack1_8__) goto IL_00ab;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_9__ = frame__.stack1_0__->CurrentSession;
    frame__.stack1_5__ = frame__.stack1_9__->OldStats;
    frame__.stack0_0__->DisplayedStats = frame__.stack1_5__;
    frame__.stack0_1__ = *Celeste_SaveData_Instance_REF__;
    stack1_10__ = NULL;
    frame__.stack0_1__->CurrentSession = (Celeste_Session*)stack1_10__;
    goto IL_00b7;
IL_00ab:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_5__ = frame__.stack1_6__->RealStats;
    frame__.stack0_0__->DisplayedStats = frame__.stack1_5__;
IL_00b7:
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_8__ = Celeste_OuiChapterPanel_GetModeHeight(frame__.stack1_6__);
    stack1_11__ = (float)stack1_8__;
    frame__.stack0_0__->height = stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->modes;
    System_Collections_Generic_List_OuiChapterPanel_Option__Clear(frame__.stack0_6__);
    stack0_5__ = 0;
    flag = (bool)stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Data;
    stack0_8__ = frame__.stack0_7__->Interlude;
    if (stack0_8__ != false) goto IL_012b;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Data;
    stack1_8__ = 1;
    stack0_8__ = Celeste_AreaData_HasMode__Celeste_AreaMode(frame__.stack0_7__, (Celeste_AreaMode)stack1_8__);
    if (stack0_8__ == false) goto IL_012b;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->DisplayedStats;
    stack0_8__ = frame__.stack0_3__->Cassette;
    if (stack0_8__ != false) goto IL_0129;
    frame__.stack0_1__ = *Celeste_SaveData_Instance_REF__;
    stack0_8__ = frame__.stack0_1__->DebugMode;
    if (stack0_8__ != false) goto IL_0111;
    frame__.stack0_1__ = *Celeste_SaveData_Instance_REF__;
    stack0_8__ = frame__.stack0_1__->CheatMode;
    if (stack0_8__ == false) goto IL_012b;
IL_0111:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->DisplayedStats;
    stack0_8__ = frame__.stack0_3__->Cassette;
    frame__.stack1_6__ = this__;
    frame__.stack1_5__ = frame__.stack1_6__->RealStats;
    stack1_12__ = frame__.stack1_5__->Cassette;
    if (stack0_8__ != stack1_12__) goto IL_012b;
IL_0129:
    stack0_5__ = 1;
    flag = (bool)stack0_5__;
IL_012b:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Data;
    stack0_8__ = frame__.stack0_7__->Interlude;
    if (stack0_8__ != false) goto IL_0160;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Data;
    stack1_8__ = 2;
    stack0_8__ = Celeste_AreaData_HasMode__Celeste_AreaMode(frame__.stack0_7__, (Celeste_AreaMode)stack1_8__);
    if (stack0_8__ == false) goto IL_0160;
    frame__.stack0_1__ = *Celeste_SaveData_Instance_REF__;
    stack0_5__ = Celeste_SaveData_get_UnlockedModes(frame__.stack0_1__);
    stack1_8__ = 3;
    if (stack0_5__ < stack1_8__) goto IL_0160;
    stack0_9__ = *Celeste_Celeste_PlayMode_REF__;
    stack1_8__ = 2;
    stack0_5__ = (int32_t)stack0_9__ == (int32_t)stack1_8__;
    stack1_8__ = 0;
    stack0_5__ = (int32_t)stack0_5__ == (int32_t)stack1_8__;
    goto IL_0161;
IL_0160:
    stack0_5__ = 0;
IL_0161:
    frame__.stack1_6__ = this__;
    frame__.stack1_13__ = frame__.stack1_6__->modes;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_OuiChapterPanel_Option);
    Celeste_OuiChapterPanel_Option__ctor(frame__.stack2_3__);
    frame__.stack3_0__ = frame__.stack2_3__;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->Data;
    stack4_2__ = frame__.stack4_1__->Interlude;
    if (stack4_2__ != false) goto IL_0181;
    frame__.stack4_3__ = Scan_string3762__;
    goto IL_0186;
IL_0181:
    frame__.stack4_3__ = Scan_string3763__;
IL_0186:
    stack5_0__ = NULL;
    frame__.stack4_3__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack4_3__, (Celeste_Language*)stack5_0__);
    frame__.stack4_3__ = System_String_ToUpper(frame__.stack4_3__);
    frame__.stack3_0__->Label = frame__.stack4_3__;
    frame__.stack3_0__ = frame__.stack2_3__;
    frame__.stack4_4__ = *Celeste_GFX_Gui_REF__;
    frame__.stack5_1__ = Scan_string3764__;
    frame__.stack4_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack4_4__, frame__.stack5_1__);
    frame__.stack3_0__->Icon = frame__.stack4_5__;
    frame__.stack3_0__ = frame__.stack2_3__;
    frame__.stack4_3__ = Scan_string3765__;
    frame__.stack3_0__->ID = frame__.stack4_3__;
    System_Collections_Generic_List_OuiChapterPanel_Option__Add__Celeste_OuiChapterPanel_Option(frame__.stack1_13__, frame__.stack2_3__);
    stack1_12__ = flag;
    if (stack1_12__ == false) goto IL_01c5;
    frame__.stack1_6__ = this__;
    frame__.stack1_14__ = Celeste_OuiChapterPanel_AddRemixButton(frame__.stack1_6__);
IL_01c5:
    if (stack0_5__ == 0) goto IL_0208;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->modes;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_OuiChapterPanel_Option);
    Celeste_OuiChapterPanel_Option__ctor(frame__.stack1_14__);
    frame__.stack2_3__ = frame__.stack1_14__;
    frame__.stack3_1__ = Scan_string3766__;
    stack4_6__ = NULL;
    frame__.stack3_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack3_1__, (Celeste_Language*)stack4_6__);
    frame__.stack2_3__->Label = frame__.stack3_1__;
    frame__.stack2_3__ = frame__.stack1_14__;
    frame__.stack3_2__ = *Celeste_GFX_Gui_REF__;
    frame__.stack4_3__ = Scan_string3767__;
    frame__.stack3_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack3_2__, frame__.stack4_3__);
    frame__.stack2_3__->Icon = frame__.stack3_3__;
    frame__.stack2_3__ = frame__.stack1_14__;
    frame__.stack3_1__ = Scan_string3768__;
    frame__.stack2_3__->ID = frame__.stack3_1__;
    System_Collections_Generic_List_OuiChapterPanel_Option__Add__Celeste_OuiChapterPanel_Option(frame__.stack0_6__, frame__.stack1_14__);
IL_0208:
    frame__.stack0_0__ = this__;
    stack1_8__ = 1;
    frame__.stack0_0__->selectingMode = (bool)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_8__ = 0;
    stack2_4__ = &local1__;
    memset(stack2_4__, 0x00, sizeof(System_Nullable_Boolean_));
    stack2_5__ = local1__;
    stack3_4__ = &local1__;
    memset(stack3_4__, 0x00, sizeof(System_Nullable_Boolean_));
    stack3_5__ = local1__;
    stack4_7__ = &local1__;
    memset(stack4_7__, 0x00, sizeof(System_Nullable_Boolean_));
    stack4_8__ = local1__;
    Celeste_OuiChapterPanel_UpdateStats__System_Boolean_System_Nullable_Boolean__System_Nullable_Boolean__System_Nullable_Boolean_(frame__.stack0_0__, (bool)stack1_8__, stack2_5__, stack3_5__, stack4_8__);
    frame__.stack0_0__ = this__;
    stack1_8__ = 0;
    Celeste_OuiChapterPanel_SetStatsPosition__System_Boolean(frame__.stack0_0__, (bool)stack1_8__);
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_025e;
IL_023c:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Celeste_OuiChapterPanel_get_options(frame__.stack0_0__);
    stack1_8__ = i;
    frame__.stack0_10__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Item__System_Int32(frame__.stack0_6__, stack1_8__);
    stack1_8__ = i;
    frame__.stack2_0__ = this__;
    frame__.stack2_9__ = Celeste_OuiChapterPanel_get_options(frame__.stack2_0__);
    stack2_2__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Count(frame__.stack2_9__);
    stack3_8__ = 1;
    Celeste_OuiChapterPanel_Option_SlideTowards__System_Int32_System_Int32_System_Boolean(frame__.stack0_10__, stack1_8__, stack2_2__, (bool)stack3_8__);
    stack0_5__ = i;
    stack1_8__ = 1;
    stack0_5__ = stack0_5__ + stack1_8__;
    i = stack0_5__;
IL_025e:
    stack0_5__ = i;
    frame__.stack1_6__ = this__;
    frame__.stack1_13__ = Celeste_OuiChapterPanel_get_options(frame__.stack1_6__);
    stack1_8__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Count(frame__.stack1_13__);
    if (stack0_5__ < stack1_8__) goto IL_023c;
    frame__.stack0_0__ = this__;
    frame__.stack1_15__ = Scan_string3769__;
    stack2_6__ = NULL;
    frame__.stack1_15__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack1_15__, (Celeste_Language*)stack2_6__);
    frame__.stack2_7__ = Scan_string3770__;
    frame__.stack3_6__ = this__;
    stack3_7__ = &frame__.stack3_6__->Area;
    stack3_8__ = Celeste_AreaKey_get_ChapterIndex(stack3_7__);
    local3__ = stack3_8__;
    stack3_9__ = &local3__;
    frame__.stack3_1__ = System_Int32_ToString(stack3_9__);
    stack4_9__ = 2;
    frame__.stack3_1__ = System_String_PadLeft__System_Int32(frame__.stack3_1__, stack4_9__);
    frame__.stack1_15__ = System_String_Replace__System_String_System_String(frame__.stack1_15__, frame__.stack2_7__, frame__.stack3_1__);
    frame__.stack0_0__->chapter = frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_11__ = 440.0f;
    stack2_8__ = 120.0f;
    memset(&stack1_16__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_16__, stack1_11__, stack2_8__);
    frame__.stack0_0__->contentOffset = stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_8__ = 1;
    frame__.stack0_0__->initialized = (bool)stack1_8__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.GetModeHeight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_GetModeHeight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaModeStats* areaModeStats;
    Celeste_OuiChapterPanel* stack0_0__;
    Celeste_AreaStats* stack0_1__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_2__;
    Celeste_AreaModeStats* stack0_3__;
    System_Collections_Generic_HashSet_EntityID_* stack0_4__;
    Celeste_AreaData* stack0_6__;
    Celeste_OuiChapterPanel* stack1_0__;
} Celeste_OuiChapterPanel_GetModeHeight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_OuiChapterPanel_GetModeHeight(Celeste_OuiChapterPanel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_5__;
    bool stack0_7__;
    Celeste_AreaKey* stack0_8__;
    Celeste_AreaMode stack0_9__;
    Celeste_AreaKey* stack1_1__;
    Celeste_AreaMode stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_GetModeHeight_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->RealStats;
    frame__.stack0_2__ = frame__.stack0_1__->Modes;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Area;
    stack1_2__ = stack1_1__->Mode;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_2__, Celeste_AreaModeStats*, stack1_2__);
    frame__.areaModeStats = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.areaModeStats;
    frame__.stack0_4__ = frame__.stack0_3__->Strawberries;
    stack0_5__ = System_Collections_Generic_HashSet_EntityID__get_Count(frame__.stack0_4__);
    stack1_3__ = 0;
    stack0_5__ = (int32_t)stack0_5__ > (int32_t)stack1_3__;
    stack1_3__ = 0;
    stack0_5__ = (int32_t)stack0_5__ == (int32_t)stack1_3__;
    flag = (bool)stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Data;
    stack0_7__ = frame__.stack0_6__->Interlude;
    if (stack0_7__ != false) goto IL_005f;
    frame__.stack0_3__ = frame__.areaModeStats;
    stack0_5__ = frame__.stack0_3__->Deaths;
    stack1_3__ = 0;
    if (stack0_5__ <= stack1_3__) goto IL_004d;
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->Area;
    stack0_9__ = stack0_8__->Mode;
    if (stack0_9__ != 0) goto IL_005d;
IL_004d:
    frame__.stack0_3__ = frame__.areaModeStats;
    stack0_7__ = frame__.stack0_3__->Completed;
    if (stack0_7__ != false) goto IL_005d;
    frame__.stack0_3__ = frame__.areaModeStats;
    stack0_7__ = frame__.stack0_3__->HeartGem;
    if (stack0_7__ == false) goto IL_005f;
IL_005d:
    stack0_5__ = 0;
    flag = (bool)stack0_5__;
IL_005f:
    stack0_7__ = flag;
    if (stack0_7__ != false) goto IL_0068;
    stack0_5__ = 540;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
IL_0068:
    stack0_5__ = 300;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.AddRemixButton()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_AddRemixButton_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel_Option* option;
    Celeste_OuiChapterPanel_Option* stack0_0__;
    Celeste_OuiChapterPanel* stack0_1__;
    System_Collections_Generic_List_OuiChapterPanel_Option_* stack0_2__;
    Celeste_OuiChapterPanel_Option* stack1_0__;
    System_String* stack2_0__;
    Monocle_Atlas* stack2_1__;
    Monocle_MTexture* stack2_2__;
    Celeste_OuiChapterPanel_Option* stack2_3__;
    System_String* stack3_1__;
} Celeste_OuiChapterPanel_AddRemixButton_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiChapterPanel_Option* Celeste_OuiChapterPanel_AddRemixButton(Celeste_OuiChapterPanel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    untyped_ptr stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_AddRemixButton_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_OuiChapterPanel_Option);
    Celeste_OuiChapterPanel_Option__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = Scan_string3771__;
    stack3_0__ = NULL;
    frame__.stack2_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack2_0__, (Celeste_Language*)stack3_0__);
    frame__.stack1_0__->Label = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_1__ = *Celeste_GFX_Gui_REF__;
    frame__.stack3_1__ = Scan_string3772__;
    frame__.stack2_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_1__, frame__.stack3_1__);
    frame__.stack1_0__->Icon = frame__.stack2_2__;
    frame__.stack1_0__ = frame__.stack0_0__;
    frame__.stack2_0__ = Scan_string3773__;
    frame__.stack1_0__->ID = frame__.stack2_0__;
    frame__.option = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->modes;
    stack1_1__ = 1;
    frame__.stack2_3__ = frame__.option;
    System_Collections_Generic_List_OuiChapterPanel_Option__Insert__System_Int32_Celeste_OuiChapterPanel_Option(frame__.stack0_2__, stack1_1__, frame__.stack2_3__);
    frame__.stack0_0__ = frame__.option;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiChapterPanel.Leave(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_Leave__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__Leave_d__53* stack0_1__;
    Celeste_OuiChapterPanel__Leave_d__53* stack1_0__;
    Celeste_OuiChapterPanel* stack2_0__;
} Celeste_OuiChapterPanel_Leave__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiChapterPanel_Leave__Celeste_Oui(Celeste_OuiChapterPanel* this__, Celeste_Oui* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_Leave__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiChapterPanel__Leave_d__53);
    Celeste_OuiChapterPanel__Leave_d__53__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiChapterPanel__Leave_d__53, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.EaseOut(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_EaseOut__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__EaseOut_d__54* stack0_1__;
    Celeste_OuiChapterPanel__EaseOut_d__54* stack1_0__;
    Celeste_OuiChapterPanel* stack2_0__;
} Celeste_OuiChapterPanel_EaseOut__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiChapterPanel_EaseOut__System_Boolean(Celeste_OuiChapterPanel* this__, bool removeChildren)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_EaseOut__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiChapterPanel__EaseOut_d__54);
    Celeste_OuiChapterPanel__EaseOut_d__54__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiChapterPanel__EaseOut_d__54, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.Start(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_Start__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel* stack0_0__;
    System_String* stack0_1__;
    FMOD_Studio_EventInstance* stack0_2__;
    Celeste_OuiChapterPanel* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
    System_String* stack2_0__;
} Celeste_OuiChapterPanel_Start__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel_Start__System_String(Celeste_OuiChapterPanel* this__, System_String* checkpoint)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_Start__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Focused = (bool)stack1_0__;
    frame__.stack0_1__ = Scan_string3774__;
    frame__.stack0_2__ = Celeste_Audio_Play__System_String(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = checkpoint;
    frame__.stack1_2__ = Celeste_OuiChapterPanel_StartRoutine__System_String(frame__.stack1_1__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.StartRoutine(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_StartRoutine__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__StartRoutine_d__56* stack0_1__;
    Celeste_OuiChapterPanel__StartRoutine_d__56* stack1_0__;
    Celeste_OuiChapterPanel* stack2_0__;
    System_String* stack2_1__;
} Celeste_OuiChapterPanel_StartRoutine__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiChapterPanel_StartRoutine__System_String(Celeste_OuiChapterPanel* this__, System_String* checkpoint)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_StartRoutine__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiChapterPanel__StartRoutine_d__56);
    Celeste_OuiChapterPanel__StartRoutine_d__56__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = checkpoint;
    frame__.stack1_0__->checkpoint = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiChapterPanel__StartRoutine_d__56, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.Swap()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_Swap_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel* stack0_0__;
    Celeste_Overworld* stack0_1__;
    Celeste_OuiChapterPanel* stack1_1__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
} Celeste_OuiChapterPanel_Swap_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel_Swap(Celeste_OuiChapterPanel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_Swap_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Focused = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->selectingMode;
    stack2_0__ = 0;
    stack1_0__ = (int32_t)stack1_2__ == (int32_t)stack2_0__;
    frame__.stack0_1__->ShowInputUI = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = Celeste_OuiChapterPanel_SwapRoutine(frame__.stack1_1__);
    stack2_0__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.SwapRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_SwapRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__SwapRoutine_d__58* stack0_1__;
    Celeste_OuiChapterPanel__SwapRoutine_d__58* stack1_0__;
    Celeste_OuiChapterPanel* stack2_0__;
} Celeste_OuiChapterPanel_SwapRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiChapterPanel_SwapRoutine(Celeste_OuiChapterPanel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_SwapRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiChapterPanel__SwapRoutine_d__58);
    Celeste_OuiChapterPanel__SwapRoutine_d__58__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiChapterPanel__SwapRoutine_d__58, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiChapterPanel.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel_Option* option;
    Celeste_OuiChapterPanel* stack0_0__;
    Monocle_VirtualButton* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Monocle_Wiggler* stack0_6__;
    System_Collections_Generic_List_OuiChapterPanel_Option_* stack0_7__;
    Celeste_OuiChapterPanel_Option* stack0_8__;
    Celeste_SaveData* stack0_9__;
    Celeste_Overworld* stack0_10__;
    Celeste_OuiChapterSelect* stack0_11__;
    Celeste_OuiChapterPanel* stack1_0__;
    System_Collections_Generic_List_OuiChapterPanel_Option_* stack1_1__;
    Celeste_OuiChapterPanel_Option* stack1_4__;
    System_String* stack1_7__;
    Celeste_OuiChapterPanel* stack2_0__;
    Celeste_OuiChapterPanel_Option* stack2_5__;
    System_Collections_Generic_List_OuiChapterPanel_Option_* stack2_7__;
} Celeste_OuiChapterPanel_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel_Update(Celeste_OuiChapterPanel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t local2__ = 0;
    System_Nullable_Boolean_ local3__;
    memset(&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_2__;
    float stack1_3__;
    Celeste_AreaKey stack1_5__;
    untyped_ptr stack1_6__;
    int32_t stack2_1__;
    float stack2_2__;
    System_Nullable_Boolean_* stack2_3__;
    System_Nullable_Boolean_ stack2_4__;
    bool stack2_6__;
    float stack3_0__;
    System_Nullable_Boolean_* stack3_1__;
    System_Nullable_Boolean_ stack3_2__;
    int32_t stack3_3__;
    float stack4_0__;
    System_Nullable_Boolean_* stack4_1__;
    System_Nullable_Boolean_ stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->initialized;
    if (stack0_1__ != false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_00e4;
IL_0016:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Celeste_OuiChapterPanel_get_options(frame__.stack0_0__);
    stack1_2__ = i;
    frame__.stack0_8__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Item__System_Int32(frame__.stack0_7__, stack1_2__);
    frame__.option = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.option;
    frame__.stack1_4__ = frame__.option;
    stack1_3__ = frame__.stack1_4__->Pop;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_OuiChapterPanel_get_option(frame__.stack2_0__);
    stack3_3__ = i;
    if (stack2_1__ == stack3_3__) goto IL_003a;
    stack2_2__ = 0.0f;
    goto IL_003f;
IL_003a:
    stack2_2__ = 1.0f;
IL_003f:
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_2__, stack3_0__);
    frame__.stack0_8__->Pop = stack1_3__;
    frame__.stack0_8__ = frame__.option;
    frame__.stack1_4__ = frame__.option;
    stack1_3__ = frame__.stack1_4__->Appear;
    stack2_2__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 3.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_2__, stack3_0__);
    frame__.stack0_8__->Appear = stack1_3__;
    frame__.stack0_8__ = frame__.option;
    frame__.stack1_4__ = frame__.option;
    stack1_3__ = frame__.stack1_4__->CheckpointSlideOut;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_OuiChapterPanel_get_option(frame__.stack2_0__);
    stack3_3__ = i;
    stack2_1__ = (int32_t)stack2_1__ > (int32_t)stack3_3__;
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_2__, stack3_0__);
    frame__.stack0_8__->CheckpointSlideOut = stack1_3__;
    frame__.stack0_8__ = frame__.option;
    frame__.stack1_4__ = frame__.option;
    stack1_3__ = frame__.stack1_4__->Faded;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_OuiChapterPanel_get_option(frame__.stack2_0__);
    stack3_3__ = i;
    if (stack2_1__ == stack3_3__) goto IL_00b3;
    frame__.stack2_5__ = frame__.option;
    stack2_6__ = frame__.stack2_5__->Appeared;
    if (stack2_6__ == false) goto IL_00b6;
IL_00b3:
    stack2_1__ = 0;
    goto IL_00b7;
IL_00b6:
    stack2_1__ = 1;
IL_00b7:
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_2__, stack3_0__);
    frame__.stack0_8__->Faded = stack1_3__;
    frame__.stack0_8__ = frame__.option;
    stack1_2__ = i;
    frame__.stack2_0__ = this__;
    frame__.stack2_7__ = Celeste_OuiChapterPanel_get_options(frame__.stack2_0__);
    stack2_1__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Count(frame__.stack2_7__);
    stack3_3__ = 0;
    Celeste_OuiChapterPanel_Option_SlideTowards__System_Int32_System_Int32_System_Boolean(frame__.stack0_8__, stack1_2__, stack2_1__, (bool)stack3_3__);
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_00e4:
    stack0_2__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_OuiChapterPanel_get_options(frame__.stack1_0__);
    stack1_2__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Count(frame__.stack1_1__);
    if (stack0_2__ < stack1_2__) goto IL_0016;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingMode;
    if (stack0_1__ == false) goto IL_0128;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->resizing;
    if (stack0_1__ != false) goto IL_0128;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->height;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_OuiChapterPanel_GetModeHeight(frame__.stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 1600.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_2__, stack3_0__);
    frame__.stack0_0__->height = stack1_3__;
IL_0128:
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Oui_get_Selected((Celeste_Oui*)frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0308;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Focused;
    if (stack0_1__ == false) goto IL_0308;
    frame__.stack0_3__ = *Celeste_Input_MenuLeft_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_1__ == false) goto IL_01ce;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_OuiChapterPanel_get_option(frame__.stack0_0__);
    stack1_2__ = 0;
    if (stack0_2__ <= stack1_2__) goto IL_01ce;
    frame__.stack0_4__ = Scan_string3775__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_OuiChapterPanel_get_option(frame__.stack0_0__);
    local2__ = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = local2__;
    stack2_1__ = 1;
    stack1_2__ = stack1_2__ - stack2_1__;
    Celeste_OuiChapterPanel_set_option__System_Int32(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingMode;
    if (stack0_1__ == false) goto IL_01be;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    stack2_3__ = &local3__;
    memset(stack2_3__, 0x00, sizeof(System_Nullable_Boolean_));
    stack2_4__ = local3__;
    stack3_1__ = &local3__;
    memset(stack3_1__, 0x00, sizeof(System_Nullable_Boolean_));
    stack3_2__ = local3__;
    stack4_1__ = &local3__;
    memset(stack4_1__, 0x00, sizeof(System_Nullable_Boolean_));
    stack4_2__ = local3__;
    Celeste_OuiChapterPanel_UpdateStats__System_Boolean_System_Nullable_Boolean__System_Nullable_Boolean__System_Nullable_Boolean_(frame__.stack0_0__, (bool)stack1_2__, stack2_4__, stack3_2__, stack4_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->height;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_OuiChapterPanel_GetModeHeight(frame__.stack2_0__);
    stack2_2__ = (float)stack2_1__;
    Celeste_OuiChapterPanel_PlayExpandSfx__System_Single_System_Single(frame__.stack0_0__, stack1_3__, stack2_2__);
    goto IL_0308;
IL_01be:
    frame__.stack0_4__ = Scan_string3777__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    goto IL_0308;
IL_01ce:
    frame__.stack0_3__ = *Celeste_Input_MenuRight_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_1__ == false) goto IL_026a;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_OuiChapterPanel_get_option(frame__.stack0_0__);
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_OuiChapterPanel_get_options(frame__.stack1_0__);
    stack1_2__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Count(frame__.stack1_1__);
    if (stack0_2__ >= stack1_2__) goto IL_026a;
    frame__.stack0_4__ = Scan_string3776__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_OuiChapterPanel_get_option(frame__.stack0_0__);
    local2__ = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = local2__;
    stack2_1__ = 1;
    stack1_2__ = stack1_2__ + stack2_1__;
    Celeste_OuiChapterPanel_set_option__System_Int32(frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingMode;
    if (stack0_1__ == false) goto IL_025a;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    stack2_3__ = &local3__;
    memset(stack2_3__, 0x00, sizeof(System_Nullable_Boolean_));
    stack2_4__ = local3__;
    stack3_1__ = &local3__;
    memset(stack3_1__, 0x00, sizeof(System_Nullable_Boolean_));
    stack3_2__ = local3__;
    stack4_1__ = &local3__;
    memset(stack4_1__, 0x00, sizeof(System_Nullable_Boolean_));
    stack4_2__ = local3__;
    Celeste_OuiChapterPanel_UpdateStats__System_Boolean_System_Nullable_Boolean__System_Nullable_Boolean__System_Nullable_Boolean_(frame__.stack0_0__, (bool)stack1_2__, stack2_4__, stack3_2__, stack4_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->height;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_OuiChapterPanel_GetModeHeight(frame__.stack2_0__);
    stack2_2__ = (float)stack2_1__;
    Celeste_OuiChapterPanel_PlayExpandSfx__System_Single_System_Single(frame__.stack0_0__, stack1_3__, stack2_2__);
    goto IL_0308;
IL_025a:
    frame__.stack0_4__ = Scan_string3778__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    goto IL_0308;
IL_026a:
    frame__.stack0_3__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_1__ == false) goto IL_02ca;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingMode;
    if (stack0_1__ == false) goto IL_02ac;
    frame__.stack0_9__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->Area;
    stack0_1__ = Celeste_SaveData_FoundAnyCheckpoints__Celeste_AreaKey(frame__.stack0_9__, stack1_5__);
    if (stack0_1__ != false) goto IL_0299;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    Celeste_OuiChapterPanel_Start__System_String(frame__.stack0_0__, (System_String*)stack1_6__);
    goto IL_0308;
IL_0299:
    frame__.stack0_4__ = Scan_string3780__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    Celeste_OuiChapterPanel_Swap(frame__.stack0_0__);
    goto IL_0308;
IL_02ac:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_OuiChapterPanel_get_options(frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_OuiChapterPanel_get_option(frame__.stack2_0__);
    frame__.stack1_4__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Item__System_Int32(frame__.stack1_1__, stack2_1__);
    frame__.stack1_7__ = frame__.stack1_4__->CheckpointLevelName;
    Celeste_OuiChapterPanel_Start__System_String(frame__.stack0_0__, frame__.stack1_7__);
    goto IL_0308;
IL_02ca:
    frame__.stack0_3__ = *Celeste_Input_MenuCancel_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_3__);
    if (stack0_1__ == false) goto IL_0308;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingMode;
    if (stack0_1__ == false) goto IL_02f7;
    frame__.stack0_4__ = Scan_string3779__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_11__ = Celeste_Overworld_Goto_OuiChapterSelect_(frame__.stack0_10__);
    goto IL_0308;
IL_02f7:
    frame__.stack0_4__ = Scan_string3781__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    Celeste_OuiChapterPanel_Swap(frame__.stack0_0__);
IL_0308:
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    Celeste_OuiChapterPanel_SetStatsPosition__System_Boolean(frame__.stack0_0__, (bool)stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiChapterPanel.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_OuiChapterPanel_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Monocle_MTexture* mTexture2;
    System_String* text;
    Celeste_EntityData* goldenberry;
    Celeste_OuiChapterPanel* stack0_0__;
    Celeste_AreaStats* stack0_5__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_6__;
    Celeste_AreaModeStats* stack0_7__;
    System_Collections_Generic_List_AreaData_* stack0_10__;
    Celeste_AreaData* stack0_11__;
    il2c_arraytype(Celeste_ModeProperties)* stack0_12__;
    Celeste_ModeProperties* stack0_13__;
    Celeste_MapData* stack0_14__;
    System_Collections_Generic_List_EntityData_* stack0_15__;
    System_Collections_Generic_List_OuiChapterPanel_Option_* stack0_17__;
    Celeste_OuiChapterPanel_Option* stack0_18__;
    Monocle_Atlas* stack0_19__;
    Monocle_MTexture* stack0_20__;
    Celeste_EntityData* stack0_21__;
    System_Collections_Generic_HashSet_EntityID_* stack0_23__;
    System_String* stack0_24__;
    Celeste_StrawberriesCounter* stack0_25__;
    Celeste_DeathsCounter* stack0_26__;
    Celeste_HeartGemDisplay* stack0_27__;
    Celeste_OuiChapterPanel* stack1_0__;
    System_Collections_Generic_List_OuiChapterPanel_Option_* stack1_1__;
    System_String* stack1_7__;
    Celeste_EntityData* stack1_8__;
    Celeste_LevelData* stack1_9__;
    Monocle_MTexture* stack1_11__;
    Celeste_OuiChapterPanel* stack2_0__;
    Celeste_EntityData* stack2_4__;
    System_Collections_Generic_List_OuiChapterPanel_Option_* stack2_6__;
    Celeste_OuiChapterPanel_Option* stack2_7__;
    Celeste_OuiChapterPanel* stack3_1__;
    Monocle_Wiggler* stack3_2__;
    Monocle_MTexture* stack3_4__;
    Celeste_AreaData* stack3_6__;
    Celeste_OuiChapterPanel* stack4_0__;
    Monocle_Wiggler* stack4_1__;
    Monocle_MTexture* stack4_4__;
    Celeste_AreaData* stack4_6__;
    Celeste_OuiChapterPanel* stack5_0__;
    Monocle_Wiggler* stack5_3__;
    Celeste_OuiChapterPanel* stack6_0__;
    Monocle_MTexture* stack6_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local7___type__;
    const System_Collections_Generic_List_EntityData__Enumerator* local7___value_ptr__;
    const IL2C_RUNTIME_TYPE item_type__;
    const Celeste_EntityID* item_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_16___type__;
    const System_Collections_Generic_List_EntityData__Enumerator* stack0_16___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_10___type__;
    const Celeste_EntityID* stack1_10___value_ptr__;
} Celeste_OuiChapterPanel_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel_Render(Celeste_OuiChapterPanel* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Vector2 optionsRenderPosition;
    memset((void*)&optionsRenderPosition, 0x00, sizeof optionsRenderPosition);
    volatile bool flag = false;
    volatile int32_t i = 0;
    volatile int32_t mode = 0;
    volatile System_Collections_Generic_List_EntityData__Enumerator local7__;
    memset((void*)&local7__, 0x00, sizeof local7__);
    volatile Celeste_EntityID item;
    memset((void*)&item, 0x00, sizeof item);
    volatile int32_t j = 0;
    volatile Microsoft_Xna_Framework_Vector2 center;
    memset((void*)&center, 0x00, sizeof center);
    volatile int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Collections_Generic_List_EntityData__Enumerator* stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    int32_t stack0_4__;
    Celeste_AreaKey* stack0_8__;
    Celeste_AreaMode stack0_9__;
    System_Collections_Generic_List_EntityData__Enumerator stack0_16__;
    memset(&stack0_16__, 0, sizeof stack0_16__);
    Celeste_EntityID* stack0_22__;
    Celeste_AreaKey stack0_28__;
    float stack0_29__;
    untyped_ptr stack0_30__;
    int32_t stack1_2__;
    Celeste_AreaKey* stack1_3__;
    Celeste_AreaMode stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    bool stack1_6__;
    Celeste_EntityID stack1_10__;
    memset(&stack1_10__, 0, sizeof stack1_10__);
    Microsoft_Xna_Framework_Vector2* stack1_12__;
    float stack1_13__;
    untyped_ptr stack1_14__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    Microsoft_Xna_Framework_Color stack2_5__;
    int32_t stack3_0__;
    float stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    Microsoft_Xna_Framework_Color stack3_7__;
    float stack4_2__;
    int32_t stack4_3__;
    Microsoft_Xna_Framework_Color stack4_5__;
    float stack5_1__;
    int32_t stack5_2__;
    float stack6_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 46, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_EntityData__Enumerator), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(System_Collections_Generic_List_EntityData__Enumerator), NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.local7___value_ptr__ = &local7__;
    frame__.item_value_ptr__ = &item;
    frame__.stack0_16___value_ptr__ = &stack0_16__;
    frame__.stack1_10___value_ptr__ = &stack1_10__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->initialized;
    if (stack0_1__ != false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    stack0_3__ = Celeste_OuiChapterPanel_get_OptionsRenderPosition(frame__.stack0_0__);
    optionsRenderPosition = stack0_3__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_0058;
IL_0015:
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = Celeste_OuiChapterPanel_get_options(frame__.stack0_0__);
    stack1_2__ = i;
    frame__.stack0_18__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Item__System_Int32(frame__.stack0_17__, stack1_2__);
    stack0_1__ = Celeste_OuiChapterPanel_Option_get_OnTopOfUI(frame__.stack0_18__);
    if (stack0_1__ != false) goto IL_0052;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = Celeste_OuiChapterPanel_get_options(frame__.stack0_0__);
    stack1_2__ = i;
    frame__.stack0_18__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Item__System_Int32(frame__.stack0_17__, stack1_2__);
    stack1_5__ = optionsRenderPosition;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_OuiChapterPanel_get_option(frame__.stack2_0__);
    stack3_0__ = i;
    stack2_1__ = (int32_t)stack2_1__ == (int32_t)stack3_0__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->wiggler;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->modeAppearWiggler;
    Celeste_OuiChapterPanel_Option_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_Monocle_Wiggler_Monocle_Wiggler(frame__.stack0_18__, stack1_5__, (bool)stack2_1__, frame__.stack3_2__, frame__.stack4_1__);
IL_0052:
    stack0_4__ = i;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    i = stack0_4__;
IL_0058:
    stack0_4__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_OuiChapterPanel_get_options(frame__.stack1_0__);
    stack1_2__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Count(frame__.stack1_1__);
    if (stack0_4__ < stack1_2__) goto IL_0015;
    stack0_4__ = 0;
    flag = (bool)stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->RealStats;
    frame__.stack0_6__ = frame__.stack0_5__->Modes;
    frame__.stack1_0__ = this__;
    stack1_3__ = &frame__.stack1_0__->Area;
    stack1_4__ = stack1_3__->Mode;
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_6__, Celeste_AreaModeStats*, stack1_4__);
    stack0_1__ = frame__.stack0_7__->Completed;
    if (stack0_1__ == false) goto IL_014a;
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->Area;
    stack0_9__ = stack0_8__->Mode;
    mode = (int32_t)stack0_9__;
    frame__.stack0_10__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_0__ = this__;
    stack1_3__ = &frame__.stack1_0__->Area;
    stack1_2__ = stack1_3__->ID;
    frame__.stack0_11__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_10__, stack1_2__);
    frame__.stack0_12__ = frame__.stack0_11__->Mode;
    stack1_2__ = mode;
    frame__.stack0_13__ = il2c_array_item(frame__.stack0_12__, Celeste_ModeProperties*, stack1_2__);
    frame__.stack0_14__ = frame__.stack0_13__->MapData;
    Celeste_MapData_EnsureLoaded(frame__.stack0_14__);
    frame__.stack0_10__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_0__ = this__;
    stack1_3__ = &frame__.stack1_0__->Area;
    stack1_2__ = stack1_3__->ID;
    frame__.stack0_11__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_10__, stack1_2__);
    frame__.stack0_12__ = frame__.stack0_11__->Mode;
    stack1_2__ = mode;
    frame__.stack0_13__ = il2c_array_item(frame__.stack0_12__, Celeste_ModeProperties*, stack1_2__);
    frame__.stack0_14__ = frame__.stack0_13__->MapData;
    frame__.stack0_15__ = frame__.stack0_14__->Goldenberries;
    stack0_16__ = System_Collections_Generic_List_EntityData__GetEnumerator(frame__.stack0_15__);
    local7__ = stack0_16__;
    il2c_try(nest0, Celeste_OuiChapterPanel_Render_ExceptionFilter0__)
    {
        goto IL_0131;
    IL_00ee:
        stack0_2__ = &local7__;
        frame__.stack0_21__ = System_Collections_Generic_List_EntityData__Enumerator_get_Current(stack0_2__);
        frame__.goldenberry = frame__.stack0_21__;
        stack0_22__ = &item;
        frame__.stack1_8__ = frame__.goldenberry;
        frame__.stack1_9__ = frame__.stack1_8__->Level;
        frame__.stack1_7__ = frame__.stack1_9__->Name;
        frame__.stack2_4__ = frame__.goldenberry;
        stack2_1__ = frame__.stack2_4__->ID;
        Celeste_EntityID__ctor__System_String_System_Int32(stack0_22__, frame__.stack1_7__, stack2_1__);
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->RealStats;
        frame__.stack0_6__ = frame__.stack0_5__->Modes;
        stack1_2__ = mode;
        frame__.stack0_7__ = il2c_array_item(frame__.stack0_6__, Celeste_AreaModeStats*, stack1_2__);
        frame__.stack0_23__ = frame__.stack0_7__->Strawberries;
        stack1_10__ = item;
        stack0_1__ = System_Collections_Generic_HashSet_EntityID__Contains__Celeste_EntityID(frame__.stack0_23__, stack1_10__);
        if (stack0_1__ == false) goto IL_0131;
        stack0_4__ = 1;
        flag = (bool)stack0_4__;
        il2c_leave(nest0, 0);
    IL_0131:
        stack0_2__ = &local7__;
        stack0_1__ = System_Collections_Generic_List_EntityData__Enumerator_MoveNext(stack0_2__);
        if (stack0_1__ != false) goto IL_00ee;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local7__;
        System_Collections_Generic_List_EntityData__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_014a);
    }
    il2c_end_try(nest0);
IL_014a:
    frame__.stack0_19__ = *Celeste_GFX_Gui_REF__;
    stack1_6__ = flag;
    if (stack1_6__ == false) goto IL_0159;
    frame__.stack1_7__ = Scan_string3782__;
    goto IL_015e;
IL_0159:
    frame__.stack1_7__ = Scan_string3783__;
IL_015e:
    frame__.stack0_20__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_19__, frame__.stack1_7__);
    frame__.mTexture = frame__.stack0_20__;
    frame__.stack0_20__ = frame__.mTexture;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->Position;
    stack2_2__ = 0.0f;
    stack3_3__ = -32.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_3__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_20__, stack1_5__);
    frame__.stack0_19__ = *Celeste_GFX_Gui_REF__;
    stack1_6__ = flag;
    if (stack1_6__ == false) goto IL_0193;
    frame__.stack1_7__ = Scan_string3784__;
    goto IL_0198;
IL_0193:
    frame__.stack1_7__ = Scan_string3785__;
IL_0198:
    frame__.stack0_20__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_19__, frame__.stack1_7__);
    frame__.mTexture2 = frame__.stack0_20__;
    frame__.stack0_0__ = this__;
    frame__.stack1_11__ = frame__.mTexture2;
    stack2_1__ = 0;
    frame__.stack3_4__ = frame__.mTexture2;
    stack3_0__ = Monocle_MTexture_get_Height(frame__.stack3_4__);
    frame__.stack4_0__ = this__;
    stack4_2__ = frame__.stack4_0__->height;
    stack4_3__ = (int32_t)stack4_2__;
    stack3_0__ = stack3_0__ - stack4_3__;
    frame__.stack4_4__ = frame__.mTexture2;
    stack4_3__ = Monocle_MTexture_get_Width(frame__.stack4_4__);
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->height;
    stack5_2__ = (int32_t)stack5_1__;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->card;
    frame__.stack1_11__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_11__, stack2_1__, stack3_0__, stack4_3__, stack5_2__, frame__.stack6_1__);
    frame__.stack0_0__->card = frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_20__ = frame__.stack0_0__->card;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->Position;
    stack2_2__ = 0.0f;
    stack3_0__ = -32;
    frame__.stack4_4__ = frame__.mTexture;
    stack4_3__ = Monocle_MTexture_get_Height(frame__.stack4_4__);
    stack3_0__ = stack3_0__ + stack4_3__;
    stack3_3__ = (float)stack3_0__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_3__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(frame__.stack0_20__, stack1_5__);
    stack0_4__ = 0;
    j = stack0_4__;
    goto IL_023e;
IL_01fb:
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = Celeste_OuiChapterPanel_get_options(frame__.stack0_0__);
    stack1_2__ = j;
    frame__.stack0_18__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Item__System_Int32(frame__.stack0_17__, stack1_2__);
    stack0_1__ = Celeste_OuiChapterPanel_Option_get_OnTopOfUI(frame__.stack0_18__);
    if (stack0_1__ == false) goto IL_0238;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = Celeste_OuiChapterPanel_get_options(frame__.stack0_0__);
    stack1_2__ = j;
    frame__.stack0_18__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Item__System_Int32(frame__.stack0_17__, stack1_2__);
    stack1_5__ = optionsRenderPosition;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_OuiChapterPanel_get_option(frame__.stack2_0__);
    stack3_0__ = j;
    stack2_1__ = (int32_t)stack2_1__ == (int32_t)stack3_0__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->wiggler;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->modeAppearWiggler;
    Celeste_OuiChapterPanel_Option_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_Monocle_Wiggler_Monocle_Wiggler(frame__.stack0_18__, stack1_5__, (bool)stack2_1__, frame__.stack3_2__, frame__.stack4_1__);
IL_0238:
    stack0_4__ = j;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ + stack1_2__;
    j = stack0_4__;
IL_023e:
    stack0_4__ = j;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_OuiChapterPanel_get_options(frame__.stack1_0__);
    stack1_2__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Count(frame__.stack1_1__);
    if (stack0_4__ < stack1_2__) goto IL_01fb;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = Celeste_OuiChapterPanel_get_options(frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_2__ = Celeste_OuiChapterPanel_get_option(frame__.stack1_0__);
    frame__.stack0_18__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Item__System_Int32(frame__.stack0_17__, stack1_2__);
    frame__.stack0_24__ = frame__.stack0_18__->Label;
    stack1_5__ = optionsRenderPosition;
    stack2_2__ = 0.0f;
    stack3_3__ = -140.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_3__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack3_3__ = 0.5f;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_3__);
    stack3_5__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_2__ = 1.0f;
    frame__.stack5_0__ = this__;
    frame__.stack5_3__ = frame__.stack5_0__->wiggler;
    stack5_1__ = Monocle_Wiggler_get_Value(frame__.stack5_3__);
    stack6_2__ = 0.1f;
    stack5_1__ = stack5_1__ * stack6_2__;
    stack4_2__ = stack4_2__ + stack5_1__;
    stack3_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_5__, stack4_2__);
    stack4_5__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_1__ = 0.8f;
    stack4_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_5__, stack5_1__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_24__, stack1_5__, stack2_3__, stack3_5__, stack4_5__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingMode;
    if (stack0_1__ == false) goto IL_035d;
    frame__.stack0_0__ = this__;
    frame__.stack0_25__ = frame__.stack0_0__->strawberries;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->contentOffset;
    stack2_2__ = 0.0f;
    stack3_3__ = 170.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_3__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->strawberriesOffset;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    frame__.stack0_25__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_26__ = frame__.stack0_0__->deaths;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->contentOffset;
    stack2_2__ = 0.0f;
    stack3_3__ = 170.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_3__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->deathsOffset;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    frame__.stack0_26__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_27__ = frame__.stack0_0__->heart;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->contentOffset;
    stack2_2__ = 0.0f;
    stack3_3__ = 170.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_3__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->heartOffset;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    frame__.stack0_27__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
IL_035d:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingMode;
    if (stack0_1__ != false) goto IL_03ba;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Position;
    frame__.stack1_0__ = this__;
    stack1_12__ = &frame__.stack1_0__->contentOffset;
    stack1_13__ = stack1_12__->X;
    stack2_2__ = 340.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_13__, stack2_2__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_5__);
    center = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = Celeste_OuiChapterPanel_get_options(frame__.stack0_0__);
    stack0_4__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Count(frame__.stack0_17__);
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ - stack1_2__;
    num = stack0_4__;
    goto IL_03b5;
IL_0398:
    frame__.stack0_0__ = this__;
    stack1_5__ = center;
    frame__.stack2_0__ = this__;
    frame__.stack2_6__ = Celeste_OuiChapterPanel_get_options(frame__.stack2_0__);
    stack3_0__ = num;
    frame__.stack2_7__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Item__System_Int32(frame__.stack2_6__, stack3_0__);
    stack3_0__ = num;
    Celeste_OuiChapterPanel_DrawCheckpoint__Microsoft_Xna_Framework_Vector2_Celeste_OuiChapterPanel_Option_System_Int32(frame__.stack0_0__, stack1_5__, frame__.stack2_7__, stack3_0__);
    stack0_4__ = num;
    stack1_2__ = 1;
    stack0_4__ = stack0_4__ - stack1_2__;
    num = stack0_4__;
IL_03b5:
    stack0_4__ = num;
    stack1_2__ = 0;
    if (stack0_4__ >= stack1_2__) goto IL_0398;
IL_03ba:
    frame__.stack0_19__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_7__ = Scan_string3786__;
    frame__.stack0_20__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_19__, frame__.stack1_7__);
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->Position;
    stack2_2__ = -60.0f;
    stack3_3__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_3__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack3_1__ = this__;
    frame__.stack3_6__ = frame__.stack3_1__->Data;
    stack3_7__ = frame__.stack3_6__->TitleBaseColor;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_20__, stack1_5__, stack2_3__, stack3_7__);
    frame__.stack0_19__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_7__ = Scan_string3787__;
    frame__.stack0_20__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_19__, frame__.stack1_7__);
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->Position;
    stack2_2__ = -60.0f;
    stack3_3__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_3__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack3_1__ = this__;
    frame__.stack3_6__ = frame__.stack3_1__->Data;
    stack3_7__ = frame__.stack3_6__->TitleAccentColor;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_20__, stack1_5__, stack2_3__, stack3_7__);
    frame__.stack0_0__ = this__;
    stack0_28__ = frame__.stack0_0__->Area;
    frame__.stack0_11__ = Celeste_AreaData_Get__Celeste_AreaKey(stack0_28__);
    frame__.stack0_24__ = frame__.stack0_11__->Name;
    stack1_14__ = NULL;
    frame__.stack0_24__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_24__, (Celeste_Language*)stack1_14__);
    frame__.text = frame__.stack0_24__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->Data;
    stack0_1__ = frame__.stack0_11__->Interlude;
    if (stack0_1__ == false) goto IL_04bf;
    frame__.stack0_24__ = frame__.text;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_3__ = Celeste_OuiChapterPanel_get_IconOffset(frame__.stack2_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    stack2_2__ = -100.0f;
    stack3_3__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_3__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    stack2_2__ = 1.0f;
    stack3_3__ = 0.5f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_3__);
    stack3_5__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_2__ = 1.0f;
    stack3_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_5__, stack4_2__);
    frame__.stack4_0__ = this__;
    frame__.stack4_6__ = frame__.stack4_0__->Data;
    stack4_5__ = frame__.stack4_6__->TitleTextColor;
    stack5_1__ = 0.8f;
    stack4_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_5__, stack5_1__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_24__, stack1_5__, stack2_3__, stack3_5__, stack4_5__);
    goto IL_0581;
IL_04bf:
    frame__.stack0_0__ = this__;
    frame__.stack0_24__ = frame__.stack0_0__->chapter;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_3__ = Celeste_OuiChapterPanel_get_IconOffset(frame__.stack2_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    stack2_2__ = -100.0f;
    stack3_3__ = -2.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_3__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    stack2_2__ = 1.0f;
    stack3_3__ = 1.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_3__);
    stack3_5__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_2__ = 0.6f;
    stack3_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_5__, stack4_2__);
    frame__.stack4_0__ = this__;
    frame__.stack4_6__ = frame__.stack4_0__->Data;
    stack4_5__ = frame__.stack4_6__->TitleAccentColor;
    stack5_1__ = 0.8f;
    stack4_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_5__, stack5_1__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_24__, stack1_5__, stack2_3__, stack3_5__, stack4_5__);
    frame__.stack0_24__ = frame__.text;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_3__ = Celeste_OuiChapterPanel_get_IconOffset(frame__.stack2_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    stack2_2__ = -100.0f;
    stack3_3__ = -18.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_3__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_3__);
    stack2_2__ = 1.0f;
    stack3_3__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_3__);
    stack3_5__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_2__ = 1.0f;
    stack3_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_5__, stack4_2__);
    frame__.stack4_0__ = this__;
    frame__.stack4_6__ = frame__.stack4_0__->Data;
    stack4_5__ = frame__.stack4_6__->TitleTextColor;
    stack5_1__ = 0.8f;
    stack4_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_5__, stack5_1__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_24__, stack1_5__, stack2_3__, stack3_5__, stack4_5__);
IL_0581:
    frame__.stack0_0__ = this__;
    stack0_29__ = frame__.stack0_0__->spotlightAlpha;
    stack1_13__ = 0.0f;
    if (!(stack0_29__ > stack1_13__)) goto IL_05bb;
    Celeste_HiresRenderer_EndRender();
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->spotlightPosition;
    frame__.stack1_0__ = this__;
    stack1_13__ = frame__.stack1_0__->spotlightRadius;
    stack2_5__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack3_1__ = this__;
    stack3_3__ = frame__.stack3_1__->spotlightAlpha;
    stack2_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_5__, stack3_3__);
    Celeste_SpotlightWipe_DrawSpotlight__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_13__, stack2_5__);
    stack0_30__ = NULL;
    stack1_14__ = NULL;
    Celeste_HiresRenderer_BeginRender__Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState((Microsoft_Xna_Framework_Graphics_BlendState*)stack0_30__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack1_14__);
IL_05bb:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.DrawCheckpoint(Microsoft.Xna.Framework.Vector2,Celeste.OuiChapterPanel.Option,System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_OuiChapterPanel_DrawCheckpoint__Microsoft_Xna_Framework_Vector2_Celeste_OuiChapterPanel_Option_System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_DrawCheckpoint__Microsoft_Xna_Framework_Vector2_Celeste_OuiChapterPanel_Option_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* checkpointPreview;
    Monocle_MTexture* mTexture2;
    il2c_arraytype(System_Boolean)* array;
    Celeste_EntityData* entityData;
    Celeste_OuiChapterPanel* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Monocle_Atlas* stack0_2__;
    Celeste_SaveData* stack0_4__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_8__;
    Celeste_AreaStats* stack0_12__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_13__;
    Celeste_AreaModeStats* stack0_14__;
    Celeste_AreaData* stack0_17__;
    il2c_arraytype(Celeste_ModeProperties)* stack0_18__;
    Celeste_ModeProperties* stack0_19__;
    il2c_arraytype(Celeste_CheckpointData)* stack0_20__;
    Celeste_CheckpointData* stack0_21__;
    il2c_arraytype(System_Boolean)* stack0_22__;
    System_Collections_Generic_HashSet_EntityID_* stack0_23__;
    System_Runtime_CompilerServices_MgrtArray2_EntityData_* stack0_27__;
    Celeste_EntityData* stack0_28__;
    Celeste_LevelData* stack0_29__;
    System_String* stack0_30__;
    Celeste_OuiChapterPanel* stack1_0__;
    System_String* stack1_2__;
    Celeste_OuiChapterPanel_Option* stack1_3__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack1_6__;
    Celeste_OuiChapterPanel_Option* stack2_0__;
    System_String* stack2_1__;
    Monocle_MTexture* stack2_5__;
    il2c_arraytype(System_Boolean)* stack2_7__;
    Monocle_Ease_Easer* stack3_1__;
    Celeste_OuiChapterPanel_Option* stack4_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local11___type__;
    const System_Collections_Generic_HashSet_EntityID__Enumerator* local11___value_ptr__;
    const IL2C_RUNTIME_TYPE strawberry_type__;
    const Celeste_EntityID* strawberry_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_24___type__;
    const System_Collections_Generic_HashSet_EntityID__Enumerator* stack0_24___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_25___type__;
    const Celeste_EntityID* stack0_25___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_9___type__;
    const Celeste_EntityID* stack1_9___value_ptr__;
} Celeste_OuiChapterPanel_DrawCheckpoint__Microsoft_Xna_Framework_Vector2_Celeste_OuiChapterPanel_Option_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel_DrawCheckpoint__Microsoft_Xna_Framework_Vector2_Celeste_OuiChapterPanel_Option_System_Int32(Celeste_OuiChapterPanel* this__, Microsoft_Xna_Framework_Vector2 center, Celeste_OuiChapterPanel_Option* option, int32_t checkpointIndex)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float checkpointRotation = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile int32_t mode = 0;
    volatile Microsoft_Xna_Framework_Vector2 val3;
    memset((void*)&val3, 0x00, sizeof val3);
    volatile int32_t num = 0;
    volatile Microsoft_Xna_Framework_Vector2 val4;
    memset((void*)&val4, 0x00, sizeof val4);
    volatile Microsoft_Xna_Framework_Vector2 val5;
    memset((void*)&val5, 0x00, sizeof val5);
    volatile Microsoft_Xna_Framework_Vector2 val2;
    memset((void*)&val2, 0x00, sizeof val2);
    volatile System_Collections_Generic_HashSet_EntityID__Enumerator local11__;
    memset((void*)&local11__, 0x00, sizeof local11__);
    volatile Celeste_EntityID strawberry;
    memset((void*)&strawberry, 0x00, sizeof strawberry);
    volatile int32_t i = 0;
    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);
    volatile int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Celeste_Assists* stack0_5__;
    bool stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    untyped_ptr stack0_9__;
    Celeste_AreaKey* stack0_10__;
    Celeste_AreaMode stack0_11__;
    System_Collections_Generic_HashSet_EntityID__Enumerator* stack0_15__;
    int32_t stack0_16__;
    System_Collections_Generic_HashSet_EntityID__Enumerator stack0_24__;
    memset(&stack0_24__, 0, sizeof stack0_24__);
    Celeste_EntityID stack0_25__;
    memset(&stack0_25__, 0, sizeof stack0_25__);
    float stack0_26__;
    Celeste_AreaKey stack1_1__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    untyped_ptr stack1_7__;
    int32_t stack1_8__;
    Celeste_EntityID stack1_9__;
    memset(&stack1_9__, 0, sizeof stack1_9__);
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;
    float stack2_4__;
    int32_t stack2_6__;
    uint8_t stack2_8__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack3_3__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_DrawCheckpoint__Microsoft_Xna_Framework_Vector2_Celeste_OuiChapterPanel_Option_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 33, 5, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_HashSet_EntityID__Enumerator), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(System_Collections_Generic_HashSet_EntityID__Enumerator), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.local11___value_ptr__ = &local11__;
    frame__.strawberry_value_ptr__ = &strawberry;
    frame__.stack0_24___value_ptr__ = &stack0_24__;
    frame__.stack0_25___value_ptr__ = &stack0_25__;
    frame__.stack1_9___value_ptr__ = &stack1_9__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Area;
    frame__.stack2_0__ = option;
    frame__.stack2_1__ = frame__.stack2_0__->CheckpointLevelName;
    frame__.stack0_1__ = Celeste_OuiChapterPanel_GetCheckpointPreview__Celeste_AreaKey_System_String(frame__.stack0_0__, stack1_1__, frame__.stack2_1__);
    frame__.checkpointPreview = frame__.stack0_1__;
    frame__.stack0_2__ = *Celeste_MTN_Checkpoints_REF__;
    frame__.stack1_2__ = Scan_string3788__;
    frame__.stack0_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_2__, frame__.stack1_2__);
    frame__.stack1_3__ = option;
    stack1_4__ = frame__.stack1_3__->CheckpointRotation;
    checkpointRotation = stack1_4__;
    stack1_5__ = center;
    frame__.stack2_0__ = option;
    stack2_2__ = frame__.stack2_0__->CheckpointOffset;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_2__);
    val = stack1_5__;
    stack1_5__ = val;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack3_0__ = 800.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    frame__.stack3_1__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack4_0__ = option;
    stack4_1__ = frame__.stack4_0__->CheckpointSlideOut;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_2__);
    val = stack1_5__;
    stack1_5__ = val;
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 0.75f;
    stack4_1__ = checkpointRotation;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_1__, stack1_5__, stack2_3__, stack3_0__, stack4_1__);
    frame__.stack0_2__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_2__ = Scan_string3789__;
    frame__.stack0_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_2__, frame__.stack1_2__);
    frame__.mTexture2 = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.checkpointPreview;
    if (frame__.stack0_1__ == NULL) goto IL_0100;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack1_4__ = 0.75f;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_3__, stack1_4__);
    val2 = stack0_3__;
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    stack0_5__ = &frame__.stack0_4__->Assists;
    stack0_6__ = stack0_5__->MirrorMode;
    if (stack0_6__ == false) goto IL_00bb;
    stack0_7__ = &val2;
    stack1_4__ = 0.0f;
    stack2_2__ = val2;
    stack2_4__ = stack2_2__.X;
    stack1_4__ = stack1_4__ - stack2_4__;
    stack0_7__->X = stack1_4__;
IL_00bb:
    stack0_3__ = val2;
    stack1_4__ = 720.0f;
    frame__.stack2_5__ = frame__.checkpointPreview;
    stack2_6__ = Monocle_MTexture_get_Width(frame__.stack2_5__);
    stack2_4__ = (float)stack2_6__;
    stack1_4__ = stack1_4__ / stack2_4__;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_3__, stack1_4__);
    val2 = stack0_3__;
    Celeste_HiresRenderer_EndRender();
    frame__.stack0_8__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack1_6__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    Celeste_HiresRenderer_BeginRender__Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState(frame__.stack0_8__, frame__.stack1_6__);
    frame__.stack0_1__ = frame__.checkpointPreview;
    stack1_5__ = val;
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_2__ = val2;
    stack4_1__ = checkpointRotation;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_1__, stack1_5__, stack2_3__, stack3_2__, stack4_1__);
    Celeste_HiresRenderer_EndRender();
    stack0_9__ = NULL;
    stack1_7__ = NULL;
    Celeste_HiresRenderer_BeginRender__Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState((Microsoft_Xna_Framework_Graphics_BlendState*)stack0_9__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack1_7__);
IL_0100:
    frame__.stack0_0__ = this__;
    stack0_10__ = &frame__.stack0_0__->Area;
    stack0_11__ = stack0_10__->Mode;
    mode = (int32_t)stack0_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->RealStats;
    frame__.stack0_13__ = frame__.stack0_12__->Modes;
    stack1_8__ = mode;
    frame__.stack0_14__ = il2c_array_item(frame__.stack0_13__, Celeste_AreaModeStats*, stack1_8__);
    stack0_6__ = frame__.stack0_14__->Completed;
    if (stack0_6__ != false) goto IL_013b;
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    stack0_6__ = frame__.stack0_4__->CheatMode;
    if (stack0_6__ != false) goto IL_013b;
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    stack0_6__ = frame__.stack0_4__->DebugMode;
    if (stack0_6__ != false) goto IL_013b;
    il2c_return_unlink(&frame__);
IL_013b:
    stack0_7__ = &val3;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_7__ = &val3;
    stack1_4__ = 300.0f;
    stack2_4__ = 220.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_7__, stack1_4__, stack2_4__);
    stack0_3__ = val;
    stack1_5__ = val3;
    stack2_4__ = checkpointRotation;
    stack1_5__ = Monocle_Calc_Rotate__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_4__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_5__);
    val3 = stack0_3__;
    stack0_16__ = 0;
    num = stack0_16__;
    stack0_16__ = checkpointIndex;
    if (stack0_16__ != 0) goto IL_017f;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->Data;
    frame__.stack0_18__ = frame__.stack0_17__->Mode;
    stack1_8__ = mode;
    frame__.stack0_19__ = il2c_array_item(frame__.stack0_18__, Celeste_ModeProperties*, stack1_8__);
    stack0_16__ = frame__.stack0_19__->StartStrawberries;
    goto IL_019b;
IL_017f:
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->Data;
    frame__.stack0_18__ = frame__.stack0_17__->Mode;
    stack1_8__ = mode;
    frame__.stack0_19__ = il2c_array_item(frame__.stack0_18__, Celeste_ModeProperties*, stack1_8__);
    frame__.stack0_20__ = frame__.stack0_19__->Checkpoints;
    stack1_8__ = checkpointIndex;
    stack2_6__ = 1;
    stack1_8__ = stack1_8__ - stack2_6__;
    frame__.stack0_21__ = il2c_array_item(frame__.stack0_20__, Celeste_CheckpointData*, stack1_8__);
    stack0_16__ = frame__.stack0_21__->Strawberries;
IL_019b:
    num = stack0_16__;
    stack0_16__ = num;
    frame__.stack0_22__ = il2c_new_array(System_Boolean, stack0_16__);
    frame__.array = frame__.stack0_22__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->RealStats;
    frame__.stack0_13__ = frame__.stack0_12__->Modes;
    stack1_8__ = mode;
    frame__.stack0_14__ = il2c_array_item(frame__.stack0_13__, Celeste_AreaModeStats*, stack1_8__);
    frame__.stack0_23__ = frame__.stack0_14__->Strawberries;
    stack0_24__ = System_Collections_Generic_HashSet_EntityID__GetEnumerator(frame__.stack0_23__);
    local11__ = stack0_24__;
    il2c_try(nest0, Celeste_OuiChapterPanel_DrawCheckpoint__Microsoft_Xna_Framework_Vector2_Celeste_OuiChapterPanel_Option_System_Int32_ExceptionFilter0__)
    {
        goto IL_022d;
    IL_01c2:
        stack0_15__ = &local11__;
        stack0_25__ = System_Collections_Generic_HashSet_EntityID__Enumerator_get_Current(stack0_15__);
        strawberry = stack0_25__;
        stack0_16__ = 0;
        i = stack0_16__;
        goto IL_0227;
    IL_01d0:
        frame__.stack0_0__ = this__;
        frame__.stack0_17__ = frame__.stack0_0__->Data;
        frame__.stack0_18__ = frame__.stack0_17__->Mode;
        stack1_8__ = mode;
        frame__.stack0_19__ = il2c_array_item(frame__.stack0_18__, Celeste_ModeProperties*, stack1_8__);
        frame__.stack0_27__ = frame__.stack0_19__->StrawberriesByCheckpoint;
        stack1_8__ = checkpointIndex;
        stack2_6__ = i;
        frame__.stack0_28__ = System_Runtime_CompilerServices_MgrtArray2_EntityData__Get__System_Int32_System_Int32(frame__.stack0_27__, stack1_8__, stack2_6__);
        frame__.entityData = frame__.stack0_28__;
        frame__.stack0_28__ = frame__.entityData;
        if (frame__.stack0_28__ == NULL) goto IL_0221;
        frame__.stack0_28__ = frame__.entityData;
        frame__.stack0_29__ = frame__.stack0_28__->Level;
        frame__.stack0_30__ = frame__.stack0_29__->Name;
        stack1_9__ = strawberry;
        frame__.stack1_2__ = stack1_9__.Level;
        stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_30__, frame__.stack1_2__);
        if (stack0_6__ == false) goto IL_0221;
        frame__.stack0_28__ = frame__.entityData;
        stack0_16__ = frame__.stack0_28__->ID;
        stack1_9__ = strawberry;
        stack1_8__ = stack1_9__.ID;
        if (stack0_16__ != stack1_8__) goto IL_0221;
        frame__.stack0_22__ = frame__.array;
        stack1_8__ = i;
        stack2_6__ = 1;
        il2c_array_item(frame__.stack0_22__, System_Boolean, stack1_8__) = (bool)stack2_6__;
    IL_0221:
        stack0_16__ = i;
        stack1_8__ = 1;
        stack0_16__ = stack0_16__ + stack1_8__;
        i = stack0_16__;
    IL_0227:
        stack0_16__ = i;
        stack1_8__ = num;
        if (stack0_16__ < stack1_8__) goto IL_01d0;
    IL_022d:
        stack0_15__ = &local11__;
        stack0_6__ = System_Collections_Generic_HashSet_EntityID__Enumerator_MoveNext(stack0_15__);
        if (stack0_6__ != false) goto IL_01c2;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_15__ = &local11__;
        System_Collections_Generic_HashSet_EntityID__Enumerator_Dispose(stack0_15__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0246);
    }
    il2c_end_try(nest0);
IL_0246:
    stack0_26__ = checkpointRotation;
    stack1_4__ = 1.0f;
    stack0_3__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_26__, stack1_4__);
    val4 = stack0_3__;
    stack0_3__ = val3;
    stack1_5__ = val4;
    stack2_6__ = num;
    stack2_4__ = (float)stack2_6__;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_4__);
    stack2_4__ = 44.0f;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_4__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_5__);
    val5 = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_10__ = &frame__.stack0_0__->Area;
    stack0_11__ = stack0_10__->Mode;
    if (stack0_11__ != 0) goto IL_02f1;
    frame__.stack0_0__ = this__;
    frame__.stack0_17__ = frame__.stack0_0__->Data;
    stack0_16__ = frame__.stack0_17__->CassetteCheckpointIndex;
    stack1_8__ = checkpointIndex;
    if (stack0_16__ != stack1_8__) goto IL_02f1;
    stack0_3__ = val5;
    stack1_5__ = val4;
    stack2_4__ = 60.0f;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_4__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_5__);
    position = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->RealStats;
    stack0_6__ = frame__.stack0_12__->Cassette;
    if (stack0_6__ == false) goto IL_02d0;
    frame__.stack0_2__ = *Celeste_MTN_Journal_REF__;
    frame__.stack1_2__ = Scan_string1752__;
    frame__.stack0_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_2__, frame__.stack1_2__);
    stack1_5__ = position;
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 1.0f;
    stack4_1__ = checkpointRotation;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_1__, stack1_5__, stack2_3__, stack3_0__, stack4_1__);
    goto IL_02f1;
IL_02d0:
    frame__.stack0_2__ = *Celeste_MTN_Journal_REF__;
    frame__.stack1_2__ = Scan_string3790__;
    frame__.stack0_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_2__, frame__.stack1_2__);
    stack1_5__ = position;
    stack2_3__ = Microsoft_Xna_Framework_Color_get_DarkGray();
    stack3_0__ = 1.0f;
    stack4_1__ = checkpointRotation;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_1__, stack1_5__, stack2_3__, stack3_0__, stack4_1__);
IL_02f1:
    stack0_16__ = 0;
    j = stack0_16__;
    goto IL_033c;
IL_02f6:
    frame__.stack0_1__ = frame__.mTexture2;
    stack1_5__ = val5;
    frame__.stack2_7__ = frame__.array;
    stack3_3__ = j;
    stack2_8__ = (uint8_t)(int)il2c_array_item(frame__.stack2_7__, bool, stack3_3__);
    if (stack2_8__ != 0) goto IL_0311;
    stack2_3__ = Microsoft_Xna_Framework_Color_get_Black();
    stack3_0__ = 0.3f;
    stack2_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_3__, stack3_0__);
    goto IL_0316;
IL_0311:
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
IL_0316:
    stack3_0__ = 0.5f;
    stack4_1__ = checkpointRotation;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_1__, stack1_5__, stack2_3__, stack3_0__, stack4_1__);
    stack0_3__ = val5;
    stack1_5__ = val4;
    stack2_4__ = 44.0f;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_4__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_5__);
    val5 = stack0_3__;
    stack0_16__ = j;
    stack1_8__ = 1;
    stack0_16__ = stack0_16__ + stack1_8__;
    j = stack0_16__;
IL_033c:
    stack0_16__ = j;
    stack1_8__ = num;
    if (stack0_16__ < stack1_8__) goto IL_02f6;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.UpdateStats(System.Boolean,System.Nullable(Boolean),System.Nullable(Boolean),System.Nullable(Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_UpdateStats__System_Boolean_System_Nullable_Boolean__System_Nullable_Boolean__System_Nullable_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaModeStats* areaModeStats;
    Celeste_AreaData* areaData;
    Celeste_OuiChapterPanel* stack0_0__;
    Celeste_AreaStats* stack0_1__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_2__;
    Celeste_AreaModeStats* stack0_3__;
    Celeste_AreaData* stack0_5__;
    Celeste_DeathsCounter* stack0_6__;
    Celeste_HeartGemDisplay* stack0_7__;
    Celeste_StrawberriesCounter* stack0_8__;
    Celeste_OuiChapterPanel* stack1_0__;
    Celeste_AreaModeStats* stack1_3__;
    Celeste_AreaStats* stack1_5__;
    il2c_arraytype(Celeste_AreaModeStats)* stack1_6__;
    Celeste_AreaData* stack1_9__;
    il2c_arraytype(Celeste_ModeProperties)* stack1_10__;
    Celeste_ModeProperties* stack1_11__;
    Celeste_OuiChapterPanel* stack2_1__;
    Celeste_AreaModeStats* stack2_4__;
} Celeste_OuiChapterPanel_UpdateStats__System_Boolean_System_Nullable_Boolean__System_Nullable_Boolean__System_Nullable_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel_UpdateStats__System_Boolean_System_Nullable_Boolean__System_Nullable_Boolean__System_Nullable_Boolean_(Celeste_OuiChapterPanel* this__, bool wiggle, System_Nullable_Boolean_ overrideStrawberryWiggle, System_Nullable_Boolean_ overrideDeathWiggle, System_Nullable_Boolean_ overrideHeartWiggle)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey stack0_4__;
    bool stack0_9__;
    System_Nullable_Boolean_* stack0_10__;
    Celeste_AreaKey* stack1_1__;
    Celeste_AreaMode stack1_2__;
    int32_t stack1_4__;
    bool stack1_7__;
    Celeste_AreaKey stack1_8__;
    int32_t stack2_0__;
    Celeste_AreaKey* stack2_2__;
    Celeste_AreaMode stack2_3__;
    bool stack2_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_UpdateStats__System_Boolean_System_Nullable_Boolean__System_Nullable_Boolean__System_Nullable_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->DisplayedStats;
    frame__.stack0_2__ = frame__.stack0_1__->Modes;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Area;
    stack1_2__ = stack1_1__->Mode;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_2__, Celeste_AreaModeStats*, stack1_2__);
    frame__.areaModeStats = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->Area;
    frame__.stack0_5__ = Celeste_AreaData_Get__Celeste_AreaKey(stack0_4__);
    frame__.areaData = frame__.stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->deaths;
    frame__.stack1_3__ = frame__.areaModeStats;
    stack1_4__ = frame__.stack1_3__->Deaths;
    stack2_0__ = 0;
    if (stack1_4__ <= stack2_0__) goto IL_0073;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Area;
    stack1_2__ = stack1_1__->Mode;
    if (stack1_2__ != 0) goto IL_005e;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->RealStats;
    frame__.stack1_6__ = frame__.stack1_5__->Modes;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->Area;
    stack2_3__ = stack2_2__->Mode;
    frame__.stack1_3__ = il2c_array_item(frame__.stack1_6__, Celeste_AreaModeStats*, stack2_3__);
    stack1_7__ = frame__.stack1_3__->Completed;
    if (stack1_7__ == false) goto IL_0073;
IL_005e:
    frame__.stack1_0__ = this__;
    stack1_8__ = frame__.stack1_0__->Area;
    frame__.stack1_9__ = Celeste_AreaData_Get__Celeste_AreaKey(stack1_8__);
    stack1_7__ = frame__.stack1_9__->Interlude;
    stack2_0__ = 0;
    stack1_4__ = (int32_t)stack1_7__ == (int32_t)stack2_0__;
    goto IL_0074;
IL_0073:
    stack1_4__ = 0;
IL_0074:
    frame__.stack0_6__->Visible = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->deaths;
    frame__.stack1_3__ = frame__.areaModeStats;
    stack1_4__ = frame__.stack1_3__->Deaths;
    Celeste_DeathsCounter_set_Amount__System_Int32(frame__.stack0_6__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->deaths;
    frame__.stack1_9__ = frame__.areaData;
    stack1_7__ = frame__.stack1_9__->IsFinal;
    if (stack1_7__ != false) goto IL_00a5;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Area;
    stack1_2__ = stack1_1__->Mode;
    { stack1_4__ = (int32_t)stack1_2__; goto IL_00a6; };
IL_00a5:
    stack1_4__ = 2;
IL_00a6:
    Celeste_DeathsCounter_SetMode__Celeste_AreaMode(frame__.stack0_6__, (Celeste_AreaMode)stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->heart;
    frame__.stack1_3__ = frame__.areaModeStats;
    stack1_7__ = frame__.stack1_3__->HeartGem;
    if (stack1_7__ == false) goto IL_00c9;
    frame__.stack1_9__ = frame__.areaData;
    stack1_7__ = frame__.stack1_9__->Interlude;
    if (stack1_7__ != false) goto IL_00c9;
    frame__.stack1_9__ = frame__.areaData;
    stack1_7__ = frame__.stack1_9__->CanFullClear;
    { stack1_4__ = (int)stack1_7__; goto IL_00ca; };
IL_00c9:
    stack1_4__ = 0;
IL_00ca:
    frame__.stack0_7__->Visible = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->heart;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Area;
    stack1_2__ = stack1_1__->Mode;
    frame__.stack2_4__ = frame__.areaModeStats;
    stack2_5__ = frame__.stack2_4__->HeartGem;
    Celeste_HeartGemDisplay_SetCurrentMode__Celeste_AreaMode_System_Boolean(frame__.stack0_7__, stack1_2__, stack2_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->strawberries;
    frame__.stack1_3__ = frame__.areaModeStats;
    stack1_4__ = frame__.stack1_3__->TotalStrawberries;
    stack2_0__ = 0;
    if (stack1_4__ > stack2_0__) goto IL_0129;
    frame__.stack1_3__ = frame__.areaModeStats;
    stack1_7__ = frame__.stack1_3__->Completed;
    if (stack1_7__ == false) goto IL_013e;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Area;
    stack1_2__ = stack1_1__->Mode;
    if (stack1_2__ != 0) goto IL_013e;
    frame__.stack1_0__ = this__;
    stack1_8__ = frame__.stack1_0__->Area;
    frame__.stack1_9__ = Celeste_AreaData_Get__Celeste_AreaKey(stack1_8__);
    frame__.stack1_10__ = frame__.stack1_9__->Mode;
    stack2_0__ = 0;
    frame__.stack1_11__ = il2c_array_item(frame__.stack1_10__, Celeste_ModeProperties*, stack2_0__);
    stack1_4__ = frame__.stack1_11__->TotalStrawberries;
    stack2_0__ = 0;
    if (stack1_4__ <= stack2_0__) goto IL_013e;
IL_0129:
    frame__.stack1_0__ = this__;
    stack1_8__ = frame__.stack1_0__->Area;
    frame__.stack1_9__ = Celeste_AreaData_Get__Celeste_AreaKey(stack1_8__);
    stack1_7__ = frame__.stack1_9__->Interlude;
    stack2_0__ = 0;
    stack1_4__ = (int32_t)stack1_7__ == (int32_t)stack2_0__;
    goto IL_013f;
IL_013e:
    stack1_4__ = 0;
IL_013f:
    frame__.stack0_8__->Visible = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->strawberries;
    frame__.stack1_3__ = frame__.areaModeStats;
    stack1_4__ = frame__.stack1_3__->TotalStrawberries;
    Celeste_StrawberriesCounter_set_Amount__System_Int32(frame__.stack0_8__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->strawberries;
    frame__.stack1_0__ = this__;
    frame__.stack1_9__ = frame__.stack1_0__->Data;
    frame__.stack1_10__ = frame__.stack1_9__->Mode;
    stack2_0__ = 0;
    frame__.stack1_11__ = il2c_array_item(frame__.stack1_10__, Celeste_ModeProperties*, stack2_0__);
    stack1_4__ = frame__.stack1_11__->TotalStrawberries;
    Celeste_StrawberriesCounter_set_OutOf__System_Int32(frame__.stack0_8__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->strawberries;
    frame__.stack1_3__ = frame__.areaModeStats;
    stack1_7__ = frame__.stack1_3__->Completed;
    if (stack1_7__ == false) goto IL_0190;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Area;
    stack1_2__ = stack1_1__->Mode;
    stack2_0__ = 0;
    stack1_4__ = (int32_t)stack1_2__ == (int32_t)stack2_0__;
    goto IL_0191;
IL_0190:
    stack1_4__ = 0;
IL_0191:
    Celeste_StrawberriesCounter_set_ShowOutOf__System_Boolean(frame__.stack0_8__, (bool)stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->strawberries;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->Area;
    stack1_2__ = stack1_1__->Mode;
    stack2_0__ = 0;
    stack1_4__ = (uint32_t)stack1_2__ > (uint32_t)stack2_0__;
    frame__.stack0_8__->Golden = (bool)stack1_4__;
    stack0_9__ = wiggle;
    if (stack0_9__ == false) goto IL_0233;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->strawberries;
    stack0_9__ = frame__.stack0_8__->Visible;
    if (stack0_9__ == false) goto IL_01df;
    stack0_10__ = &overrideStrawberryWiggle;
    stack0_9__ = System_Nullable_Boolean__get_HasValue(stack0_10__);
    if (stack0_9__ == false) goto IL_01d4;
    stack0_10__ = &overrideStrawberryWiggle;
    stack0_9__ = System_Nullable_Boolean__get_Value(stack0_10__);
    if (stack0_9__ == false) goto IL_01df;
IL_01d4:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->strawberries;
    Celeste_StrawberriesCounter_Wiggle(frame__.stack0_8__);
IL_01df:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->heart;
    stack0_9__ = frame__.stack0_7__->Visible;
    if (stack0_9__ == false) goto IL_0209;
    stack0_10__ = &overrideHeartWiggle;
    stack0_9__ = System_Nullable_Boolean__get_HasValue(stack0_10__);
    if (stack0_9__ == false) goto IL_01fe;
    stack0_10__ = &overrideHeartWiggle;
    stack0_9__ = System_Nullable_Boolean__get_Value(stack0_10__);
    if (stack0_9__ == false) goto IL_0209;
IL_01fe:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->heart;
    Celeste_HeartGemDisplay_Wiggle(frame__.stack0_7__);
IL_0209:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->deaths;
    stack0_9__ = frame__.stack0_6__->Visible;
    if (stack0_9__ == false) goto IL_0233;
    stack0_10__ = &overrideDeathWiggle;
    stack0_9__ = System_Nullable_Boolean__get_HasValue(stack0_10__);
    if (stack0_9__ == false) goto IL_0228;
    stack0_10__ = &overrideDeathWiggle;
    stack0_9__ = System_Nullable_Boolean__get_Value(stack0_10__);
    if (stack0_9__ == false) goto IL_0233;
IL_0228:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->deaths;
    Celeste_DeathsCounter_Wiggle(frame__.stack0_6__);
IL_0233:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.SetStatsPosition(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_SetStatsPosition__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel* stack0_0__;
    Celeste_HeartGemDisplay* stack0_1__;
    Celeste_StrawberriesCounter* stack0_3__;
    Celeste_DeathsCounter* stack0_4__;
    Celeste_OuiChapterPanel* stack1_0__;
    Celeste_OuiChapterPanel* stack2_0__;
    Celeste_OuiChapterPanel* stack4_3__;
    Celeste_DeathsCounter* stack4_4__;
    Celeste_StrawberriesCounter* stack4_5__;
} Celeste_OuiChapterPanel_SetStatsPosition__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel_SetStatsPosition__System_Boolean(Celeste_OuiChapterPanel* this__, bool approach)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;
    bool stack4_1__;
    int32_t stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_SetStatsPosition__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->heart;
    stack0_2__ = frame__.stack0_1__->Visible;
    if (stack0_2__ == false) goto IL_00b9;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->strawberries;
    stack0_2__ = frame__.stack0_3__->Visible;
    if (stack0_2__ != false) goto IL_002d;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->deaths;
    stack0_2__ = frame__.stack0_4__->Visible;
    if (stack0_2__ == false) goto IL_00b9;
IL_002d:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->heartOffset;
    stack3_0__ = -120.0f;
    stack4_0__ = 0.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack4_1__ = approach;
    stack5_0__ = 0;
    stack4_2__ = (int32_t)stack4_1__ == (int32_t)stack5_0__;
    stack1_1__ = Celeste_OuiChapterPanel_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack1_0__, stack2_1__, stack3_1__, (bool)stack4_2__);
    frame__.stack0_0__->heartOffset = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->strawberriesOffset;
    stack3_0__ = 120.0f;
    frame__.stack4_3__ = this__;
    frame__.stack4_4__ = frame__.stack4_3__->deaths;
    stack4_1__ = frame__.stack4_4__->Visible;
    if (stack4_1__ != false) goto IL_006f;
    stack4_2__ = 0;
    goto IL_0071;
IL_006f:
    stack4_2__ = -40;
IL_0071:
    stack4_0__ = (float)stack4_2__;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack4_1__ = approach;
    stack5_0__ = 0;
    stack4_2__ = (int32_t)stack4_1__ == (int32_t)stack5_0__;
    stack1_1__ = Celeste_OuiChapterPanel_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack1_0__, stack2_1__, stack3_1__, (bool)stack4_2__);
    frame__.stack0_0__->strawberriesOffset = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->deathsOffset;
    stack3_0__ = 120.0f;
    frame__.stack4_3__ = this__;
    frame__.stack4_5__ = frame__.stack4_3__->strawberries;
    stack4_1__ = frame__.stack4_5__->Visible;
    if (stack4_1__ != false) goto IL_00a2;
    stack4_2__ = 0;
    goto IL_00a4;
IL_00a2:
    stack4_2__ = 40;
IL_00a4:
    stack4_0__ = (float)stack4_2__;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack4_1__ = approach;
    stack5_0__ = 0;
    stack4_2__ = (int32_t)stack4_1__ == (int32_t)stack5_0__;
    stack1_1__ = Celeste_OuiChapterPanel_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack1_0__, stack2_1__, stack3_1__, (bool)stack4_2__);
    frame__.stack0_0__->deathsOffset = stack1_1__;
    il2c_return_unlink(&frame__);
IL_00b9:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->heart;
    stack0_2__ = frame__.stack0_1__->Visible;
    if (stack0_2__ == false) goto IL_00e2;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->heartOffset;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack4_1__ = approach;
    stack5_0__ = 0;
    stack4_2__ = (int32_t)stack4_1__ == (int32_t)stack5_0__;
    stack1_1__ = Celeste_OuiChapterPanel_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack1_0__, stack2_1__, stack3_1__, (bool)stack4_2__);
    frame__.stack0_0__->heartOffset = stack1_1__;
    il2c_return_unlink(&frame__);
IL_00e2:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->strawberriesOffset;
    stack3_0__ = 0.0f;
    frame__.stack4_3__ = this__;
    frame__.stack4_4__ = frame__.stack4_3__->deaths;
    stack4_1__ = frame__.stack4_4__->Visible;
    if (stack4_1__ != false) goto IL_00ff;
    stack4_2__ = 0;
    goto IL_0101;
IL_00ff:
    stack4_2__ = -40;
IL_0101:
    stack4_0__ = (float)stack4_2__;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack4_1__ = approach;
    stack5_0__ = 0;
    stack4_2__ = (int32_t)stack4_1__ == (int32_t)stack5_0__;
    stack1_1__ = Celeste_OuiChapterPanel_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack1_0__, stack2_1__, stack3_1__, (bool)stack4_2__);
    frame__.stack0_0__->strawberriesOffset = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->deathsOffset;
    stack3_0__ = 0.0f;
    frame__.stack4_3__ = this__;
    frame__.stack4_5__ = frame__.stack4_3__->strawberries;
    stack4_1__ = frame__.stack4_5__->Visible;
    if (stack4_1__ != false) goto IL_0132;
    stack4_2__ = 0;
    goto IL_0134;
IL_0132:
    stack4_2__ = 40;
IL_0134:
    stack4_0__ = (float)stack4_2__;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack4_1__ = approach;
    stack5_0__ = 0;
    stack4_2__ = (int32_t)stack4_1__ == (int32_t)stack5_0__;
    stack1_1__ = Celeste_OuiChapterPanel_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean(frame__.stack1_0__, stack2_1__, stack3_1__, (bool)stack4_2__);
    frame__.stack0_0__->deathsOffset = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.Approach(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Boolean)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_OuiChapterPanel_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_OuiChapterPanel* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, bool snap)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    double stack3_0__;
    float stack3_1__;
    float stack4_0__;
    double stack4_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = from;
    local0__ = stack0_0__;
    stack0_1__ = snap;
    if (stack0_1__ == false) goto IL_0007;
    stack0_0__ = to;
    il2c_return_with_value(stack0_0__);
IL_0007:
    stack0_0__ = local0__;
    stack1_0__ = to;
    stack2_0__ = local0__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_0__);
    stack2_1__ = 1.0f;
    stack3_0__ = 0.0010000000474974513;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = (double)stack4_0__;
    stack3_0__ = System_Math_Pow__System_Double_System_Double(stack3_0__, stack4_1__);
    stack3_1__ = (float)stack3_0__;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_1__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    stack1_0__ = stack0_0__;
    local0__ = stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.IncrementStatsDisplay(Celeste.AreaModeStats,Celeste.AreaModeStats,System.Boolean,System.Boolean,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_IncrementStatsDisplay__Celeste_AreaModeStats_Celeste_AreaModeStats_System_Boolean_System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* stack0_1__;
    Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* stack1_0__;
    Celeste_OuiChapterPanel* stack2_0__;
    Celeste_AreaModeStats* stack2_1__;
} Celeste_OuiChapterPanel_IncrementStatsDisplay__Celeste_AreaModeStats_Celeste_AreaModeStats_System_Boolean_System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiChapterPanel_IncrementStatsDisplay__Celeste_AreaModeStats_Celeste_AreaModeStats_System_Boolean_System_Boolean_System_Boolean_System_Boolean(Celeste_OuiChapterPanel* this__, Celeste_AreaModeStats* modeStats, Celeste_AreaModeStats* newModeStats, bool doHeartGem, bool doStrawberries, bool doDeaths, bool doRemixUnlock)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_IncrementStatsDisplay__Celeste_AreaModeStats_Celeste_AreaModeStats_System_Boolean_System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65);
    Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = modeStats;
    frame__.stack1_0__->modeStats = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = newModeStats;
    frame__.stack1_0__->newModeStats = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = doHeartGem;
    frame__.stack1_0__->doHeartGem = stack2_2__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = doStrawberries;
    frame__.stack1_0__->doStrawberries = stack2_2__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = doDeaths;
    frame__.stack1_0__->doDeaths = stack2_2__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = doRemixUnlock;
    frame__.stack1_0__->doRemixUnlock = stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.IncrementStats(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_IncrementStats__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__IncrementStats_d__66* stack0_1__;
    Celeste_OuiChapterPanel__IncrementStats_d__66* stack1_0__;
    Celeste_OuiChapterPanel* stack2_0__;
} Celeste_OuiChapterPanel_IncrementStats__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiChapterPanel_IncrementStats__System_Boolean(Celeste_OuiChapterPanel* this__, bool shouldAdvance)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_IncrementStats__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiChapterPanel__IncrementStats_d__66);
    Celeste_OuiChapterPanel__IncrementStats_d__66__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = shouldAdvance;
    frame__.stack1_0__->shouldAdvance = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiChapterPanel__IncrementStats_d__66, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.HandleDeathTick(System.Int32,System.Int32,System.Int32&)

//-------------------
// [3-2] Function body:

float Celeste_OuiChapterPanel_HandleDeathTick__System_Int32_System_Int32_System_Int32_REF(Celeste_OuiChapterPanel* this__, int32_t oldDeaths, int32_t newDeaths, int32_t* add)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t* stack0_1__;
    float stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = newDeaths;
    stack1_0__ = oldDeaths;
    stack0_0__ = stack0_0__ - stack1_0__;
    num = stack0_0__;
    stack0_0__ = num;
    stack1_0__ = 3;
    if (stack0_0__ >= stack1_0__) goto IL_0011;
    stack0_1__ = add;
    stack1_0__ = 1;
    *stack0_1__ = stack1_0__;
    stack0_2__ = 0.3f;
    il2c_return_with_value(stack0_2__);
IL_0011:
    stack0_0__ = num;
    stack1_0__ = 8;
    if (stack0_0__ >= stack1_0__) goto IL_001e;
    stack0_1__ = add;
    stack1_0__ = 2;
    *stack0_1__ = stack1_0__;
    stack0_2__ = 0.2f;
    il2c_return_with_value(stack0_2__);
IL_001e:
    stack0_0__ = num;
    stack1_0__ = 30;
    if (stack0_0__ >= stack1_0__) goto IL_002c;
    stack0_1__ = add;
    stack1_0__ = 5;
    *stack0_1__ = stack1_0__;
    stack0_2__ = 0.1f;
    il2c_return_with_value(stack0_2__);
IL_002c:
    stack0_0__ = num;
    stack1_0__ = 100;
    if (stack0_0__ >= stack1_0__) goto IL_003b;
    stack0_1__ = add;
    stack1_0__ = 10;
    *stack0_1__ = stack1_0__;
    stack0_2__ = 0.1f;
    il2c_return_with_value(stack0_2__);
IL_003b:
    stack0_0__ = num;
    stack1_0__ = 1000;
    if (stack0_0__ >= stack1_0__) goto IL_004d;
    stack0_1__ = add;
    stack1_0__ = 25;
    *stack0_1__ = stack1_0__;
    stack0_2__ = 0.1f;
    il2c_return_with_value(stack0_2__);
IL_004d:
    stack0_1__ = add;
    stack1_0__ = 100;
    *stack0_1__ = stack1_0__;
    stack0_2__ = 0.1f;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.PlayExpandSfx(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_PlayExpandSfx__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    FMOD_Studio_EventInstance* stack0_2__;
} Celeste_OuiChapterPanel_PlayExpandSfx__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel_PlayExpandSfx__System_Single_System_Single(Celeste_OuiChapterPanel* this__, float currentHeight, float nextHeight)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_PlayExpandSfx__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = nextHeight;
    stack1_0__ = currentHeight;
    if (!(stack0_0__ > stack1_0__)) goto IL_0010;
    frame__.stack0_1__ = Scan_string3791__;
    frame__.stack0_2__ = Celeste_Audio_Play__System_String(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
IL_0010:
    stack0_0__ = nextHeight;
    stack1_0__ = currentHeight;
    if (!(stack0_0__ < stack1_0__)) goto IL_001f;
    frame__.stack0_1__ = Scan_string3792__;
    frame__.stack0_2__ = Celeste_Audio_Play__System_String(frame__.stack0_1__);
IL_001f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.GetCheckpointPreviewName(Celeste.AreaKey,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_GetCheckpointPreviewName__Celeste_AreaKey_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_0__;
    System_String* stack2_0__;
} Celeste_OuiChapterPanel_GetCheckpointPreviewName__Celeste_AreaKey_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_OuiChapterPanel_GetCheckpointPreviewName__Celeste_AreaKey_System_String(Celeste_AreaKey area, System_String* level)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_GetCheckpointPreviewName__Celeste_AreaKey_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = level;
    if (frame__.stack0_0__ != NULL) goto IL_0011;
    stack0_1__ = &area;
    frame__.stack0_0__ = Celeste_AreaKey_ToString(stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_0011:
    stack0_1__ = &area;
    frame__.stack0_0__ = Celeste_AreaKey_ToString(stack0_1__);
    frame__.stack1_0__ = Scan_string233__;
    frame__.stack2_0__ = level;
    frame__.stack0_0__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.GetCheckpointPreview(Celeste.AreaKey,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_GetCheckpointPreview__Celeste_AreaKey_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* checkpointPreviewName;
    System_String* stack0_1__;
    Monocle_Atlas* stack0_2__;
    Monocle_MTexture* stack0_4__;
    System_String* stack1_0__;
} Celeste_OuiChapterPanel_GetCheckpointPreview__Celeste_AreaKey_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Celeste_OuiChapterPanel_GetCheckpointPreview__Celeste_AreaKey_System_String(Celeste_OuiChapterPanel* this__, Celeste_AreaKey area, System_String* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey stack0_0__;
    bool stack0_3__;
    untyped_ptr stack0_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_GetCheckpointPreview__Celeste_AreaKey_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = area;
    frame__.stack1_0__ = level;
    frame__.stack0_1__ = Celeste_OuiChapterPanel_GetCheckpointPreviewName__Celeste_AreaKey_System_String(stack0_0__, frame__.stack1_0__);
    frame__.checkpointPreviewName = frame__.stack0_1__;
    frame__.stack0_2__ = *Celeste_MTN_Checkpoints_REF__;
    frame__.stack1_0__ = frame__.checkpointPreviewName;
    stack0_3__ = Monocle_Atlas_Has__System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_3__ == false) goto IL_0021;
    frame__.stack0_2__ = *Celeste_MTN_Checkpoints_REF__;
    frame__.stack1_0__ = frame__.checkpointPreviewName;
    frame__.stack0_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_2__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0021:
    stack0_5__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Monocle_MTexture*)stack0_5__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiChapterPanel_VTABLE_DECL__ Celeste_OuiChapterPanel_VTABLE__ = {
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
    (void (*)(void*))Celeste_OuiChapterPanel_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_OuiChapterPanel_Update,
    (System_Collections_IEnumerator* (*)(void*, Celeste_Oui*))Celeste_OuiChapterPanel_Enter__Celeste_Oui,
    (bool (*)(void*, Celeste_Overworld*, Celeste_Overworld_StartMode))Celeste_OuiChapterPanel_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode,
    (System_Collections_IEnumerator* (*)(void*, Celeste_Oui*))Celeste_OuiChapterPanel_Leave__Celeste_Oui,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_OuiChapterPanel_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_OuiChapterPanel_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterPanel, "Celeste.OuiChapterPanel", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterPanel), Celeste_Oui, 21, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiChapterPanel, Celeste_AreaKey, Area)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel, RealStats)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel, DisplayedStats)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel, Data)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiChapterPanel, Celeste_Overworld_StartMode, OverworldStartMode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel, chapter)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel, modeAppearWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel, card)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiChapterPanel, Microsoft_Xna_Framework_Vector2, contentOffset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiChapterPanel, Microsoft_Xna_Framework_Vector2, spotlightPosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel, remixUnlockText)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel, strawberries)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiChapterPanel, Microsoft_Xna_Framework_Vector2, strawberriesOffset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel, deaths)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiChapterPanel, Microsoft_Xna_Framework_Vector2, deathsOffset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel, heart)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiChapterPanel, Microsoft_Xna_Framework_Vector2, heartOffset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel, modes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel, checkpoints)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel, bSideUnlockSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterPanel

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterPanel.Option

extern /* public */ float Celeste_OuiChapterPanel_Option_get_Scale(Celeste_OuiChapterPanel_Option* this__);
extern /* public */ bool Celeste_OuiChapterPanel_Option_get_OnTopOfUI(Celeste_OuiChapterPanel_Option* this__);
extern /* public */ void Celeste_OuiChapterPanel_Option_SlideTowards__System_Int32_System_Int32_System_Boolean(Celeste_OuiChapterPanel_Option* this__, int32_t i, int32_t count, bool snap);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_OuiChapterPanel_Option_GetRenderPosition__Microsoft_Xna_Framework_Vector2(Celeste_OuiChapterPanel_Option* this__, Microsoft_Xna_Framework_Vector2 center);
extern /* public */ void Celeste_OuiChapterPanel_Option_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_Monocle_Wiggler_Monocle_Wiggler(Celeste_OuiChapterPanel_Option* this__, Microsoft_Xna_Framework_Vector2 center, bool selected, Monocle_Wiggler* wiggler, Monocle_Wiggler* appearWiggler);
extern /* public */ void Celeste_OuiChapterPanel_Option__ctor(Celeste_OuiChapterPanel_Option* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterPanel.Option

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.Option.get_Scale()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_Option_get_Scale_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel_Option* stack0_0__;
} Celeste_OuiChapterPanel_Option_get_Scale_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_OuiChapterPanel_Option_get_Scale(Celeste_OuiChapterPanel_Option* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_Option_get_Scale_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Siblings;
    stack1_0__ = 5;
    if (stack0_1__ >= stack1_0__) goto IL_000f;
    stack0_2__ = 1.0f;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000f:
    stack0_2__ = 0.8f;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.Option.get_OnTopOfUI()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_Option_get_OnTopOfUI_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel_Option* stack0_0__;
} Celeste_OuiChapterPanel_Option_get_OnTopOfUI_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiChapterPanel_Option_get_OnTopOfUI(Celeste_OuiChapterPanel_Option* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_Option_get_OnTopOfUI_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Pop;
    stack1_0__ = 0.5f;
    stack0_2__ = ((float)stack0_1__ > (float)stack1_0__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.Option.SlideTowards(System.Int32,System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_Option_SlideTowards__System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel_Option* stack0_3__;
    Celeste_OuiChapterPanel_Option* stack1_1__;
} Celeste_OuiChapterPanel_Option_SlideTowards__System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel_Option_SlideTowards__System_Int32_System_Int32_System_Boolean(Celeste_OuiChapterPanel_Option* this__, int32_t i, int32_t count, bool snap)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_1__;
    bool stack0_2__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_Option_SlideTowards__System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = count;
    stack0_1__ = (float)stack0_0__;
    stack1_0__ = 2.0f;
    stack0_1__ = stack0_1__ / stack1_0__;
    stack1_0__ = 0.5f;
    stack0_1__ = stack0_1__ - stack1_0__;
    num = stack0_1__;
    stack0_0__ = i;
    stack0_1__ = (float)stack0_0__;
    stack1_0__ = num;
    stack0_1__ = stack0_1__ - stack1_0__;
    num2 = stack0_1__;
    stack0_2__ = snap;
    if (stack0_2__ == false) goto IL_001f;
    frame__.stack0_3__ = this__;
    stack1_0__ = num2;
    frame__.stack0_3__->Slide = stack1_0__;
    il2c_return_unlink(&frame__);
IL_001f:
    frame__.stack0_3__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Slide;
    stack2_0__ = num2;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_3__->Slide = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.Option.GetRenderPosition(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_Option_GetRenderPosition__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel_Option* stack0_0__;
    Celeste_OuiChapterPanel_Option* stack1_0__;
    Celeste_OuiChapterPanel_Option* stack2_1__;
    Celeste_OuiChapterPanel_Option* stack3_1__;
    Monocle_Ease_Easer* stack3_2__;
    Celeste_OuiChapterPanel_Option* stack4_1__;
} Celeste_OuiChapterPanel_Option_GetRenderPosition__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_OuiChapterPanel_Option_GetRenderPosition__Microsoft_Xna_Framework_Vector2(Celeste_OuiChapterPanel_Option* this__, Microsoft_Xna_Framework_Vector2 center)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 result;
    memset(&result, 0x00, sizeof result);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float* stack0_6__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float* stack1_4__;
    float stack2_0__;
    double stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_Option_GetRenderPosition__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Large;
    if (stack0_1__ != false) goto IL_000f;
    stack0_2__ = 130;
    goto IL_0014;
IL_000f:
    stack0_2__ = 170;
IL_0014:
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_OuiChapterPanel_Option_get_Scale(frame__.stack1_0__);
    stack0_3__ = stack0_3__ * stack1_1__;
    num = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Siblings;
    stack1_2__ = 0;
    if (stack0_2__ <= stack1_2__) goto IL_0044;
    stack0_3__ = num;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Siblings;
    stack1_1__ = (float)stack1_2__;
    stack0_3__ = stack0_3__ * stack1_1__;
    stack1_1__ = 750.0f;
    if (!(stack0_3__ > stack1_1__)) goto IL_0044;
    stack0_2__ = 750;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Siblings;
    stack0_2__ = stack0_2__ / stack1_2__;
    stack0_3__ = (float)stack0_2__;
    num = stack0_3__;
IL_0044:
    stack0_4__ = center;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Slide;
    stack2_0__ = num;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->Pop;
    stack3_0__ = 3.1415927f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_2__ = (double)stack2_0__;
    stack2_2__ = System_Math_Sin__System_Double(stack2_2__);
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = 70.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->Pop;
    stack4_0__ = 12.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ - stack3_0__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_1__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_3__);
    result = stack0_4__;
    stack0_5__ = &result;
    stack0_6__ = &stack0_5__->Y;
    stack1_4__ = stack0_6__;
    stack1_1__ = *stack1_4__;
    stack2_0__ = 1.0f;
    frame__.stack3_2__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->Appear;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_2__, stack4_0__);
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = -200.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_6__ = stack1_1__;
    stack0_5__ = &result;
    stack0_6__ = &stack0_5__->Y;
    stack1_4__ = stack0_6__;
    stack1_1__ = *stack1_4__;
    stack2_0__ = 1.0f;
    frame__.stack3_1__ = this__;
    stack3_0__ = Celeste_OuiChapterPanel_Option_get_Scale(frame__.stack3_1__);
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 80.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    *stack0_6__ = stack1_1__;
    stack0_4__ = result;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.Option.Render(Microsoft.Xna.Framework.Vector2,System.Boolean,Monocle.Wiggler,Monocle.Wiggler)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_Option_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_Monocle_Wiggler_Monocle_Wiggler_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel_Option* stack0_0__;
    Monocle_MTexture* stack0_4__;
    Monocle_Ease_Easer* stack0_5__;
    Monocle_Wiggler* stack1_2__;
    Celeste_OuiChapterPanel_Option* stack1_3__;
    Celeste_OuiChapterPanel_Option* stack2_3__;
    Celeste_OuiChapterPanel_Option* stack3_0__;
    Monocle_MTexture* stack3_4__;
    Celeste_OuiChapterPanel_Option* stack4_0__;
    Monocle_MTexture* stack4_5__;
} Celeste_OuiChapterPanel_Option_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_Monocle_Wiggler_Monocle_Wiggler_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel_Option_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_Monocle_Wiggler_Monocle_Wiggler(Celeste_OuiChapterPanel_Option* this__, Microsoft_Xna_Framework_Vector2 center, bool selected, Monocle_Wiggler* wiggler, Monocle_Wiggler* appearWiggler)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 renderPosition;
    memset(&renderPosition, 0x00, sizeof renderPosition);
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Color color2;
    memset(&color2, 0x00, sizeof color2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Color stack0_3__;
    bool stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Microsoft_Xna_Framework_Color stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Color stack2_2__;
    float stack3_1__;
    bool stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack3_5__;
    bool stack4_1__;
    float stack4_2__;
    Microsoft_Xna_Framework_Vector2 stack4_3__;
    int32_t stack4_4__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_Option_Render__Microsoft_Xna_Framework_Vector2_System_Boolean_Monocle_Wiggler_Monocle_Wiggler_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_OuiChapterPanel_Option_get_Scale(frame__.stack0_0__);
    stack1_0__ = selected;
    if (stack1_0__ != false) goto IL_0010;
    stack1_1__ = 0.0f;
    goto IL_001c;
IL_0010:
    frame__.stack1_2__ = wiggler;
    stack1_1__ = Monocle_Wiggler_get_Value(frame__.stack1_2__);
    stack2_0__ = 0.25f;
    stack1_1__ = stack1_1__ * stack2_0__;
IL_001c:
    stack0_1__ = stack0_1__ + stack1_1__;
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->Appeared;
    if (stack1_0__ != false) goto IL_002c;
    stack1_1__ = 0.0f;
    goto IL_0039;
IL_002c:
    frame__.stack1_2__ = appearWiggler;
    stack1_1__ = Monocle_Wiggler_get_Value(frame__.stack1_2__);
    stack2_0__ = 0.25f;
    stack1_1__ = stack1_1__ * stack2_0__;
IL_0039:
    stack0_1__ = stack0_1__ + stack1_1__;
    num = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_4__ = center;
    stack0_2__ = Celeste_OuiChapterPanel_Option_GetRenderPosition__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_4__);
    renderPosition = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->BgColor;
    stack1_5__ = Microsoft_Xna_Framework_Color_get_Black();
    stack2_0__ = 1.0f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Pop;
    stack2_0__ = stack2_0__ - stack3_1__;
    stack3_1__ = 0.6f;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack0_3__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_3__, stack1_5__, stack2_0__);
    color = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Bg;
    stack1_4__ = renderPosition;
    stack2_0__ = 0.0f;
    stack3_1__ = 10.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_1__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack2_2__ = color;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->Appeared;
    if (stack3_2__ != false) goto IL_008d;
    stack3_1__ = num;
    goto IL_0093;
IL_008d:
    frame__.stack3_0__ = this__;
    stack3_1__ = Celeste_OuiChapterPanel_Option_get_Scale(frame__.stack3_0__);
IL_0093:
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Large;
    if (stack4_1__ != false) goto IL_00a2;
    stack4_2__ = 0.9f;
    goto IL_00a7;
IL_00a2:
    stack4_2__ = 1.0f;
IL_00a7:
    stack5_0__ = 1.0f;
    memset(&stack4_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_3__, stack4_2__, stack5_0__);
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(stack3_1__, stack4_3__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_4__, stack2_2__, stack3_3__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->IconEase;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_0136;
    frame__.stack0_5__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->IconEase;
    stack0_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_5__, stack1_1__);
    num2 = stack0_1__;
    stack0_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack1_5__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack2_3__ = this__;
    stack2_0__ = frame__.stack2_3__->Faded;
    stack3_1__ = 0.6f;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack0_3__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_3__, stack1_5__, stack2_0__);
    stack1_1__ = num2;
    stack0_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_3__, stack1_1__);
    color2 = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Icon;
    stack1_4__ = renderPosition;
    stack2_2__ = color2;
    frame__.stack3_0__ = this__;
    frame__.stack3_4__ = frame__.stack3_0__->Bg;
    stack3_5__ = Monocle_MTexture_get_Width(frame__.stack3_4__);
    stack4_4__ = 50;
    stack3_5__ = stack3_5__ - stack4_4__;
    stack3_1__ = (float)stack3_5__;
    frame__.stack4_0__ = this__;
    frame__.stack4_5__ = frame__.stack4_0__->Icon;
    stack4_4__ = Monocle_MTexture_get_Width(frame__.stack4_5__);
    stack4_2__ = (float)stack4_4__;
    stack3_1__ = stack3_1__ / stack4_2__;
    stack4_2__ = num;
    stack3_1__ = stack3_1__ * stack4_2__;
    stack4_2__ = 2.5f;
    stack5_0__ = num2;
    stack6_0__ = 1.5f;
    stack5_0__ = stack5_0__ * stack6_0__;
    stack4_2__ = stack4_2__ - stack5_0__;
    stack3_1__ = stack3_1__ * stack4_2__;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_4__, stack1_4__, stack2_2__, stack3_1__);
IL_0136:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.Option..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel_Option__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel_Option* stack0_0__;
    Monocle_Atlas* stack1_0__;
    Monocle_MTexture* stack1_1__;
    System_String* stack1_2__;
    System_String* stack2_0__;
} Celeste_OuiChapterPanel_Option__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel_Option__ctor(Celeste_OuiChapterPanel_Option* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_3__;
    int32_t stack1_4__;
    float stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel_Option__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_0__ = Scan_string3793__;
    frame__.stack1_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__->Bg = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string3794__;
    stack1_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_2__);
    frame__.stack0_0__->BgColor = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->Large = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.0f;
    frame__.stack0_0__->Appear = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.0f;
    frame__.stack0_0__->IconEase = stack1_5__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterPanel_Option, "Celeste.OuiChapterPanel+Option", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterPanel_Option), System_Object, 7, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel_Option, Label)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel_Option, ID)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel_Option, Icon)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel_Option, Bg)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiChapterPanel_Option, Microsoft_Xna_Framework_Color, BgColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel_Option, CheckpointLevelName)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiChapterPanel_Option, Microsoft_Xna_Framework_Vector2, CheckpointOffset)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterPanel

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterPanel.<EaseOut>d__54

extern /* public sealed */ void Celeste_OuiChapterPanel__EaseOut_d__54__ctor__System_Int32(Celeste_OuiChapterPanel__EaseOut_d__54* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterPanel__EaseOut_d__54_System_IDisposable_Dispose(Celeste_OuiChapterPanel__EaseOut_d__54* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__EaseOut_d__54* this__);
extern /* private sealed */ void Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__EaseOut_d__54* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__EaseOut_d__54* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterPanel.<EaseOut>d__54

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<EaseOut>d__54..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__EaseOut_d__54__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__EaseOut_d__54* stack0_0__;
} Celeste_OuiChapterPanel__EaseOut_d__54__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__EaseOut_d__54__ctor__System_Int32(Celeste_OuiChapterPanel__EaseOut_d__54* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__EaseOut_d__54__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiChapterPanel.<EaseOut>d__54.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__EaseOut_d__54_System_IDisposable_Dispose(Celeste_OuiChapterPanel__EaseOut_d__54* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<EaseOut>d__54.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__EaseOut_d__54_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel* local1__;
    Celeste_OuiChapterPanel__EaseOut_d__54* stack0_0__;
    Celeste_OuiChapterPanel* stack0_2__;
    Celeste_OuiChapterPanel__EaseOut_d__54* stack1_2__;
    Celeste_OuiChapterPanel* stack1_3__;
    Celeste_OuiChapterPanel* stack2_1__;
    Celeste_OuiChapterPanel* stack3_1__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_OuiChapterPanel__EaseOut_d__54* stack4_0__;
} Celeste_OuiChapterPanel__EaseOut_d__54_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiChapterPanel__EaseOut_d__54_MoveNext(Celeste_OuiChapterPanel__EaseOut_d__54* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    bool stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    untyped_ptr stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__EaseOut_d__54_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0072;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p_5__2 = stack1_1__;
    goto IL_0091;
IL_002b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = Celeste_OuiChapterPanel_get_OpenPosition(frame__.stack1_3__);
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = Celeste_OuiChapterPanel_get_ClosePosition(frame__.stack2_1__);
    frame__.stack3_1__ = frame__.local1__;
    stack3_2__ = Celeste_OuiChapterPanel_get_OpenPosition(frame__.stack3_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    frame__.stack3_3__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__2;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack0_2__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0072:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_p_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p_5__2 = stack1_1__;
IL_0091:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p_5__2;
    stack1_1__ = 1.0f;
    if (stack0_3__ < stack1_1__) goto IL_002b;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = Celeste_Oui_get_Selected((Celeste_Oui*)frame__.stack0_2__);
    if (stack0_4__ != false) goto IL_00ad;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
IL_00ad:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<EaseOut>d__54.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__EaseOut_d__54* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__EaseOut_d__54* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<EaseOut>d__54.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__EaseOut_d__54* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<EaseOut>d__54.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__EaseOut_d__54* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__EaseOut_d__54* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiChapterPanel__EaseOut_d__54_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__EaseOut_d__54, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiChapterPanel__EaseOut_d__54_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__EaseOut_d__54, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiChapterPanel__EaseOut_d__54_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__EaseOut_d__54, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterPanel__EaseOut_d__54_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterPanel__EaseOut_d__54, "Celeste.OuiChapterPanel+<EaseOut>d__54", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterPanel__EaseOut_d__54), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__EaseOut_d__54, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__EaseOut_d__54, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__EaseOut_d__54, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__EaseOut_d__54, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__EaseOut_d__54, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterPanel

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterPanel.<Enter>d__49

extern /* public sealed */ void Celeste_OuiChapterPanel__Enter_d__49__ctor__System_Int32(Celeste_OuiChapterPanel__Enter_d__49* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterPanel__Enter_d__49_System_IDisposable_Dispose(Celeste_OuiChapterPanel__Enter_d__49* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__Enter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__Enter_d__49* this__);
extern /* private sealed */ void Celeste_OuiChapterPanel__Enter_d__49_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__Enter_d__49* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__Enter_d__49_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__Enter_d__49* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterPanel.<Enter>d__49

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<Enter>d__49..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__Enter_d__49__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__Enter_d__49* stack0_0__;
} Celeste_OuiChapterPanel__Enter_d__49__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__Enter_d__49__ctor__System_Int32(Celeste_OuiChapterPanel__Enter_d__49* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__Enter_d__49__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiChapterPanel.<Enter>d__49.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__Enter_d__49_System_IDisposable_Dispose(Celeste_OuiChapterPanel__Enter_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<Enter>d__49.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__Enter_d__49_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel* local1__;
    Celeste_OuiChapterPanel__Enter_d__49* stack0_0__;
    Celeste_OuiChapterPanel* stack0_2__;
    Celeste_Overworld* stack0_4__;
    Celeste_MountainRenderer* stack0_5__;
    Celeste_OuiChapterPanel* stack1_1__;
    Celeste_OuiChapterPanel__Enter_d__49* stack1_5__;
    Celeste_OuiChapterPanel* stack2_0__;
    Celeste_AreaData* stack2_1__;
    Celeste_OuiChapterPanel* stack3_2__;
    Monocle_Ease_Easer* stack3_4__;
    Celeste_OuiChapterPanel__Enter_d__49* stack4_1__;
} Celeste_OuiChapterPanel__Enter_d__49_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiChapterPanel__Enter_d__49_MoveNext(Celeste_OuiChapterPanel__Enter_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Single_ local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_AreaKey* stack0_3__;
    float stack0_6__;
    int32_t stack1_0__;
    Celeste_AreaKey* stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    untyped_ptr stack1_6__;
    Celeste_MountainCamera stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack2_4__;
    System_Nullable_Single_* stack3_0__;
    System_Nullable_Single_ stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack3_5__;
    int32_t stack4_0__;
    float stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__Enter_d__49_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0086;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = &frame__.stack0_2__->Area;
    stack1_0__ = 0;
    stack0_3__->Mode = (Celeste_AreaMode)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    Celeste_OuiChapterPanel_Reset(frame__.stack0_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_5__ = frame__.stack0_4__->Mountain;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = &frame__.stack1_1__->Area;
    stack1_0__ = stack1_2__->ID;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->Data;
    stack2_2__ = frame__.stack2_1__->MountainSelect;
    stack3_0__ = &local2__;
    memset(stack3_0__, 0x00, sizeof(System_Nullable_Single_));
    stack3_1__ = local2__;
    stack4_0__ = 1;
    stack5_0__ = 0;
    stack0_6__ = Celeste_MountainRenderer_EaseCamera__System_Int32_Celeste_MountainCamera_System_Nullable_Single__System_Boolean_System_Boolean(frame__.stack0_5__, stack1_0__, stack2_2__, stack3_1__, (bool)stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_p_5__2 = stack1_3__;
    goto IL_00dc;
IL_0076:
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0086:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_4__ = Celeste_OuiChapterPanel_get_ClosePosition(frame__.stack1_1__);
    frame__.stack2_0__ = frame__.local1__;
    stack2_3__ = Celeste_OuiChapterPanel_get_OpenPosition(frame__.stack2_0__);
    frame__.stack3_2__ = frame__.local1__;
    stack3_3__ = Celeste_OuiChapterPanel_get_ClosePosition(frame__.stack3_2__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_3__);
    frame__.stack3_4__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->_p_5__2;
    stack3_5__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_4__, stack4_2__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_5__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_3__);
    frame__.stack0_2__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_3__ = frame__.stack1_5__->_p_5__2;
    stack2_4__ = Monocle_Engine_get_DeltaTime();
    stack3_5__ = 4.0f;
    stack2_4__ = stack2_4__ * stack3_5__;
    stack1_3__ = stack1_3__ + stack2_4__;
    frame__.stack0_0__->_p_5__2 = stack1_3__;
IL_00dc:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_p_5__2;
    stack1_3__ = 1.0f;
    if (stack0_6__ < stack1_3__) goto IL_0076;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_4__ = Celeste_OuiChapterPanel_get_OpenPosition(frame__.stack1_1__);
    frame__.stack0_2__->Position = stack1_4__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<Enter>d__49.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__Enter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__Enter_d__49* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterPanel__Enter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterPanel__Enter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__Enter_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__Enter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<Enter>d__49.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__Enter_d__49_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiChapterPanel__Enter_d__49_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__Enter_d__49_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__Enter_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__Enter_d__49_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<Enter>d__49.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__Enter_d__49_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__Enter_d__49* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterPanel__Enter_d__49_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterPanel__Enter_d__49_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__Enter_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__Enter_d__49_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiChapterPanel__Enter_d__49_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__Enter_d__49, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiChapterPanel__Enter_d__49_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiChapterPanel__Enter_d__49_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__Enter_d__49, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterPanel__Enter_d__49_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiChapterPanel__Enter_d__49_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiChapterPanel__Enter_d__49_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiChapterPanel__Enter_d__49_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__Enter_d__49, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterPanel__Enter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterPanel__Enter_d__49, "Celeste.OuiChapterPanel+<Enter>d__49", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterPanel__Enter_d__49), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__Enter_d__49, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__Enter_d__49, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__Enter_d__49, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__Enter_d__49, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__Enter_d__49, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterPanel

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterPanel.<IncrementStats>d__66

extern /* public sealed */ void Celeste_OuiChapterPanel__IncrementStats_d__66__ctor__System_Int32(Celeste_OuiChapterPanel__IncrementStats_d__66* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterPanel__IncrementStats_d__66_System_IDisposable_Dispose(Celeste_OuiChapterPanel__IncrementStats_d__66* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__IncrementStats_d__66* this__);
extern /* private sealed */ void Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__IncrementStats_d__66* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__IncrementStats_d__66* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterPanel.<IncrementStats>d__66

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<IncrementStats>d__66..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__IncrementStats_d__66__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__IncrementStats_d__66* stack0_0__;
} Celeste_OuiChapterPanel__IncrementStats_d__66__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__IncrementStats_d__66__ctor__System_Int32(Celeste_OuiChapterPanel__IncrementStats_d__66* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__IncrementStats_d__66__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiChapterPanel.<IncrementStats>d__66.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__IncrementStats_d__66_System_IDisposable_Dispose(Celeste_OuiChapterPanel__IncrementStats_d__66* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<IncrementStats>d__66.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__IncrementStats_d__66_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel* local1__;
    Celeste_AreaData* data;
    Celeste_AreaStats* displayedStats;
    Celeste_AreaStats* areaStats;
    Celeste_OuiChapterPanel__IncrementStats_d__66* stack0_0__;
    Celeste_OuiChapterPanel* stack0_2__;
    Celeste_Overworld* stack0_3__;
    Celeste_AreaData* stack0_4__;
    Celeste_OuiChapterSelect* stack0_7__;
    Monocle_Coroutine* stack0_8__;
    Celeste_AreaCompleteTitle* stack0_9__;
    System_Collections_Generic_List_OuiChapterPanel_Option_* stack0_10__;
    Celeste_OuiChapterPanel_Option* stack0_11__;
    System_String* stack0_12__;
    Celeste_Settings* stack0_13__;
    Celeste_AreaStats* stack0_15__;
    Celeste_SaveData* stack0_16__;
    System_Collections_Generic_List_AreaStats_* stack0_17__;
    il2c_arraytype(Monocle_MInput_GamePadData)* stack0_18__;
    Monocle_MInput_GamePadData* stack0_19__;
    Monocle_MInput_KeyboardData* stack0_20__;
    FMOD_Studio_EventInstance* stack0_21__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_OuiChapterPanel* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    Celeste_OuiChapterPanel__IncrementStats_d__66* stack1_6__;
    System_String* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    Celeste_AreaData* stack1_11__;
    Celeste_AreaStats* stack1_12__;
    il2c_arraytype(Celeste_AreaModeStats)* stack1_13__;
    Celeste_AreaModeStats* stack1_14__;
    Celeste_OuiChapterPanel_Option* stack1_15__;
    Celeste_HeartGemDisplay* stack1_18__;
    il2c_boxedtype(System_Single)* stack1_19__;
    Celeste_OuiChapterPanel__IncrementStats_d__66* stack2_0__;
    Celeste_AreaModeStats* stack2_1__;
    Celeste_OuiChapterPanel* stack2_3__;
    Celeste_OuiChapterPanel__IncrementStats_d__66* stack3_0__;
    Celeste_AreaModeStats* stack3_1__;
    Celeste_OuiChapterPanel__IncrementStats_d__66* stack4_0__;
    Celeste_OuiChapterPanel__IncrementStats_d__66* stack5_0__;
    Celeste_OuiChapterPanel__IncrementStats_d__66* stack6_0__;
    Celeste_OuiChapterPanel__IncrementStats_d__66* stack7_0__;
} Celeste_OuiChapterPanel__IncrementStats_d__66_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiChapterPanel__IncrementStats_d__66_MoveNext(Celeste_OuiChapterPanel__IncrementStats_d__66* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_5__;
    Celeste_Overworld_StartMode stack0_6__;
    Celeste_SpeedrunType stack0_14__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_7__;
    bool stack1_8__;
    Celeste_AreaKey* stack1_16__;
    Celeste_AreaMode stack1_17__;
    int32_t stack2_2__;
    Celeste_AreaKey* stack2_4__;
    Celeste_AreaMode stack2_5__;
    float stack2_6__;
    bool stack2_7__;
    System_Nullable_Boolean_ stack2_8__;
    int32_t stack3_2__;
    bool stack3_3__;
    System_Nullable_Boolean_ stack3_4__;
    bool stack4_1__;
    System_Nullable_Boolean_ stack4_2__;
    bool stack5_1__;
    bool stack6_1__;
    bool stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__IncrementStats_d__66_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 45 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0087;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00b7;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01fb;
    if ((uint32_t)stack0_1__ == 4u) goto IL_025b;
    if ((uint32_t)stack0_1__ == 5u) goto IL_02c9;
    if ((uint32_t)stack0_1__ == 6u) goto IL_043d;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0492;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0036:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Focused = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    stack1_0__ = 0;
    frame__.stack0_3__->ShowInputUI = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Data;
    stack0_5__ = frame__.stack0_4__->Interlude;
    if (stack0_5__ == false) goto IL_00c0;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->shouldAdvance;
    if (stack0_5__ == false) goto IL_00a0;
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = frame__.stack0_2__->OverworldStartMode;
    stack1_0__ = 2;
    if (stack0_6__ != stack1_0__) goto IL_00a0;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.2f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0087:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_7__ = Celeste_Overworld_Goto_OuiChapterSelect_(frame__.stack0_3__);
    Celeste_OuiChapterSelect_AdvanceToNext(frame__.stack0_7__);
    goto IL_00a7;
IL_00a0:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Focused = (bool)stack1_0__;
IL_00a7:
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c0:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Data;
    frame__.data = frame__.stack0_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = frame__.stack0_2__->DisplayedStats;
    frame__.displayedStats = frame__.stack0_15__;
    frame__.stack0_16__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_17__ = frame__.stack0_16__->Areas;
    frame__.stack1_11__ = frame__.data;
    stack1_0__ = frame__.stack1_11__->ID;
    frame__.stack0_15__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_17__, stack1_0__);
    frame__.areaStats = frame__.stack0_15__;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = frame__.displayedStats;
    frame__.stack1_13__ = frame__.stack1_12__->Modes;
    frame__.stack2_3__ = frame__.local1__;
    stack2_4__ = &frame__.stack2_3__->Area;
    stack2_5__ = stack2_4__->Mode;
    frame__.stack1_14__ = il2c_array_item(frame__.stack1_13__, Celeste_AreaModeStats*, stack2_5__);
    frame__.stack0_0__->_modeStats_5__2 = frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = frame__.areaStats;
    frame__.stack1_13__ = frame__.stack1_12__->Modes;
    frame__.stack2_3__ = frame__.local1__;
    stack2_4__ = &frame__.stack2_3__->Area;
    stack2_5__ = stack2_4__->Mode;
    frame__.stack1_14__ = il2c_array_item(frame__.stack1_13__, Celeste_AreaModeStats*, stack2_5__);
    frame__.stack0_0__->_newModeStats_5__3 = frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_14__ = frame__.stack1_6__->_newModeStats_5__3;
    stack1_0__ = frame__.stack1_14__->TotalStrawberries;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_modeStats_5__2;
    stack2_2__ = frame__.stack2_1__->TotalStrawberries;
    stack1_0__ = (int32_t)stack1_0__ > (int32_t)stack2_2__;
    frame__.stack0_0__->_doStrawberries_5__4 = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_14__ = frame__.stack1_6__->_newModeStats_5__3;
    stack1_8__ = frame__.stack1_14__->HeartGem;
    if (stack1_8__ == false) goto IL_0152;
    frame__.stack1_6__ = this__;
    frame__.stack1_14__ = frame__.stack1_6__->_modeStats_5__2;
    stack1_8__ = frame__.stack1_14__->HeartGem;
    stack2_2__ = 0;
    stack1_0__ = (int32_t)stack1_8__ == (int32_t)stack2_2__;
    goto IL_0153;
IL_0152:
    stack1_0__ = 0;
IL_0153:
    frame__.stack0_0__->_doHeartGem_5__5 = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_14__ = frame__.stack1_6__->_newModeStats_5__3;
    stack1_0__ = frame__.stack1_14__->Deaths;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_modeStats_5__2;
    stack2_2__ = frame__.stack2_1__->Deaths;
    if (stack1_0__ <= stack2_2__) goto IL_018e;
    frame__.stack1_3__ = frame__.local1__;
    stack1_16__ = &frame__.stack1_3__->Area;
    stack1_17__ = stack1_16__->Mode;
    if (stack1_17__ != 0) goto IL_018b;
    frame__.stack1_6__ = this__;
    frame__.stack1_14__ = frame__.stack1_6__->_newModeStats_5__3;
    stack1_8__ = frame__.stack1_14__->Completed;
    { stack1_0__ = (int)stack1_8__; goto IL_018f; };
IL_018b:
    stack1_0__ = 1;
    goto IL_018f;
IL_018e:
    stack1_0__ = 0;
IL_018f:
    frame__.stack0_0__->_doDeaths_5__6 = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_16__ = &frame__.stack1_3__->Area;
    stack1_17__ = stack1_16__->Mode;
    if (stack1_17__ != 0) goto IL_01bf;
    frame__.stack1_11__ = frame__.data;
    stack2_2__ = 1;
    stack1_8__ = Celeste_AreaData_HasMode__Celeste_AreaMode(frame__.stack1_11__, (Celeste_AreaMode)stack2_2__);
    if (stack1_8__ == false) goto IL_01bf;
    frame__.stack1_12__ = frame__.areaStats;
    stack1_8__ = frame__.stack1_12__->Cassette;
    if (stack1_8__ == false) goto IL_01bf;
    frame__.stack1_12__ = frame__.displayedStats;
    stack1_8__ = frame__.stack1_12__->Cassette;
    stack2_2__ = 0;
    stack1_0__ = (int32_t)stack1_8__ == (int32_t)stack2_2__;
    goto IL_01c0;
IL_01bf:
    stack1_0__ = 0;
IL_01c0:
    frame__.stack0_0__->_doRemixUnlock_5__7 = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_doStrawberries_5__4;
    frame__.stack1_6__ = this__;
    stack1_8__ = frame__.stack1_6__->_doHeartGem_5__5;
    stack0_1__ = stack0_5__ | stack1_8__;
    frame__.stack1_6__ = this__;
    stack1_8__ = frame__.stack1_6__->_doDeaths_5__6;
    stack0_1__ = stack0_1__ | stack1_8__;
    frame__.stack1_6__ = this__;
    stack1_8__ = frame__.stack1_6__->_doRemixUnlock_5__7;
    stack0_1__ = stack0_1__ | stack1_8__;
    if (stack0_1__ == 0) goto IL_0202;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.8f;
    frame__.stack1_19__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_19__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01fb:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0202:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_skipped_5__8 = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_modeStats_5__2;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->_newModeStats_5__3;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_doHeartGem_5__5;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->_doStrawberries_5__4;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->_doDeaths_5__6;
    frame__.stack7_0__ = this__;
    stack7_1__ = frame__.stack7_0__->_doRemixUnlock_5__7;
    frame__.stack1_4__ = Celeste_OuiChapterPanel_IncrementStatsDisplay__Celeste_AreaModeStats_Celeste_AreaModeStats_System_Boolean_System_Boolean_System_Boolean_System_Boolean(frame__.stack1_3__, frame__.stack2_1__, frame__.stack3_1__, stack4_1__, stack5_1__, stack6_1__, stack7_1__);
    stack2_2__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_2__);
    frame__.stack0_0__->_routine_5__9 = frame__.stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = this__;
    frame__.stack1_5__ = frame__.stack1_6__->_routine_5__9;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_025b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_02d0;
IL_0264:
    frame__.stack0_18__ = Monocle_MInput_get_GamePads();
    stack1_0__ = 0;
    frame__.stack0_19__ = il2c_array_item(frame__.stack0_18__, Monocle_MInput_GamePadData*, stack1_0__);
    stack1_0__ = 16;
    stack0_5__ = Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_19__, (Microsoft_Xna_Framework_Input_Buttons)stack1_0__);
    if (stack0_5__ != false) goto IL_0282;
    frame__.stack0_20__ = Monocle_MInput_get_Keyboard();
    stack1_0__ = 13;
    stack0_5__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_20__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    if (stack0_5__ == false) goto IL_02b9;
IL_0282:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_routine_5__9;
    stack1_0__ = 0;
    frame__.stack0_8__->Active = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_routine_5__9;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_skipped_5__8 = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_21__ = frame__.stack0_2__->bSideUnlockSfx;
    stack1_0__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_21__, (bool)stack1_0__);
    frame__.stack0_12__ = Scan_string3795__;
    frame__.stack0_21__ = Celeste_Audio_Play__System_String(frame__.stack0_12__);
    goto IL_02dd;
IL_02b9:
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02c9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_02d0:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_routine_5__9;
    stack0_5__ = Monocle_Coroutine_get_Finished(frame__.stack0_8__);
    if (stack0_5__ == false) goto IL_0264;
IL_02dd:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_skipped_5__8;
    frame__.stack1_6__ = this__;
    stack1_8__ = frame__.stack1_6__->_doRemixUnlock_5__7;
    stack0_1__ = stack0_5__ & stack1_8__;
    if (stack0_1__ == 0) goto IL_037b;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    frame__.stack0_2__->spotlightAlpha = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    frame__.stack0_2__->spotlightRadius = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->remixUnlockText;
    if (frame__.stack0_9__ == NULL) goto IL_031f;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->remixUnlockText;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_9__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_7__ = NULL;
    frame__.stack0_2__->remixUnlockText = (Celeste_AreaCompleteTitle*)stack1_7__;
IL_031f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->modes;
    stack0_1__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Count(frame__.stack0_10__);
    stack1_0__ = 1;
    if (stack0_1__ <= stack1_0__) goto IL_034a;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->modes;
    stack1_0__ = 1;
    frame__.stack0_11__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Item__System_Int32(frame__.stack0_10__, stack1_0__);
    frame__.stack0_12__ = frame__.stack0_11__->ID;
    frame__.stack1_9__ = Scan_string3773__;
    stack0_5__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_12__, frame__.stack1_9__);
    if (stack0_5__ == false) goto IL_0353;
IL_034a:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = Celeste_OuiChapterPanel_AddRemixButton(frame__.stack0_2__);
    goto IL_037b;
IL_0353:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->modes;
    stack1_0__ = 1;
    frame__.stack0_11__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Item__System_Int32(frame__.stack0_10__, stack1_0__);
    frame__.stack1_15__ = frame__.stack0_11__;
    stack2_6__ = 1.0f;
    frame__.stack1_15__->IconEase = stack2_6__;
    frame__.stack1_15__ = frame__.stack0_11__;
    stack2_6__ = 1.0f;
    frame__.stack1_15__->Appear = stack2_6__;
    stack1_0__ = 0;
    frame__.stack0_11__->Appeared = (bool)stack1_0__;
IL_037b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_12__ = frame__.stack1_3__->RealStats;
    frame__.stack0_2__->DisplayedStats = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_skipped_5__8;
    if (stack0_5__ == false) goto IL_042d;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_8__ = frame__.stack1_6__->_doStrawberries_5__4;
    if (stack1_8__ == false) goto IL_03b8;
    frame__.stack1_6__ = this__;
    frame__.stack1_14__ = frame__.stack1_6__->_modeStats_5__2;
    stack1_0__ = frame__.stack1_14__->TotalStrawberries;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_newModeStats_5__3;
    stack2_2__ = frame__.stack2_1__->TotalStrawberries;
    stack1_0__ = (int32_t)stack1_0__ == (int32_t)stack2_2__;
    stack2_2__ = 0;
    stack1_0__ = (int32_t)stack1_0__ == (int32_t)stack2_2__;
    goto IL_03b9;
IL_03b8:
    stack1_0__ = 0;
IL_03b9:
    frame__.stack0_0__->_doStrawberries_5__4 = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_8__ = frame__.stack1_6__->_doDeaths_5__6;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_modeStats_5__2;
    stack2_2__ = frame__.stack2_1__->Deaths;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->_newModeStats_5__3;
    stack3_2__ = frame__.stack3_1__->Deaths;
    stack2_2__ = (int32_t)stack2_2__ == (int32_t)stack3_2__;
    stack3_2__ = 0;
    stack2_2__ = (int32_t)stack2_2__ == (int32_t)stack3_2__;
    stack1_0__ = stack1_8__ & stack2_2__;
    frame__.stack0_0__->_doDeaths_5__6 = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_8__ = frame__.stack1_6__->_doHeartGem_5__5;
    if (stack1_8__ == false) goto IL_03ff;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_18__ = frame__.stack1_3__->heart;
    stack1_8__ = frame__.stack1_18__->Visible;
    stack2_2__ = 0;
    stack1_0__ = (int32_t)stack1_8__ == (int32_t)stack2_2__;
    goto IL_0400;
IL_03ff:
    stack1_0__ = 0;
IL_0400:
    frame__.stack0_0__->_doHeartGem_5__5 = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack2_0__ = this__;
    stack2_7__ = frame__.stack2_0__->_doStrawberries_5__4;
    memset(&stack2_8__, 0x00, sizeof(System_Nullable_Boolean_));
    System_Nullable_Boolean___ctor__System_Boolean(&stack2_8__, stack2_7__);
    frame__.stack3_0__ = this__;
    stack3_3__ = frame__.stack3_0__->_doDeaths_5__6;
    memset(&stack3_4__, 0x00, sizeof(System_Nullable_Boolean_));
    System_Nullable_Boolean___ctor__System_Boolean(&stack3_4__, stack3_3__);
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_doHeartGem_5__5;
    memset(&stack4_2__, 0x00, sizeof(System_Nullable_Boolean_));
    System_Nullable_Boolean___ctor__System_Boolean(&stack4_2__, stack4_1__);
    Celeste_OuiChapterPanel_UpdateStats__System_Boolean_System_Nullable_Boolean__System_Nullable_Boolean__System_Nullable_Boolean_(frame__.stack0_2__, (bool)stack1_0__, stack2_8__, stack3_4__, stack4_2__);
IL_042d:
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_043d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->shouldAdvance;
    if (stack0_5__ == false) goto IL_04ab;
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = frame__.stack0_2__->OverworldStartMode;
    stack1_0__ = 2;
    if (stack0_6__ != stack1_0__) goto IL_04ab;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_doDeaths_5__6;
    if (stack0_5__ != false) goto IL_046d;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_doStrawberries_5__4;
    if (stack0_5__ != false) goto IL_046d;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_doHeartGem_5__5;
    if (stack0_5__ == false) goto IL_0479;
IL_046d:
    frame__.stack0_13__ = *Celeste_Settings_Instance_REF__;
    stack0_14__ = frame__.stack0_13__->SpeedrunClock;
    if (stack0_14__ == 0) goto IL_0499;
IL_0479:
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.2f;
    frame__.stack1_10__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0492:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0499:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_7__ = Celeste_Overworld_Goto_OuiChapterSelect_(frame__.stack0_3__);
    Celeste_OuiChapterSelect_AdvanceToNext(frame__.stack0_7__);
    goto IL_04be;
IL_04ab:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Focused = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    stack1_0__ = 1;
    frame__.stack0_3__->ShowInputUI = (bool)stack1_0__;
IL_04be:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<IncrementStats>d__66.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__IncrementStats_d__66* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__IncrementStats_d__66* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<IncrementStats>d__66.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__IncrementStats_d__66* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<IncrementStats>d__66.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__IncrementStats_d__66* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__IncrementStats_d__66* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiChapterPanel__IncrementStats_d__66_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__IncrementStats_d__66, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiChapterPanel__IncrementStats_d__66_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__IncrementStats_d__66, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiChapterPanel__IncrementStats_d__66_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__IncrementStats_d__66, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterPanel__IncrementStats_d__66_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterPanel__IncrementStats_d__66, "Celeste.OuiChapterPanel+<IncrementStats>d__66", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterPanel__IncrementStats_d__66), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__IncrementStats_d__66, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__IncrementStats_d__66, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__IncrementStats_d__66, _modeStats_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__IncrementStats_d__66, _newModeStats_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__IncrementStats_d__66, _routine_5__9)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__IncrementStats_d__66, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__IncrementStats_d__66, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__IncrementStats_d__66, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterPanel

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterPanel.<IncrementStatsDisplay>d__65

extern /* public sealed */ void Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65__ctor__System_Int32(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_IDisposable_Dispose(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* this__);
extern /* private sealed */ void Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterPanel.<IncrementStatsDisplay>d__65

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<IncrementStatsDisplay>d__65..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* stack0_0__;
} Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65__ctor__System_Int32(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiChapterPanel.<IncrementStatsDisplay>d__65.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_IDisposable_Dispose(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<IncrementStatsDisplay>d__65.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel* local1__;
    Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* stack0_0__;
    Celeste_OuiChapterPanel* stack0_2__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Celeste_HeartGemDisplay* stack0_6__;
    Celeste_StrawberriesCounter* stack0_7__;
    Celeste_AreaModeStats* stack0_8__;
    Celeste_DeathsCounter* stack0_11__;
    Celeste_OuiChapterPanel_Option* stack0_12__;
    Monocle_Wiggler* stack0_14__;
    Celeste_AreaCompleteTitle* stack0_15__;
    Celeste_Overworld* stack0_16__;
    Celeste_OuiChapterPanel* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Celeste_AreaModeStats* stack1_6__;
    Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    Celeste_AreaData* stack1_10__;
    il2c_arraytype(Celeste_ModeProperties)* stack1_11__;
    Celeste_ModeProperties* stack1_12__;
    System_String* stack1_13__;
    FMOD_Studio_EventInstance* stack1_14__;
    Celeste_OuiChapterPanel_Option* stack1_15__;
    il2c_boxedtype(System_Single)* stack1_16__;
    il2c_boxedtype(System_Single)* stack1_18__;
    Celeste_AreaCompleteTitle* stack1_19__;
    Monocle_BitTag* stack1_20__;
    il2c_boxedtype(System_Single)* stack1_21__;
    il2c_boxedtype(System_Single)* stack1_23__;
    il2c_boxedtype(System_Single)* stack1_24__;
    il2c_boxedtype(System_Single)* stack1_25__;
    il2c_boxedtype(System_Single)* stack1_26__;
    il2c_boxedtype(System_Single)* stack1_27__;
    il2c_boxedtype(System_Single)* stack1_28__;
    Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* stack2_1__;
    Celeste_OuiChapterPanel* stack2_2__;
    System_String* stack2_5__;
    Monocle_Ease_Easer* stack2_6__;
    Celeste_AreaModeStats* stack2_7__;
    Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* stack3_2__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_AreaModeStats* stack3_4__;
    Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* stack4_1__;
} Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_MoveNext(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t num = 0;
    float local3__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    Celeste_AreaKey* stack0_9__;
    Celeste_AreaMode stack0_10__;
    float stack0_13__;
    int32_t stack1_0__;
    Celeste_AreaKey* stack1_2__;
    Celeste_AreaMode stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_17__;
    untyped_ptr stack1_22__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack2_4__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    int32_t stack3_5__;
    int32_t stack4_0__;
    float stack4_2__;
    int32_t* stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 45 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0056;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00c2;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0126;
    if ((uint32_t)stack0_1__ == 3u) goto IL_014c;
    if ((uint32_t)stack0_1__ == 4u) goto IL_016e;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01f8;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0248;
    if ((uint32_t)stack0_1__ == 7u) goto IL_02e0;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0350;
    if ((uint32_t)stack0_1__ == 9u) goto IL_03f1;
    if ((uint32_t)stack0_1__ == 10u) goto IL_0471;
    if ((uint32_t)stack0_1__ == 11u) goto IL_04db;
    if ((uint32_t)stack0_1__ == 12u) goto IL_0521;
    if ((uint32_t)stack0_1__ == 13u) goto IL_053b;
    if ((uint32_t)stack0_1__ == 14u) goto IL_0601;
    if ((uint32_t)stack0_1__ == 15u) goto IL_0684;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0056:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->doHeartGem;
    if (stack0_3__ == false) goto IL_00c9;
    frame__.stack0_4__ = Scan_string3796__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->heart;
    stack1_0__ = 1;
    frame__.stack0_6__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->heart;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = &frame__.stack1_1__->Area;
    stack1_3__ = stack1_2__->Mode;
    stack2_0__ = 1;
    Celeste_HeartGemDisplay_SetCurrentMode__Celeste_AreaMode_System_Boolean(frame__.stack0_6__, stack1_3__, (bool)stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->heart;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = &frame__.stack1_1__->Area;
    stack1_3__ = stack1_2__->Mode;
    Celeste_HeartGemDisplay_Appear__Celeste_AreaMode(frame__.stack0_6__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.8f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00c9:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->doStrawberries;
    if (stack0_3__ == false) goto IL_02e7;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->strawberries;
    stack1_0__ = 1;
    frame__.stack0_7__->CanWiggle = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->strawberries;
    stack1_0__ = 1;
    frame__.stack0_7__->Visible = (bool)stack1_0__;
    goto IL_01b8;
IL_00f1:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->newModeStats;
    stack0_1__ = frame__.stack0_8__->TotalStrawberries;
    frame__.stack1_7__ = this__;
    frame__.stack1_6__ = frame__.stack1_7__->modeStats;
    stack1_0__ = frame__.stack1_6__->TotalStrawberries;
    stack0_1__ = stack0_1__ - stack1_0__;
    num = stack0_1__;
    stack0_1__ = num;
    stack1_0__ = 3;
    if (stack0_1__ >= stack1_0__) goto IL_012f;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.3f;
    frame__.stack1_23__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_23__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0126:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0188;
IL_012f:
    stack0_1__ = num;
    stack1_0__ = 8;
    if (stack0_1__ >= stack1_0__) goto IL_0155;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.2f;
    frame__.stack1_26__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_26__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_014c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0188;
IL_0155:
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.1f;
    frame__.stack1_28__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_28__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_016e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->modeStats;
    frame__.stack1_6__ = frame__.stack0_8__;
    stack1_0__ = frame__.stack1_6__->TotalStrawberries;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_8__->TotalStrawberries = stack1_0__;
IL_0188:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->modeStats;
    frame__.stack1_6__ = frame__.stack0_8__;
    stack1_0__ = frame__.stack1_6__->TotalStrawberries;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_8__->TotalStrawberries = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->strawberries;
    frame__.stack1_7__ = this__;
    frame__.stack1_6__ = frame__.stack1_7__->modeStats;
    stack1_0__ = frame__.stack1_6__->TotalStrawberries;
    Celeste_StrawberriesCounter_set_Amount__System_Int32(frame__.stack0_7__, stack1_0__);
    stack0_1__ = 0;
    stack1_0__ = 0;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
IL_01b8:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->newModeStats;
    stack0_1__ = frame__.stack0_8__->TotalStrawberries;
    frame__.stack1_7__ = this__;
    frame__.stack1_6__ = frame__.stack1_7__->modeStats;
    stack1_0__ = frame__.stack1_6__->TotalStrawberries;
    if (stack0_1__ > stack1_0__) goto IL_00f1;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->strawberries;
    stack1_0__ = 0;
    frame__.stack0_7__->CanWiggle = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.5f;
    frame__.stack1_8__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01f8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->newModeStats;
    stack0_3__ = frame__.stack0_8__->Completed;
    if (stack0_3__ == false) goto IL_02e7;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->modeStats;
    stack0_3__ = frame__.stack0_8__->Completed;
    if (stack0_3__ != false) goto IL_02e7;
    frame__.stack0_2__ = frame__.local1__;
    stack0_9__ = &frame__.stack0_2__->Area;
    stack0_10__ = stack0_9__->Mode;
    if (stack0_10__ != 0) goto IL_02e7;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.25f;
    frame__.stack1_9__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0248:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->strawberries;
    stack0_1__ = Celeste_StrawberriesCounter_get_Amount(frame__.stack0_7__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_10__ = frame__.stack1_1__->Data;
    frame__.stack1_11__ = frame__.stack1_10__->Mode;
    stack2_0__ = 0;
    frame__.stack1_12__ = il2c_array_item(frame__.stack1_11__, Celeste_ModeProperties*, stack2_0__);
    stack1_0__ = frame__.stack1_12__->TotalStrawberries;
    if (stack0_1__ >= stack1_0__) goto IL_0275;
    frame__.stack0_4__ = Scan_string3797__;
    goto IL_027a;
IL_0275:
    frame__.stack0_4__ = Scan_string3802__;
IL_027a:
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->strawberries;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_10__ = frame__.stack1_1__->Data;
    frame__.stack1_11__ = frame__.stack1_10__->Mode;
    stack2_0__ = 0;
    frame__.stack1_12__ = il2c_array_item(frame__.stack1_11__, Celeste_ModeProperties*, stack2_0__);
    stack1_0__ = frame__.stack1_12__->TotalStrawberries;
    Celeste_StrawberriesCounter_set_OutOf__System_Int32(frame__.stack0_7__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->strawberries;
    stack1_0__ = 1;
    Celeste_StrawberriesCounter_set_ShowOutOf__System_Boolean(frame__.stack0_7__, (bool)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->strawberries;
    Celeste_StrawberriesCounter_Wiggle(frame__.stack0_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->modeStats;
    stack1_0__ = 1;
    frame__.stack0_8__->Completed = (bool)stack1_0__;
    stack0_1__ = 0;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.6f;
    frame__.stack1_24__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_24__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02e0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_02e7:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->doDeaths;
    if (stack0_3__ == false) goto IL_0404;
    frame__.stack0_4__ = Scan_string3798__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->deaths;
    stack1_0__ = 1;
    frame__.stack0_11__->CanWiggle = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->deaths;
    stack1_0__ = 1;
    frame__.stack0_11__->Visible = (bool)stack1_0__;
    goto IL_03bc;
IL_031a:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_1__ = this__;
    frame__.stack2_7__ = frame__.stack2_1__->modeStats;
    stack2_0__ = frame__.stack2_7__->Deaths;
    frame__.stack3_2__ = this__;
    frame__.stack3_4__ = frame__.stack3_2__->newModeStats;
    stack3_5__ = frame__.stack3_4__->Deaths;
    frame__.stack4_1__ = this__;
    stack4_3__ = &frame__.stack4_1__->_add_5__2;
    stack1_4__ = Celeste_OuiChapterPanel_HandleDeathTick__System_Int32_System_Int32_System_Int32_REF(frame__.stack1_1__, stack2_0__, stack3_5__, stack4_3__);
    frame__.stack1_27__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_27__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0350:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->modeStats;
    frame__.stack1_6__ = frame__.stack0_8__;
    stack1_0__ = frame__.stack1_6__->Deaths;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_add_5__2;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_8__->Deaths = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->deaths;
    frame__.stack1_7__ = this__;
    frame__.stack1_6__ = frame__.stack1_7__->modeStats;
    stack1_0__ = frame__.stack1_6__->Deaths;
    Celeste_DeathsCounter_set_Amount__System_Int32(frame__.stack0_11__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->modeStats;
    stack0_1__ = frame__.stack0_8__->Deaths;
    frame__.stack1_7__ = this__;
    frame__.stack1_6__ = frame__.stack1_7__->newModeStats;
    stack1_0__ = frame__.stack1_6__->Deaths;
    if (stack0_1__ < stack1_0__) goto IL_03aa;
    frame__.stack0_4__ = Scan_string3799__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    goto IL_03b5;
IL_03aa:
    frame__.stack0_4__ = Scan_string3803__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
IL_03b5:
    stack0_1__ = 0;
    stack1_0__ = 0;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
IL_03bc:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->newModeStats;
    stack0_1__ = frame__.stack0_8__->Deaths;
    frame__.stack1_7__ = this__;
    frame__.stack1_6__ = frame__.stack1_7__->modeStats;
    stack1_0__ = frame__.stack1_6__->Deaths;
    if (stack0_1__ > stack1_0__) goto IL_031a;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.8f;
    frame__.stack1_25__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_25__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03f1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->deaths;
    stack1_0__ = 0;
    frame__.stack0_11__->CanWiggle = (bool)stack1_0__;
IL_0404:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->doRemixUnlock;
    if (stack0_3__ == false) goto IL_06d8;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_13__ = Scan_string3800__;
    frame__.stack1_14__ = Celeste_Audio_Play__System_String(frame__.stack1_13__);
    frame__.stack0_2__->bSideUnlockSfx = frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_15__ = Celeste_OuiChapterPanel_AddRemixButton(frame__.stack1_1__);
    frame__.stack0_0__->_o_5__3 = frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->_o_5__3;
    stack1_4__ = 0.0f;
    frame__.stack0_12__->Appear = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->_o_5__3;
    stack1_4__ = 0.0f;
    frame__.stack0_12__->IconEase = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->_o_5__3;
    stack1_0__ = 1;
    frame__.stack0_12__->Appeared = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.5f;
    frame__.stack1_16__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0471:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = this__;
    frame__.stack1_15__ = frame__.stack1_7__->_o_5__3;
    frame__.stack2_2__ = frame__.local1__;
    stack2_3__ = Celeste_OuiChapterPanel_get_OptionsRenderPosition(frame__.stack2_2__);
    stack1_17__ = Celeste_OuiChapterPanel_Option_GetRenderPosition__Microsoft_Xna_Framework_Vector2(frame__.stack1_15__, stack2_3__);
    frame__.stack0_2__->spotlightPosition = stack1_17__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_t2_5__4 = stack1_4__;
    goto IL_04fa;
IL_049c:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = this__;
    stack1_4__ = frame__.stack1_7__->_t2_5__4;
    stack2_4__ = 0.9f;
    stack1_4__ = stack1_4__ * stack2_4__;
    frame__.stack0_2__->spotlightAlpha = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 128.0f;
    frame__.stack2_6__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->_t2_5__4;
    stack2_4__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_6__, stack3_0__);
    stack1_4__ = stack1_4__ * stack2_4__;
    frame__.stack0_2__->spotlightRadius = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_22__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_22__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04db:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack1_4__ = frame__.stack1_7__->_t2_5__4;
    stack2_4__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.5f;
    stack2_4__ = stack2_4__ / stack3_0__;
    stack1_4__ = stack1_4__ + stack2_4__;
    frame__.stack0_0__->_t2_5__4 = stack1_4__;
IL_04fa:
    frame__.stack0_0__ = this__;
    stack0_13__ = frame__.stack0_0__->_t2_5__4;
    stack1_4__ = 1.0f;
    if (stack0_13__ < stack1_4__) goto IL_049c;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.3f;
    frame__.stack1_18__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0521:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0542;
IL_052a:
    frame__.stack0_0__ = this__;
    stack1_22__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_22__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 13;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_053b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0542:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->_o_5__3;
    frame__.stack1_15__ = frame__.stack0_12__;
    stack1_4__ = frame__.stack1_15__->IconEase;
    stack2_4__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 2.0f;
    stack2_4__ = stack2_4__ * stack3_0__;
    stack1_4__ = stack1_4__ + stack2_4__;
    stack2_4__ = stack1_4__;
    local3__ = stack2_4__;
    frame__.stack0_12__->IconEase = stack1_4__;
    stack0_13__ = local3__;
    stack1_4__ = 1.0f;
    if (stack0_13__ < stack1_4__) goto IL_052a;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->_o_5__3;
    stack1_4__ = 1.0f;
    frame__.stack0_12__->IconEase = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_14__ = frame__.stack0_2__->modeAppearWiggler;
    Monocle_Wiggler_Start(frame__.stack0_14__);
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_17__ = frame__.stack1_1__->spotlightPosition;
    stack2_4__ = 0.0f;
    stack3_0__ = 80.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_4__, stack3_0__);
    stack1_17__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_17__, stack2_3__);
    frame__.stack2_5__ = Scan_string3801__;
    stack3_1__ = NULL;
    frame__.stack2_5__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack2_5__, (Celeste_Language*)stack3_1__);
    stack3_0__ = 1.0f;
    stack4_0__ = 0;
    frame__.stack1_19__ = il2c_get_uninitialized_object(Celeste_AreaCompleteTitle);
    Celeste_AreaCompleteTitle__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_Boolean(frame__.stack1_19__, stack1_17__, frame__.stack2_5__, stack3_0__, (bool)stack4_0__);
    frame__.stack0_2__->remixUnlockText = frame__.stack1_19__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = frame__.stack0_2__->remixUnlockText;
    frame__.stack1_20__ = *Celeste_Tags_HUD_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_20__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_15__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_16__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_19__ = frame__.stack1_1__->remixUnlockText;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_16__, (Monocle_Entity*)frame__.stack1_19__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.5f;
    frame__.stack1_21__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_21__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 14;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0601:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_t2_5__4 = stack1_4__;
    goto IL_06a3;
IL_0618:
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 1.0f;
    frame__.stack2_1__ = this__;
    stack2_4__ = frame__.stack2_1__->_t2_5__4;
    stack1_4__ = stack1_4__ - stack2_4__;
    stack2_4__ = 0.5f;
    stack1_4__ = stack1_4__ * stack2_4__;
    frame__.stack0_2__->spotlightAlpha = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = 128.0f;
    stack2_4__ = 128.0f;
    frame__.stack3_3__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->_t2_5__4;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_2__);
    stack2_4__ = stack2_4__ * stack3_0__;
    stack1_4__ = stack1_4__ + stack2_4__;
    frame__.stack0_2__->spotlightRadius = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = frame__.stack0_2__->remixUnlockText;
    stack1_4__ = 1.0f;
    frame__.stack2_6__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->_t2_5__4;
    stack2_4__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_6__, stack3_0__);
    stack1_4__ = stack1_4__ - stack2_4__;
    frame__.stack0_15__->Alpha = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_22__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_22__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 15;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0684:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack1_4__ = frame__.stack1_7__->_t2_5__4;
    stack2_4__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.5f;
    stack2_4__ = stack2_4__ / stack3_0__;
    stack1_4__ = stack1_4__ + stack2_4__;
    frame__.stack0_0__->_t2_5__4 = stack1_4__;
IL_06a3:
    frame__.stack0_0__ = this__;
    stack0_13__ = frame__.stack0_0__->_t2_5__4;
    stack1_4__ = 1.0f;
    if (stack0_13__ < stack1_4__) goto IL_0618;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_15__ = frame__.stack0_2__->remixUnlockText;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_15__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_22__ = NULL;
    frame__.stack0_2__->remixUnlockText = (Celeste_AreaCompleteTitle*)stack1_22__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->_o_5__3;
    stack1_0__ = 0;
    frame__.stack0_12__->Appeared = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_22__ = NULL;
    frame__.stack0_0__->_o_5__3 = (Celeste_OuiChapterPanel_Option*)stack1_22__;
IL_06d8:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<IncrementStatsDisplay>d__65.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<IncrementStatsDisplay>d__65.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<IncrementStatsDisplay>d__65.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65, "Celeste.OuiChapterPanel+<IncrementStatsDisplay>d__65", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65, newModeStats)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65, modeStats)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65, _o_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__IncrementStatsDisplay_d__65, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterPanel

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterPanel.<Leave>d__53

extern /* public sealed */ void Celeste_OuiChapterPanel__Leave_d__53__ctor__System_Int32(Celeste_OuiChapterPanel__Leave_d__53* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterPanel__Leave_d__53_System_IDisposable_Dispose(Celeste_OuiChapterPanel__Leave_d__53* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__Leave_d__53_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__Leave_d__53* this__);
extern /* private sealed */ void Celeste_OuiChapterPanel__Leave_d__53_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__Leave_d__53* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__Leave_d__53_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__Leave_d__53* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterPanel.<Leave>d__53

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<Leave>d__53..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__Leave_d__53__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__Leave_d__53* stack0_0__;
} Celeste_OuiChapterPanel__Leave_d__53__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__Leave_d__53__ctor__System_Int32(Celeste_OuiChapterPanel__Leave_d__53* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__Leave_d__53__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiChapterPanel.<Leave>d__53.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__Leave_d__53_System_IDisposable_Dispose(Celeste_OuiChapterPanel__Leave_d__53* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<Leave>d__53.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__Leave_d__53_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel* local1__;
    Celeste_OuiChapterPanel__Leave_d__53* stack0_0__;
    Celeste_OuiChapterPanel* stack0_2__;
    Celeste_Overworld* stack0_3__;
    Celeste_MountainRenderer* stack0_4__;
    Celeste_OuiChapterPanel* stack1_1__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    Celeste_OuiChapterPanel* stack2_0__;
    Celeste_AreaData* stack2_1__;
} Celeste_OuiChapterPanel__Leave_d__53_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiChapterPanel__Leave_d__53_MoveNext(Celeste_OuiChapterPanel__Leave_d__53* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Single_ local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    int32_t stack1_0__;
    Celeste_AreaKey* stack1_2__;
    Celeste_MountainCamera stack2_2__;
    int32_t stack2_3__;
    System_Nullable_Single_* stack3_0__;
    System_Nullable_Single_ stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__Leave_d__53_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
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
    if (stack0_1__ == 0) goto IL_0013;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_4__ = frame__.stack0_3__->Mountain;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = &frame__.stack1_1__->Area;
    stack1_0__ = stack1_2__->ID;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->Data;
    stack2_2__ = frame__.stack2_1__->MountainIdle;
    stack3_0__ = &local2__;
    memset(stack3_0__, 0x00, sizeof(System_Nullable_Single_));
    stack3_1__ = local2__;
    stack4_0__ = 1;
    stack5_0__ = 0;
    stack0_5__ = Celeste_MountainRenderer_EaseCamera__System_Int32_Celeste_MountainCamera_System_Nullable_Single__System_Boolean_System_Boolean(frame__.stack0_4__, stack1_0__, stack2_2__, stack3_1__, (bool)stack4_0__, (bool)stack5_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_3__ = 1;
    frame__.stack1_3__ = Celeste_OuiChapterPanel_EaseOut__System_Boolean(frame__.stack1_1__, (bool)stack2_3__);
    stack2_3__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<Leave>d__53.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__Leave_d__53_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__Leave_d__53* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterPanel__Leave_d__53_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterPanel__Leave_d__53_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__Leave_d__53* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__Leave_d__53_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<Leave>d__53.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__Leave_d__53_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiChapterPanel__Leave_d__53_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__Leave_d__53_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__Leave_d__53* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__Leave_d__53_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<Leave>d__53.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__Leave_d__53_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__Leave_d__53* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterPanel__Leave_d__53_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterPanel__Leave_d__53_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__Leave_d__53* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__Leave_d__53_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiChapterPanel__Leave_d__53_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__Leave_d__53, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiChapterPanel__Leave_d__53_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiChapterPanel__Leave_d__53_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__Leave_d__53, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterPanel__Leave_d__53_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiChapterPanel__Leave_d__53_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiChapterPanel__Leave_d__53_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiChapterPanel__Leave_d__53_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__Leave_d__53, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterPanel__Leave_d__53_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterPanel__Leave_d__53, "Celeste.OuiChapterPanel+<Leave>d__53", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterPanel__Leave_d__53), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__Leave_d__53, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__Leave_d__53, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__Leave_d__53, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__Leave_d__53, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__Leave_d__53, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterPanel

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterPanel.<StartRoutine>d__56

extern /* public sealed */ void Celeste_OuiChapterPanel__StartRoutine_d__56__ctor__System_Int32(Celeste_OuiChapterPanel__StartRoutine_d__56* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterPanel__StartRoutine_d__56_System_IDisposable_Dispose(Celeste_OuiChapterPanel__StartRoutine_d__56* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__StartRoutine_d__56* this__);
extern /* private sealed */ void Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__StartRoutine_d__56* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__StartRoutine_d__56* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterPanel.<StartRoutine>d__56

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<StartRoutine>d__56..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__StartRoutine_d__56__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__StartRoutine_d__56* stack0_0__;
} Celeste_OuiChapterPanel__StartRoutine_d__56__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__StartRoutine_d__56__ctor__System_Int32(Celeste_OuiChapterPanel__StartRoutine_d__56* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__StartRoutine_d__56__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiChapterPanel.<StartRoutine>d__56.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__StartRoutine_d__56_System_IDisposable_Dispose(Celeste_OuiChapterPanel__StartRoutine_d__56* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<StartRoutine>d__56.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__StartRoutine_d__56_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel* local1__;
    Celeste_OuiChapterPanel__StartRoutine_d__56* stack0_0__;
    Celeste_OuiChapterPanel* stack0_2__;
    Celeste_Overworld* stack0_3__;
    Celeste_Maddy3D* stack0_4__;
    Celeste_MountainRenderer* stack0_5__;
    Celeste_AreaData* stack0_9__;
    System_Action_Scene_Boolean_Action_* stack0_10__;
    System_String* stack0_14__;
    Monocle_RendererList* stack0_16__;
    Celeste_Session* stack0_17__;
    Celeste_OuiChapterPanel* stack1_1__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
    Celeste_Overworld* stack1_7__;
    Celeste_HiresSnow* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    Celeste_OuiChapterPanel__StartRoutine_d__56* stack1_10__;
    System_String* stack1_11__;
    Celeste_OuiChapterPanel* stack2_0__;
    Celeste_AreaData* stack2_1__;
} Celeste_OuiChapterPanel__StartRoutine_d__56_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiChapterPanel__StartRoutine_d__56_MoveNext(Celeste_OuiChapterPanel__StartRoutine_d__56* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_6__;
    Microsoft_Xna_Framework_Color stack0_7__;
    Celeste_AreaKey stack0_8__;
    untyped_ptr stack0_11__;
    bool stack0_12__;
    Celeste_AreaKey* stack0_13__;
    Celeste_AreaMode stack0_15__;
    int32_t stack1_0__;
    Celeste_AreaKey* stack1_2__;
    float stack1_5__;
    Celeste_MountainCamera stack2_2__;
    int32_t stack2_3__;
    untyped_ptr stack2_4__;
    float stack3_0__;
    System_Nullable_Single_ stack3_1__;
    untyped_ptr stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__StartRoutine_d__56_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_00a0;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0154;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->EnteringChapter = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_4__ = frame__.stack0_3__->Maddy;
    stack1_0__ = 0;
    Celeste_Maddy3D_Hide__System_Boolean(frame__.stack0_4__, (bool)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_5__ = frame__.stack0_3__->Mountain;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = &frame__.stack1_1__->Area;
    stack1_0__ = stack1_2__->ID;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->Data;
    stack2_2__ = frame__.stack2_1__->MountainZoom;
    stack3_0__ = 1.0f;
    memset(&stack3_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack3_1__, stack3_0__);
    stack4_0__ = 1;
    stack5_0__ = 0;
    stack0_6__ = Celeste_MountainRenderer_EaseCamera__System_Int32_Celeste_MountainCamera_System_Nullable_Single__System_Boolean_System_Boolean(frame__.stack0_5__, stack1_0__, stack2_2__, stack3_1__, (bool)stack4_0__, (bool)stack5_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_3__ = 0;
    frame__.stack1_3__ = Celeste_OuiChapterPanel_EaseOut__System_Boolean(frame__.stack1_1__, (bool)stack2_3__);
    stack2_3__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.2f;
    frame__.stack1_6__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_7__ = Microsoft_Xna_Framework_Color_get_Black();
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_7__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = frame__.stack0_2__->Area;
    frame__.stack0_9__ = Celeste_AreaData_Get__Celeste_AreaKey(stack0_8__);
    frame__.stack0_10__ = frame__.stack0_9__->Wipe;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack1_1__);
    stack2_3__ = 0;
    stack3_2__ = NULL;
    System_Action_Scene_Boolean_Action__Invoke__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_10__, (Monocle_Scene*)frame__.stack1_7__, (bool)stack2_3__, (System_Action*)stack3_2__);
    stack0_11__ = NULL;
    stack1_0__ = 1;
    stack2_3__ = 1;
    stack0_12__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_11__, (bool)stack1_0__, (bool)stack2_3__);
    stack0_11__ = NULL;
    stack1_0__ = 1;
    stack0_12__ = Celeste_Audio_SetAmbience__System_String_System_Boolean((System_String*)stack0_11__, (bool)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_13__ = &frame__.stack0_2__->Area;
    stack0_1__ = stack0_13__->ID;
    if (stack0_1__ == 0) goto IL_00fb;
    frame__.stack0_2__ = frame__.local1__;
    stack0_13__ = &frame__.stack0_2__->Area;
    stack0_1__ = stack0_13__->ID;
    stack1_0__ = 9;
    if (stack0_1__ != stack1_0__) goto IL_013b;
IL_00fb:
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->checkpoint;
    if (frame__.stack0_14__ != NULL) goto IL_013b;
    frame__.stack0_2__ = frame__.local1__;
    stack0_13__ = &frame__.stack0_2__->Area;
    stack0_15__ = stack0_13__->Mode;
    if (stack0_15__ != 0) goto IL_013b;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_16__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_3__);
    Monocle_RendererList_UpdateLists(frame__.stack0_16__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    frame__.stack0_16__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_3__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack1_1__);
    frame__.stack1_8__ = frame__.stack1_7__->Snow;
    Monocle_RendererList_MoveToFront__Monocle_Renderer(frame__.stack0_16__, (Monocle_Renderer*)frame__.stack1_8__);
IL_013b:
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.5f;
    frame__.stack1_9__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0154:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = frame__.stack0_2__->Area;
    frame__.stack1_10__ = this__;
    frame__.stack1_11__ = frame__.stack1_10__->checkpoint;
    stack2_4__ = NULL;
    frame__.stack0_17__ = il2c_get_uninitialized_object(Celeste_Session);
    Celeste_Session__ctor__Celeste_AreaKey_System_String_Celeste_AreaStats(frame__.stack0_17__, stack0_8__, frame__.stack1_11__, (Celeste_AreaStats*)stack2_4__);
    stack1_0__ = 0;
    Celeste_LevelEnter_Go__Celeste_Session_System_Boolean(frame__.stack0_17__, (bool)stack1_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<StartRoutine>d__56.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__StartRoutine_d__56* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__StartRoutine_d__56* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<StartRoutine>d__56.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__StartRoutine_d__56* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<StartRoutine>d__56.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__StartRoutine_d__56* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__StartRoutine_d__56* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiChapterPanel__StartRoutine_d__56_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__StartRoutine_d__56, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiChapterPanel__StartRoutine_d__56_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__StartRoutine_d__56, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiChapterPanel__StartRoutine_d__56_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__StartRoutine_d__56, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterPanel__StartRoutine_d__56_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterPanel__StartRoutine_d__56, "Celeste.OuiChapterPanel+<StartRoutine>d__56", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterPanel__StartRoutine_d__56), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__StartRoutine_d__56, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__StartRoutine_d__56, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__StartRoutine_d__56, checkpoint)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__StartRoutine_d__56, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__StartRoutine_d__56, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__StartRoutine_d__56, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiChapterPanel

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterPanel.<SwapRoutine>d__58

extern /* public sealed */ void Celeste_OuiChapterPanel__SwapRoutine_d__58__ctor__System_Int32(Celeste_OuiChapterPanel__SwapRoutine_d__58* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterPanel__SwapRoutine_d__58_System_IDisposable_Dispose(Celeste_OuiChapterPanel__SwapRoutine_d__58* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__SwapRoutine_d__58* this__);
extern /* private sealed */ void Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__SwapRoutine_d__58* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__SwapRoutine_d__58* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiChapterPanel.<SwapRoutine>d__58

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<SwapRoutine>d__58..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__SwapRoutine_d__58__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__SwapRoutine_d__58* stack0_0__;
} Celeste_OuiChapterPanel__SwapRoutine_d__58__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__SwapRoutine_d__58__ctor__System_Int32(Celeste_OuiChapterPanel__SwapRoutine_d__58* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__SwapRoutine_d__58__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiChapterPanel.<SwapRoutine>d__58.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__SwapRoutine_d__58_System_IDisposable_Dispose(Celeste_OuiChapterPanel__SwapRoutine_d__58* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<SwapRoutine>d__58.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_OuiChapterPanel__SwapRoutine_d__58_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__SwapRoutine_d__58_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel* local1__;
    System_String* item;
    Celeste_OuiChapterPanel__SwapRoutine_d__58* stack0_0__;
    Celeste_OuiChapterPanel* stack0_2__;
    Celeste_SaveData* stack0_7__;
    System_Collections_Generic_HashSet_String_* stack0_8__;
    System_Collections_Generic_List_OuiChapterPanel_Option_* stack0_10__;
    Celeste_OuiChapterPanel_Option* stack0_11__;
    System_String* stack0_12__;
    Celeste_AreaStats* stack0_13__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_14__;
    Celeste_AreaModeStats* stack0_15__;
    Celeste_OuiChapterPanel* stack1_1__;
    Celeste_OuiChapterPanel__SwapRoutine_d__58* stack1_4__;
    System_Collections_Generic_HashSet_String_* stack1_6__;
    System_Collections_Generic_List_OuiChapterPanel_Option_* stack1_7__;
    Celeste_OuiChapterPanel_Option* stack1_9__;
    Celeste_OuiChapterPanel__SwapRoutine_d__58* stack2_0__;
    Celeste_OuiChapterPanel_Option* stack2_3__;
    Celeste_OuiChapterPanel* stack2_4__;
    System_Collections_Generic_List_OuiChapterPanel_Option_* stack2_5__;
    Monocle_Ease_Easer* stack3_0__;
    Celeste_OuiChapterPanel_Option* stack3_2__;
    Celeste_OuiChapterPanel* stack3_3__;
    System_String* stack3_5__;
    Monocle_Atlas* stack3_6__;
    Monocle_MTexture* stack3_7__;
    System_Random* stack3_8__;
    Celeste_OuiChapterPanel__SwapRoutine_d__58* stack4_0__;
    System_String* stack4_2__;
    Monocle_Atlas* stack4_4__;
    Monocle_MTexture* stack4_5__;
    System_Random* stack4_7__;
    Monocle_Ease_Easer* stack4_10__;
    System_String* stack5_2__;
    System_Random* stack5_4__;
    Celeste_OuiChapterPanel__SwapRoutine_d__58* stack5_5__;
    Celeste_OuiChapterPanel__SwapRoutine_d__58* stack6_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_HashSet_String__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const System_Collections_Generic_HashSet_String__Enumerator* stack0_9___value_ptr__;
} Celeste_OuiChapterPanel__SwapRoutine_d__58_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiChapterPanel__SwapRoutine_d__58_MoveNext(Celeste_OuiChapterPanel__SwapRoutine_d__58* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile int32_t siblings = 0;
    volatile System_Collections_Generic_HashSet_String__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile int32_t i = 0;
    volatile int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_HashSet_String__Enumerator* stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float stack0_5__;
    bool stack0_6__;
    System_Collections_Generic_HashSet_String__Enumerator stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    int32_t stack1_0__;
    float stack1_2__;
    bool stack1_3__;
    Celeste_AreaKey stack1_5__;
    untyped_ptr stack1_8__;
    Celeste_AreaKey* stack1_10__;
    Celeste_AreaMode stack1_11__;
    float stack2_1__;
    int32_t stack2_2__;
    float stack3_1__;
    Celeste_AreaKey stack3_4__;
    int32_t stack3_9__;
    Microsoft_Xna_Framework_Vector2 stack3_10__;
    float stack4_1__;
    Microsoft_Xna_Framework_Color stack4_3__;
    untyped_ptr stack4_6__;
    int32_t stack4_8__;
    Microsoft_Xna_Framework_Vector2 stack4_9__;
    float stack5_0__;
    untyped_ptr stack5_1__;
    int32_t stack5_3__;
    int32_t stack6_0__;
    float stack6_1__;
    float stack7_0__;
    int32_t stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__SwapRoutine_d__58_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 38, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_HashSet_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_HashSet_String__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0095;
    if ((uint32_t)stack0_1__ == 2u) goto IL_03cd;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->height;
    frame__.stack0_0__->_fromHeight_5__2 = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->selectingMode;
    if (stack1_3__ != false) goto IL_0046;
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = Celeste_OuiChapterPanel_GetModeHeight(frame__.stack1_1__);
    goto IL_004b;
IL_0046:
    stack1_0__ = 730;
IL_004b:
    frame__.stack0_0__->_toHeight_5__3 = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->resizing = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->_fromHeight_5__2;
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->_toHeight_5__3;
    stack2_1__ = (float)stack2_2__;
    Celeste_OuiChapterPanel_PlayExpandSfx__System_Single_System_Single(frame__.stack0_2__, stack1_2__, stack2_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 800.0f;
    frame__.stack0_0__->_offset_5__4 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_p2_5__5 = stack1_2__;
    goto IL_010a;
IL_0085:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0095:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = &frame__.stack0_2__->contentOffset;
    stack1_2__ = 440.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_offset_5__4;
    frame__.stack3_0__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p2_5__5;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_0__, stack4_1__);
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack0_4__->X = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->_fromHeight_5__2;
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->_toHeight_5__3;
    stack2_1__ = (float)stack2_2__;
    frame__.stack3_0__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p2_5__5;
    stack5_0__ = 0.5f;
    stack4_1__ = stack4_1__ * stack5_0__;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_0__, stack4_1__);
    stack1_2__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_2__, stack2_1__, stack3_1__);
    frame__.stack0_2__->height = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->_p2_5__5;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 4.0f;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_0__->_p2_5__5 = stack1_2__;
IL_010a:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_p2_5__5;
    stack1_2__ = 1.0f;
    if (stack0_5__ < stack1_2__) goto IL_0085;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_3__ = frame__.stack1_1__->selectingMode;
    stack2_2__ = 0;
    stack1_0__ = (int32_t)stack1_3__ == (int32_t)stack2_2__;
    frame__.stack0_2__->selectingMode = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = frame__.stack0_2__->selectingMode;
    if (stack0_6__ != false) goto IL_0392;
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_5__ = frame__.stack1_1__->Area;
    frame__.stack0_8__ = Celeste_SaveData_GetCheckpoints__Celeste_AreaKey(frame__.stack0_7__, stack1_5__);
    frame__.stack1_6__ = frame__.stack0_8__;
    stack1_0__ = System_Collections_Generic_HashSet_String__get_Count(frame__.stack1_6__);
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ + stack2_2__;
    siblings = stack1_0__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->checkpoints;
    System_Collections_Generic_List_OuiChapterPanel_Option__Clear(frame__.stack1_7__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->checkpoints;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_OuiChapterPanel_Option);
    Celeste_OuiChapterPanel_Option__ctor(frame__.stack2_3__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.stack4_2__ = Scan_string3804__;
    stack5_1__ = NULL;
    frame__.stack4_2__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack4_2__, (Celeste_Language*)stack5_1__);
    frame__.stack3_2__->Label = frame__.stack4_2__;
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.stack4_2__ = Scan_string3805__;
    stack4_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_2__);
    frame__.stack3_2__->BgColor = stack4_3__;
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.stack4_4__ = *Celeste_GFX_Gui_REF__;
    frame__.stack5_2__ = Scan_string3806__;
    frame__.stack4_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack4_4__, frame__.stack5_2__);
    frame__.stack3_2__->Icon = frame__.stack4_5__;
    frame__.stack3_2__ = frame__.stack2_3__;
    stack4_6__ = NULL;
    frame__.stack3_2__->CheckpointLevelName = (System_String*)stack4_6__;
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.stack4_7__ = *Monocle_Calc_Random_REF__;
    stack5_3__ = -1;
    stack6_0__ = 1;
    stack4_8__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack4_7__, stack5_3__, stack6_0__);
    stack4_1__ = (float)stack4_8__;
    frame__.stack5_4__ = *Monocle_Calc_Random_REF__;
    stack6_1__ = 0.05f;
    stack7_0__ = 0.2f;
    stack5_0__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack5_4__, stack6_1__, stack7_0__);
    stack4_1__ = stack4_1__ * stack5_0__;
    frame__.stack3_2__->CheckpointRotation = stack4_1__;
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.stack4_7__ = *Monocle_Calc_Random_REF__;
    stack5_3__ = -16;
    stack6_0__ = 16;
    stack4_8__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack4_7__, stack5_3__, stack6_0__);
    stack4_1__ = (float)stack4_8__;
    frame__.stack5_4__ = *Monocle_Calc_Random_REF__;
    stack6_0__ = -16;
    stack7_1__ = 16;
    stack5_3__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack5_4__, stack6_0__, stack7_1__);
    stack5_0__ = (float)stack5_3__;
    memset(&stack4_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_9__, stack4_1__, stack5_0__);
    frame__.stack3_2__->CheckpointOffset = stack4_9__;
    frame__.stack3_2__ = frame__.stack2_3__;
    stack4_8__ = 0;
    frame__.stack3_2__->Large = (bool)stack4_8__;
    frame__.stack3_2__ = frame__.stack2_3__;
    stack4_8__ = siblings;
    frame__.stack3_2__->Siblings = stack4_8__;
    System_Collections_Generic_List_OuiChapterPanel_Option__Add__Celeste_OuiChapterPanel_Option(frame__.stack1_7__, frame__.stack2_3__);
    stack0_9__ = System_Collections_Generic_HashSet_String__GetEnumerator(frame__.stack0_8__);
    local3__ = stack0_9__;
    il2c_try(nest0, Celeste_OuiChapterPanel__SwapRoutine_d__58_MoveNext_ExceptionFilter0__)
    {
        goto IL_02b7;
    IL_020f:
        stack0_3__ = &local3__;
        frame__.stack0_12__ = System_Collections_Generic_HashSet_String__Enumerator_get_Current(stack0_3__);
        frame__.item = frame__.stack0_12__;
        frame__.stack0_2__ = frame__.local1__;
        frame__.stack0_10__ = frame__.stack0_2__->checkpoints;
        frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_OuiChapterPanel_Option);
        Celeste_OuiChapterPanel_Option__ctor(frame__.stack1_9__);
        frame__.stack2_3__ = frame__.stack1_9__;
        frame__.stack3_3__ = frame__.local1__;
        stack3_4__ = frame__.stack3_3__->Area;
        frame__.stack4_2__ = frame__.item;
        frame__.stack3_5__ = Celeste_AreaData_GetCheckpointName__Celeste_AreaKey_System_String(stack3_4__, frame__.stack4_2__);
        frame__.stack2_3__->Label = frame__.stack3_5__;
        frame__.stack2_3__ = frame__.stack1_9__;
        frame__.stack3_6__ = *Celeste_GFX_Gui_REF__;
        frame__.stack4_2__ = Scan_string3807__;
        frame__.stack3_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack3_6__, frame__.stack4_2__);
        frame__.stack2_3__->Icon = frame__.stack3_7__;
        frame__.stack2_3__ = frame__.stack1_9__;
        frame__.stack3_5__ = frame__.item;
        frame__.stack2_3__->CheckpointLevelName = frame__.stack3_5__;
        frame__.stack2_3__ = frame__.stack1_9__;
        frame__.stack3_8__ = *Monocle_Calc_Random_REF__;
        stack4_8__ = -1;
        stack5_3__ = 1;
        stack3_9__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack3_8__, stack4_8__, stack5_3__);
        stack3_1__ = (float)stack3_9__;
        frame__.stack4_7__ = *Monocle_Calc_Random_REF__;
        stack5_0__ = 0.05f;
        stack6_1__ = 0.2f;
        stack4_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack4_7__, stack5_0__, stack6_1__);
        stack3_1__ = stack3_1__ * stack4_1__;
        frame__.stack2_3__->CheckpointRotation = stack3_1__;
        frame__.stack2_3__ = frame__.stack1_9__;
        frame__.stack3_8__ = *Monocle_Calc_Random_REF__;
        stack4_8__ = -16;
        stack5_3__ = 16;
        stack3_9__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack3_8__, stack4_8__, stack5_3__);
        stack3_1__ = (float)stack3_9__;
        frame__.stack4_7__ = *Monocle_Calc_Random_REF__;
        stack5_3__ = -16;
        stack6_0__ = 16;
        stack4_8__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack4_7__, stack5_3__, stack6_0__);
        stack4_1__ = (float)stack4_8__;
        memset(&stack3_10__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_10__, stack3_1__, stack4_1__);
        frame__.stack2_3__->CheckpointOffset = stack3_10__;
        frame__.stack2_3__ = frame__.stack1_9__;
        stack3_9__ = 0;
        frame__.stack2_3__->Large = (bool)stack3_9__;
        frame__.stack2_3__ = frame__.stack1_9__;
        stack3_9__ = siblings;
        frame__.stack2_3__->Siblings = stack3_9__;
        System_Collections_Generic_List_OuiChapterPanel_Option__Add__Celeste_OuiChapterPanel_Option(frame__.stack0_10__, frame__.stack1_9__);
    IL_02b7:
        stack0_3__ = &local3__;
        stack0_6__ = System_Collections_Generic_HashSet_String__Enumerator_MoveNext(stack0_3__);
        if (stack0_6__ != false) goto IL_020f;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local3__;
        System_Collections_Generic_HashSet_String__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_02d3);
    }
    il2c_end_try(nest0);
IL_02d3:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->RealStats;
    frame__.stack0_14__ = frame__.stack0_13__->Modes;
    frame__.stack1_1__ = frame__.local1__;
    stack1_10__ = &frame__.stack1_1__->Area;
    stack1_11__ = stack1_10__->Mode;
    frame__.stack0_15__ = il2c_array_item(frame__.stack0_14__, Celeste_AreaModeStats*, stack1_11__);
    stack0_6__ = frame__.stack0_15__->Completed;
    if (stack0_6__ != false) goto IL_0351;
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    stack0_6__ = frame__.stack0_7__->DebugMode;
    if (stack0_6__ != false) goto IL_0351;
    frame__.stack0_7__ = *Celeste_SaveData_Instance_REF__;
    stack0_6__ = frame__.stack0_7__->CheatMode;
    if (stack0_6__ != false) goto IL_0351;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->checkpoints;
    stack1_0__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Count(frame__.stack1_7__);
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ - stack2_2__;
    Celeste_OuiChapterPanel_set_option__System_Int32(frame__.stack0_2__, stack1_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_033e;
IL_0321:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = Celeste_OuiChapterPanel_get_options(frame__.stack0_2__);
    stack1_0__ = i;
    frame__.stack0_11__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Item__System_Int32(frame__.stack0_10__, stack1_0__);
    stack1_2__ = 1.0f;
    frame__.stack0_11__->CheckpointSlideOut = stack1_2__;
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_033e:
    stack0_1__ = i;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->checkpoints;
    stack1_0__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Count(frame__.stack1_7__);
    stack2_2__ = 1;
    stack1_0__ = stack1_0__ - stack2_2__;
    if (stack0_1__ < stack1_0__) goto IL_0321;
    goto IL_0358;
IL_0351:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    Celeste_OuiChapterPanel_set_option__System_Int32(frame__.stack0_2__, stack1_0__);
IL_0358:
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_0383;
IL_035d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = Celeste_OuiChapterPanel_get_options(frame__.stack0_2__);
    stack1_0__ = j;
    frame__.stack0_11__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Item__System_Int32(frame__.stack0_10__, stack1_0__);
    stack1_0__ = j;
    frame__.stack2_4__ = frame__.local1__;
    frame__.stack2_5__ = Celeste_OuiChapterPanel_get_options(frame__.stack2_4__);
    stack2_2__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Count(frame__.stack2_5__);
    stack3_9__ = 1;
    Celeste_OuiChapterPanel_Option_SlideTowards__System_Int32_System_Int32_System_Boolean(frame__.stack0_11__, stack1_0__, stack2_2__, (bool)stack3_9__);
    stack0_1__ = j;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    j = stack0_1__;
IL_0383:
    stack0_1__ = j;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = Celeste_OuiChapterPanel_get_options(frame__.stack1_1__);
    stack1_0__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Count(frame__.stack1_7__);
    if (stack0_1__ < stack1_0__) goto IL_035d;
IL_0392:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = Celeste_OuiChapterPanel_get_options(frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_0__ = Celeste_OuiChapterPanel_get_option(frame__.stack1_1__);
    frame__.stack0_11__ = System_Collections_Generic_List_OuiChapterPanel_Option__get_Item__System_Int32(frame__.stack0_10__, stack1_0__);
    stack1_2__ = 1.0f;
    frame__.stack0_11__->Pop = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_p2_5__5 = stack1_2__;
    goto IL_0458;
IL_03bd:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03cd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->_fromHeight_5__2;
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->_toHeight_5__3;
    stack2_1__ = (float)stack2_2__;
    frame__.stack3_0__ = *Monocle_Ease_CubeOut_REF__;
    stack4_1__ = 1.0f;
    stack5_0__ = 0.5f;
    frame__.stack6_2__ = this__;
    stack6_1__ = frame__.stack6_2__->_p2_5__5;
    stack7_0__ = 0.5f;
    stack6_1__ = stack6_1__ * stack7_0__;
    stack5_0__ = stack5_0__ + stack6_1__;
    stack4_1__ = System_Math_Min__System_Single_System_Single(stack4_1__, stack5_0__);
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_0__, stack4_1__);
    stack1_2__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_2__, stack2_1__, stack3_1__);
    frame__.stack0_2__->height = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = &frame__.stack0_2__->contentOffset;
    stack1_2__ = 440.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_offset_5__4;
    stack3_1__ = 1.0f;
    frame__.stack4_10__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack5_5__ = this__;
    stack5_0__ = frame__.stack5_5__->_p2_5__5;
    stack4_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack4_10__, stack5_0__);
    stack3_1__ = stack3_1__ - stack4_1__;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_1__;
    stack0_4__->X = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->_p2_5__5;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 4.0f;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_0__->_p2_5__5 = stack1_2__;
IL_0458:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_p2_5__5;
    stack1_2__ = 1.0f;
    if (stack0_5__ < stack1_2__) goto IL_03bd;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = &frame__.stack0_2__->contentOffset;
    stack1_2__ = 440.0f;
    stack0_4__->X = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = this__;
    stack1_0__ = frame__.stack1_4__->_toHeight_5__3;
    stack1_2__ = (float)stack1_0__;
    frame__.stack0_2__->height = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Focused = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->resizing = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<SwapRoutine>d__58.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__SwapRoutine_d__58* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterPanel__SwapRoutine_d__58* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<SwapRoutine>d__58.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_IEnumerator_Reset(Celeste_OuiChapterPanel__SwapRoutine_d__58* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiChapterPanel.<SwapRoutine>d__58.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiChapterPanel__SwapRoutine_d__58* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterPanel__SwapRoutine_d__58* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiChapterPanel__SwapRoutine_d__58_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__SwapRoutine_d__58, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiChapterPanel__SwapRoutine_d__58_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__SwapRoutine_d__58, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiChapterPanel__SwapRoutine_d__58_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiChapterPanel__SwapRoutine_d__58, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiChapterPanel__SwapRoutine_d__58_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiChapterPanel__SwapRoutine_d__58, "Celeste.OuiChapterPanel+<SwapRoutine>d__58", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiChapterPanel__SwapRoutine_d__58), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__SwapRoutine_d__58, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiChapterPanel__SwapRoutine_d__58, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__SwapRoutine_d__58, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__SwapRoutine_d__58, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiChapterPanel__SwapRoutine_d__58, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
