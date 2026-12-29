// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournalPoem

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiJournalPoem

extern float* Celeste_OuiJournalPoem_textScale_HANDLER__(void);
/* private const */ #define Celeste_OuiJournalPoem_textScale_REF__ (Celeste_OuiJournalPoem_textScale_HANDLER__())

extern float* Celeste_OuiJournalPoem_holdingScaleAdd_HANDLER__(void);
/* private const */ #define Celeste_OuiJournalPoem_holdingScaleAdd_REF__ (Celeste_OuiJournalPoem_holdingScaleAdd_HANDLER__())

extern float* Celeste_OuiJournalPoem_poemHeight_HANDLER__(void);
/* private const */ #define Celeste_OuiJournalPoem_poemHeight_REF__ (Celeste_OuiJournalPoem_poemHeight_HANDLER__())

extern float* Celeste_OuiJournalPoem_poemSpacing_HANDLER__(void);
/* private const */ #define Celeste_OuiJournalPoem_poemSpacing_REF__ (Celeste_OuiJournalPoem_poemSpacing_HANDLER__())

extern float* Celeste_OuiJournalPoem_poemStanzaSpacing_HANDLER__(void);
/* private const */ #define Celeste_OuiJournalPoem_poemStanzaSpacing_REF__ (Celeste_OuiJournalPoem_poemStanzaSpacing_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournalPoem

extern /* private */ System_Collections_IEnumerator* Celeste_OuiJournalPoem_Swap__System_Int32_System_Int32(Celeste_OuiJournalPoem* this__, int32_t a, int32_t b);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_OuiJournalPoem_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_OuiJournalPoem_textScale = 0.0f;
static float Celeste_OuiJournalPoem_holdingScaleAdd = 0.0f;
static float Celeste_OuiJournalPoem_poemHeight = 0.0f;
static float Celeste_OuiJournalPoem_poemSpacing = 0.0f;
static float Celeste_OuiJournalPoem_poemStanzaSpacing = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_OuiJournalPoem__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_OuiJournalPoem_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_OuiJournalPoem_textScale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiJournalPoem_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiJournalPoem__TryIntialize__();
    }
    return &Celeste_OuiJournalPoem_textScale;
}

float* Celeste_OuiJournalPoem_holdingScaleAdd_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiJournalPoem_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiJournalPoem__TryIntialize__();
    }
    return &Celeste_OuiJournalPoem_holdingScaleAdd;
}

float* Celeste_OuiJournalPoem_poemHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiJournalPoem_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiJournalPoem__TryIntialize__();
    }
    return &Celeste_OuiJournalPoem_poemHeight;
}

float* Celeste_OuiJournalPoem_poemSpacing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiJournalPoem_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiJournalPoem__TryIntialize__();
    }
    return &Celeste_OuiJournalPoem_poemSpacing;
}

float* Celeste_OuiJournalPoem_poemStanzaSpacing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiJournalPoem_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiJournalPoem__TryIntialize__();
    }
    return &Celeste_OuiJournalPoem_poemStanzaSpacing;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournalPoem

