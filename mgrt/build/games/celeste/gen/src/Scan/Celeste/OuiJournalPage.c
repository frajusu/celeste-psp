// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournalPage

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournalPage.Cell

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournalPage.Cell.Width()

//-------------------
// [3-2] Function body:

float Celeste_OuiJournalPage_Cell_Width(Celeste_OuiJournalPage_Cell* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournalPage.Cell.Render(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPage_Cell_Render__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_OuiJournalPage_Cell* this__, Microsoft_Xna_Framework_Vector2 center, float columnWidth)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiJournalPage.Cell..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_Cell__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_Cell* stack0_0__;
} Celeste_OuiJournalPage_Cell__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPage_Cell__ctor(Celeste_OuiJournalPage_Cell* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_Cell__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->SpreadOverColumns = stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiJournalPage_Cell_VTABLE_DECL__ Celeste_OuiJournalPage_Cell_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, float))Celeste_OuiJournalPage_Cell_Render__Microsoft_Xna_Framework_Vector2_System_Single,
    (float (*)(void*))Celeste_OuiJournalPage_Cell_Width,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournalPage_Cell, "Celeste.OuiJournalPage+Cell", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournalPage_Cell), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournalPage

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_OuiJournalPage_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_OuiJournalPage_PageWidth = 0;
static int32_t Celeste_OuiJournalPage_PageHeight = 0;
static float Celeste_OuiJournalPage_TextScale = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_OuiJournalPage__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_OuiJournalPage_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_OuiJournalPage_PageWidth_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiJournalPage_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiJournalPage__TryIntialize__();
    }
    return &Celeste_OuiJournalPage_PageWidth;
}

int32_t* Celeste_OuiJournalPage_PageHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiJournalPage_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiJournalPage__TryIntialize__();
    }
    return &Celeste_OuiJournalPage_PageHeight;
}

float* Celeste_OuiJournalPage_TextScale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiJournalPage_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiJournalPage__TryIntialize__();
    }
    return &Celeste_OuiJournalPage_TextScale;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournalPage

///////////////////////////////////////
// [3] Celeste.OuiJournalPage..ctor(Celeste.OuiJournal)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage__ctor__Celeste_OuiJournal_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage* stack0_0__;
    Celeste_OuiJournal* stack1_3__;
} Celeste_OuiJournalPage__ctor__Celeste_OuiJournal_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPage__ctor__Celeste_OuiJournal(Celeste_OuiJournalPage* this__, Celeste_OuiJournal* journal)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage__ctor__Celeste_OuiJournal_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0.5f;
    stack2_0__ = 0.5f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__->TextJustify = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_Black();
    stack2_0__ = 0.6f;
    stack1_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_2__, stack2_0__);
    frame__.stack0_0__->TextColor = stack1_2__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = journal;
    frame__.stack0_0__->Journal = frame__.stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournalPage.Redraw(Monocle.VirtualRenderTarget)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    Monocle_VirtualRenderTarget* stack1_0__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_1__;
} Celeste_OuiJournalPage_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPage_Redraw__Monocle_VirtualRenderTarget(Celeste_OuiJournalPage* this__, Monocle_VirtualRenderTarget* buffer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Graphics();
    frame__.stack0_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_0__);
    frame__.stack1_0__ = buffer;
    frame__.stack1_1__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_0__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack0_0__ = Monocle_Engine_get_Graphics();
    frame__.stack0_1__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_0__);
    stack1_2__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_1__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournalPage.Update()

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPage_Update(Celeste_OuiJournalPage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiJournalPage_VTABLE_DECL__ Celeste_OuiJournalPage_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_VirtualRenderTarget*))Celeste_OuiJournalPage_Redraw__Monocle_VirtualRenderTarget,
    (void (*)(void*))Celeste_OuiJournalPage_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournalPage, "Celeste.OuiJournalPage", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournalPage), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiJournalPage, Microsoft_Xna_Framework_Vector2, TextJustify)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiJournalPage, Microsoft_Xna_Framework_Color, TextColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalPage, PageTexture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalPage, Journal)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournalPage

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiJournalPage.Table

extern float* Celeste_OuiJournalPage_Table_headerHeight_HANDLER__(void);
/* private const */ #define Celeste_OuiJournalPage_Table_headerHeight_REF__ (Celeste_OuiJournalPage_Table_headerHeight_HANDLER__())

extern float* Celeste_OuiJournalPage_Table_headerBottomMargin_HANDLER__(void);
/* private const */ #define Celeste_OuiJournalPage_Table_headerBottomMargin_REF__ (Celeste_OuiJournalPage_Table_headerBottomMargin_HANDLER__())

