// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournalCover

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournalCover

///////////////////////////////////////
// [3] Celeste.OuiJournalCover..ctor(Celeste.OuiJournal)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalCover__ctor__Celeste_OuiJournal_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalCover* stack0_0__;
    Celeste_OuiJournal* stack1_0__;
    System_String* stack1_1__;
} Celeste_OuiJournalCover__ctor__Celeste_OuiJournal_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalCover__ctor__Celeste_OuiJournal(Celeste_OuiJournalCover* this__, Celeste_OuiJournal* journal)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalCover__ctor__Celeste_OuiJournal_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = journal;
    Celeste_OuiJournalPage__ctor__Celeste_OuiJournal((Celeste_OuiJournalPage*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string3898__;
    frame__.stack0_0__->PageTexture = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournalCover.Redraw(Monocle.VirtualRenderTarget)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalCover_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    Celeste_OuiJournalCover* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_1__;
    System_String* stack0_2__;
    Celeste_SaveData* stack0_4__;
    Celeste_Language* stack0_5__;
    Monocle_VirtualRenderTarget* stack1_0__;
    System_String* stack1_3__;
    Celeste_SaveData* stack1_4__;
} Celeste_OuiJournalCover_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalCover_Redraw__Monocle_VirtualRenderTarget(Celeste_OuiJournalCover* this__, Monocle_VirtualRenderTarget* buffer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Matrix_ local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_6__;
    int32_t stack1_1__;
    untyped_ptr stack1_2__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    untyped_ptr stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    untyped_ptr stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    untyped_ptr stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Color stack4_2__;
    untyped_ptr stack5_0__;
    float stack5_1__;
    untyped_ptr stack6_0__;
    System_Nullable_Matrix_* stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalCover_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    stack7_0__ = &local1__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local1__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_1__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_1__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_0__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_0__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    frame__.stack0_2__ = Scan_string3899__;
    stack1_2__ = NULL;
    frame__.stack0_2__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_2__, (Celeste_Language*)stack1_2__);
    frame__.text = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.text;
    stack0_3__ = System_String_get_Length(frame__.stack0_2__);
    stack1_1__ = 0;
    if (stack0_3__ <= stack1_1__) goto IL_0041;
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_3__ = Scan_string219__;
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_3__);
    frame__.text = frame__.stack0_2__;
IL_0041:
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_4__ == NULL) goto IL_0070;
    frame__.stack0_5__ = *Celeste_Dialog_Language_REF__;
    frame__.stack1_4__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_3__ = frame__.stack1_4__->Name;
    stack0_6__ = Celeste_Language_CanDisplay__System_String(frame__.stack0_5__, frame__.stack1_3__);
    if (stack0_6__ == false) goto IL_0070;
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_4__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_3__ = frame__.stack1_4__->Name;
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_3__);
    goto IL_0081;
IL_0070:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_3__ = Scan_string2668__;
    stack2_0__ = NULL;
    frame__.stack1_3__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_3__, (Celeste_Language*)stack2_0__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_3__);
IL_0081:
    frame__.text = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.text;
    stack1_5__ = 805.0f;
    stack2_1__ = 400.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_5__, stack2_1__);
    stack2_1__ = 0.5f;
    stack3_1__ = 0.5f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = 2.0f;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_1__);
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_1__ = 0.5f;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_1__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_6__, stack2_2__, stack3_2__, stack4_2__);
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiJournalCover_VTABLE_DECL__ Celeste_OuiJournalCover_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_VirtualRenderTarget*))Celeste_OuiJournalCover_Redraw__Monocle_VirtualRenderTarget,
    (void (*)(void*))Celeste_OuiJournalPage_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournalCover, "Celeste.OuiJournalCover", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournalCover), Celeste_OuiJournalPage, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