///////////////////////////////////////
// [3] Celeste.OuiJournalPoem..ctor(Celeste.OuiJournal)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_OuiJournalPoem__ctor__Celeste_OuiJournal_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPoem__ctor__Celeste_OuiJournal_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* item;
    System_String* text;
    Celeste_OuiJournalPoem* stack0_0__;
    Monocle_Coroutine* stack0_1__;
    Celeste_SaveData* stack0_3__;
    System_Collections_Generic_List_String_* stack0_4__;
    System_String* stack0_8__;
    System_Collections_Generic_List_OuiJournalPoem_PoemLine_* stack0_9__;
    System_Collections_Generic_List_OuiJournalPoem_PoemLine_* stack1_0__;
    Monocle_Coroutine* stack1_2__;
    Monocle_Wiggler* stack1_4__;
    Celeste_OuiJournal* stack1_5__;
    System_String* stack1_6__;
    Celeste_OuiJournalPoem_PoemLine* stack1_8__;
    System_String* stack2_1__;
    Celeste_OuiJournalPoem_PoemLine* stack2_2__;
    System_String* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_String__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_String__Enumerator* stack0_5___value_ptr__;
} Celeste_OuiJournalPoem__ctor__Celeste_OuiJournal_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPoem__ctor__Celeste_OuiJournal(Celeste_OuiJournalPoem* this__, Celeste_OuiJournal* journal)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float num = 0.0f;
    volatile System_Collections_Generic_List_String__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    System_Collections_Generic_List_String__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    System_Collections_Generic_List_String__Enumerator* stack0_6__;
    bool stack0_7__;
    int32_t stack1_1__;
    float stack1_3__;
    untyped_ptr stack1_7__;
    float stack2_0__;
    untyped_ptr stack3_0__;
    float stack3_2__;
    bool stack3_3__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPoem__ctor__Celeste_OuiJournal_EXECUTION_FRAME__ frame__ =
        { NULL, 17, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_OuiJournalPoem_PoemLine_);
    System_Collections_Generic_List_OuiJournalPoem_PoemLine___ctor(frame__.stack1_0__);
    frame__.stack0_0__->lines = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Boolean(frame__.stack1_2__, (bool)stack1_1__);
    frame__.stack0_0__->swapRoutine = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.4f;
    stack2_0__ = 4.0f;
    stack3_0__ = NULL;
    stack4_0__ = 0;
    stack5_0__ = 0;
    frame__.stack1_4__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack1_3__, stack2_0__, (System_Action_Single_*)stack3_0__, (bool)stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->wiggler = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = journal;
    Celeste_OuiJournalPage__ctor__Celeste_OuiJournal((Celeste_OuiJournalPage*)frame__.stack0_0__, frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = Scan_string541__;
    frame__.stack0_0__->PageTexture = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->swapRoutine;
    stack1_1__ = 0;
    frame__.stack0_1__->RemoveOnComplete = (bool)stack1_1__;
    stack0_2__ = 0.0f;
    num = stack0_2__;
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->Poem;
    stack0_5__ = System_Collections_Generic_List_String__GetEnumerator(frame__.stack0_4__);
    local1__ = stack0_5__;
    il2c_try(nest0, Celeste_OuiJournalPoem__ctor__Celeste_OuiJournal_ExceptionFilter0__)
    {
        goto IL_00c2;
    IL_0065:
        stack0_6__ = &local1__;
        frame__.stack0_8__ = System_Collections_Generic_List_String__Enumerator_get_Current(stack0_6__);
        frame__.item = frame__.stack0_8__;
        frame__.stack0_8__ = Scan_string2941__;
        frame__.stack1_6__ = frame__.item;
        frame__.stack0_8__ = System_String_Concat__System_String_System_String(frame__.stack0_8__, frame__.stack1_6__);
        stack1_7__ = NULL;
        frame__.stack0_8__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_8__, (Celeste_Language*)stack1_7__);
        frame__.text = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.text;
        frame__.stack1_6__ = Scan_string219__;
        frame__.stack2_1__ = Scan_string3906__;
        frame__.stack0_8__ = System_String_Replace__System_String_System_String(frame__.stack0_8__, frame__.stack1_6__, frame__.stack2_1__);
        frame__.text = frame__.stack0_8__;
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->lines;
        frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_OuiJournalPoem_PoemLine);
        Celeste_OuiJournalPoem_PoemLine__ctor(frame__.stack1_8__);
        frame__.stack2_2__ = frame__.stack1_8__;
        frame__.stack3_1__ = frame__.text;
        frame__.stack2_2__->Text = frame__.stack3_1__;
        frame__.stack2_2__ = frame__.stack1_8__;
        stack3_2__ = num;
        frame__.stack2_2__->Index = stack3_2__;
        frame__.stack2_2__ = frame__.stack1_8__;
        frame__.stack3_1__ = frame__.item;
        stack3_3__ = Celeste_AreaData_IsPoemRemix__System_String(frame__.stack3_1__);
        frame__.stack2_2__->Remix = stack3_3__;
        System_Collections_Generic_List_OuiJournalPoem_PoemLine__Add__Celeste_OuiJournalPoem_PoemLine(frame__.stack0_9__, frame__.stack1_8__);
        stack0_2__ = num;
        stack1_3__ = 1.0f;
        stack0_2__ = stack0_2__ + stack1_3__;
        num = stack0_2__;
    IL_00c2:
        stack0_6__ = &local1__;
        stack0_7__ = System_Collections_Generic_List_String__Enumerator_MoveNext(stack0_6__);
        if (stack0_7__ != false) goto IL_0065;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local1__;
        System_Collections_Generic_List_String__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00db);
    }
    il2c_end_try(nest0);
IL_00db:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournalPoem.GetY(System.Single)

//-------------------
// [3-2] Function body:

float Celeste_OuiJournalPoem_GetY__System_Single(float index)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    int32_t stack1_1__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 120.0f;
    stack1_0__ = 44.0f;
    stack2_0__ = index;
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = 4.0f;
    stack2_0__ = index;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    stack1_0__ = index;
    stack1_1__ = (int32_t)stack1_0__;
    stack2_1__ = 4;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack1_0__ = (float)stack1_1__;
    stack2_0__ = 16.0f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournalPoem.Redraw(Monocle.VirtualRenderTarget)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_OuiJournalPoem_Redraw__Monocle_VirtualRenderTarget_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPoem_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPoem* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_1__;
    System_String* stack0_2__;
    System_Collections_Generic_List_OuiJournalPoem_PoemLine_* stack0_3__;
    Celeste_OuiJournalPoem_PoemLine* stack0_7__;
    Monocle_Atlas* stack0_9__;
    Monocle_MTexture* stack0_10__;
    Monocle_VirtualRenderTarget* stack1_0__;
    Celeste_OuiJournalPoem* stack1_5__;
    System_String* stack1_7__;
    Celeste_OuiJournalPoem* stack3_3__;
    Celeste_OuiJournalPoem* stack5_2__;
    Monocle_Wiggler* stack5_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_OuiJournalPoem_PoemLine__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const System_Collections_Generic_List_OuiJournalPoem_PoemLine__Enumerator* stack0_4___value_ptr__;
} Celeste_OuiJournalPoem_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPoem_Redraw__Monocle_VirtualRenderTarget(Celeste_OuiJournalPoem* this__, Monocle_VirtualRenderTarget* buffer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Nullable_Matrix_ local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile System_Collections_Generic_List_OuiJournalPoem_PoemLine__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_OuiJournalPoem_PoemLine__Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    System_Collections_Generic_List_OuiJournalPoem_PoemLine__Enumerator* stack0_5__;
    bool stack0_6__;
    int32_t stack0_8__;
    int32_t stack1_1__;
    untyped_ptr stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    bool stack1_6__;
    Microsoft_Xna_Framework_Vector2* stack1_8__;
    untyped_ptr stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;
    untyped_ptr stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    untyped_ptr stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack4_2__;
    untyped_ptr stack5_0__;
    float stack5_1__;
    untyped_ptr stack6_0__;
    System_Nullable_Matrix_* stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPoem_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME__ frame__ =
        { NULL, 13, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_OuiJournalPoem_PoemLine__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_OuiJournalPoem_PoemLine__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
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
    frame__.stack0_2__ = Scan_string3907__;
    stack1_2__ = NULL;
    frame__.stack0_2__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_2__, (Celeste_Language*)stack1_2__);
    stack1_3__ = 60.0f;
    stack2_1__ = 60.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_3__, stack2_1__);
    stack2_1__ = 0.0f;
    stack3_1__ = 0.5f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_1__ = 0.6f;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_1__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_4__, stack2_2__, stack3_2__, stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->lines;
    stack0_4__ = System_Collections_Generic_List_OuiJournalPoem_PoemLine__GetEnumerator(frame__.stack0_3__);
    local1__ = stack0_4__;
    il2c_try(nest0, Celeste_OuiJournalPoem_Redraw__Monocle_VirtualRenderTarget_ExceptionFilter0__)
    {
        goto IL_007c;
    IL_0070:
        stack0_5__ = &local1__;
        frame__.stack0_7__ = System_Collections_Generic_List_OuiJournalPoem_PoemLine__Enumerator_get_Current(stack0_5__);
        Celeste_OuiJournalPoem_PoemLine_Render(frame__.stack0_7__);
    IL_007c:
        stack0_5__ = &local1__;
        stack0_6__ = System_Collections_Generic_List_OuiJournalPoem_PoemLine__Enumerator_MoveNext(stack0_5__);
        if (stack0_6__ != false) goto IL_0070;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local1__;
        System_Collections_Generic_List_OuiJournalPoem_PoemLine__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0095);
    }
    il2c_end_try(nest0);
IL_0095:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->lines;
    stack0_8__ = System_Collections_Generic_List_OuiJournalPoem_PoemLine__get_Count(frame__.stack0_3__);
    stack1_1__ = 0;
    if (stack0_8__ <= stack1_1__) goto IL_0102;
    frame__.stack0_9__ = *Celeste_MTN_Journal_REF__;
    frame__.stack1_5__ = this__;
    stack1_6__ = frame__.stack1_5__->dragging;
    if (stack1_6__ != false) goto IL_00b7;
    frame__.stack1_7__ = Scan_string3908__;
    goto IL_00bc;
IL_00b7:
    frame__.stack1_7__ = Scan_string3909__;
IL_00bc:
    frame__.stack0_10__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_9__, frame__.stack1_7__);
    stack1_8__ = &position;
    memset(stack1_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack1_8__ = &position;
    stack2_1__ = 50.0f;
    frame__.stack3_3__ = this__;
    stack3_1__ = frame__.stack3_3__->slider;
    stack3_1__ = Celeste_OuiJournalPoem_GetY__System_Single(stack3_1__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack1_8__, stack2_1__, stack3_1__);
    stack1_4__ = position;
    stack2_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_1__ = 1.0f;
    stack4_2__ = 0.25f;
    frame__.stack5_2__ = this__;
    frame__.stack5_3__ = frame__.stack5_2__->wiggler;
    stack5_1__ = Monocle_Wiggler_get_Value(frame__.stack5_3__);
    stack4_2__ = stack4_2__ * stack5_1__;
    stack3_1__ = stack3_1__ + stack4_2__;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_10__, stack1_4__, stack2_3__, stack3_1__);