extern float* Celeste_OuiJournalPage_Table_rowHeight_HANDLER__(void);
/* private const */ #define Celeste_OuiJournalPage_Table_rowHeight_REF__ (Celeste_OuiJournalPage_Table_rowHeight_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_OuiJournalPage_Table_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_OuiJournalPage_Table_headerHeight = 0.0f;
static float Celeste_OuiJournalPage_Table_headerBottomMargin = 0.0f;
static float Celeste_OuiJournalPage_Table_rowHeight = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_OuiJournalPage_Table__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_OuiJournalPage_Table_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_OuiJournalPage_Table_headerHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiJournalPage_Table_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiJournalPage_Table__TryIntialize__();
    }
    return &Celeste_OuiJournalPage_Table_headerHeight;
}

float* Celeste_OuiJournalPage_Table_headerBottomMargin_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiJournalPage_Table_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiJournalPage_Table__TryIntialize__();
    }
    return &Celeste_OuiJournalPage_Table_headerBottomMargin;
}

float* Celeste_OuiJournalPage_Table_rowHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiJournalPage_Table_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiJournalPage_Table__TryIntialize__();
    }
    return &Celeste_OuiJournalPage_Table_rowHeight;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournalPage.Table

///////////////////////////////////////
// [3] Celeste.OuiJournalPage.Table.get_Rows()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_Table_get_Rows_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_Table* stack0_0__;
    System_Collections_Generic_List_OuiJournalPage_Row_* stack0_1__;
} Celeste_OuiJournalPage_Table_get_Rows_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_OuiJournalPage_Table_get_Rows(Celeste_OuiJournalPage_Table* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_Table_get_Rows_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->rows;
    stack0_2__ = System_Collections_Generic_List_OuiJournalPage_Row__get_Count(frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournalPage.Table.get_Header()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_Table_get_Header_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_Table* stack0_0__;
    System_Collections_Generic_List_OuiJournalPage_Row_* stack0_1__;
    Celeste_OuiJournalPage_Row* stack0_4__;
} Celeste_OuiJournalPage_Table_get_Header_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiJournalPage_Row* Celeste_OuiJournalPage_Table_get_Header(Celeste_OuiJournalPage_Table* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    untyped_ptr stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_Table_get_Header_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->rows;
    stack0_2__ = System_Collections_Generic_List_OuiJournalPage_Row__get_Count(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ > stack1_0__) goto IL_0010;
    stack0_3__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_OuiJournalPage_Row*)stack0_3__);
IL_0010:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->rows;
    stack1_0__ = 0;
    frame__.stack0_4__ = System_Collections_Generic_List_OuiJournalPage_Row__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournalPage.Table.AddColumn(Celeste.OuiJournalPage.Cell)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_Table* stack0_0__;
    System_Collections_Generic_List_OuiJournalPage_Row_* stack0_1__;
    Celeste_OuiJournalPage_Row* stack0_3__;
    Celeste_OuiJournalPage_Cell* stack1_1__;
} Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiJournalPage_Table* Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(Celeste_OuiJournalPage_Table* this__, Celeste_OuiJournalPage_Cell* label)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->rows;
    stack0_2__ = System_Collections_Generic_List_OuiJournalPage_Row__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_0014;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Celeste_OuiJournalPage_Table_AddRow(frame__.stack0_0__);
