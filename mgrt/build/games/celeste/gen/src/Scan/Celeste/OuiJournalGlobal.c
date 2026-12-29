// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournalGlobal

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournalGlobal

///////////////////////////////////////
// [3] Celeste.OuiJournalGlobal..ctor(Celeste.OuiJournal)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalGlobal__ctor__Celeste_OuiJournal_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Celeste_Stat)* local0__;
    System_String* text;
    System_String* text2;
    System_String* text3;
    Celeste_OuiJournalGlobal* stack0_0__;
    System_Type* stack0_2__;
    System_Array* stack0_3__;
    il2c_arraytype(Celeste_Stat)* stack0_4__;
    Celeste_SaveData* stack0_6__;
    Celeste_Settings* stack0_9__;
    System_String* stack0_12__;
    Celeste_OuiJournalPage_Table* stack0_13__;
    Celeste_OuiJournalPage_Row* stack0_14__;
    Celeste_OuiJournal* stack1_0__;
    System_String* stack1_1__;
    Celeste_OuiJournalPage_Table* stack1_2__;
    il2c_arraytype(Celeste_Stat)* stack1_3__;
    Celeste_OuiJournalPage_Row* stack1_6__;
    Celeste_OuiJournalPage_TextCell* stack1_7__;
    System_String* stack2_0__;
    Celeste_OuiJournalPage_TextCell* stack2_1__;
    Celeste_OuiJournalGlobal* stack4_1__;
    Celeste_OuiJournalGlobal* stack5_0__;
} Celeste_OuiJournalGlobal__ctor__Celeste_OuiJournal_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalGlobal__ctor__Celeste_OuiJournal(Celeste_OuiJournalGlobal* this__, Celeste_OuiJournal* journal)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    Celeste_Stat value;
    memset(&value, 0x00, sizeof value);
    int32_t num = 0;
    int32_t num2 = 0;
    int64_t local8__ = 0LL;
    wchar_t local9__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_1__;
    int32_t stack0_5__;
    bool stack0_7__;
    Celeste_Stat stack0_8__;
    int64_t stack0_10__;
    int64_t* stack0_11__;
    wchar_t stack0_15__;
    wchar_t* stack0_16__;
    uintptr_t stack1_4__;
    int32_t stack1_5__;
    untyped_ptr stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack2_5__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    untyped_ptr stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_2__;
    Microsoft_Xna_Framework_Color stack5_1__;
    float stack5_2__;
    float stack6_0__;
    int32_t stack6_1__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalGlobal__ctor__Celeste_OuiJournal_EXECUTION_FRAME__ frame__ =
        { NULL, 23 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = journal;
    Celeste_OuiJournalPage__ctor__Celeste_OuiJournal((Celeste_OuiJournalPage*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string541__;
    frame__.stack0_0__->PageTexture = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_Table);
    Celeste_OuiJournalPage_Table__ctor(frame__.stack1_2__);
    frame__.stack2_0__ = Scan_string18__;
    stack3_0__ = 1.0f;
    stack4_0__ = 0.5f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack4_0__ = 1.0f;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->TextColor;
    stack6_0__ = 700.0f;
    stack7_0__ = 0;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack2_1__, frame__.stack2_0__, stack3_1__, stack4_0__, stack5_1__, stack6_0__, (bool)stack7_0__);
    frame__.stack1_2__ = Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(frame__.stack1_2__, (Celeste_OuiJournalPage_Cell*)frame__.stack2_1__);
    frame__.stack2_0__ = Scan_string3904__;
    stack3_2__ = NULL;
    frame__.stack2_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack2_0__, (Celeste_Language*)stack3_2__);
    stack3_0__ = 0.5f;
    stack4_0__ = 0.5f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack4_0__ = 1.0f;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->TextColor;
    stack6_0__ = 48.0f;
    stack7_0__ = 1;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack2_1__, frame__.stack2_0__, stack3_1__, stack4_0__, stack5_1__, stack6_0__, (bool)stack7_0__);
    frame__.stack1_2__ = Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(frame__.stack1_2__, (Celeste_OuiJournalPage_Cell*)frame__.stack2_1__);
    frame__.stack2_0__ = Scan_string18__;
    stack3_0__ = 1.0f;
    stack4_0__ = 0.5f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack4_0__ = 0.7f;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->TextColor;
    stack6_0__ = 700.0f;
    stack7_0__ = 0;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack2_1__, frame__.stack2_0__, stack3_1__, stack4_0__, stack5_1__, stack6_0__, (bool)stack7_0__);
    frame__.stack1_2__ = Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(frame__.stack1_2__, (Celeste_OuiJournalPage_Cell*)frame__.stack2_1__);
    frame__.stack0_0__->table = frame__.stack1_2__;
    stack0_1__.type__ = il2c_typeof(Celeste_Stat);
    frame__.stack0_2__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_1__);
    frame__.stack0_3__ = System_Enum_GetValues__System_Type(frame__.stack0_2__);
    frame__.stack0_4__ = (il2c_arraytype(Celeste_Stat)*)mgrt_array_isinst(frame__.stack0_3__, il2c_typeof(Celeste_Stat), true);
    frame__.local0__ = frame__.stack0_4__;
    stack0_5__ = 0;
    local1__ = stack0_5__;
    goto IL_01fe;