IL_0102:
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournalPoem.Swap(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPoem_Swap__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPoem__Swap_d__17* stack0_1__;
    Celeste_OuiJournalPoem__Swap_d__17* stack1_0__;
    Celeste_OuiJournalPoem* stack2_0__;
} Celeste_OuiJournalPoem_Swap__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiJournalPoem_Swap__System_Int32_System_Int32(Celeste_OuiJournalPoem* this__, int32_t a, int32_t b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPoem_Swap__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiJournalPoem__Swap_d__17);
    Celeste_OuiJournalPoem__Swap_d__17__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = a;
    frame__.stack1_0__->a = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = b;
    frame__.stack1_0__->b = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiJournalPoem__Swap_d__17, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournalPoem.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPoem_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPoem* stack0_0__;
    System_Collections_Generic_List_OuiJournalPoem_PoemLine_* stack0_1__;
    Monocle_Tween* stack0_3__;
    Monocle_VirtualButton* stack0_5__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Monocle_Coroutine* stack0_8__;
    Celeste_OuiJournal* stack0_9__;
    Monocle_Wiggler* stack0_10__;
    Celeste_OuiJournalPoem_PoemLine* stack0_11__;
    Celeste_OuiJournalPoem* stack1_1__;
    System_Collections_Generic_List_OuiJournalPoem_PoemLine_* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_OuiJournal* stack1_5__;
    Monocle_VirtualRenderTarget* stack1_6__;
    Celeste_OuiJournalPoem_PoemLine* stack1_7__;
    Celeste_OuiJournalPoem* stack2_0__;
    Celeste_OuiJournalPoem_PoemLine* stack2_3__;
    Celeste_OuiJournalPoem* stack3_0__;
} Celeste_OuiJournalPoem_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPoem_Update(Celeste_OuiJournalPoem* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    int32_t stack1_0__;
    float stack1_4__;
    int32_t stack2_1__;
    float stack2_2__;
    bool stack2_4__;
    int32_t stack3_1__;
    float stack3_2__;
    int32_t stack4_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPoem_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->lines;
    stack0_2__ = System_Collections_Generic_List_OuiJournalPoem_PoemLine__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ > stack1_0__) goto IL_000f;
    il2c_return_unlink(&frame__);
IL_000f:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->tween;
    if (frame__.stack0_3__ == NULL) goto IL_002f;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->tween;
    stack0_4__ = frame__.stack0_3__->Active;
    if (stack0_4__ == false) goto IL_002f;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->tween;
    frame__.stack0_3__->vptr0__->Update((Monocle_Component*)frame__.stack0_3__);
IL_002f:
    frame__.stack0_5__ = *Celeste_Input_MenuDown_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_5__);
    if (stack0_4__ == false) goto IL_00b4;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->index;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->lines;
    stack1_0__ = System_Collections_Generic_List_OuiJournalPoem_PoemLine__get_Count(frame__.stack1_2__);
    if (stack0_2__ >= stack1_0__) goto IL_00b4;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->swapping;
    if (stack0_4__ != false) goto IL_00b4;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->dragging;
    if (stack0_4__ == false) goto IL_0096;
    frame__.stack0_6__ = Scan_string3910__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->swapRoutine;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->index;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->index;
    stack4_0__ = 1;
    stack3_1__ = stack3_1__ + stack4_0__;
    frame__.stack1_3__ = Celeste_OuiJournalPoem_Swap__System_Int32_System_Int32(frame__.stack1_1__, stack2_1__, stack3_1__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_8__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->swapping = (bool)stack1_0__;
    goto IL_00a1;
IL_0096:
    frame__.stack0_6__ = Scan_string3912__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
IL_00a1:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->index;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack0_0__->index = stack1_0__;
    goto IL_019e;
IL_00b4:
    frame__.stack0_5__ = *Celeste_Input_MenuUp_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_5__);
    if (stack0_4__ == false) goto IL_012a;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->index;
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_012a;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->swapping;
    if (stack0_4__ != false) goto IL_012a;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->dragging;
    if (stack0_4__ == false) goto IL_010c;
    frame__.stack0_6__ = Scan_string3911__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->swapRoutine;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->index;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->index;
    stack4_0__ = 1;
    stack3_1__ = stack3_1__ - stack4_0__;
    frame__.stack1_3__ = Celeste_OuiJournalPoem_Swap__System_Int32_System_Int32(frame__.stack1_1__, stack2_1__, stack3_1__);
    Monocle_Coroutine_Replace__System_Collections_IEnumerator(frame__.stack0_8__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->swapping = (bool)stack1_0__;
    goto IL_0117;
IL_010c:
    frame__.stack0_6__ = Scan_string3912__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
IL_0117:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->index;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ - stack2_1__;
    frame__.stack0_0__->index = stack1_0__;
    goto IL_019e;
IL_012a:
    frame__.stack0_5__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_5__);
    if (stack0_4__ == false) goto IL_0161;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->Journal;
    stack1_0__ = 1;
    frame__.stack0_9__->PageTurningLocked = (bool)stack1_0__;
    frame__.stack0_6__ = Scan_string3913__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->dragging = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_10__);
    goto IL_019e;
IL_0161:
    frame__.stack0_5__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_4__ = Monocle_VirtualButton_get_Check(frame__.stack0_5__);
    if (stack0_4__ != false) goto IL_019e;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->dragging;
    if (stack0_4__ == false) goto IL_019e;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->Journal;
    stack1_0__ = 0;
    frame__.stack0_9__->PageTurningLocked = (bool)stack1_0__;
    frame__.stack0_6__ = Scan_string3914__;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->dragging = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_10__);
IL_019e:
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_021e;
IL_01a5:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->lines;
    stack1_0__ = i;
    frame__.stack0_11__ = System_Collections_Generic_List_OuiJournalPoem_PoemLine__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack1_7__ = frame__.stack0_11__;
    frame__.stack2_3__ = frame__.stack1_7__;
    stack2_2__ = frame__.stack2_3__->HoveringEase;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->index;
    stack4_0__ = i;
    if (stack3_1__ == stack4_0__) goto IL_01c8;
    stack3_2__ = 0.0f;
    goto IL_01cd;