IL_0014:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->rows;
    stack1_0__ = 0;
    frame__.stack0_3__ = System_Collections_Generic_List_OuiJournalPage_Row__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack1_1__ = label;
    frame__.stack0_3__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_3__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournalPage.Table.AddRow()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_Table_AddRow_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_Row* row;
    Celeste_OuiJournalPage_Row* stack0_0__;
    Celeste_OuiJournalPage_Table* stack0_1__;
    System_Collections_Generic_List_OuiJournalPage_Row_* stack0_2__;
    Celeste_OuiJournalPage_Row* stack1_0__;
} Celeste_OuiJournalPage_Table_AddRow_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiJournalPage_Row* Celeste_OuiJournalPage_Table_AddRow(Celeste_OuiJournalPage_Table* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_Table_AddRow_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_Row);
    Celeste_OuiJournalPage_Row__ctor(frame__.stack0_0__);
    frame__.row = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->rows;
    frame__.stack1_0__ = frame__.row;
    System_Collections_Generic_List_OuiJournalPage_Row__Add__Celeste_OuiJournalPage_Row(frame__.stack0_2__, frame__.stack1_0__);
    frame__.stack0_0__ = frame__.row;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournalPage.Table.Height()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_Table_Height_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_OuiJournalPage_Table_Height_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_OuiJournalPage_Table_Height(Celeste_OuiJournalPage_Table* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_Table_Height_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3905__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournalPage.Table.Render(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_Table_Render__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_Cell* cell;
    Celeste_OuiJournalPage_Table* stack0_0__;
    Celeste_OuiJournalPage_Row* stack0_1__;
    Celeste_OuiJournalPage_Cell* stack0_4__;
    System_Collections_Generic_List_OuiJournalPage_Row_* stack0_6__;
    Celeste_OuiJournalPage_Table* stack1_0__;
    Celeste_OuiJournalPage_Row* stack1_1__;
    Celeste_OuiJournalPage_Cell* stack1_3__;
    System_Collections_Generic_List_OuiJournalPage_Row_* stack1_6__;
    Celeste_OuiJournalPage_Cell* stack2_3__;
    Celeste_OuiJournalPage_Table* stack2_4__;
    Celeste_OuiJournalPage_Row* stack2_5__;
} Celeste_OuiJournalPage_Table_Render__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPage_Table_Render__Microsoft_Xna_Framework_Vector2(Celeste_OuiJournalPage_Table* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    int32_t i = 0;
    int32_t j = 0;
    float num3 = 0.0f;
    int32_t num4 = 0;
    float num5 = 0.0f;
    int32_t k = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t l = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    float* stack0_8__;
    int32_t stack1_2__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float* stack1_7__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_Table_Render__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_OuiJournalPage_Table_get_Header(frame__.stack0_0__);
    if (frame__.stack0_1__ != NULL) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    stack0_2__ = 0.0f;
    num = stack0_2__;
    stack0_2__ = 0.0f;
    num2 = stack0_2__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0037;
IL_0019:
    stack0_2__ = num2;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_OuiJournalPage_Table_get_Header(frame__.stack1_0__);
    stack2_0__ = i;
    frame__.stack1_3__ = Celeste_OuiJournalPage_Row_get_Item__System_Int32(frame__.stack1_1__, stack2_0__);
    stack1_4__ = frame__.stack1_3__->vptr0__->Width(frame__.stack1_3__);
    stack2_1__ = 20.0f;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack0_2__ = stack0_2__ + stack1_4__;
    num2 = stack0_2__;
    stack0_3__ = i;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    i = stack0_3__;
IL_0037:
    stack0_3__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_OuiJournalPage_Table_get_Header(frame__.stack1_0__);
    stack1_2__ = Celeste_OuiJournalPage_Row_get_Count(frame__.stack1_1__);
    if (stack0_3__ < stack1_2__) goto IL_0019;
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_025d;
IL_004c:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_OuiJournalPage_Table_get_Header(frame__.stack0_0__);
    stack1_2__ = j;
    frame__.stack0_4__ = Celeste_OuiJournalPage_Row_get_Item__System_Int32(frame__.stack0_1__, stack1_2__);
    stack0_2__ = frame__.stack0_4__->vptr0__->Width(frame__.stack0_4__);
    num3 = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_OuiJournalPage_Table_get_Header(frame__.stack0_0__);
    stack1_2__ = j;
    frame__.stack0_4__ = Celeste_OuiJournalPage_Row_get_Item__System_Int32(frame__.stack0_1__, stack1_2__);
    stack1_5__ = position;
    stack2_1__ = num;
    stack3_0__ = num3;
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_0__ = 40.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_2__);
    stack2_1__ = num3;
    frame__.stack0_4__->vptr0__->Render__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_4__, stack1_5__, stack2_1__);
    stack0_3__ = 1;
    num4 = stack0_3__;
    stack0_2__ = 130.0f;
    num5 = stack0_2__;
    stack0_3__ = 1;
    k = stack0_3__;
    goto IL_023c;
IL_009e:
    stack0_5__ = position;
    stack1_4__ = num;
    stack2_1__ = num3;
    stack3_0__ = 0.5f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack2_1__ = num5;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_4__, stack2_1__);
    stack0_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_5__);
    val = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->rows;
    stack1_2__ = k;
    frame__.stack0_1__ = System_Collections_Generic_List_OuiJournalPage_Row__get_Item__System_Int32(frame__.stack0_6__, stack1_2__);
    stack0_3__ = Celeste_OuiJournalPage_Row_get_Count(frame__.stack0_1__);
    stack1_2__ = 0;
    if (stack0_3__ <= stack1_2__) goto IL_01ee;
    stack0_3__ = num4;
    stack1_2__ = 2;
    stack0_3__ = stack0_3__ % stack1_2__;
    if (stack0_3__ != 0) goto IL_0113;
    stack0_5__ = val;
    stack0_2__ = stack0_5__.X;
    stack1_4__ = num3;
    stack2_1__ = 0.5f;
    stack1_4__ = stack1_4__ * stack2_1__;
    stack0_2__ = stack0_2__ - stack1_4__;
    stack1_5__ = val;
    stack1_4__ = stack1_5__.Y;
    stack2_1__ = 27.0f;
    stack1_4__ = stack1_4__ - stack2_1__;
    stack2_1__ = num3;
    stack3_0__ = 20.0f;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_0__ = 54.0f;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = 0.08f;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_4__, stack2_1__, stack3_0__, stack4_1__);