IL_00cc:
    frame__.stack0_4__ = frame__.local0__;
    stack1_5__ = local1__;
    stack0_5__ = (int32_t)il2c_array_item(frame__.stack0_4__, Celeste_Stat, stack1_5__);
    value = (Celeste_Stat)stack0_5__;
    frame__.stack0_6__ = *Celeste_SaveData_Instance_REF__;
    stack0_7__ = frame__.stack0_6__->CheatMode;
    if (stack0_7__ != false) goto IL_0118;
    frame__.stack0_6__ = *Celeste_SaveData_Instance_REF__;
    stack0_7__ = frame__.stack0_6__->DebugMode;
    if (stack0_7__ != false) goto IL_0118;
    stack0_8__ = value;
    stack1_5__ = 3;
    if (stack0_8__ != stack1_5__) goto IL_00fd;
    frame__.stack0_6__ = *Celeste_SaveData_Instance_REF__;
    stack0_5__ = Celeste_SaveData_get_TotalHeartGems(frame__.stack0_6__);
    stack1_5__ = 16;
    if (stack0_5__ < stack1_5__) goto IL_01fa;
IL_00fd:
    stack0_8__ = value;
    stack1_5__ = 6;
    if (stack0_8__ == stack1_5__) goto IL_0109;
    stack0_8__ = value;
    stack1_5__ = 5;
    if (stack0_8__ == stack1_5__) goto IL_0109;
    stack0_8__ = value;
    stack1_5__ = 4;
    if (stack0_8__ != stack1_5__) goto IL_0118;
IL_0109:
    frame__.stack0_9__ = *Celeste_Settings_Instance_REF__;
    stack0_7__ = frame__.stack0_9__->Pico8OnMainMenu;
    if (stack0_7__ == false) goto IL_01fa;
IL_0118:
    stack0_8__ = value;
    stack0_10__ = Celeste_Stats_Global__Celeste_Stat(stack0_8__);
    local8__ = stack0_10__;
    stack0_11__ = &local8__;
    frame__.stack0_12__ = System_Int64_ToString(stack0_11__);
    frame__.text = frame__.stack0_12__;
    stack0_8__ = value;
    frame__.stack0_12__ = Celeste_Stats_Name__Celeste_Stat(stack0_8__);
    frame__.text2 = frame__.stack0_12__;
    frame__.stack0_12__ = Scan_string18__;
    frame__.text3 = frame__.stack0_12__;
    frame__.stack0_12__ = frame__.text;
    stack0_5__ = System_String_get_Length(frame__.stack0_12__);
    stack1_5__ = 1;
    stack0_5__ = stack0_5__ - stack1_5__;
    num = stack0_5__;
    stack0_5__ = 0;
    num2 = stack0_5__;
    goto IL_0187;
IL_0146:
    frame__.stack0_12__ = frame__.text;
    stack1_5__ = num;
    stack0_15__ = System_String_get_Chars__System_Int32(frame__.stack0_12__, stack1_5__);
    local9__ = stack0_15__;
    stack0_16__ = &local9__;
    stack0_15__ = *stack0_16__;
    stack1_5__ = 1;
    frame__.stack0_12__ = System_String__ctor__System_Char_System_Int32(stack0_15__, stack1_5__);
    stack1_5__ = num2;
    stack2_5__ = 0;
    if (stack1_5__ <= stack2_5__) goto IL_0164;
    stack1_5__ = num2;
    stack2_5__ = 3;
    stack1_5__ = stack1_5__ % stack2_5__;
    if (stack1_5__ == 0) goto IL_016b;