IL_01c8:
    stack3_2__ = 1.0f;
IL_01cd:
    stack4_1__ = 8.0f;
    stack5_0__ = Monocle_Engine_get_DeltaTime();
    stack4_1__ = stack4_1__ * stack5_0__;
    stack2_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack2_2__, stack3_2__, stack4_1__);
    frame__.stack1_7__->HoveringEase = stack2_2__;
    frame__.stack1_7__ = frame__.stack0_11__;
    stack1_4__ = frame__.stack1_7__->HoldingEase;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->index;
    stack3_1__ = i;
    if (stack2_1__ != stack3_1__) goto IL_01f9;
    frame__.stack2_0__ = this__;
    stack2_4__ = frame__.stack2_0__->dragging;
    if (stack2_4__ != false) goto IL_0200;
IL_01f9:
    stack2_2__ = 0.0f;
    goto IL_0205;
IL_0200:
    stack2_2__ = 1.0f;
IL_0205:
    stack3_2__ = 8.0f;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_1__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_2__, stack3_2__);
    frame__.stack0_11__->HoldingEase = stack1_4__;
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_021e:
    stack0_2__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->lines;
    stack1_0__ = System_Collections_Generic_List_OuiJournalPoem_PoemLine__get_Count(frame__.stack1_2__);
    if (stack0_2__ < stack1_0__) goto IL_01a5;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->slider;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->index;
    stack2_2__ = (float)stack2_1__;
    stack3_2__ = 16.0f;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_1__;
    stack1_4__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_4__, stack2_2__, stack3_2__);
    frame__.stack0_0__->slider = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->swapRoutine;
    if (frame__.stack0_8__ == NULL) goto IL_0272;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->swapRoutine;
    stack0_4__ = frame__.stack0_8__->Active;
    if (stack0_4__ == false) goto IL_0272;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->swapRoutine;
    frame__.stack0_8__->vptr0__->Update((Monocle_Component*)frame__.stack0_8__);
IL_0272:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->wiggler;
    frame__.stack0_10__->vptr0__->Update((Monocle_Component*)frame__.stack0_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->Journal;
    frame__.stack1_6__ = frame__.stack1_5__->CurrentPageBuffer;
    frame__.stack0_0__->vptr0__->Redraw__Monocle_VirtualRenderTarget((Celeste_OuiJournalPage*)frame__.stack0_0__, frame__.stack1_6__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiJournalPoem_VTABLE_DECL__ Celeste_OuiJournalPoem_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_VirtualRenderTarget*))Celeste_OuiJournalPoem_Redraw__Monocle_VirtualRenderTarget,
    (void (*)(void*))Celeste_OuiJournalPoem_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournalPoem, "Celeste.OuiJournalPoem", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournalPoem), Celeste_OuiJournalPage, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalPoem, lines)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalPoem, swapRoutine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalPoem, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalPoem, tween)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournalPoem

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournalPoem.PoemLine

extern /* public */ void Celeste_OuiJournalPoem_PoemLine_Render(Celeste_OuiJournalPoem_PoemLine* this__);
extern /* public */ void Celeste_OuiJournalPoem_PoemLine__ctor(Celeste_OuiJournalPoem_PoemLine* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournalPoem.PoemLine

///////////////////////////////////////
// [3] Celeste.OuiJournalPoem.PoemLine.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPoem_PoemLine_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPoem_PoemLine* stack0_1__;
    Monocle_Atlas* stack0_3__;
    Monocle_MTexture* stack0_4__;
    System_String* stack0_6__;
    Monocle_Ease_Easer* stack1_0__;
    Celeste_OuiJournalPoem_PoemLine* stack1_2__;
    System_String* stack1_4__;
    Celeste_OuiJournalPoem_PoemLine* stack2_0__;
} Celeste_OuiJournalPoem_PoemLine_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPoem_PoemLine_Render(Celeste_OuiJournalPoem_PoemLine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float y = 0.0f;
    Microsoft_Xna_Framework_Vector2 scale;
    memset(&scale, 0x00, sizeof scale);
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    Microsoft_Xna_Framework_Vector2 scale2;
    memset(&scale2, 0x00, sizeof scale2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Color stack0_5__;
    float stack1_1__;
    bool stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_1__;
    Microsoft_Xna_Framework_Color stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPoem_PoemLine_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 100.0f;
    frame__.stack1_0__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->HoveringEase;
    stack1_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_0__, stack2_1__);
    stack2_1__ = 20.0f;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_0__ = stack0_0__ + stack1_1__;
    num = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->Index;
    stack0_0__ = Celeste_OuiJournalPoem_GetY__System_Single(stack0_0__);
    y = stack0_0__;
    stack0_0__ = num;
    stack1_1__ = y;
    stack2_1__ = 22.0f;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_1__ = 810.0f;
    stack3_0__ = 44.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 0.25f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_1__, stack2_1__, stack3_0__, stack4_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack1_1__ = 0.6f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->HoldingEase;
    stack3_0__ = 0.4f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_1__);
    scale = stack0_2__;
    frame__.stack0_3__ = *Celeste_MTN_Journal_REF__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Remix;
    if (stack1_3__ != false) goto IL_0080;
    frame__.stack1_4__ = Scan_string2556__;
    goto IL_0085;