IL_0113:
    stack0_3__ = j;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->rows;
    stack2_0__ = k;
    frame__.stack1_1__ = System_Collections_Generic_List_OuiJournalPage_Row__get_Item__System_Int32(frame__.stack1_6__, stack2_0__);
    stack1_2__ = Celeste_OuiJournalPage_Row_get_Count(frame__.stack1_1__);
    if (stack0_3__ >= stack1_2__) goto IL_01dc;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->rows;
    stack1_2__ = k;
    frame__.stack0_1__ = System_Collections_Generic_List_OuiJournalPage_Row__get_Item__System_Int32(frame__.stack0_6__, stack1_2__);
    stack1_2__ = j;
    frame__.stack0_4__ = Celeste_OuiJournalPage_Row_get_Item__System_Int32(frame__.stack0_1__, stack1_2__);
    if (frame__.stack0_4__ == NULL) goto IL_01dc;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->rows;
    stack1_2__ = k;
    frame__.stack0_1__ = System_Collections_Generic_List_OuiJournalPage_Row__get_Item__System_Int32(frame__.stack0_6__, stack1_2__);
    stack1_2__ = j;
    frame__.stack0_4__ = Celeste_OuiJournalPage_Row_get_Item__System_Int32(frame__.stack0_1__, stack1_2__);
    frame__.cell = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.cell;
    stack0_3__ = frame__.stack0_4__->SpreadOverColumns;
    stack1_2__ = 1;
    if (stack0_3__ <= stack1_2__) goto IL_01c0;
    stack0_3__ = j;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    l = stack0_3__;
    goto IL_0192;
IL_0169:
    stack0_7__ = &val;
    stack0_8__ = &stack0_7__->X;
    stack1_7__ = stack0_8__;
    stack1_4__ = *stack1_7__;
    frame__.stack2_4__ = this__;
    frame__.stack2_5__ = Celeste_OuiJournalPage_Table_get_Header(frame__.stack2_4__);
    stack3_1__ = l;
    frame__.stack2_3__ = Celeste_OuiJournalPage_Row_get_Item__System_Int32(frame__.stack2_5__, stack3_1__);
    stack2_1__ = frame__.stack2_3__->vptr0__->Width(frame__.stack2_3__);
    stack3_0__ = 0.5f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_4__ = stack1_4__ + stack2_1__;
    *stack0_8__ = stack1_4__;
    stack0_3__ = l;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    l = stack0_3__;
IL_0192:
    stack0_3__ = l;
    stack1_2__ = j;
    frame__.stack2_3__ = frame__.cell;
    stack2_0__ = frame__.stack2_3__->SpreadOverColumns;
    stack1_2__ = stack1_2__ + stack2_0__;
    if (stack0_3__ < stack1_2__) goto IL_0169;
    stack0_7__ = &val;
    stack0_8__ = &stack0_7__->X;
    stack1_7__ = stack0_8__;
    stack1_4__ = *stack1_7__;
    frame__.stack2_3__ = frame__.cell;
    stack2_0__ = frame__.stack2_3__->SpreadOverColumns;
    stack3_1__ = 1;
    stack2_0__ = stack2_0__ - stack3_1__;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = 20.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack3_0__ = 0.5f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_4__ = stack1_4__ + stack2_1__;
    *stack0_8__ = stack1_4__;
IL_01c0:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->rows;
    stack1_2__ = k;
    frame__.stack0_1__ = System_Collections_Generic_List_OuiJournalPage_Row__get_Item__System_Int32(frame__.stack0_6__, stack1_2__);
    stack1_2__ = j;
    frame__.stack0_4__ = Celeste_OuiJournalPage_Row_get_Item__System_Int32(frame__.stack0_1__, stack1_2__);
    stack1_5__ = val;
    stack2_1__ = num3;
    frame__.stack0_4__->vptr0__->Render__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_4__, stack1_5__, stack2_1__);
IL_01dc:
    stack0_3__ = num4;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    num4 = stack0_3__;
    stack0_2__ = num5;
    stack1_4__ = 60.0f;
    stack0_2__ = stack0_2__ + stack1_4__;
    num5 = stack0_2__;
    goto IL_0236;