IL_0164:
    frame__.stack1_1__ = Scan_string18__;
    goto IL_0170;
IL_016b:
    frame__.stack1_1__ = Scan_string251__;
IL_0170:
    frame__.stack2_0__ = frame__.text3;
    frame__.stack0_12__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_12__, frame__.stack1_1__, frame__.stack2_0__);
    frame__.text3 = frame__.stack0_12__;
    stack0_5__ = num;
    stack1_5__ = 1;
    stack0_5__ = stack0_5__ - stack1_5__;
    num = stack0_5__;
    stack0_5__ = num2;
    stack1_5__ = 1;
    stack0_5__ = stack0_5__ + stack1_5__;
    num2 = stack0_5__;
IL_0187:
    stack0_5__ = num;
    stack1_5__ = 0;
    if (stack0_5__ >= stack1_5__) goto IL_0146;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->table;
    frame__.stack0_14__ = Celeste_OuiJournalPage_Table_AddRow(frame__.stack0_13__);
    frame__.stack1_6__ = frame__.stack0_14__;
    frame__.stack2_0__ = frame__.text2;
    stack3_0__ = 1.0f;
    stack4_0__ = 0.5f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack4_0__ = 0.7f;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->TextColor;
    stack6_0__ = 0.0f;
    stack7_0__ = 0;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack2_1__, frame__.stack2_0__, stack3_1__, stack4_0__, stack5_1__, stack6_0__, (bool)stack7_0__);
    frame__.stack1_6__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack1_6__, (Celeste_OuiJournalPage_Cell*)frame__.stack2_1__);
    frame__.stack1_6__ = frame__.stack0_14__;
    stack2_2__ = NULL;
    frame__.stack1_6__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack1_6__, (Celeste_OuiJournalPage_Cell*)stack2_2__);
    frame__.stack1_1__ = frame__.text3;
    stack2_3__ = 0.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_3__, stack3_0__);
    stack3_0__ = 0.8f;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->TextColor;
    stack5_2__ = 0.0f;
    stack6_1__ = 0;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_7__, frame__.stack1_1__, stack2_4__, stack3_0__, stack4_2__, stack5_2__, (bool)stack6_1__);
    frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_7__);
IL_01fa:
    stack0_5__ = local1__;
    stack1_5__ = 1;
    stack0_5__ = stack0_5__ + stack1_5__;
    local1__ = stack0_5__;
IL_01fe:
    stack0_5__ = local1__;
    frame__.stack1_3__ = frame__.local0__;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_5__ < stack1_5__) goto IL_00cc;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournalGlobal.Redraw(Monocle.VirtualRenderTarget)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalGlobal_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalGlobal* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_1__;
    Celeste_OuiJournalPage_Table* stack0_2__;
    Monocle_VirtualRenderTarget* stack1_0__;
} Celeste_OuiJournalGlobal_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalGlobal_Redraw__Monocle_VirtualRenderTarget(Celeste_OuiJournalGlobal* this__, Monocle_VirtualRenderTarget* buffer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Matrix_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    untyped_ptr stack2_0__;
    float stack2_1__;
    untyped_ptr stack3_0__;
    untyped_ptr stack4_0__;
    untyped_ptr stack5_0__;
    untyped_ptr stack6_0__;
    System_Nullable_Matrix_* stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalGlobal_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = buffer;
    Celeste_OuiJournalPage_Redraw__Monocle_VirtualRenderTarget((Celeste_OuiJournalPage*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    stack1_1__ = 0;
    stack2_0__ = NULL;
    stack3_0__ = NULL;
    stack4_0__ = NULL;
    stack5_0__ = NULL;
    stack6_0__ = NULL;
    stack7_0__ = &local0__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_1__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_1__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_0__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_0__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->table;
    stack1_2__ = 60.0f;
    stack2_1__ = 20.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_1__);
    Celeste_OuiJournalPage_Table_Render__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_3__);
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiJournalGlobal_VTABLE_DECL__ Celeste_OuiJournalGlobal_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_VirtualRenderTarget*))Celeste_OuiJournalGlobal_Redraw__Monocle_VirtualRenderTarget,
    (void (*)(void*))Celeste_OuiJournalPage_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournalGlobal, "Celeste.OuiJournalGlobal", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournalGlobal), Celeste_OuiJournalPage, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalGlobal, table)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