IL_0080:
    frame__.stack1_4__ = Scan_string3915__;
IL_0085:
    frame__.stack0_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_4__);
    stack1_1__ = num;
    stack2_1__ = 20.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_1__ = y;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_1__);
    stack2_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_1__ = scale;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_5__, stack2_2__, stack3_1__);
    stack0_5__ = Microsoft_Xna_Framework_Color_get_Black();
    stack1_1__ = 0.7f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->HoveringEase;
    stack3_0__ = 0.3f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack0_5__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_5__, stack1_1__);
    color = stack0_5__;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack1_1__ = 0.5f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->HoldingEase;
    stack3_0__ = 0.1f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_1__);
    scale2 = stack0_2__;
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = frame__.stack0_1__->Text;
    stack1_1__ = num;
    stack2_1__ = 60.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_1__ = y;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_1__);
    stack2_1__ = 0.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_1__, stack3_0__);
    stack3_1__ = scale2;
    stack4_0__ = color;
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_6__, stack1_5__, stack2_3__, stack3_1__, stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournalPoem.PoemLine..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPoem_PoemLine__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPoem_PoemLine* stack0_0__;
} Celeste_OuiJournalPoem_PoemLine__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPoem_PoemLine__ctor(Celeste_OuiJournalPoem_PoemLine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPoem_PoemLine__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournalPoem_PoemLine, "Celeste.OuiJournalPoem+PoemLine", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournalPoem_PoemLine), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalPoem_PoemLine, Text)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournalPoem

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournalPoem.<>c__DisplayClass17_0