IL_01ee:
    stack0_5__ = val;
    stack0_2__ = stack0_5__.X;
    stack1_4__ = num3;
    stack2_1__ = 0.5f;
    stack1_4__ = stack1_4__ * stack2_1__;
    stack0_2__ = stack0_2__ - stack1_4__;
    stack1_5__ = val;
    stack1_4__ = stack1_5__.Y;
    stack2_1__ = 25.5f;
    stack1_4__ = stack1_4__ - stack2_1__;
    stack2_1__ = num3;
    stack3_0__ = 20.0f;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack3_0__ = 6.0f;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = 0.3f;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_4__, stack2_1__, stack3_0__, stack4_1__);
    stack0_2__ = num5;
    stack1_4__ = 15.0f;
    stack0_2__ = stack0_2__ + stack1_4__;
    num5 = stack0_2__;
IL_0236:
    stack0_3__ = k;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    k = stack0_3__;
IL_023c:
    stack0_3__ = k;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->rows;
    stack1_2__ = System_Collections_Generic_List_OuiJournalPage_Row__get_Count(frame__.stack1_6__);
    if (stack0_3__ < stack1_2__) goto IL_009e;
    stack0_2__ = num;
    stack1_4__ = num3;
    stack2_1__ = 20.0f;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack0_2__ = stack0_2__ + stack1_4__;
    num = stack0_2__;
    stack0_3__ = j;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    j = stack0_3__;
IL_025d:
    stack0_3__ = j;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Celeste_OuiJournalPage_Table_get_Header(frame__.stack1_0__);
    stack1_2__ = Celeste_OuiJournalPage_Row_get_Count(frame__.stack1_1__);
    if (stack0_3__ < stack1_2__) goto IL_004c;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournalPage.Table..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_Table__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_Table* stack0_0__;
    System_Collections_Generic_List_OuiJournalPage_Row_* stack1_0__;
} Celeste_OuiJournalPage_Table__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPage_Table__ctor(Celeste_OuiJournalPage_Table* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_Table__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_OuiJournalPage_Row_);
    System_Collections_Generic_List_OuiJournalPage_Row___ctor(frame__.stack1_0__);
    frame__.stack0_0__->rows = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournalPage_Table, "Celeste.OuiJournalPage+Table", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournalPage_Table), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalPage_Table, rows)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournalPage

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournalPage.Row

///////////////////////////////////////
// [3] Celeste.OuiJournalPage.Row.get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_Row_get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_Row* stack0_0__;
    System_Collections_Generic_List_OuiJournalPage_Cell_* stack0_1__;
} Celeste_OuiJournalPage_Row_get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_OuiJournalPage_Row_get_Count(Celeste_OuiJournalPage_Row* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_Row_get_Count_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Entries;
    stack0_2__ = System_Collections_Generic_List_OuiJournalPage_Cell__get_Count(frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournalPage.Row.get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_Row_get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_Row* stack0_0__;
    System_Collections_Generic_List_OuiJournalPage_Cell_* stack0_1__;
    Celeste_OuiJournalPage_Cell* stack0_2__;
} Celeste_OuiJournalPage_Row_get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiJournalPage_Cell* Celeste_OuiJournalPage_Row_get_Item__System_Int32(Celeste_OuiJournalPage_Row* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_Row_get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Entries;
    stack1_0__ = index;
    frame__.stack0_2__ = System_Collections_Generic_List_OuiJournalPage_Cell__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournalPage.Row.Add(Celeste.OuiJournalPage.Cell)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_Row* stack0_0__;
    System_Collections_Generic_List_OuiJournalPage_Cell_* stack0_1__;
    Celeste_OuiJournalPage_Cell* stack1_0__;
} Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_OuiJournalPage_Row* Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(Celeste_OuiJournalPage_Row* this__, Celeste_OuiJournalPage_Cell* entry)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Entries;
    frame__.stack1_0__ = entry;
    System_Collections_Generic_List_OuiJournalPage_Cell__Add__Celeste_OuiJournalPage_Cell(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournalPage.Row..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_Row__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_Row* stack0_0__;
    System_Collections_Generic_List_OuiJournalPage_Cell_* stack1_0__;
} Celeste_OuiJournalPage_Row__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPage_Row__ctor(Celeste_OuiJournalPage_Row* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_Row__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_OuiJournalPage_Cell_);
    System_Collections_Generic_List_OuiJournalPage_Cell___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Entries = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournalPage_Row, "Celeste.OuiJournalPage+Row", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournalPage_Row), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalPage_Row, Entries)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournalPage

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournalPage.EmptyCell

///////////////////////////////////////
// [3] Celeste.OuiJournalPage.EmptyCell..ctor(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_EmptyCell__ctor__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_EmptyCell* stack0_0__;
} Celeste_OuiJournalPage_EmptyCell__ctor__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPage_EmptyCell__ctor__System_Single(Celeste_OuiJournalPage_EmptyCell* this__, float width)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_EmptyCell__ctor__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_OuiJournalPage_Cell__ctor((Celeste_OuiJournalPage_Cell*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = width;
    frame__.stack0_0__->width = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournalPage.EmptyCell.Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_EmptyCell_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_EmptyCell* stack0_0__;
} Celeste_OuiJournalPage_EmptyCell_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_OuiJournalPage_EmptyCell_Width(Celeste_OuiJournalPage_EmptyCell* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_EmptyCell_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->width;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiJournalPage_EmptyCell_VTABLE_DECL__ Celeste_OuiJournalPage_EmptyCell_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, float))Celeste_OuiJournalPage_Cell_Render__Microsoft_Xna_Framework_Vector2_System_Single,
    (float (*)(void*))Celeste_OuiJournalPage_EmptyCell_Width,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournalPage_EmptyCell, "Celeste.OuiJournalPage+EmptyCell", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournalPage_EmptyCell), Celeste_OuiJournalPage_Cell, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournalPage

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournalPage.TextCell

///////////////////////////////////////
// [3] Celeste.OuiJournalPage.TextCell..ctor(System.String,Microsoft.Xna.Framework.Vector2,System.Single,Microsoft.Xna.Framework.Color,System.Single,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_TextCell* stack0_0__;
    System_String* stack1_0__;
} Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(Celeste_OuiJournalPage_TextCell* this__, System_String* text, Microsoft_Xna_Framework_Vector2 justify, float scale, Microsoft_Xna_Framework_Color color, float width, bool forceWidth)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    bool stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_OuiJournalPage_Cell__ctor((Celeste_OuiJournalPage_Cell*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = text;
    frame__.stack0_0__->text = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = justify;
    frame__.stack0_0__->justify = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = scale;
    frame__.stack0_0__->scale = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = color;
    frame__.stack0_0__->color = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = width;
    frame__.stack0_0__->width = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_4__ = forceWidth;
    frame__.stack0_0__->forceWidth = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournalPage.TextCell.Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_TextCell_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_TextCell* stack0_0__;
    Celeste_OuiJournalPage_TextCell* stack1_0__;
    System_String* stack1_1__;
    Celeste_OuiJournalPage_TextCell* stack2_0__;
} Celeste_OuiJournalPage_TextCell_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_OuiJournalPage_TextCell_Width(Celeste_OuiJournalPage_TextCell* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_TextCell_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->forceWidth;
    if (stack0_1__ == false) goto IL_000f;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->width;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000f:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->width;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->text;
    stack1_2__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_1__);
    stack1_3__ = stack1_2__.X;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->scale;
    stack1_3__ = stack1_3__ * stack2_1__;
    stack0_2__ = System_Math_Max__System_Single_System_Single(stack0_2__, stack1_3__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournalPage.TextCell.Render(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_TextCell_Render__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_TextCell* stack0_0__;
    System_String* stack0_1__;
    Celeste_OuiJournalPage_TextCell* stack1_0__;
    Celeste_OuiJournalPage_TextCell* stack2_2__;
    Celeste_OuiJournalPage_TextCell* stack4_0__;
} Celeste_OuiJournalPage_TextCell_Render__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPage_TextCell_Render__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_OuiJournalPage_TextCell* this__, Microsoft_Xna_Framework_Vector2 center, float columnWidth)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    bool stack0_4__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Vector2* stack4_1__;
    float stack4_2__;
    Microsoft_Xna_Framework_Color stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_TextCell_Render__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->text;
    stack0_2__ = Celeste_ActiveFont_Measure__System_String(frame__.stack0_1__);
    stack0_3__ = stack0_2__.X;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->scale;
    stack0_3__ = stack0_3__ * stack1_1__;
    num = stack0_3__;
    stack0_3__ = 1.0f;
    num2 = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->forceWidth;
    if (stack0_4__ != false) goto IL_002e;
    stack0_3__ = num;
    stack1_1__ = columnWidth;
    if (!(stack0_3__ > stack1_1__)) goto IL_002e;
    stack0_3__ = columnWidth;
    stack1_1__ = num;
    stack0_3__ = stack0_3__ / stack1_1__;
    num2 = stack0_3__;
IL_002e:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->text;
    stack1_2__ = center;
    stack2_0__ = 0.0f;
    stack3_0__ = columnWidth;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = columnWidth;
    frame__.stack4_0__ = this__;
    stack4_1__ = &frame__.stack4_0__->justify;
    stack4_2__ = stack4_1__->X;
    stack3_0__ = stack3_0__ * stack4_2__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->justify;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack4_0__ = this__;
    stack4_2__ = frame__.stack4_0__->scale;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_2__);
    stack4_2__ = num2;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_2__);
    frame__.stack4_0__ = this__;
    stack4_3__ = frame__.stack4_0__->color;
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_1__, stack1_2__, stack2_1__, stack3_1__, stack4_3__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiJournalPage_TextCell_VTABLE_DECL__ Celeste_OuiJournalPage_TextCell_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, float))Celeste_OuiJournalPage_TextCell_Render__Microsoft_Xna_Framework_Vector2_System_Single,
    (float (*)(void*))Celeste_OuiJournalPage_TextCell_Width,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournalPage_TextCell, "Celeste.OuiJournalPage+TextCell", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournalPage_TextCell), Celeste_OuiJournalPage_Cell, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalPage_TextCell, text)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiJournalPage_TextCell, Microsoft_Xna_Framework_Vector2, justify)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiJournalPage_TextCell, Microsoft_Xna_Framework_Color, color)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournalPage

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournalPage.IconCell