extern /* public sealed */ void Celeste_OuiJournalPoem___c__DisplayClass17_0__ctor(Celeste_OuiJournalPoem___c__DisplayClass17_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournalPoem.<>c__DisplayClass17_0

///////////////////////////////////////
// [3] Celeste.OuiJournalPoem.<>c__DisplayClass17_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPoem___c__DisplayClass17_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPoem___c__DisplayClass17_0* stack0_0__;
} Celeste_OuiJournalPoem___c__DisplayClass17_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPoem___c__DisplayClass17_0__ctor(Celeste_OuiJournalPoem___c__DisplayClass17_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPoem___c__DisplayClass17_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournalPoem.<>c__DisplayClass17_0.<Swap>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPoem___c__DisplayClass17_0__Swap_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPoem___c__DisplayClass17_0* stack0_0__;
    Celeste_OuiJournalPoem_PoemLine* stack0_1__;
    Celeste_OuiJournalPoem___c__DisplayClass17_0* stack1_0__;
    Celeste_OuiJournalPoem___c__DisplayClass17_0* stack2_0__;
    Monocle_Tween* stack3_0__;
} Celeste_OuiJournalPoem___c__DisplayClass17_0__Swap_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPoem___c__DisplayClass17_0__Swap_b__0__Monocle_Tween(Celeste_OuiJournalPoem___c__DisplayClass17_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    float stack1_2__;
    int32_t stack2_1__;
    float stack2_2__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPoem___c__DisplayClass17_0__Swap_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->poemA;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->a;
    stack1_2__ = (float)stack1_1__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->b;
    stack2_2__ = (float)stack2_1__;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_2__, stack2_2__, stack3_1__);
    frame__.stack0_1__->Index = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->poemB;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->b;
    stack1_2__ = (float)stack1_1__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->a;
    stack2_2__ = (float)stack2_1__;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_2__, stack2_2__, stack3_1__);
    frame__.stack0_1__->Index = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournalPoem.<>c__DisplayClass17_0.<Swap>b__1(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPoem___c__DisplayClass17_0__Swap_b__1__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPoem___c__DisplayClass17_0* stack0_0__;
    Celeste_OuiJournalPoem* stack0_1__;
} Celeste_OuiJournalPoem___c__DisplayClass17_0__Swap_b__1__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPoem___c__DisplayClass17_0__Swap_b__1__Monocle_Tween(Celeste_OuiJournalPoem___c__DisplayClass17_0* this__, Monocle_Tween* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPoem___c__DisplayClass17_0__Swap_b__1__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_0__ = NULL;
    frame__.stack0_1__->tween = (Monocle_Tween*)stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournalPoem___c__DisplayClass17_0, "Celeste.OuiJournalPoem+<>c__DisplayClass17_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournalPoem___c__DisplayClass17_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalPoem___c__DisplayClass17_0, poemA)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalPoem___c__DisplayClass17_0, poemB)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalPoem___c__DisplayClass17_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournalPoem

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournalPoem.<Swap>d__17

extern /* public sealed */ void Celeste_OuiJournalPoem__Swap_d__17__ctor__System_Int32(Celeste_OuiJournalPoem__Swap_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiJournalPoem__Swap_d__17_System_IDisposable_Dispose(Celeste_OuiJournalPoem__Swap_d__17* this__);
extern /* private sealed */ System_Object* Celeste_OuiJournalPoem__Swap_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiJournalPoem__Swap_d__17* this__);
extern /* private sealed */ void Celeste_OuiJournalPoem__Swap_d__17_System_Collections_IEnumerator_Reset(Celeste_OuiJournalPoem__Swap_d__17* this__);
extern /* private sealed */ System_Object* Celeste_OuiJournalPoem__Swap_d__17_System_Collections_IEnumerator_get_Current(Celeste_OuiJournalPoem__Swap_d__17* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournalPoem.<Swap>d__17

///////////////////////////////////////
// [3] Celeste.OuiJournalPoem.<Swap>d__17..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPoem__Swap_d__17__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPoem__Swap_d__17* stack0_0__;
} Celeste_OuiJournalPoem__Swap_d__17__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPoem__Swap_d__17__ctor__System_Int32(Celeste_OuiJournalPoem__Swap_d__17* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPoem__Swap_d__17__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiJournalPoem.<Swap>d__17.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPoem__Swap_d__17_System_IDisposable_Dispose(Celeste_OuiJournalPoem__Swap_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiJournalPoem.<Swap>d__17.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPoem__Swap_d__17_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPoem* local1__;
    Celeste_OuiJournalPoem___c__DisplayClass17_0* CS___8__locals0;
    System_String* value;
    Celeste_OuiJournalPoem_PoemLine* value2;
    Celeste_OuiJournalPoem__Swap_d__17* stack0_0__;
    Celeste_OuiJournalPoem* stack0_2__;
    Celeste_OuiJournalPoem___c__DisplayClass17_0* stack0_3__;
    Celeste_SaveData* stack0_4__;
    System_Collections_Generic_List_String_* stack0_5__;
    System_String* stack0_6__;
    System_Collections_Generic_List_OuiJournalPoem_PoemLine_* stack0_7__;
    Celeste_OuiJournalPoem_PoemLine* stack0_8__;
    Monocle_Tween* stack0_9__;
    Celeste_OuiJournalPoem__Swap_d__17* stack1_1__;
    Celeste_OuiJournalPoem* stack1_2__;
    Celeste_OuiJournalPoem___c__DisplayClass17_0* stack1_3__;
    System_Collections_Generic_List_OuiJournalPoem_PoemLine_* stack1_4__;
    Celeste_OuiJournalPoem_PoemLine* stack1_5__;
    Monocle_Tween* stack1_6__;
    System_Action_Tween_* stack1_7__;
    System_Collections_IEnumerator* stack1_8__;
    Celeste_SaveData* stack2_0__;
    System_Collections_Generic_List_String_* stack2_1__;
    System_String* stack2_2__;
    Celeste_OuiJournalPoem___c__DisplayClass17_0* stack2_3__;
    Celeste_OuiJournalPoem* stack2_5__;
    System_Collections_Generic_List_OuiJournalPoem_PoemLine_* stack2_6__;
    Celeste_OuiJournalPoem_PoemLine* stack2_7__;
    Monocle_Ease_Easer* stack2_8__;
    Celeste_OuiJournalPoem___c__DisplayClass17_0* stack3_0__;
} Celeste_OuiJournalPoem__Swap_d__17_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiJournalPoem__Swap_d__17_MoveNext(Celeste_OuiJournalPoem__Swap_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_4__;
    intptr_t stack2_9__;
    int32_t stack3_1__;
    float stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPoem__Swap_d__17_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0176;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_OuiJournalPoem___c__DisplayClass17_0);
    Celeste_OuiJournalPoem___c__DisplayClass17_0__ctor(frame__.stack0_3__);
    frame__.CS___8__locals0 = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->a;
    frame__.stack0_3__->a = stack1_0__;
    frame__.stack0_3__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->b;
    frame__.stack0_3__->b = stack1_0__;
    frame__.stack0_3__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->__4__this;
    frame__.stack0_3__->__4__this = frame__.stack1_2__;
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_5__ = frame__.stack0_4__->Poem;
    frame__.stack1_3__ = frame__.CS___8__locals0;
    stack1_0__ = frame__.stack1_3__->a;
    frame__.stack0_6__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_5__, stack1_0__);
    frame__.value = frame__.stack0_6__;
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_5__ = frame__.stack0_4__->Poem;
    frame__.stack1_3__ = frame__.CS___8__locals0;
    stack1_0__ = frame__.stack1_3__->a;
    frame__.stack2_0__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack2_1__ = frame__.stack2_0__->Poem;
    frame__.stack3_0__ = frame__.CS___8__locals0;
    stack3_1__ = frame__.stack3_0__->b;
    frame__.stack2_2__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack2_1__, stack3_1__);
    System_Collections_Generic_List_String__set_Item__System_Int32_System_String(frame__.stack0_5__, stack1_0__, frame__.stack2_2__);
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_5__ = frame__.stack0_4__->Poem;
    frame__.stack1_3__ = frame__.CS___8__locals0;
    stack1_0__ = frame__.stack1_3__->b;
    frame__.stack2_2__ = frame__.value;
    System_Collections_Generic_List_String__set_Item__System_Int32_System_String(frame__.stack0_5__, stack1_0__, frame__.stack2_2__);
    frame__.stack0_3__ = frame__.CS___8__locals0;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_2__->lines;
    frame__.stack2_3__ = frame__.CS___8__locals0;
    stack2_4__ = frame__.stack2_3__->a;
    frame__.stack1_5__ = System_Collections_Generic_List_OuiJournalPoem_PoemLine__get_Item__System_Int32(frame__.stack1_4__, stack2_4__);
    frame__.stack0_3__->poemA = frame__.stack1_5__;
    frame__.stack0_3__ = frame__.CS___8__locals0;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_2__->lines;
    frame__.stack2_3__ = frame__.CS___8__locals0;
    stack2_4__ = frame__.stack2_3__->b;
    frame__.stack1_5__ = System_Collections_Generic_List_OuiJournalPoem_PoemLine__get_Item__System_Int32(frame__.stack1_4__, stack2_4__);
    frame__.stack0_3__->poemB = frame__.stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->lines;
    frame__.stack1_3__ = frame__.CS___8__locals0;
    stack1_0__ = frame__.stack1_3__->a;
    frame__.stack0_8__ = System_Collections_Generic_List_OuiJournalPoem_PoemLine__get_Item__System_Int32(frame__.stack0_7__, stack1_0__);
    frame__.value2 = frame__.stack0_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->lines;
    frame__.stack1_3__ = frame__.CS___8__locals0;
    stack1_0__ = frame__.stack1_3__->a;
    frame__.stack2_5__ = frame__.local1__;
    frame__.stack2_6__ = frame__.stack2_5__->lines;
    frame__.stack3_0__ = frame__.CS___8__locals0;
    stack3_1__ = frame__.stack3_0__->b;
    frame__.stack2_7__ = System_Collections_Generic_List_OuiJournalPoem_PoemLine__get_Item__System_Int32(frame__.stack2_6__, stack3_1__);
    System_Collections_Generic_List_OuiJournalPoem_PoemLine__set_Item__System_Int32_Celeste_OuiJournalPoem_PoemLine(frame__.stack0_7__, stack1_0__, frame__.stack2_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->lines;
    frame__.stack1_3__ = frame__.CS___8__locals0;
    stack1_0__ = frame__.stack1_3__->b;
    frame__.stack2_7__ = frame__.value2;
    System_Collections_Generic_List_OuiJournalPoem_PoemLine__set_Item__System_Int32_Celeste_OuiJournalPoem_PoemLine(frame__.stack0_7__, stack1_0__, frame__.stack2_7__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack2_8__ = *Monocle_Ease_CubeInOut_REF__;
    stack3_2__ = 0.125f;
    stack4_0__ = 1;
    frame__.stack1_6__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack1_0__, frame__.stack2_8__, stack3_2__, (bool)stack4_0__);
    frame__.stack0_2__->tween = frame__.stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->tween;
    frame__.stack1_3__ = frame__.CS___8__locals0;
    stack2_9__ = (intptr_t)Celeste_OuiJournalPoem___c__DisplayClass17_0__Swap_b__0__Monocle_Tween;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_3__, stack2_9__);
    frame__.stack0_9__->OnUpdate = frame__.stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->tween;
    frame__.stack1_3__ = frame__.CS___8__locals0;
    stack2_9__ = (intptr_t)Celeste_OuiJournalPoem___c__DisplayClass17_0__Swap_b__1__Monocle_Tween;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_3__, stack2_9__);
    frame__.stack0_9__->OnComplete = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_2__->tween;
    frame__.stack1_8__ = Monocle_Tween_Wait(frame__.stack1_6__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0176:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->swapping = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournalPoem.<Swap>d__17.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPoem__Swap_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPoem__Swap_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiJournalPoem__Swap_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiJournalPoem__Swap_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiJournalPoem__Swap_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPoem__Swap_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournalPoem.<Swap>d__17.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPoem__Swap_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiJournalPoem__Swap_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPoem__Swap_d__17_System_Collections_IEnumerator_Reset(Celeste_OuiJournalPoem__Swap_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPoem__Swap_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournalPoem.<Swap>d__17.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPoem__Swap_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPoem__Swap_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiJournalPoem__Swap_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiJournalPoem__Swap_d__17_System_Collections_IEnumerator_get_Current(Celeste_OuiJournalPoem__Swap_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPoem__Swap_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiJournalPoem__Swap_d__17_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiJournalPoem__Swap_d__17, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiJournalPoem__Swap_d__17_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiJournalPoem__Swap_d__17_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiJournalPoem__Swap_d__17, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiJournalPoem__Swap_d__17_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiJournalPoem__Swap_d__17_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiJournalPoem__Swap_d__17_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiJournalPoem__Swap_d__17_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiJournalPoem__Swap_d__17, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiJournalPoem__Swap_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournalPoem__Swap_d__17, "Celeste.OuiJournalPoem+<Swap>d__17", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournalPoem__Swap_d__17), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalPoem__Swap_d__17, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalPoem__Swap_d__17, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiJournalPoem__Swap_d__17, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiJournalPoem__Swap_d__17, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiJournalPoem__Swap_d__17, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