///////////////////////////////////////
// [3] Celeste.OuiJournalPage.IconCell..ctor(System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_IconCell* stack0_0__;
    System_String* stack1_0__;
} Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single(Celeste_OuiJournalPage_IconCell* this__, System_String* icon, float width)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_OuiJournalPage_Cell__ctor((Celeste_OuiJournalPage_Cell*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = icon;
    frame__.stack0_0__->icon = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = width;
    frame__.stack0_0__->width = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournalPage.IconCell.Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_IconCell_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Atlas* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Celeste_OuiJournalPage_IconCell* stack1_0__;
    System_String* stack1_1__;
} Celeste_OuiJournalPage_IconCell_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_OuiJournalPage_IconCell_Width(Celeste_OuiJournalPage_IconCell* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_3__;
    float stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_IconCell_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_MTN_Journal_REF__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->icon;
    frame__.stack0_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_0__, frame__.stack1_1__);
    stack0_2__ = Monocle_MTexture_get_Width(frame__.stack0_1__);
    stack0_3__ = (float)stack0_2__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->width;
    stack0_3__ = System_Math_Max__System_Single_System_Single(stack0_3__, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournalPage.IconCell.Render(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_IconCell_Render__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Atlas* stack0_0__;
    Monocle_MTexture* stack0_1__;
    Celeste_OuiJournalPage_IconCell* stack1_0__;
    System_String* stack1_1__;
} Celeste_OuiJournalPage_IconCell_Render__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPage_IconCell_Render__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_OuiJournalPage_IconCell* this__, Microsoft_Xna_Framework_Vector2 center, float columnWidth)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_IconCell_Render__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_MTN_Journal_REF__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->icon;
    frame__.stack0_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_0__, frame__.stack1_1__);
    stack1_2__ = center;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiJournalPage_IconCell_VTABLE_DECL__ Celeste_OuiJournalPage_IconCell_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, float))Celeste_OuiJournalPage_IconCell_Render__Microsoft_Xna_Framework_Vector2_System_Single,
    (float (*)(void*))Celeste_OuiJournalPage_IconCell_Width,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournalPage_IconCell, "Celeste.OuiJournalPage+IconCell", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournalPage_IconCell), Celeste_OuiJournalPage_Cell, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalPage_IconCell, icon)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournalPage

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournalPage.IconsCell

///////////////////////////////////////
// [3] Celeste.OuiJournalPage.IconsCell..ctor(System.Single,System.Array<System.String>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_IconsCell__ctor__System_Single_System_Array__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_IconsCell* stack0_0__;
    il2c_arraytype(System_String)* stack1_1__;
} Celeste_OuiJournalPage_IconsCell__ctor__System_Single_System_Array__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPage_IconsCell__ctor__System_Single_System_Array__System_String(Celeste_OuiJournalPage_IconsCell* this__, float iconSpacing, il2c_arraytype(System_String)* icons)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_IconsCell__ctor__System_Single_System_Array__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 4.0f;
    frame__.stack0_0__->iconSpacing = stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_OuiJournalPage_Cell__ctor((Celeste_OuiJournalPage_Cell*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = iconSpacing;
    frame__.stack0_0__->iconSpacing = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = icons;
    frame__.stack0_0__->icons = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournalPage.IconsCell..ctor(System.Array<System.String>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_IconsCell__ctor__System_Array__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_IconsCell* stack0_0__;
    il2c_arraytype(System_String)* stack1_1__;
} Celeste_OuiJournalPage_IconsCell__ctor__System_Array__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPage_IconsCell__ctor__System_Array__System_String(Celeste_OuiJournalPage_IconsCell* this__, il2c_arraytype(System_String)* icons)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_IconsCell__ctor__System_Array__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 4.0f;
    frame__.stack0_0__->iconSpacing = stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_OuiJournalPage_Cell__ctor((Celeste_OuiJournalPage_Cell*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = icons;
    frame__.stack0_0__->icons = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournalPage.IconsCell.Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_IconsCell_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalPage_IconsCell* stack1_0__;
    il2c_arraytype(System_String)* stack1_1__;
    Monocle_Atlas* stack1_5__;
    Monocle_MTexture* stack1_6__;
    Celeste_OuiJournalPage_IconsCell* stack2_1__;
    il2c_arraytype(System_String)* stack2_3__;
    System_String* stack2_4__;
} Celeste_OuiJournalPage_IconsCell_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_OuiJournalPage_IconsCell_Width(Celeste_OuiJournalPage_IconsCell* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    float stack1_4__;
    int32_t stack2_0__;
    float stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_IconsCell_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    num = stack0_0__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0029;
IL_000a:
    stack0_0__ = num;
    frame__.stack1_5__ = *Celeste_MTN_Journal_REF__;
    frame__.stack2_1__ = this__;
    frame__.stack2_3__ = frame__.stack2_1__->icons;
    stack3_0__ = i;
    frame__.stack2_4__ = il2c_array_item(frame__.stack2_3__, System_String*, stack3_0__);
    frame__.stack1_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_5__, frame__.stack2_4__);
    stack1_3__ = Monocle_MTexture_get_Width(frame__.stack1_6__);
    stack1_4__ = (float)stack1_3__;
    stack0_0__ = stack0_0__ + stack1_4__;
    num = stack0_0__;
    stack0_1__ = i;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    i = stack0_1__;
IL_0029:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->icons;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_1__ < stack1_3__) goto IL_000a;
    stack0_0__ = num;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->icons;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack1_4__ = (float)stack1_3__;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->iconSpacing;
    stack1_4__ = stack1_4__ * stack2_2__;
    stack0_0__ = stack0_0__ + stack1_4__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournalPage.IconsCell.Render(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalPage_IconsCell_Render__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Celeste_OuiJournalPage_IconsCell* stack0_0__;
    Monocle_Atlas* stack0_4__;
    Monocle_MTexture* stack0_5__;
    Celeste_OuiJournalPage_IconsCell* stack1_2__;
    il2c_arraytype(System_String)* stack1_3__;
    System_String* stack1_6__;
    Monocle_MTexture* stack2_3__;
    Celeste_OuiJournalPage_IconsCell* stack3_1__;
} Celeste_OuiJournalPage_IconsCell_Render__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalPage_IconsCell_Render__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_OuiJournalPage_IconsCell* this__, Microsoft_Xna_Framework_Vector2 center, float columnWidth)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    float* stack0_7__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    uintptr_t stack1_4__;
    int32_t stack1_5__;
    float* stack1_7__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalPage_IconsCell_Render__Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->Width((Celeste_OuiJournalPage_Cell*)frame__.stack0_0__);
    num = stack0_1__;
    stack0_2__ = center;
    stack1_0__ = 0.0f;
    stack2_0__ = num;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 0.5f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = 0.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    position = stack0_2__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_006f;
IL_0029:
    frame__.stack0_4__ = *Celeste_MTN_Journal_REF__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->icons;
    stack2_1__ = i;
    frame__.stack1_6__ = il2c_array_item(frame__.stack1_3__, System_String*, stack2_1__);
    frame__.stack0_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_4__, frame__.stack1_6__);
    frame__.mTexture = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.mTexture;
    stack1_1__ = position;
    stack2_0__ = 0.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_1__, stack2_2__);
    stack0_6__ = &position;
    stack0_7__ = &stack0_6__->X;
    stack1_7__ = stack0_7__;
    stack1_0__ = *stack1_7__;
    frame__.stack2_3__ = frame__.mTexture;
    stack2_1__ = Monocle_MTexture_get_Width(frame__.stack2_3__);
    stack2_0__ = (float)stack2_1__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->iconSpacing;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_7__ = stack1_0__;
    stack0_3__ = i;
    stack1_5__ = 1;
    stack0_3__ = stack0_3__ + stack1_5__;
    i = stack0_3__;
IL_006f:
    stack0_3__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->icons;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_3__ < stack1_5__) goto IL_0029;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiJournalPage_IconsCell_VTABLE_DECL__ Celeste_OuiJournalPage_IconsCell_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Microsoft_Xna_Framework_Vector2, float))Celeste_OuiJournalPage_IconsCell_Render__Microsoft_Xna_Framework_Vector2_System_Single,
    (float (*)(void*))Celeste_OuiJournalPage_IconsCell_Width,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournalPage_IconsCell, "Celeste.OuiJournalPage+IconsCell", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournalPage_IconsCell), Celeste_OuiJournalPage_Cell, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalPage_IconsCell, icons)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
