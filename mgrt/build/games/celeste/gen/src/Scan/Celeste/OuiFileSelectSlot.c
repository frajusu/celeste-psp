// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiFileSelectSlot

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiFileSelectSlot

extern int32_t* Celeste_OuiFileSelectSlot_height_HANDLER__(void);
/* private const */ #define Celeste_OuiFileSelectSlot_height_REF__ (Celeste_OuiFileSelectSlot_height_HANDLER__())

extern int32_t* Celeste_OuiFileSelectSlot_spacing_HANDLER__(void);
/* private const */ #define Celeste_OuiFileSelectSlot_spacing_REF__ (Celeste_OuiFileSelectSlot_spacing_HANDLER__())

extern float* Celeste_OuiFileSelectSlot_portraitSize_HANDLER__(void);
/* private const */ #define Celeste_OuiFileSelectSlot_portraitSize_REF__ (Celeste_OuiFileSelectSlot_portraitSize_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelectSlot

extern /* private */ bool Celeste_OuiFileSelectSlot_get_highlighted(Celeste_OuiFileSelectSlot* this__);
extern /* private */ bool Celeste_OuiFileSelectSlot_get_selected(Celeste_OuiFileSelectSlot* this__);
extern /* private */ bool Celeste_OuiFileSelectSlot_get_Golden(Celeste_OuiFileSelectSlot* this__);
extern /* private */ Monocle_Sprite* Celeste_OuiFileSelectSlot_get_Card(Celeste_OuiFileSelectSlot* this__);
extern /* private */ Monocle_Sprite* Celeste_OuiFileSelectSlot_get_Ticket(Celeste_OuiFileSelectSlot* this__);
extern /* private */ void Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect(Celeste_OuiFileSelectSlot* this__, int32_t index, Celeste_OuiFileSelect* fileSelect);
extern /* private */ void Celeste_OuiFileSelectSlot_Setup(Celeste_OuiFileSelectSlot* this__);
extern /* private */ void Celeste_OuiFileSelectSlot_OnContinueSelected(Celeste_OuiFileSelectSlot* this__);
extern /* private */ void Celeste_OuiFileSelectSlot_OnDeleteSelected(Celeste_OuiFileSelectSlot* this__);
extern /* private */ void Celeste_OuiFileSelectSlot_OnNewGameSelected(Celeste_OuiFileSelectSlot* this__);
extern /* private */ void Celeste_OuiFileSelectSlot_EnterFirstArea(Celeste_OuiFileSelectSlot* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiFileSelectSlot_EnterFirstAreaRoutine(Celeste_OuiFileSelectSlot* this__);
extern /* private */ void Celeste_OuiFileSelectSlot_OnRenameSelected(Celeste_OuiFileSelectSlot* this__);
extern /* private */ void Celeste_OuiFileSelectSlot_OnAssistSelected(Celeste_OuiFileSelectSlot* this__);
extern /* private */ void Celeste_OuiFileSelectSlot_OnVariantSelected(Celeste_OuiFileSelectSlot* this__);
extern /* private */ void Celeste_OuiFileSelectSlot_StartTween__System_Single_System_Action_Tween__System_Boolean(Celeste_OuiFileSelectSlot* this__, float duration, System_Action_Tween_* callback, bool hide);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_OuiFileSelectSlot_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_OuiFileSelectSlot_height = 0;
static int32_t Celeste_OuiFileSelectSlot_spacing = 0;
static float Celeste_OuiFileSelectSlot_portraitSize = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_OuiFileSelectSlot__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_OuiFileSelectSlot_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_OuiFileSelectSlot_height_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiFileSelectSlot_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiFileSelectSlot__TryIntialize__();
    }
    return &Celeste_OuiFileSelectSlot_height;
}

int32_t* Celeste_OuiFileSelectSlot_spacing_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiFileSelectSlot_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiFileSelectSlot__TryIntialize__();
    }
    return &Celeste_OuiFileSelectSlot_spacing;
}

float* Celeste_OuiFileSelectSlot_portraitSize_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiFileSelectSlot_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiFileSelectSlot__TryIntialize__();
    }
    return &Celeste_OuiFileSelectSlot_portraitSize;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiFileSelectSlot

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.get_IdlePosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_get_IdlePosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot* stack3_0__;
} Celeste_OuiFileSelectSlot_get_IdlePosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_OuiFileSelectSlot_get_IdlePosition(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_get_IdlePosition_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 960.0f;
    stack1_0__ = 540;
    stack2_0__ = 310;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->FileSlot;
    stack4_0__ = 1;
    stack3_1__ = stack3_1__ - stack4_0__;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_1__ = (float)stack1_0__;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.get_SelectedPosition()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_OuiFileSelectSlot_get_SelectedPosition(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 960.0f;
    stack1_0__ = 440.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.get_highlighted()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_get_highlighted_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot* stack0_0__;
    Celeste_OuiFileSelect* stack0_1__;
    Celeste_OuiFileSelectSlot* stack1_0__;
} Celeste_OuiFileSelectSlot_get_highlighted_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiFileSelectSlot_get_highlighted(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_get_highlighted_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fileSelect;
    stack0_2__ = frame__.stack0_1__->SlotIndex;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->FileSlot;
    stack0_2__ = (int32_t)stack0_2__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.get_selected()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_get_selected_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot* stack0_0__;
    Celeste_OuiFileSelect* stack0_1__;
} Celeste_OuiFileSelectSlot_get_selected_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiFileSelectSlot_get_selected(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_get_selected_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fileSelect;
    stack0_2__ = frame__.stack0_1__->SlotSelected;
    if (stack0_2__ == false) goto IL_0014;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_OuiFileSelectSlot_get_highlighted(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0014:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.get_Golden()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_get_Golden_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot* stack0_0__;
    Celeste_SaveData* stack0_2__;
} Celeste_OuiFileSelectSlot_get_Golden_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiFileSelectSlot_get_Golden(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_get_Golden_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Corrupted;
    if (stack0_1__ != false) goto IL_0026;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Exists;
    if (stack0_1__ == false) goto IL_0026;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->SaveData;
    stack0_3__ = frame__.stack0_2__->TotalStrawberries;
    stack1_0__ = 202;
    stack0_3__ = (int32_t)stack0_3__ < (int32_t)stack1_0__;
    stack1_0__ = 0;
    stack0_3__ = (int32_t)stack0_3__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0026:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.get_Card()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_get_Card_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot* stack0_0__;
    Monocle_Sprite* stack0_2__;
} Celeste_OuiFileSelectSlot_get_Card_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Sprite* Celeste_OuiFileSelectSlot_get_Card(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_get_Card_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_OuiFileSelectSlot_get_Golden(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_000f;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->normalCard;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_000f:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->goldCard;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.get_Ticket()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_get_Ticket_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot* stack0_0__;
    Monocle_Sprite* stack0_2__;
} Celeste_OuiFileSelectSlot_get_Ticket_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Sprite* Celeste_OuiFileSelectSlot_get_Ticket(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_get_Ticket_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_OuiFileSelectSlot_get_Golden(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_000f;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->normalTicket;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_000f:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->goldTicket;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot..ctor(System.Int32,Celeste.OuiFileSelect)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Wiggler* local0__;
    Celeste_OuiFileSelectSlot* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Image* stack0_2__;
    System_Collections_Generic_List_Boolean_* stack1_0__;
    System_Collections_Generic_List_Boolean___* stack1_1__;
    System_Collections_Generic_List_OuiFileSelectSlot_Button_* stack1_3__;
    Celeste_OuiFileSelect* stack1_5__;
    Celeste_OuiFileSelectSlot* stack1_6__;
    Monocle_Wiggler* stack1_7__;
    Monocle_Atlas* stack1_8__;
    Monocle_Sprite* stack1_9__;
    System_String* stack1_10__;
    Monocle_BitTag* stack2_0__;
    Monocle_Wiggler* stack2_3__;
    System_String* stack2_4__;
    Monocle_BitTag* stack3_0__;
    Monocle_Wiggler* stack3_3__;
    System_String* stack4_1__;
    il2c_arraytype(System_Int32)* stack4_3__;
    il2c_arraytype(System_Int32)* stack5_1__;
    il2c_arraytype(System_Int32)* stack6_1__;
} Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect(Celeste_OuiFileSelectSlot* this__, int32_t index, Celeste_OuiFileSelect* fileSelect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    int32_t stack1_4__;
    int32_t stack2_1__;
    float stack2_2__;
    int32_t stack3_1__;
    float stack3_2__;
    untyped_ptr stack4_0__;
    int32_t stack4_2__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    System_RuntimeFieldHandle stack7_0__;
    int32_t stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Boolean_);
    System_Collections_Generic_List_Boolean___ctor(frame__.stack1_0__);
    frame__.stack0_0__->Cassettes = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Boolean___);
    System_Collections_Generic_List_Boolean_____ctor(frame__.stack1_1__);
    frame__.stack0_0__->HeartGems = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->timeScale = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_OuiFileSelectSlot_Button_);
    System_Collections_Generic_List_OuiFileSelectSlot_Button___ctor(frame__.stack1_3__);
    frame__.stack0_0__->buttons = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = index;
    frame__.stack0_0__->FileSlot = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = fileSelect;
    frame__.stack0_0__->fileSelect = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_4__ = Monocle_Entity_get_Tag((Monocle_Entity*)frame__.stack1_6__);
    frame__.stack2_0__ = *Celeste_Tags_HUD_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_0__);
    frame__.stack3_0__ = *Celeste_Tags_PauseUpdate_REF__;
    stack3_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack3_0__);
    stack2_1__ = stack2_1__ | stack3_1__;
    stack1_4__ = stack1_4__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_2__ = 0.4f;
    stack3_2__ = 4.0f;
    stack4_0__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_3__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_2__, stack3_2__, (System_Action_Single_*)stack4_0__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_3__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_6__->wiggler = frame__.stack2_3__;
    frame__.stack1_7__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = *Celeste_MTN_FileSelect_REF__;
    frame__.stack2_4__ = Scan_string3850__;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack1_9__, frame__.stack1_8__, frame__.stack2_4__);
    frame__.stack0_0__->normalTicket = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->normalTicket;
    frame__.stack1_10__ = Scan_string776__;
    frame__.stack2_4__ = Scan_string18__;
    stack3_2__ = 0.1f;
    Monocle_Sprite_AddLoop__System_String_System_String_System_Single(frame__.stack0_1__, frame__.stack1_10__, frame__.stack2_4__, stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->normalTicket;
    frame__.stack1_10__ = Scan_string3851__;
    frame__.stack2_4__ = Scan_string18__;
    stack3_2__ = 0.1f;
    frame__.stack4_1__ = Scan_string776__;
    Monocle_Sprite_Add__System_String_System_String_System_Single_System_String(frame__.stack0_1__, frame__.stack1_10__, frame__.stack2_4__, stack3_2__, frame__.stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->normalTicket;
    frame__.stack0_2__ = Monocle_Image_CenterOrigin((Monocle_Image*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->normalTicket;
    frame__.stack1_10__ = Scan_string776__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_10__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = *Celeste_MTN_FileSelect_REF__;
    frame__.stack2_4__ = Scan_string3852__;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack1_9__, frame__.stack1_8__, frame__.stack2_4__);
    frame__.stack0_0__->normalCard = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->normalCard;
    frame__.stack1_10__ = Scan_string776__;
    frame__.stack2_4__ = Scan_string18__;
    stack3_2__ = 0.1f;
    Monocle_Sprite_AddLoop__System_String_System_String_System_Single(frame__.stack0_1__, frame__.stack1_10__, frame__.stack2_4__, stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->normalCard;
    frame__.stack1_10__ = Scan_string3851__;
    frame__.stack2_4__ = Scan_string18__;
    stack3_2__ = 0.1f;
    frame__.stack4_1__ = Scan_string776__;
    Monocle_Sprite_Add__System_String_System_String_System_Single_System_String(frame__.stack0_1__, frame__.stack1_10__, frame__.stack2_4__, stack3_2__, frame__.stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->normalCard;
    frame__.stack0_2__ = Monocle_Image_CenterOrigin((Monocle_Image*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->normalCard;
    frame__.stack1_10__ = Scan_string776__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_10__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = *Celeste_MTN_FileSelect_REF__;
    frame__.stack2_4__ = Scan_string3853__;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack1_9__, frame__.stack1_8__, frame__.stack2_4__);
    frame__.stack0_0__->goldTicket = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->goldTicket;
    frame__.stack1_10__ = Scan_string776__;
    frame__.stack2_4__ = Scan_string18__;
    stack3_2__ = 0.1f;
    stack4_2__ = 1;
    frame__.stack4_3__ = il2c_new_array(System_Int32, stack4_2__);
    Monocle_Sprite_AddLoop__System_String_System_String_System_Single_System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_10__, frame__.stack2_4__, stack3_2__, frame__.stack4_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->goldTicket;
    frame__.stack1_10__ = Scan_string3851__;
    frame__.stack2_4__ = Scan_string18__;
    stack3_2__ = 0.05f;
    frame__.stack4_1__ = Scan_string776__;
    stack5_0__ = 10;
    frame__.stack5_1__ = il2c_new_array(System_Int32, stack5_0__);
    frame__.stack6_1__ = frame__.stack5_1__;
    stack7_0__.size__ = sizeof(Scan_declaredValue9__);
    stack7_0__.field__ = Scan_declaredValue9__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack6_1__, stack7_0__);
    Monocle_Sprite_Add__System_String_System_String_System_Single_System_String_System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_10__, frame__.stack2_4__, stack3_2__, frame__.stack4_1__, frame__.stack5_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->goldTicket;
    frame__.stack0_2__ = Monocle_Image_CenterOrigin((Monocle_Image*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->goldTicket;
    frame__.stack1_10__ = Scan_string776__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_10__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = *Celeste_MTN_FileSelect_REF__;
    frame__.stack2_4__ = Scan_string3854__;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack1_9__, frame__.stack1_8__, frame__.stack2_4__);
    frame__.stack0_0__->goldCard = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->goldCard;
    frame__.stack1_10__ = Scan_string776__;
    frame__.stack2_4__ = Scan_string18__;
    stack3_2__ = 0.1f;
    stack4_2__ = 1;
    frame__.stack4_3__ = il2c_new_array(System_Int32, stack4_2__);
    frame__.stack5_1__ = frame__.stack4_3__;
    stack6_0__ = 0;
    stack7_1__ = 5;
    il2c_array_item(frame__.stack5_1__, System_Int32, stack6_0__) = stack7_1__;
    Monocle_Sprite_AddLoop__System_String_System_String_System_Single_System_Array__System_Int32(frame__.stack0_1__, frame__.stack1_10__, frame__.stack2_4__, stack3_2__, frame__.stack4_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->goldCard;
    frame__.stack1_10__ = Scan_string3851__;
    frame__.stack2_4__ = Scan_string18__;
    stack3_2__ = 0.05f;
    frame__.stack4_1__ = Scan_string776__;
    Monocle_Sprite_Add__System_String_System_String_System_Single_System_String(frame__.stack0_1__, frame__.stack1_10__, frame__.stack2_4__, stack3_2__, frame__.stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->goldCard;
    frame__.stack0_2__ = Monocle_Image_CenterOrigin((Monocle_Image*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->goldCard;
    frame__.stack1_10__ = Scan_string776__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_10__, (bool)stack2_1__, (bool)stack3_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot..ctor(System.Int32,Celeste.OuiFileSelect,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot* stack0_0__;
    Celeste_OuiFileSelect* stack2_0__;
} Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect_System_Boolean(Celeste_OuiFileSelectSlot* this__, int32_t index, Celeste_OuiFileSelect* fileSelect, bool corrupted)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    bool stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = index;
    frame__.stack2_0__ = fileSelect;
    Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect(frame__.stack0_0__, stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = corrupted;
    frame__.stack0_0__->Corrupted = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = corrupted;
    frame__.stack0_0__->Exists = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_OuiFileSelectSlot_Setup(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot..ctor(System.Int32,Celeste.OuiFileSelect,Celeste.SaveData)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect_Celeste_SaveData_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect_Celeste_SaveData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DeathsCounter* local0__;
    Celeste_StrawberriesCounter* local1__;
    Celeste_AreaStats* area;
    il2c_arraytype(System_Boolean)* array;
    Celeste_OuiFileSelectSlot* stack0_0__;
    Celeste_Language* stack0_1__;
    Celeste_Settings* stack0_3__;
    Celeste_SaveData* stack0_4__;
    System_Collections_Generic_List_AreaStats_* stack0_10__;
    Celeste_AreaStats* stack0_13__;
    System_Collections_Generic_List_AreaData_* stack0_14__;
    Celeste_AreaData* stack0_15__;
    il2c_arraytype(System_Boolean)* stack0_16__;
    System_Collections_Generic_List_Boolean_* stack0_17__;
    System_Collections_Generic_List_Boolean___* stack0_18__;
    Celeste_SaveData* stack1_1__;
    System_String* stack1_2__;
    Celeste_OuiFileSelectSlot* stack1_3__;
    Celeste_DeathsCounter* stack1_5__;
    Celeste_StrawberriesCounter* stack1_6__;
    Celeste_AreaStats* stack1_10__;
    il2c_arraytype(System_Boolean)* stack1_11__;
    Celeste_OuiFileSelect* stack2_0__;
    Celeste_DeathsCounter* stack2_3__;
    Celeste_StrawberriesCounter* stack2_4__;
    Celeste_AreaStats* stack2_5__;
    il2c_arraytype(Celeste_AreaModeStats)* stack2_6__;
    Celeste_AreaModeStats* stack2_7__;
    Celeste_DeathsCounter* stack3_1__;
    Celeste_SaveData* stack3_2__;
    Celeste_StrawberriesCounter* stack3_3__;
    Celeste_SaveData* stack4_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_AreaStats__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_11___type__;
    const System_Collections_Generic_List_AreaStats__Enumerator* stack0_11___value_ptr__;
} Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect_Celeste_SaveData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect_Celeste_SaveData(Celeste_OuiFileSelectSlot* this__, int32_t index, Celeste_OuiFileSelect* fileSelect, Celeste_SaveData* data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_TimeSpan local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile System_Collections_Generic_List_AreaStats__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_5__;
    int64_t stack0_6__;
    System_TimeSpan stack0_7__;
    System_TimeSpan* stack0_8__;
    double stack0_9__;
    System_Collections_Generic_List_AreaStats__Enumerator stack0_11__;
    memset(&stack0_11__, 0, sizeof stack0_11__);
    System_Collections_Generic_List_AreaStats__Enumerator* stack0_12__;
    int32_t stack1_0__;
    bool stack1_4__;
    int64_t stack1_7__;
    double stack1_8__;
    float stack1_9__;
    uintptr_t stack1_12__;
    untyped_ptr stack2_1__;
    int32_t stack2_2__;
    bool stack2_8__;
    int32_t stack3_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect_Celeste_SaveData_EXECUTION_FRAME__ frame__ =
        { NULL, 32, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_AreaStats__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_AreaStats__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_11___value_ptr__ = &stack0_11__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = index;
    frame__.stack2_0__ = fileSelect;
    Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect(frame__.stack0_0__, stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Exists = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    frame__.stack0_0__->SaveData = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    frame__.stack1_2__ = frame__.stack1_1__->Name;
    frame__.stack0_0__->Name = frame__.stack1_2__;
    frame__.stack0_1__ = *Celeste_Dialog_Language_REF__;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->Name;
    stack0_2__ = Celeste_Language_CanDisplay__System_String(frame__.stack0_1__, frame__.stack1_2__);
    if (stack0_2__ != false) goto IL_0045;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string2668__;
    stack2_1__ = NULL;
    frame__.stack1_2__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_2__, (Celeste_Language*)stack2_1__);
    frame__.stack0_0__->Name = frame__.stack1_2__;
IL_0045:
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    stack0_2__ = frame__.stack0_3__->VariantsUnlocked;
    if (stack0_2__ != false) goto IL_0066;
    frame__.stack0_4__ = data;
    stack0_5__ = Celeste_SaveData_get_TotalHeartGems(frame__.stack0_4__);
    stack1_0__ = 24;
    if (stack0_5__ < stack1_0__) goto IL_0066;
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    stack1_0__ = 1;
    frame__.stack0_3__->VariantsUnlocked = (bool)stack1_0__;
IL_0066:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack1_4__ = frame__.stack1_1__->AssistMode;
    frame__.stack0_0__->AssistModeEnabled = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack1_4__ = frame__.stack1_1__->VariantMode;
    frame__.stack0_0__->VariantModeEnabled = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_2__ = 0;
    stack3_0__ = 0;
    frame__.stack4_0__ = data;
    stack4_1__ = frame__.stack4_0__->TotalDeaths;
    stack5_0__ = 0;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_DeathsCounter);
    Celeste_DeathsCounter__ctor__Celeste_AreaMode_System_Boolean_System_Int32_System_Int32(frame__.stack2_3__, (Celeste_AreaMode)stack2_2__, (bool)stack3_0__, stack4_1__, stack5_0__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_3__->Deaths = frame__.stack2_3__;
    frame__.stack1_5__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_2__ = 1;
    frame__.stack3_2__ = data;
    stack3_0__ = frame__.stack3_2__->TotalStrawberries;
    stack4_1__ = 0;
    stack5_0__ = 0;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_StrawberriesCounter);
    Celeste_StrawberriesCounter__ctor__System_Boolean_System_Int32_System_Int32_System_Boolean(frame__.stack2_4__, (bool)stack2_2__, stack3_0__, stack4_1__, (bool)stack5_0__);
    frame__.stack3_3__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_3__->Strawberries = frame__.stack2_4__;
    frame__.stack1_6__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack1_7__ = frame__.stack1_1__->Time;
    frame__.stack1_2__ = Celeste_Dialog_FileTime__System_Int64(stack1_7__);
    frame__.stack0_0__->Time = frame__.stack1_2__;
    frame__.stack0_4__ = data;
    stack0_6__ = frame__.stack0_4__->Time;
    stack0_7__ = System_TimeSpan_FromTicks__System_Int64(stack0_6__);
    local2__ = stack0_7__;
    stack0_8__ = &local2__;
    stack0_9__ = System_TimeSpan_get_TotalHours(stack0_8__);
    stack1_8__ = 0.0;
    if (!(stack0_9__ > stack1_8__)) goto IL_00f2;
    frame__.stack0_0__ = this__;
    stack1_9__ = 0.725f;
    frame__.stack0_0__->timeScale = stack1_9__;
IL_00f2:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack1_0__ = frame__.stack1_1__->UnlockedAreas;
    frame__.stack0_0__->FurthestArea = stack1_0__;
    frame__.stack0_4__ = data;
    frame__.stack0_10__ = frame__.stack0_4__->Areas;
    stack0_11__ = System_Collections_Generic_List_AreaStats__GetEnumerator(frame__.stack0_10__);
    local3__ = stack0_11__;
    il2c_try(nest0, Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect_Celeste_SaveData_ExceptionFilter0__)
    {
        goto IL_01aa;
    IL_010f:
        stack0_12__ = &local3__;
        frame__.stack0_13__ = System_Collections_Generic_List_AreaStats__Enumerator_get_Current(stack0_12__);
        frame__.area = frame__.stack0_13__;
        frame__.stack0_13__ = frame__.area;
        stack0_5__ = frame__.stack0_13__->ID;
        frame__.stack1_1__ = data;
        stack1_0__ = frame__.stack1_1__->UnlockedAreas;
        if (stack0_5__ <= stack1_0__) goto IL_012c;
        il2c_leave(nest0, 0);
    IL_012c:
        frame__.stack0_14__ = *Celeste_AreaData_Areas_REF__;
        frame__.stack1_10__ = frame__.area;
        stack1_0__ = frame__.stack1_10__->ID;
        frame__.stack0_15__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_14__, stack1_0__);
        stack0_2__ = frame__.stack0_15__->Interlude;
        if (stack0_2__ != false) goto IL_01aa;
        frame__.stack0_14__ = *Celeste_AreaData_Areas_REF__;
        frame__.stack1_10__ = frame__.area;
        stack1_0__ = frame__.stack1_10__->ID;
        frame__.stack0_15__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_14__, stack1_0__);
        stack0_2__ = frame__.stack0_15__->CanFullClear;
        if (stack0_2__ == false) goto IL_01aa;
        stack0_5__ = 3;
        frame__.stack0_16__ = il2c_new_array(System_Boolean, stack0_5__);
        frame__.array = frame__.stack0_16__;
        stack0_5__ = 0;
        i = stack0_5__;
        goto IL_0183;
    IL_0169:
        frame__.stack0_16__ = frame__.array;
        stack1_0__ = i;
        frame__.stack2_5__ = frame__.area;
        frame__.stack2_6__ = frame__.stack2_5__->Modes;
        stack3_0__ = i;
        frame__.stack2_7__ = il2c_array_item(frame__.stack2_6__, Celeste_AreaModeStats*, stack3_0__);
        stack2_8__ = frame__.stack2_7__->HeartGem;
        il2c_array_item(frame__.stack0_16__, System_Boolean, stack1_0__) = stack2_8__;
        stack0_5__ = i;
        stack1_0__ = 1;
        stack0_5__ = stack0_5__ + stack1_0__;
        i = stack0_5__;
    IL_0183:
        stack0_5__ = i;
        frame__.stack1_11__ = frame__.array;
        stack1_12__ = (uintptr_t)frame__.stack1_11__->Length;
        stack1_0__ = (int32_t)stack1_12__;
        if (stack0_5__ < stack1_0__) goto IL_0169;
        frame__.stack0_0__ = this__;
        frame__.stack0_17__ = frame__.stack0_0__->Cassettes;
        frame__.stack1_10__ = frame__.area;
        stack1_4__ = frame__.stack1_10__->Cassette;
        System_Collections_Generic_List_Boolean__Add__System_Boolean(frame__.stack0_17__, stack1_4__);
        frame__.stack0_0__ = this__;
        frame__.stack0_18__ = frame__.stack0_0__->HeartGems;
        frame__.stack1_11__ = frame__.array;
        System_Collections_Generic_List_Boolean____Add__System_Array__System_Boolean(frame__.stack0_18__, frame__.stack1_11__);
    IL_01aa:
        stack0_12__ = &local3__;
        stack0_2__ = System_Collections_Generic_List_AreaStats__Enumerator_MoveNext(stack0_12__);
        if (stack0_2__ != false) goto IL_010f;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_12__ = &local3__;
        System_Collections_Generic_List_AreaStats__Enumerator_Dispose(stack0_12__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_01c6);
    }
    il2c_end_try(nest0);
IL_01c6:
    frame__.stack0_0__ = this__;
    Celeste_OuiFileSelectSlot_Setup(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.Setup()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_Setup_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    System_String* id;
    System_String* stack0_0__;
    Celeste_OuiFileSelectSlot* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Monocle_SpriteBank* stack1_0__;
    Monocle_Sprite* stack1_1__;
    System_String* stack1_2__;
    Celeste_OuiFileSelectSlot* stack1_4__;
    System_String* stack2_0__;
    Monocle_SpriteBank* stack3_1__;
    Monocle_SpriteData* stack3_2__;
    System_Collections_Generic_List_SpriteDataSource_* stack3_3__;
    Monocle_SpriteDataSource* stack3_4__;
    System_Xml_XmlElement* stack3_5__;
    System_String* stack4_0__;
} Celeste_OuiFileSelectSlot_Setup_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot_Setup(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_1__;
    float stack2_2__;
    int32_t stack3_0__;
    float stack3_6__;
    int32_t stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_Setup_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3855__;
    frame__.text = frame__.stack0_0__;
    frame__.stack0_0__ = Scan_string3856__;
    frame__.id = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = *Celeste_GFX_PortraitsSpriteBank_REF__;
    frame__.stack2_0__ = frame__.text;
    frame__.stack1_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_1__->Portrait = frame__.stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Portrait;
    frame__.stack1_2__ = frame__.id;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_2__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Portrait;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_2__ = 200.0f;
    frame__.stack3_1__ = *Celeste_GFX_PortraitsSpriteBank_REF__;
    frame__.stack4_0__ = frame__.text;
    frame__.stack3_2__ = Monocle_SpriteBank_GetData__System_String(frame__.stack3_1__, frame__.stack4_0__);
    frame__.stack3_3__ = frame__.stack3_2__->Sources;
    stack4_1__ = 0;
    frame__.stack3_4__ = System_Collections_Generic_List_SpriteDataSource__get_Item__System_Int32(frame__.stack3_3__, stack4_1__);
    frame__.stack3_5__ = frame__.stack3_4__->XML;
    frame__.stack4_0__ = Scan_string531__;
    stack5_0__ = 160;
    stack3_0__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String_System_Int32(frame__.stack3_5__, frame__.stack4_0__, stack5_0__);
    stack3_6__ = (float)stack3_0__;
    stack2_2__ = stack2_2__ / stack3_6__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_2__);
    frame__.stack0_2__->Scale = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_1__ = frame__.stack1_4__->Portrait;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, (Monocle_Component*)frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.CreateButtons()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_CreateButtons_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot_Button* obj;
    Celeste_OuiFileSelectSlot_Button* item;
    Celeste_OuiFileSelectSlot_Button* obj2;
    Celeste_OuiFileSelectSlot_Button* obj3;
    Celeste_OuiFileSelectSlot_Button* item_2;
    Celeste_OuiFileSelectSlot_Button* obj4;
    Celeste_OuiFileSelectSlot* stack0_0__;
    System_Collections_Generic_List_OuiFileSelectSlot_Button_* stack0_1__;
    Celeste_SaveData* stack0_3__;
    Celeste_Settings* stack0_4__;
    Celeste_OuiFileSelectSlot_Button* stack1_0__;
    Celeste_OuiFileSelectSlot* stack1_1__;
    Celeste_OuiFileSelectSlot_Button* stack2_0__;
    System_String* stack3_0__;
    Celeste_OuiFileSelectSlot* stack3_1__;
    System_Action* stack3_2__;
    Celeste_OuiFileSelectSlot* stack4_2__;
    System_String* stack4_4__;
} Celeste_OuiFileSelectSlot_CreateButtons_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot_CreateButtons(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack3_3__;
    untyped_ptr stack4_0__;
    intptr_t stack4_1__;
    bool stack4_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_CreateButtons_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    System_Collections_Generic_List_OuiFileSelectSlot_Button__Clear(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Exists;
    if (stack0_2__ == false) goto IL_017b;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Corrupted;
    if (stack0_2__ != false) goto IL_013c;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_OuiFileSelectSlot_Button);
    Celeste_OuiFileSelectSlot_Button__ctor(frame__.stack1_0__);
    frame__.stack2_0__ = frame__.stack1_0__;
    frame__.stack3_0__ = Scan_string3857__;
    stack4_0__ = NULL;
    frame__.stack3_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack3_0__, (Celeste_Language*)stack4_0__);
    frame__.stack2_0__->Label = frame__.stack3_0__;
    frame__.stack2_0__ = frame__.stack1_0__;
    frame__.stack3_1__ = this__;
    stack4_1__ = (intptr_t)Celeste_OuiFileSelectSlot_OnContinueSelected;
    frame__.stack3_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_1__, stack4_1__);
    frame__.stack2_0__->Action = frame__.stack3_2__;
    System_Collections_Generic_List_OuiFileSelectSlot_Button__Add__Celeste_OuiFileSelectSlot_Button(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->SaveData;
    if (frame__.stack0_3__ == NULL) goto IL_013c;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_OuiFileSelectSlot_Button);
    Celeste_OuiFileSelectSlot_Button__ctor(frame__.stack1_0__);
    frame__.stack2_0__ = frame__.stack1_0__;
    frame__.stack3_0__ = Scan_string3858__;
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->AssistModeEnabled;
    if (stack4_3__ != false) goto IL_007f;
    frame__.stack4_4__ = Scan_string3859__;
    goto IL_0084;
IL_007f:
    frame__.stack4_4__ = Scan_string3863__;
IL_0084:
    frame__.stack3_0__ = System_String_Concat__System_String_System_String(frame__.stack3_0__, frame__.stack4_4__);
    stack4_0__ = NULL;
    frame__.stack3_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack3_0__, (Celeste_Language*)stack4_0__);
    frame__.stack2_0__->Label = frame__.stack3_0__;
    frame__.stack2_0__ = frame__.stack1_0__;
    frame__.stack3_1__ = this__;
    stack4_1__ = (intptr_t)Celeste_OuiFileSelectSlot_OnAssistSelected;
    frame__.stack3_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_1__, stack4_1__);
    frame__.stack2_0__->Action = frame__.stack3_2__;
    frame__.stack2_0__ = frame__.stack1_0__;
    stack3_3__ = 0.7f;
    frame__.stack2_0__->Scale = stack3_3__;
    frame__.obj = frame__.stack1_0__;
    frame__.stack1_0__ = frame__.obj;
    frame__.item = frame__.stack1_0__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = frame__.obj;
    frame__.stack1_1__->assistButton = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.item;
    System_Collections_Generic_List_OuiFileSelectSlot_Button__Add__Celeste_OuiFileSelectSlot_Button(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_4__ = *Celeste_Settings_Instance_REF__;
    stack0_2__ = frame__.stack0_4__->VariantsUnlocked;
    if (stack0_2__ != false) goto IL_00da;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->SaveData;
    stack0_2__ = frame__.stack0_3__->CheatMode;
    if (stack0_2__ == false) goto IL_013c;
IL_00da:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_OuiFileSelectSlot_Button);
    Celeste_OuiFileSelectSlot_Button__ctor(frame__.stack1_0__);
    frame__.stack2_0__ = frame__.stack1_0__;
    frame__.stack3_0__ = Scan_string3864__;
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->VariantModeEnabled;
    if (stack4_3__ != false) goto IL_00fa;
    frame__.stack4_4__ = Scan_string3859__;
    goto IL_00ff;
IL_00fa:
    frame__.stack4_4__ = Scan_string3863__;
IL_00ff:
    frame__.stack3_0__ = System_String_Concat__System_String_System_String(frame__.stack3_0__, frame__.stack4_4__);
    stack4_0__ = NULL;
    frame__.stack3_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack3_0__, (Celeste_Language*)stack4_0__);
    frame__.stack2_0__->Label = frame__.stack3_0__;
    frame__.stack2_0__ = frame__.stack1_0__;
    frame__.stack3_1__ = this__;
    stack4_1__ = (intptr_t)Celeste_OuiFileSelectSlot_OnVariantSelected;
    frame__.stack3_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_1__, stack4_1__);
    frame__.stack2_0__->Action = frame__.stack3_2__;
    frame__.stack2_0__ = frame__.stack1_0__;
    stack3_3__ = 0.7f;
    frame__.stack2_0__->Scale = stack3_3__;
    frame__.obj2 = frame__.stack1_0__;
    frame__.stack1_0__ = frame__.obj2;
    frame__.item = frame__.stack1_0__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = frame__.obj2;
    frame__.stack1_1__->variantButton = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.item;
    System_Collections_Generic_List_OuiFileSelectSlot_Button__Add__Celeste_OuiFileSelectSlot_Button(frame__.stack0_1__, frame__.stack1_0__);
IL_013c:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_OuiFileSelectSlot_Button);
    Celeste_OuiFileSelectSlot_Button__ctor(frame__.stack1_0__);
    frame__.stack2_0__ = frame__.stack1_0__;
    frame__.stack3_0__ = Scan_string3862__;
    stack4_0__ = NULL;
    frame__.stack3_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack3_0__, (Celeste_Language*)stack4_0__);
    frame__.stack2_0__->Label = frame__.stack3_0__;
    frame__.stack2_0__ = frame__.stack1_0__;
    frame__.stack3_1__ = this__;
    stack4_1__ = (intptr_t)Celeste_OuiFileSelectSlot_OnDeleteSelected;
    frame__.stack3_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_1__, stack4_1__);
    frame__.stack2_0__->Action = frame__.stack3_2__;
    frame__.stack2_0__ = frame__.stack1_0__;
    stack3_3__ = 0.7f;
    frame__.stack2_0__->Scale = stack3_3__;
    System_Collections_Generic_List_OuiFileSelectSlot_Button__Add__Celeste_OuiFileSelectSlot_Button(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
IL_017b:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_OuiFileSelectSlot_Button);
    Celeste_OuiFileSelectSlot_Button__ctor(frame__.stack1_0__);
    frame__.stack2_0__ = frame__.stack1_0__;
    frame__.stack3_0__ = Scan_string3860__;
    stack4_0__ = NULL;
    frame__.stack3_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack3_0__, (Celeste_Language*)stack4_0__);
    frame__.stack2_0__->Label = frame__.stack3_0__;
    frame__.stack2_0__ = frame__.stack1_0__;
    frame__.stack3_1__ = this__;
    stack4_1__ = (intptr_t)Celeste_OuiFileSelectSlot_OnNewGameSelected;
    frame__.stack3_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_1__, stack4_1__);
    frame__.stack2_0__->Action = frame__.stack3_2__;
    System_Collections_Generic_List_OuiFileSelectSlot_Button__Add__Celeste_OuiFileSelectSlot_Button(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_OuiFileSelectSlot_Button);
    Celeste_OuiFileSelectSlot_Button__ctor(frame__.stack1_0__);
    frame__.stack2_0__ = frame__.stack1_0__;
    frame__.stack3_0__ = Scan_string3861__;
    stack4_0__ = NULL;
    frame__.stack3_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack3_0__, (Celeste_Language*)stack4_0__);
    frame__.stack2_0__->Label = frame__.stack3_0__;
    frame__.stack2_0__ = frame__.stack1_0__;
    frame__.stack3_1__ = this__;
    stack4_1__ = (intptr_t)Celeste_OuiFileSelectSlot_OnRenameSelected;
    frame__.stack3_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_1__, stack4_1__);
    frame__.stack2_0__->Action = frame__.stack3_2__;
    frame__.stack2_0__ = frame__.stack1_0__;
    stack3_3__ = 0.7f;
    frame__.stack2_0__->Scale = stack3_3__;
    System_Collections_Generic_List_OuiFileSelectSlot_Button__Add__Celeste_OuiFileSelectSlot_Button(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_OuiFileSelectSlot_Button);
    Celeste_OuiFileSelectSlot_Button__ctor(frame__.stack1_0__);
    frame__.stack2_0__ = frame__.stack1_0__;
    frame__.stack3_0__ = Scan_string3858__;
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->AssistModeEnabled;
    if (stack4_3__ != false) goto IL_020c;
    frame__.stack4_4__ = Scan_string3859__;
    goto IL_0211;
IL_020c:
    frame__.stack4_4__ = Scan_string3863__;
IL_0211:
    frame__.stack3_0__ = System_String_Concat__System_String_System_String(frame__.stack3_0__, frame__.stack4_4__);
    stack4_0__ = NULL;
    frame__.stack3_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack3_0__, (Celeste_Language*)stack4_0__);
    frame__.stack2_0__->Label = frame__.stack3_0__;
    frame__.stack2_0__ = frame__.stack1_0__;
    frame__.stack3_1__ = this__;
    stack4_1__ = (intptr_t)Celeste_OuiFileSelectSlot_OnAssistSelected;
    frame__.stack3_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_1__, stack4_1__);
    frame__.stack2_0__->Action = frame__.stack3_2__;
    frame__.stack2_0__ = frame__.stack1_0__;
    stack3_3__ = 0.7f;
    frame__.stack2_0__->Scale = stack3_3__;
    frame__.obj3 = frame__.stack1_0__;
    frame__.stack1_0__ = frame__.obj3;
    frame__.item_2 = frame__.stack1_0__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = frame__.obj3;
    frame__.stack1_1__->assistButton = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.item_2;
    System_Collections_Generic_List_OuiFileSelectSlot_Button__Add__Celeste_OuiFileSelectSlot_Button(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_4__ = *Celeste_Settings_Instance_REF__;
    stack0_2__ = frame__.stack0_4__->VariantsUnlocked;
    if (stack0_2__ == false) goto IL_02c3;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->buttons;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_OuiFileSelectSlot_Button);
    Celeste_OuiFileSelectSlot_Button__ctor(frame__.stack1_0__);
    frame__.stack2_0__ = frame__.stack1_0__;
    frame__.stack3_0__ = Scan_string3864__;
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->VariantModeEnabled;
    if (stack4_3__ != false) goto IL_027c;
    frame__.stack4_4__ = Scan_string3859__;
    goto IL_0281;
IL_027c:
    frame__.stack4_4__ = Scan_string3863__;
IL_0281:
    frame__.stack3_0__ = System_String_Concat__System_String_System_String(frame__.stack3_0__, frame__.stack4_4__);
    stack4_0__ = NULL;
    frame__.stack3_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack3_0__, (Celeste_Language*)stack4_0__);
    frame__.stack2_0__->Label = frame__.stack3_0__;
    frame__.stack2_0__ = frame__.stack1_0__;
    frame__.stack3_1__ = this__;
    stack4_1__ = (intptr_t)Celeste_OuiFileSelectSlot_OnVariantSelected;
    frame__.stack3_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_1__, stack4_1__);
    frame__.stack2_0__->Action = frame__.stack3_2__;
    frame__.stack2_0__ = frame__.stack1_0__;
    stack3_3__ = 0.7f;
    frame__.stack2_0__->Scale = stack3_3__;
    frame__.obj4 = frame__.stack1_0__;
    frame__.stack1_0__ = frame__.obj4;
    frame__.item_2 = frame__.stack1_0__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = frame__.obj4;
    frame__.stack1_1__->variantButton = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.item_2;
    System_Collections_Generic_List_OuiFileSelectSlot_Button__Add__Celeste_OuiFileSelectSlot_Button(frame__.stack0_1__, frame__.stack1_0__);
IL_02c3:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.OnContinueSelected()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_OnContinueSelected_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot* stack0_0__;
    System_String* stack0_1__;
    FMOD_Studio_EventInstance* stack0_2__;
    Celeste_SaveData* stack0_3__;
    Celeste_Session* stack0_4__;
    Celeste_OuiFileSelect* stack0_7__;
    Celeste_Overworld* stack0_8__;
    Monocle_Scene* stack0_9__;
    Celeste_FadeWipe* stack0_10__;
    System_Collections_Generic_List_AreaStats_* stack0_11__;
    Celeste_AreaStats* stack0_12__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_13__;
    Celeste_AreaModeStats* stack0_14__;
    Celeste_OuiChapterSelect* stack0_16__;
    Celeste_OuiFileSelectSlot* stack1_1__;
    Celeste_SaveData* stack1_3__;
    System_Action* stack2_1__;
    Celeste_OuiFileSelectSlot___c* stack2_2__;
    System_Action* stack3_0__;
} Celeste_OuiFileSelectSlot_OnContinueSelected_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot_OnContinueSelected(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_5__;
    untyped_ptr stack0_6__;
    Celeste_AreaKey* stack0_15__;
    int32_t stack1_0__;
    bool stack1_2__;
    untyped_ptr stack1_4__;
    int32_t stack2_0__;
    intptr_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_OnContinueSelected_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->StartingGame = (bool)stack1_0__;
    frame__.stack0_1__ = Scan_string3865__;
    frame__.stack0_2__ = Celeste_Audio_Play__System_String(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->SaveData;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->FileSlot;
    Celeste_SaveData_Start__Celeste_SaveData_System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->AssistModeEnabled;
    frame__.stack0_3__->AssistMode = stack1_2__;
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->VariantModeEnabled;
    frame__.stack0_3__->VariantMode = stack1_2__;
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    Celeste_SaveData_AssistModeChecks(frame__.stack0_3__);
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->CurrentSession;
    if (frame__.stack0_4__ == NULL) goto IL_00b9;
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->CurrentSession;
    stack0_5__ = frame__.stack0_4__->InArea;
    if (stack0_5__ == false) goto IL_00b9;
    stack0_6__ = NULL;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_5__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_6__, (bool)stack1_0__, (bool)stack2_0__);
    stack0_6__ = NULL;
    stack1_0__ = 1;
    stack0_5__ = Celeste_Audio_SetAmbience__System_String_System_Boolean((System_String*)stack0_6__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->fileSelect;
    frame__.stack0_8__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_7__);
    stack1_0__ = 0;
    frame__.stack0_8__->ShowInputUI = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0;
    frame__.stack2_1__ = *Celeste_OuiFileSelectSlot___c___9__64_0_REF__;
    frame__.stack3_0__ = frame__.stack2_1__;
    if (frame__.stack3_0__ != NULL) goto IL_00b2;
    frame__.stack2_2__ = *Celeste_OuiFileSelectSlot___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_OuiFileSelectSlot___c__OnContinueSelected_b__64_0;
    frame__.stack2_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_2__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_1__;
    *Celeste_OuiFileSelectSlot___c___9__64_0_REF__ = frame__.stack3_0__;
IL_00b2:
    frame__.stack0_10__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_10__, frame__.stack0_9__, (bool)stack1_0__, frame__.stack2_1__);
    il2c_return_unlink(&frame__);
IL_00b9:
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_11__ = frame__.stack0_3__->Areas;
    stack1_0__ = 0;
    frame__.stack0_12__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_11__, stack1_0__);
    frame__.stack0_13__ = frame__.stack0_12__->Modes;
    stack1_0__ = 0;
    frame__.stack0_14__ = il2c_array_item(frame__.stack0_13__, Celeste_AreaModeStats*, stack1_0__);
    stack0_5__ = frame__.stack0_14__->Completed;
    if (stack0_5__ != false) goto IL_00e3;
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    stack0_5__ = frame__.stack0_3__->CheatMode;
    if (stack0_5__ == false) goto IL_0136;
IL_00e3:
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->CurrentSession;
    if (frame__.stack0_4__ == NULL) goto IL_0119;
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->CurrentSession;
    stack0_5__ = Celeste_Session_get_ShouldAdvance(frame__.stack0_4__);
    if (stack0_5__ == false) goto IL_0119;
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    stack0_15__ = &frame__.stack0_3__->LastArea;
    frame__.stack1_3__ = *Celeste_SaveData_Instance_REF__;
    stack1_0__ = frame__.stack1_3__->UnlockedAreas;
    stack0_15__->ID = stack1_0__;
IL_0119:
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    stack1_4__ = NULL;
    frame__.stack0_3__->CurrentSession = (Celeste_Session*)stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_9__, Celeste_Overworld);
    frame__.stack0_16__ = Celeste_Overworld_Goto_OuiChapterSelect_(frame__.stack0_8__);
    il2c_return_unlink(&frame__);
IL_0136:
    stack0_6__ = NULL;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_5__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_6__, (bool)stack1_0__, (bool)stack2_0__);
    stack0_6__ = NULL;
    stack1_0__ = 1;
    stack0_5__ = Celeste_Audio_SetAmbience__System_String_System_Boolean((System_String*)stack0_6__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    Celeste_OuiFileSelectSlot_EnterFirstArea(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.OnDeleteSelected()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_OnDeleteSelected_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot* stack0_0__;
    Monocle_Wiggler* stack0_1__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
} Celeste_OuiFileSelectSlot_OnDeleteSelected_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot_OnDeleteSelected(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_OnDeleteSelected_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->deleting = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_1__);
    frame__.stack0_2__ = Scan_string2674__;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.OnNewGameSelected()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_OnNewGameSelected_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_SaveData* stack0_4__;
    Celeste_OuiFileSelectSlot* stack0_5__;
    Celeste_SaveData* stack1_1__;
    Celeste_OuiFileSelectSlot* stack1_2__;
    Celeste_OuiFileSelectSlot* stack2_1__;
    System_String* stack2_2__;
} Celeste_OuiFileSelectSlot_OnNewGameSelected_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot_OnNewGameSelected(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    bool stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    bool stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_OnNewGameSelected_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_1__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    stack0_0__ = NULL;
    stack1_0__ = 1;
    stack0_1__ = Celeste_Audio_SetAmbience__System_String_System_Boolean((System_String*)stack0_0__, (bool)stack1_0__);
    frame__.stack0_2__ = Scan_string3865__;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String(frame__.stack0_2__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(Celeste_SaveData);
    Celeste_SaveData__ctor(frame__.stack0_4__);
    frame__.stack1_1__ = frame__.stack0_4__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->Name;
    frame__.stack1_1__->Name = frame__.stack2_2__;
    frame__.stack1_1__ = frame__.stack0_4__;
    frame__.stack2_1__ = this__;
    stack2_3__ = frame__.stack2_1__->AssistModeEnabled;
    frame__.stack1_1__->AssistMode = stack2_3__;
    frame__.stack1_1__ = frame__.stack0_4__;
    frame__.stack2_1__ = this__;
    stack2_3__ = frame__.stack2_1__->VariantModeEnabled;
    frame__.stack1_1__->VariantMode = stack2_3__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->FileSlot;
    Celeste_SaveData_Start__Celeste_SaveData_System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_5__ = this__;
    stack1_0__ = 1;
    frame__.stack0_5__->StartingGame = (bool)stack1_0__;
    frame__.stack0_5__ = this__;
    Celeste_OuiFileSelectSlot_EnterFirstArea(frame__.stack0_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.EnterFirstArea()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_EnterFirstArea_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot* stack0_0__;
    Celeste_OuiFileSelect* stack0_1__;
    Celeste_Overworld* stack0_2__;
    Celeste_Maddy3D* stack0_3__;
    Celeste_OuiFileSelectSlot* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    Monocle_Coroutine* stack1_3__;
} Celeste_OuiFileSelectSlot_EnterFirstArea_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot_EnterFirstArea(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_EnterFirstArea_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fileSelect;
    frame__.stack0_2__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_1__);
    frame__.stack0_3__ = frame__.stack0_2__->Maddy;
    stack1_0__ = 1;
    frame__.stack0_3__->Disabled = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fileSelect;
    frame__.stack0_2__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_1__);
    stack1_0__ = 0;
    frame__.stack0_2__->ShowInputUI = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Celeste_OuiFileSelectSlot_EnterFirstAreaRoutine(frame__.stack1_1__);
    stack2_0__ = 1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_3__, frame__.stack1_2__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.EnterFirstAreaRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_EnterFirstAreaRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* stack0_1__;
    Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* stack1_0__;
    Celeste_OuiFileSelectSlot* stack2_0__;
} Celeste_OuiFileSelectSlot_EnterFirstAreaRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiFileSelectSlot_EnterFirstAreaRoutine(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_EnterFirstAreaRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68);
    Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.OnRenameSelected()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_OnRenameSelected_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot* stack0_0__;
    Celeste_OuiFileSelect* stack0_1__;
    Celeste_Overworld* stack0_2__;
    Celeste_OuiFileNaming* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Celeste_OuiFileNaming* stack1_1__;
    Celeste_OuiFileSelectSlot* stack1_2__;
    System_String* stack1_3__;
    Celeste_OuiFileSelectSlot* stack2_0__;
} Celeste_OuiFileSelectSlot_OnRenameSelected_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot_OnRenameSelected(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_OnRenameSelected_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Renaming = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fileSelect;
    frame__.stack0_2__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_1__);
    frame__.stack0_3__ = Celeste_Overworld_Goto_OuiFileNaming_(frame__.stack0_2__);
    frame__.stack1_1__ = frame__.stack0_3__;
    frame__.stack2_0__ = this__;
    frame__.stack1_1__->FileSlot = frame__.stack2_0__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Name;
    frame__.stack0_3__->StartingName = frame__.stack1_3__;
    frame__.stack0_4__ = Scan_string3866__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.OnAssistSelected()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_OnAssistSelected_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot* stack0_0__;
    Celeste_OuiFileSelect* stack0_1__;
    Celeste_Overworld* stack0_2__;
    Celeste_OuiAssistMode* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Celeste_OuiFileSelectSlot* stack1_1__;
} Celeste_OuiFileSelectSlot_OnAssistSelected_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot_OnAssistSelected(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_OnAssistSelected_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Assisting = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fileSelect;
    frame__.stack0_2__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_1__);
    frame__.stack0_3__ = Celeste_Overworld_Goto_OuiAssistMode_(frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    frame__.stack0_3__->FileSlot = frame__.stack1_1__;
    frame__.stack0_4__ = Scan_string3867__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.OnVariantSelected()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_OnVariantSelected_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
    Celeste_OuiFileSelectSlot* stack0_2__;
    Celeste_SaveData* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Celeste_OuiFileSelectSlot_Button* stack0_6__;
    Celeste_OuiFileSelectSlot* stack1_0__;
    System_String* stack1_3__;
    Celeste_OuiFileSelectSlot* stack2_1__;
    System_String* stack2_3__;
} Celeste_OuiFileSelectSlot_OnVariantSelected_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot_OnVariantSelected(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    bool stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_0__;
    bool stack2_2__;
    untyped_ptr stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_OnVariantSelected_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    stack0_1__ = frame__.stack0_0__->VariantsUnlocked;
    if (stack0_1__ != false) goto IL_0027;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->SaveData;
    if (frame__.stack0_3__ == NULL) goto IL_00bb;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->SaveData;
    stack0_1__ = frame__.stack0_3__->CheatMode;
    if (stack0_1__ == false) goto IL_00bb;
IL_0027:
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->VariantModeEnabled;
    stack2_0__ = 0;
    stack1_2__ = (int32_t)stack1_1__ == (int32_t)stack2_0__;
    frame__.stack0_2__->VariantModeEnabled = (bool)stack1_2__;
    frame__.stack0_2__ = this__;
    stack0_1__ = frame__.stack0_2__->VariantModeEnabled;
    if (stack0_1__ == false) goto IL_0052;
    frame__.stack0_2__ = this__;
    stack1_2__ = 0;
    frame__.stack0_2__->AssistModeEnabled = (bool)stack1_2__;
    frame__.stack0_4__ = Scan_string3868__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    goto IL_005d;
IL_0052:
    frame__.stack0_4__ = Scan_string3869__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
IL_005d:
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->assistButton;
    frame__.stack1_3__ = Scan_string3858__;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->AssistModeEnabled;
    if (stack2_2__ != false) goto IL_0077;
    frame__.stack2_3__ = Scan_string3859__;
    goto IL_007c;
IL_0077:
    frame__.stack2_3__ = Scan_string3863__;
IL_007c:
    frame__.stack1_3__ = System_String_Concat__System_String_System_String(frame__.stack1_3__, frame__.stack2_3__);
    stack2_4__ = NULL;
    frame__.stack1_3__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_3__, (Celeste_Language*)stack2_4__);
    frame__.stack0_6__->Label = frame__.stack1_3__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->variantButton;
    frame__.stack1_3__ = Scan_string3864__;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->VariantModeEnabled;
    if (stack2_2__ != false) goto IL_00a6;
    frame__.stack2_3__ = Scan_string3859__;
    goto IL_00ab;
IL_00a6:
    frame__.stack2_3__ = Scan_string3863__;
IL_00ab:
    frame__.stack1_3__ = System_String_Concat__System_String_System_String(frame__.stack1_3__, frame__.stack2_3__);
    stack2_4__ = NULL;
    frame__.stack1_3__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_3__, (Celeste_Language*)stack2_4__);
    frame__.stack0_6__->Label = frame__.stack1_3__;
IL_00bb:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.HiddenPosition(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_HiddenPosition__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot* stack0_0__;
    Celeste_OuiFileSelectSlot* stack1_0__;
} Celeste_OuiFileSelectSlot_HiddenPosition__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_OuiFileSelectSlot_HiddenPosition__System_Int32_System_Int32(Celeste_OuiFileSelectSlot* this__, int32_t x, int32_t y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_HiddenPosition__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_OuiFileSelectSlot_get_selected(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_003b;
    stack0_2__ = 960.0f;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    memset(&stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_3__, stack0_2__, stack1_1__);
    stack1_2__ = x;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = y;
    stack2_1__ = (float)stack2_0__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_1__, stack2_1__);
    stack2_1__ = 1920.0f;
    stack3_0__ = 1080.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_3__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_003b:
    stack0_2__ = 1920.0f;
    stack1_1__ = 1080.0f;
    memset(&stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_3__, stack0_2__, stack1_1__);
    stack1_1__ = 2.0f;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_3__, stack1_1__);
    stack1_2__ = x;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = y;
    stack2_1__ = (float)stack2_0__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_1__, stack2_1__);
    stack2_1__ = 1920.0f;
    stack3_0__ = 1080.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_3__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.Show()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_Show_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c__DisplayClass73_0* CS___8__locals0;
    Celeste_OuiFileSelectSlot___c__DisplayClass73_0* stack0_0__;
    Celeste_OuiFileSelectSlot* stack0_1__;
    Celeste_OuiFileSelectSlot* stack1_0__;
    Celeste_OuiFileSelectSlot___c__DisplayClass73_0* stack2_0__;
    System_Action_Tween_* stack2_1__;
} Celeste_OuiFileSelectSlot_Show_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot_Show(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    intptr_t stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_Show_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_OuiFileSelectSlot___c__DisplayClass73_0);
    Celeste_OuiFileSelectSlot___c__DisplayClass73_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 1;
    frame__.stack0_1__->Visible = (bool)stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 0;
    frame__.stack0_1__->deleting = (bool)stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 0;
    frame__.stack0_1__->StartingGame = (bool)stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 0;
    frame__.stack0_1__->Renaming = (bool)stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 0;
    frame__.stack0_1__->Assisting = (bool)stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_1__->selectedEase = stack1_2__;
    frame__.stack0_1__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_1__->highlightEase = stack1_2__;
    frame__.stack0_1__ = this__;
    stack1_2__ = 0.35f;
    frame__.stack0_1__->highlightEaseDelay = stack1_2__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    frame__.stack0_0__->from = stack1_3__;
    frame__.stack0_1__ = this__;
    stack1_2__ = 0.25f;
    frame__.stack2_0__ = frame__.CS___8__locals0;
    stack3_0__ = (intptr_t)Celeste_OuiFileSelectSlot___c__DisplayClass73_0__Show_b__0__Monocle_Tween;
    frame__.stack2_1__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack2_0__, stack3_0__);
    stack3_1__ = 0;
    Celeste_OuiFileSelectSlot_StartTween__System_Single_System_Action_Tween__System_Boolean(frame__.stack0_1__, stack1_2__, frame__.stack2_1__, (bool)stack3_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.Select(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_Select__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c__DisplayClass74_0* CS___8__locals0;
    Celeste_OuiFileSelectSlot___c__DisplayClass74_0* stack0_0__;
    Celeste_OuiFileSelectSlot* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Monocle_Wiggler* stack0_3__;
    Celeste_OuiFileSelectSlot* stack1_0__;
    System_String* stack1_2__;
    Celeste_OuiFileSelectSlot___c__DisplayClass74_0* stack2_1__;
    System_Action_Tween_* stack2_2__;
} Celeste_OuiFileSelectSlot_Select__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot_Select__System_Boolean(Celeste_OuiFileSelectSlot* this__, bool resetButtonIndex)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_4__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    intptr_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_Select__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_OuiFileSelectSlot___c__DisplayClass74_0);
    Celeste_OuiFileSelectSlot___c__DisplayClass74_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 1;
    frame__.stack0_1__->Visible = (bool)stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 0;
    frame__.stack0_1__->deleting = (bool)stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 0;
    frame__.stack0_1__->StartingGame = (bool)stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 0;
    frame__.stack0_1__->Renaming = (bool)stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 0;
    frame__.stack0_1__->Assisting = (bool)stack1_1__;
    frame__.stack0_1__ = this__;
    Celeste_OuiFileSelectSlot_CreateButtons(frame__.stack0_1__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = Celeste_OuiFileSelectSlot_get_Card(frame__.stack0_1__);
    frame__.stack1_2__ = Scan_string3851__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = Celeste_OuiFileSelectSlot_get_Ticket(frame__.stack0_1__);
    frame__.stack1_2__ = Scan_string3851__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    frame__.stack0_0__->from = stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_3__);
    stack0_4__ = resetButtonIndex;
    if (stack0_4__ == false) goto IL_007b;
    frame__.stack0_1__ = this__;
    stack1_1__ = 0;
    frame__.stack0_1__->buttonIndex = stack1_1__;
IL_007b:
    frame__.stack0_1__ = this__;
    stack1_1__ = 1;
    frame__.stack0_1__->deleteIndex = stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_4__ = 0.1f;
    frame__.stack0_1__->inputDelay = stack1_4__;
    frame__.stack0_1__ = this__;
    stack1_4__ = 0.25f;
    frame__.stack2_1__ = frame__.CS___8__locals0;
    stack3_1__ = (intptr_t)Celeste_OuiFileSelectSlot___c__DisplayClass74_0__Select_b__0__Monocle_Tween;
    frame__.stack2_2__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack2_1__, stack3_1__);
    stack3_0__ = 0;
    Celeste_OuiFileSelectSlot_StartTween__System_Single_System_Action_Tween__System_Boolean(frame__.stack0_1__, stack1_4__, frame__.stack2_2__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.Unselect()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_Unselect_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c__DisplayClass75_0* CS___8__locals0;
    Celeste_OuiFileSelectSlot___c__DisplayClass75_0* stack0_0__;
    Celeste_OuiFileSelectSlot* stack0_1__;
    Celeste_OuiFileSelectSlot* stack1_0__;
    Celeste_OuiFileSelectSlot___c__DisplayClass75_0* stack2_0__;
    System_Action_Tween_* stack2_1__;
} Celeste_OuiFileSelectSlot_Unselect_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot_Unselect(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    intptr_t stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_Unselect_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_OuiFileSelectSlot___c__DisplayClass75_0);
    Celeste_OuiFileSelectSlot___c__DisplayClass75_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_0__->from = stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_2__ = 0;
    frame__.stack0_1__->buttonIndex = stack1_2__;
    frame__.stack0_1__ = this__;
    stack1_3__ = 0.25f;
    frame__.stack2_0__ = frame__.CS___8__locals0;
    stack3_0__ = (intptr_t)Celeste_OuiFileSelectSlot___c__DisplayClass75_0__Unselect_b__0__Monocle_Tween;
    frame__.stack2_1__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack2_0__, stack3_0__);
    stack3_1__ = 0;
    Celeste_OuiFileSelectSlot_StartTween__System_Single_System_Action_Tween__System_Boolean(frame__.stack0_1__, stack1_3__, frame__.stack2_1__, (bool)stack3_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.MoveTo(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_MoveTo__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c__DisplayClass76_0* CS___8__locals0;
    Celeste_OuiFileSelectSlot___c__DisplayClass76_0* stack0_0__;
    Celeste_OuiFileSelectSlot* stack0_1__;
    Celeste_OuiFileSelectSlot* stack1_0__;
    Celeste_OuiFileSelectSlot___c__DisplayClass76_0* stack2_1__;
    System_Action_Tween_* stack2_2__;
} Celeste_OuiFileSelectSlot_MoveTo__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot_MoveTo__System_Single_System_Single(Celeste_OuiFileSelectSlot* this__, float x, float y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    float stack2_0__;
    intptr_t stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_MoveTo__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_OuiFileSelectSlot___c__DisplayClass76_0);
    Celeste_OuiFileSelectSlot___c__DisplayClass76_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_0__->from = stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_2__ = x;
    stack2_0__ = y;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_2__, stack2_0__);
    frame__.stack0_0__->to = stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_2__ = 0.25f;
    frame__.stack2_1__ = frame__.CS___8__locals0;
    stack3_0__ = (intptr_t)Celeste_OuiFileSelectSlot___c__DisplayClass76_0__MoveTo_b__0__Monocle_Tween;
    frame__.stack2_2__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack2_1__, stack3_0__);
    stack3_1__ = 0;
    Celeste_OuiFileSelectSlot_StartTween__System_Single_System_Action_Tween__System_Boolean(frame__.stack0_1__, stack1_2__, frame__.stack2_2__, (bool)stack3_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.Hide(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_Hide__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c__DisplayClass77_0* CS___8__locals0;
    Celeste_OuiFileSelectSlot___c__DisplayClass77_0* stack0_0__;
    Celeste_OuiFileSelectSlot* stack0_1__;
    Celeste_OuiFileSelectSlot* stack1_0__;
    Celeste_OuiFileSelectSlot___c__DisplayClass77_0* stack2_1__;
    System_Action_Tween_* stack2_2__;
} Celeste_OuiFileSelectSlot_Hide__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot_Hide__System_Int32_System_Int32(Celeste_OuiFileSelectSlot* this__, int32_t x, int32_t y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    intptr_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_Hide__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_OuiFileSelectSlot___c__DisplayClass77_0);
    Celeste_OuiFileSelectSlot___c__DisplayClass77_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_0__->from = stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack2_0__ = x;
    stack3_0__ = y;
    stack1_1__ = Celeste_OuiFileSelectSlot_HiddenPosition__System_Int32_System_Int32(frame__.stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__->to = stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_2__ = 0.25f;
    frame__.stack2_1__ = frame__.CS___8__locals0;
    stack3_1__ = (intptr_t)Celeste_OuiFileSelectSlot___c__DisplayClass77_0__Hide_b__0__Monocle_Tween;
    frame__.stack2_2__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack2_1__, stack3_1__);
    stack3_0__ = 1;
    Celeste_OuiFileSelectSlot_StartTween__System_Single_System_Action_Tween__System_Boolean(frame__.stack0_1__, stack1_2__, frame__.stack2_2__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.StartTween(System.Single,System.Action(Tween),System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_StartTween__System_Single_System_Action_Tween__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c__DisplayClass78_0* CS___8__locals0;
    Monocle_Tween* local1__;
    Celeste_OuiFileSelectSlot___c__DisplayClass78_0* stack0_0__;
    Celeste_OuiFileSelectSlot* stack0_1__;
    Monocle_Tween* stack0_2__;
    Monocle_Entity* stack0_3__;
    Celeste_OuiFileSelectSlot* stack1_1__;
    Monocle_Tween* stack1_2__;
    System_Action_Tween_* stack1_3__;
    Celeste_OuiFileSelectSlot___c__DisplayClass78_0* stack1_4__;
    Monocle_Tween* stack2_1__;
    Monocle_Ease_Easer* stack3_0__;
    Monocle_Tween* stack3_1__;
} Celeste_OuiFileSelectSlot_StartTween__System_Single_System_Action_Tween__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot_StartTween__System_Single_System_Action_Tween__System_Boolean(Celeste_OuiFileSelectSlot* this__, float duration, System_Action_Tween_* callback, bool hide)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;
    int32_t stack2_0__;
    intptr_t stack2_2__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_StartTween__System_Single_System_Action_Tween__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_OuiFileSelectSlot___c__DisplayClass78_0);
    Celeste_OuiFileSelectSlot___c__DisplayClass78_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    stack1_0__ = hide;
    frame__.stack0_0__->hide = stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->tween;
    if (frame__.stack0_2__ == NULL) goto IL_0035;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->tween;
    frame__.stack0_3__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    if (frame__.stack0_3__ != frame__.stack1_1__) goto IL_0035;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->tween;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_2__);
IL_0035:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    stack2_0__ = 1;
    frame__.stack3_0__ = *Monocle_Ease_CubeInOut_REF__;
    stack4_0__ = duration;
    stack5_0__ = 0;
    frame__.stack2_1__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack2_0__, frame__.stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local1__ = frame__.stack3_1__;
    frame__.stack1_1__->tween = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->tween;
    frame__.stack1_3__ = callback;
    frame__.stack0_2__->OnUpdate = frame__.stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->tween;
    frame__.stack1_4__ = frame__.CS___8__locals0;
    stack2_2__ = (intptr_t)Celeste_OuiFileSelectSlot___c__DisplayClass78_0__StartTween_b__0__Monocle_Tween;
    frame__.stack1_3__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_4__, stack2_2__);
    frame__.stack0_2__->OnComplete = frame__.stack1_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->tween;
    Monocle_Tween_Start(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiFileSelectSlot.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_OuiFileSelect* stack0_3__;
    Monocle_Tween* stack0_4__;
    Monocle_VirtualButton* stack0_6__;
    Monocle_Wiggler* stack0_7__;
    System_String* stack0_8__;
    FMOD_Studio_EventInstance* stack0_9__;
    System_Collections_Generic_List_OuiFileSelectSlot_Button_* stack0_11__;
    Celeste_OuiFileSelectSlot_Button* stack0_12__;
    System_Action* stack0_13__;
    Celeste_Settings* stack0_14__;
    Celeste_OuiFileSelectSlot* stack1_0__;
    System_Collections_Generic_List_OuiFileSelectSlot_Button_* stack1_4__;
    Celeste_OuiFileSelectSlot* stack2_1__;
} Celeste_OuiFileSelectSlot_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot_Update(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack0_5__;
    int32_t stack0_10__;
    float stack1_1__;
    int32_t stack1_2__;
    bool stack1_3__;
    float stack2_0__;
    bool stack2_2__;
    int32_t stack2_3__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->inputDelay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->inputDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_OuiFileSelectSlot_get_Ticket(frame__.stack0_0__);
    frame__.stack0_1__->vptr0__->Update((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_OuiFileSelectSlot_get_Card(frame__.stack0_0__);
    frame__.stack0_1__->vptr0__->Update((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_OuiFileSelectSlot_get_selected(frame__.stack0_0__);
    if (stack0_2__ == false) goto IL_02db;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->fileSelect;
    stack0_2__ = Celeste_Oui_get_Selected((Celeste_Oui*)frame__.stack0_3__);
    if (stack0_2__ == false) goto IL_02db;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->fileSelect;
    stack0_2__ = frame__.stack0_3__->Focused;
    if (stack0_2__ == false) goto IL_02db;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->StartingGame;
    if (stack0_2__ != false) goto IL_02db;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->tween;
    if (frame__.stack0_4__ != NULL) goto IL_02db;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->inputDelay;
    stack1_1__ = 0.0f;
    if (!(stack0_5__ <= stack1_1__)) goto IL_02db;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->StartingGame;
    if (stack0_2__ != false) goto IL_02db;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->deleting;
    if (stack0_2__ == false) goto IL_01f0;
    frame__.stack0_6__ = *Celeste_Input_MenuCancel_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_6__);
    if (stack0_2__ == false) goto IL_00bd;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->deleting = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_7__);
    frame__.stack0_8__ = Scan_string3310__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_8__);
    goto IL_02db;
IL_00bd:
    frame__.stack0_6__ = *Celeste_Input_MenuUp_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_6__);
    if (stack0_2__ == false) goto IL_00f4;
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->deleteIndex;
    stack1_2__ = 0;
    if (stack0_10__ <= stack1_2__) goto IL_00f4;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->deleteIndex = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_7__);
    frame__.stack0_8__ = Scan_string3535__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_8__);
    goto IL_02db;
IL_00f4:
    frame__.stack0_6__ = *Celeste_Input_MenuDown_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_6__);
    if (stack0_2__ == false) goto IL_012b;
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->deleteIndex;
    stack1_2__ = 1;
    if (stack0_10__ >= stack1_2__) goto IL_012b;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->deleteIndex = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_7__);
    frame__.stack0_8__ = Scan_string3536__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_8__);
    goto IL_02db;
IL_012b:
    frame__.stack0_6__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_6__);
    if (stack0_2__ == false) goto IL_02db;
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->deleteIndex;
    stack1_2__ = 1;
    if (stack0_10__ != stack1_2__) goto IL_0165;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->deleting = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_7__);
    frame__.stack0_8__ = Scan_string3310__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_8__);
    goto IL_02db;
IL_0165:
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->FileSlot;
    stack0_2__ = Celeste_SaveData_TryDelete__System_Int32(stack0_10__);
    if (stack0_2__ == false) goto IL_01ca;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Exists = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Corrupted = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->deleting = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->deletingEase = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->fileSelect;
    Celeste_OuiFileSelect_UnselectHighlighted(frame__.stack0_3__);
    frame__.stack0_8__ = Scan_string3870__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_8__);
    frame__.stack0_14__ = *Celeste_Settings_Instance_REF__;
    stack0_2__ = frame__.stack0_14__->DisableFlashes;
    if (stack0_2__ != false) goto IL_01bf;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_0__->screenFlash = stack1_1__;
IL_01bf:
    frame__.stack0_0__ = this__;
    Celeste_OuiFileSelectSlot_CreateButtons(frame__.stack0_0__);
    goto IL_02db;
IL_01ca:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->failedToDeleteEase = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 3.0f;
    frame__.stack0_0__->failedToDeleteTimer = stack1_1__;
    frame__.stack0_8__ = Scan_string1365__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_8__);
    goto IL_02db;
IL_01f0:
    frame__.stack0_6__ = *Celeste_Input_MenuCancel_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_6__);
    if (stack0_2__ == false) goto IL_0232;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->fileSelect;
    stack0_2__ = frame__.stack0_3__->HasSlots;
    if (stack0_2__ == false) goto IL_02db;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->fileSelect;
    Celeste_OuiFileSelect_UnselectHighlighted(frame__.stack0_3__);
    frame__.stack0_8__ = Scan_string3849__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_8__);
    frame__.stack0_8__ = Scan_string3310__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_8__);
    goto IL_02db;
IL_0232:
    frame__.stack0_6__ = *Celeste_Input_MenuUp_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_6__);
    if (stack0_2__ == false) goto IL_026d;
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->buttonIndex;
    stack1_2__ = 0;
    if (stack0_10__ <= stack1_2__) goto IL_026d;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->buttonIndex;
    stack2_3__ = 1;
    stack1_2__ = stack1_2__ - stack2_3__;
    frame__.stack0_0__->buttonIndex = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_7__);
    frame__.stack0_8__ = Scan_string3535__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_8__);
    goto IL_02db;
IL_026d:
    frame__.stack0_6__ = *Celeste_Input_MenuDown_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_6__);
    if (stack0_2__ == false) goto IL_02b4;
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->buttonIndex;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->buttons;
    stack1_2__ = System_Collections_Generic_List_OuiFileSelectSlot_Button__get_Count(frame__.stack1_4__);
    stack2_3__ = 1;
    stack1_2__ = stack1_2__ - stack2_3__;
    if (stack0_10__ >= stack1_2__) goto IL_02b4;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->buttonIndex;
    stack2_3__ = 1;
    stack1_2__ = stack1_2__ + stack2_3__;
    frame__.stack0_0__->buttonIndex = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_7__);
    frame__.stack0_8__ = Scan_string3536__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_8__);
    goto IL_02db;
IL_02b4:
    frame__.stack0_6__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_6__);
    if (stack0_2__ == false) goto IL_02db;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->buttons;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->buttonIndex;
    frame__.stack0_12__ = System_Collections_Generic_List_OuiFileSelectSlot_Button__get_Item__System_Int32(frame__.stack0_11__, stack1_2__);
    frame__.stack0_13__ = frame__.stack0_12__->Action;
    System_Action_Invoke(frame__.stack0_13__);
IL_02db:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->highlightEaseDelay;
    stack1_1__ = 0.0f;
    if (!(stack0_5__ <= stack1_1__)) goto IL_032a;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->highlightEase;
    frame__.stack2_1__ = this__;
    stack2_2__ = Celeste_OuiFileSelectSlot_get_highlighted(frame__.stack2_1__);
    if (stack2_2__ == false) goto IL_0307;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->Exists;
    if (stack2_2__ != false) goto IL_030e;
    frame__.stack2_1__ = this__;
    stack2_2__ = Celeste_OuiFileSelectSlot_get_selected(frame__.stack2_1__);
    if (stack2_2__ == false) goto IL_030e;
IL_0307:
    stack2_0__ = 0.0f;
    goto IL_0313;
IL_030e:
    stack2_0__ = 1.0f;
IL_0313:
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->highlightEase = stack1_1__;
    goto IL_033c;
IL_032a:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->highlightEaseDelay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->highlightEaseDelay = stack1_1__;
IL_033c:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = Celeste_OuiFileSelectSlot_get_highlighted(frame__.stack1_0__);
    if (stack1_3__ != false) goto IL_0348;
    stack1_2__ = 0;
    goto IL_034a;
IL_0348:
    stack1_2__ = -10;
IL_034a:
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Renaming;
    if (stack0_2__ != false) goto IL_035f;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Assisting;
    if (stack0_2__ == false) goto IL_0380;
IL_035f:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->selectedEase;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->selectedEase = stack1_1__;
IL_0380:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->deletingEase;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->deleting;
    if (stack2_2__ != false) goto IL_0396;
    stack2_0__ = 0.0f;
    goto IL_039b;
IL_0396:
    stack2_0__ = 1.0f;
IL_039b:
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->deletingEase = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->failedToDeleteEase;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->failedToDeleteTimer;
    stack3_0__ = 0.0f;
    if (stack2_0__ > stack3_0__) goto IL_03cb;
    stack2_0__ = 0.0f;
    goto IL_03d0;
IL_03cb:
    stack2_0__ = 1.0f;
IL_03d0:
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->failedToDeleteEase = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->failedToDeleteTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->failedToDeleteTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->screenFlash;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->screenFlash = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiFileSelectSlot.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot_Button* button;
    il2c_arraytype(System_Boolean)* array;
    System_String* name;
    Monocle_Ease_Easer* stack0_0__;
    Celeste_OuiFileSelectSlot* stack0_2__;
    Monocle_Wiggler* stack0_3__;
    Monocle_Sprite* stack0_6__;
    System_String* stack0_8__;
    Celeste_DeathsCounter* stack0_9__;
    System_Collections_Generic_List_OuiFileSelectSlot_Button_* stack0_10__;
    Celeste_OuiFileSelectSlot_Button* stack0_11__;
    Monocle_Atlas* stack0_12__;
    Monocle_MTexture* stack0_13__;
    System_Collections_Generic_List_Boolean___* stack0_14__;
    il2c_arraytype(System_Boolean)* stack0_15__;
    Celeste_SaveData* stack0_19__;
    System_Collections_Generic_List_AreaStats_* stack0_20__;
    Celeste_AreaStats* stack0_21__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_22__;
    Celeste_AreaModeStats* stack0_23__;
    System_Collections_Generic_List_AreaData_* stack0_24__;
    Celeste_AreaData* stack0_25__;
    Celeste_StrawberriesCounter* stack0_26__;
    Monocle_Scene* stack0_28__;
    Celeste_OuiFileSelectSlot* stack1_0__;
    System_Collections_Generic_List_OuiFileSelectSlot_Button_* stack1_3__;
    System_Collections_Generic_List_Boolean_* stack1_6__;
    Monocle_Sprite* stack1_8__;
    System_String* stack1_9__;
    il2c_arraytype(System_Boolean)* stack1_12__;
    System_Collections_Generic_List_AreaData_* stack1_14__;
    Celeste_OuiFileSelectSlot* stack2_3__;
    System_String* stack2_6__;
    System_Random* stack2_8__;
    Celeste_OuiFileSelectSlot_Button* stack3_3__;
    Celeste_OuiFileSelectSlot* stack3_4__;
    Monocle_Sprite* stack3_5__;
    System_Random* stack3_7__;
    Celeste_OuiFileSelectSlot* stack4_0__;
    Celeste_OuiFileSelectSlot_Button* stack4_3__;
    Monocle_Ease_Easer* stack5_1__;
    Celeste_OuiFileSelectSlot* stack5_2__;
    Celeste_OuiFileSelectSlot* stack6_2__;
    Celeste_OuiFileSelectSlot* stack7_1__;
} Celeste_OuiFileSelectSlot_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot_Render(Celeste_OuiFileSelectSlot* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Vector2 val5;
    memset(&val5, 0x00, sizeof val5);
    int32_t num7 = 0;
    int32_t num8 = 0;
    float num9 = 0.0f;
    float num10 = 0.0f;
    float num11 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float lineHeight = 0.0f;
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    int32_t num3 = 0;
    int32_t num4 = 0;
    int32_t j = 0;
    int32_t num5 = 0;
    Microsoft_Xna_Framework_Vector2 val4;
    memset(&val4, 0x00, sizeof val4);
    int32_t l = 0;
    int32_t num6 = 0;
    int32_t k = 0;
    Microsoft_Xna_Framework_Vector2 val6;
    memset(&val6, 0x00, sizeof val6);
    float num12 = 0.0f;
    float num13 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val7;
    memset(&val7, 0x00, sizeof val7);
    float lineHeight2 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val8;
    memset(&val8, 0x00, sizeof val8);
    Microsoft_Xna_Framework_Vector2 scale;
    memset(&scale, 0x00, sizeof scale);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    int32_t stack0_5__;
    bool stack0_7__;
    Microsoft_Xna_Framework_Color stack0_16__;
    Microsoft_Xna_Framework_Vector2* stack0_17__;
    float* stack0_18__;
    uint8_t stack0_27__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_4__;
    untyped_ptr stack1_5__;
    bool stack1_7__;
    float* stack1_10__;
    Microsoft_Xna_Framework_Color stack1_11__;
    uintptr_t stack1_13__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Color stack2_4__;
    bool stack2_5__;
    int32_t* stack2_7__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_2__;
    bool stack3_6__;
    float stack4_1__;
    Microsoft_Xna_Framework_Color stack4_2__;
    bool stack4_4__;
    int32_t stack4_5__;
    float stack5_0__;
    int32_t stack5_3__;
    Microsoft_Xna_Framework_Color stack6_0__;
    float stack6_1__;
    int32_t stack6_3__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 44 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->highlightEase;
    stack0_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_0__, stack1_1__);
    num = stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->wiggler;
    stack0_1__ = Monocle_Wiggler_get_Value(frame__.stack0_3__);
    stack1_1__ = 8.0f;
    stack0_1__ = stack0_1__ * stack1_1__;
    num2 = stack0_1__;
    frame__.stack0_2__ = this__;
    stack0_1__ = frame__.stack0_2__->selectedEase;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_0132;
    frame__.stack0_2__ = this__;
    stack0_4__ = frame__.stack0_2__->Position;
    stack1_1__ = 0.0f;
    stack2_0__ = -150.0f;
    stack3_0__ = 350.0f;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->selectedEase;
    stack3_0__ = stack3_0__ * stack4_1__;
    stack2_0__ = stack2_0__ + stack3_0__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    val = stack0_4__;
    stack0_1__ = Celeste_ActiveFont_get_LineHeight();
    lineHeight = stack0_1__;
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_0120;
IL_006b:
    frame__.stack0_2__ = this__;
    frame__.stack0_10__ = frame__.stack0_2__->buttons;
    stack1_4__ = i;
    frame__.stack0_11__ = System_Collections_Generic_List_OuiFileSelectSlot_Button__get_Item__System_Int32(frame__.stack0_10__, stack1_4__);
    frame__.button = frame__.stack0_11__;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->buttonIndex;
    stack2_2__ = i;
    if (stack1_4__ != stack2_2__) goto IL_0091;
    frame__.stack1_0__ = this__;
    stack1_7__ = frame__.stack1_0__->deleting;
    if (stack1_7__ == false) goto IL_0098;
IL_0091:
    stack1_1__ = 0.0f;
    goto IL_0099;
IL_0098:
    stack1_1__ = num2;
IL_0099:
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_1__);
    val2 = stack0_4__;
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->buttonIndex;
    stack2_2__ = i;
    if (stack1_4__ != stack2_2__) goto IL_00b6;
    frame__.stack1_0__ = this__;
    stack1_7__ = frame__.stack1_0__->deleting;
    stack2_2__ = 0;
    stack1_4__ = (int32_t)stack1_7__ == (int32_t)stack2_2__;
    goto IL_00b7;
IL_00b6:
    stack1_4__ = 0;
IL_00b7:
    stack0_16__ = Celeste_OuiFileSelectSlot_SelectionColor__System_Boolean(frame__.stack0_2__, (bool)stack1_4__);
    color = stack0_16__;
    frame__.stack0_11__ = frame__.button;
    frame__.stack0_8__ = frame__.stack0_11__->Label;
    stack1_2__ = val;
    stack2_1__ = val2;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_0__ = 0.5f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack4_3__ = frame__.button;
    stack4_1__ = frame__.stack4_3__->Scale;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack4_2__ = color;
    stack5_0__ = 2.0f;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_2__, stack2_1__, stack3_1__, stack4_2__, stack5_0__, stack6_0__);
    stack0_17__ = &val;
    stack0_18__ = &stack0_17__->Y;
    stack1_10__ = stack0_18__;
    stack1_1__ = *stack1_10__;
    stack2_0__ = lineHeight;
    frame__.stack3_3__ = frame__.button;
    stack3_0__ = frame__.stack3_3__->Scale;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 15.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    *stack0_18__ = stack1_1__;
    stack0_5__ = i;
    stack1_4__ = 1;
    stack0_5__ = stack0_5__ + stack1_4__;
    i = stack0_5__;
IL_0120:
    stack0_5__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->buttons;
    stack1_4__ = System_Collections_Generic_List_OuiFileSelectSlot_Button__get_Count(frame__.stack1_3__);
    if (stack0_5__ < stack1_4__) goto IL_006b;
IL_0132:
    frame__.stack0_2__ = this__;
    stack0_4__ = frame__.stack0_2__->Position;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_0__ = num;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    stack2_0__ = 360.0f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    val3 = stack0_4__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = Celeste_OuiFileSelectSlot_get_Ticket(frame__.stack0_2__);
    stack1_2__ = val3;
    Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2((Monocle_GraphicsComponent*)frame__.stack0_6__, stack1_2__);
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = Celeste_OuiFileSelectSlot_get_Ticket(frame__.stack0_2__);
    frame__.stack0_6__->vptr0__->Render((Monocle_Component*)frame__.stack0_6__);
    frame__.stack0_2__ = this__;
    stack0_1__ = frame__.stack0_2__->highlightEase;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_037c;
    frame__.stack0_2__ = this__;
    stack0_7__ = frame__.stack0_2__->Exists;
    if (stack0_7__ == false) goto IL_037c;
    frame__.stack0_2__ = this__;
    stack0_7__ = frame__.stack0_2__->Corrupted;
    if (stack0_7__ != false) goto IL_037c;
    stack0_5__ = -280;
    num3 = stack0_5__;
    stack0_5__ = 600;
    num4 = stack0_5__;
    stack0_5__ = 0;
    j = stack0_5__;
    goto IL_02e2;
IL_01a6:
    frame__.stack0_12__ = *Celeste_MTN_FileSelect_REF__;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->Cassettes;
    stack2_2__ = j;
    stack1_7__ = System_Collections_Generic_List_Boolean__get_Item__System_Int32(frame__.stack1_6__, stack2_2__);
    if (stack1_7__ != false) goto IL_01c1;
    frame__.stack1_9__ = Scan_string2871__;
    goto IL_01c6;
IL_01c1:
    frame__.stack1_9__ = Scan_string1752__;
IL_01c6:
    frame__.stack0_13__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_12__, frame__.stack1_9__);
    stack1_2__ = val3;
    stack2_2__ = num3;
    stack2_0__ = (float)stack2_2__;
    stack3_2__ = j;
    stack3_0__ = (float)stack3_2__;
    stack4_1__ = 0.5f;
    stack3_0__ = stack3_0__ + stack4_1__;
    stack4_1__ = 75.0f;
    stack3_0__ = stack3_0__ * stack4_1__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = -75.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, stack1_2__);
    frame__.stack0_2__ = this__;
    frame__.stack0_14__ = frame__.stack0_2__->HeartGems;
    stack1_4__ = j;
    frame__.stack0_15__ = System_Collections_Generic_List_Boolean____get_Item__System_Int32(frame__.stack0_14__, stack1_4__);
    frame__.array = frame__.stack0_15__;
    stack0_5__ = 0;
    num5 = stack0_5__;
    stack0_5__ = 0;
    k = stack0_5__;
    goto IL_021d;
IL_020a:
    frame__.stack0_15__ = frame__.array;
    stack1_4__ = k;
    stack0_27__ = (uint8_t)(int)il2c_array_item(frame__.stack0_15__, bool, stack1_4__);
    if (stack0_27__ == 0) goto IL_0217;
    stack0_5__ = num5;
    stack1_4__ = 1;
    stack0_5__ = stack0_5__ + stack1_4__;
    num5 = stack0_5__;
IL_0217:
    stack0_5__ = k;
    stack1_4__ = 1;
    stack0_5__ = stack0_5__ + stack1_4__;
    k = stack0_5__;
IL_021d:
    stack0_5__ = k;
    frame__.stack1_12__ = frame__.array;
    stack1_13__ = (uintptr_t)frame__.stack1_12__->Length;
    stack1_4__ = (int32_t)stack1_13__;
    if (stack0_5__ < stack1_4__) goto IL_020a;
    stack0_4__ = val3;
    stack1_4__ = num3;
    stack1_1__ = (float)stack1_4__;
    stack2_2__ = j;
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 75.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = -12.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    val4 = stack0_4__;
    stack0_5__ = num5;
    if (stack0_5__ != 0) goto IL_0266;
    frame__.stack0_12__ = *Celeste_MTN_FileSelect_REF__;
    frame__.stack1_9__ = Scan_string2871__;
    frame__.stack0_13__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_12__, frame__.stack1_9__);
    stack1_2__ = val4;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, stack1_2__);
    goto IL_02dc;
IL_0266:
    stack0_17__ = &val4;
    stack0_18__ = &stack0_17__->Y;
    stack1_10__ = stack0_18__;
    stack1_1__ = *stack1_10__;
    stack2_2__ = num5;
    stack3_2__ = 1;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 14.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    *stack0_18__ = stack1_1__;
    stack0_5__ = 0;
    l = stack0_5__;
    stack0_5__ = 0;
    num6 = stack0_5__;
    goto IL_02d4;
IL_028a:
    frame__.stack0_15__ = frame__.array;
    stack1_4__ = l;
    stack0_27__ = (uint8_t)(int)il2c_array_item(frame__.stack0_15__, bool, stack1_4__);
    if (stack0_27__ == 0) goto IL_02ce;
    frame__.stack0_12__ = *Celeste_MTN_FileSelect_REF__;
    frame__.stack1_9__ = Scan_string2626__;
    stack2_7__ = &l;
    frame__.stack2_6__ = System_Int32_ToString(stack2_7__);
    frame__.stack1_9__ = System_String_Concat__System_String_System_String(frame__.stack1_9__, frame__.stack2_6__);
    frame__.stack0_13__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_12__, frame__.stack1_9__);
    stack1_2__ = val4;
    stack2_0__ = 0.0f;
    stack3_2__ = num6;
    stack4_5__ = 14;
    stack3_2__ = stack3_2__ * stack4_5__;
    stack3_0__ = (float)stack3_2__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(frame__.stack0_13__, stack1_2__);
    stack0_5__ = num6;
    stack1_4__ = 1;
    stack0_5__ = stack0_5__ + stack1_4__;
    num6 = stack0_5__;
IL_02ce:
    stack0_5__ = l;
    stack1_4__ = 1;
    stack0_5__ = stack0_5__ + stack1_4__;
    l = stack0_5__;
IL_02d4:
    stack0_5__ = l;
    frame__.stack1_12__ = frame__.array;
    stack1_13__ = (uintptr_t)frame__.stack1_12__->Length;
    stack1_4__ = (int32_t)stack1_13__;
    if (stack0_5__ < stack1_4__) goto IL_028a;
IL_02dc:
    stack0_5__ = j;
    stack1_4__ = 1;
    stack0_5__ = stack0_5__ + stack1_4__;
    j = stack0_5__;
IL_02e2:
    stack0_5__ = j;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->Cassettes;
    stack1_4__ = System_Collections_Generic_List_Boolean__get_Count(frame__.stack1_6__);
    if (stack0_5__ < stack1_4__) goto IL_01a6;
    frame__.stack0_2__ = this__;
    frame__.stack0_9__ = frame__.stack0_2__->Deaths;
    stack1_2__ = val3;
    stack2_2__ = num3;
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = 68.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->Position;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack0_9__->Position = stack1_2__;
    frame__.stack0_2__ = this__;
    frame__.stack0_9__ = frame__.stack0_2__->Deaths;
    frame__.stack0_9__->vptr0__->Render((Monocle_Component*)frame__.stack0_9__);
    frame__.stack0_2__ = this__;
    frame__.stack0_8__ = frame__.stack0_2__->Time;
    stack1_2__ = val3;
    stack2_2__ = num3;
    stack3_2__ = num4;
    stack2_2__ = stack2_2__ + stack3_2__;
    stack2_0__ = (float)stack2_2__;
    stack3_0__ = 68.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_0__ = 1.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->timeScale;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = 0.6f;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_0__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_2__, stack2_1__, stack3_1__, stack4_2__);
    goto IL_03f6;
IL_037c:
    frame__.stack0_2__ = this__;
    stack0_7__ = frame__.stack0_2__->Corrupted;
    if (stack0_7__ == false) goto IL_03ba;
    frame__.stack0_8__ = Scan_string3871__;
    stack1_5__ = NULL;
    frame__.stack0_8__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_8__, (Celeste_Language*)stack1_5__);
    stack1_2__ = val3;
    stack2_0__ = 0.5f;
    stack3_0__ = 0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = 0.8f;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_0__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_2__, stack2_1__, stack3_1__, stack4_2__);
    goto IL_03f6;
IL_03ba:
    frame__.stack0_2__ = this__;
    stack0_7__ = frame__.stack0_2__->Exists;
    if (stack0_7__ != false) goto IL_03f6;
    frame__.stack0_8__ = Scan_string3872__;
    stack1_5__ = NULL;
    frame__.stack0_8__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_8__, (Celeste_Language*)stack1_5__);
    stack1_2__ = val3;
    stack2_0__ = 0.5f;
    stack3_0__ = 0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = 0.8f;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_0__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_2__, stack2_1__, stack3_1__, stack4_2__);
IL_03f6:
    frame__.stack0_2__ = this__;
    stack0_4__ = frame__.stack0_2__->Position;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_0__ = num;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    stack2_0__ = 360.0f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    val5 = stack0_4__;
    stack0_5__ = 64;
    num7 = stack0_5__;
    stack0_5__ = 16;
    num8 = stack0_5__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = Celeste_OuiFileSelectSlot_get_Card(frame__.stack0_2__);
    stack0_1__ = frame__.stack0_6__->vptr0__->get_Width((Monocle_Image*)frame__.stack0_6__);
    stack1_4__ = num7;
    stack2_2__ = 2;
    stack1_4__ = stack1_4__ * stack2_2__;
    stack1_1__ = (float)stack1_4__;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_1__ = 200.0f;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_4__ = num8;
    stack1_1__ = (float)stack1_4__;
    stack0_1__ = stack0_1__ - stack1_1__;
    num9 = stack0_1__;
    stack0_1__ = 0.0f;
    frame__.stack1_0__ = this__;
    frame__.stack1_8__ = Celeste_OuiFileSelectSlot_get_Card(frame__.stack1_0__);
    stack1_1__ = frame__.stack1_8__->vptr0__->get_Width((Monocle_Image*)frame__.stack1_8__);
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_1__ = 2.0f;
    stack0_1__ = stack0_1__ / stack1_1__;
    stack1_4__ = num7;
    stack1_1__ = (float)stack1_4__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_1__ = 200.0f;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_4__ = num8;
    stack1_1__ = (float)stack1_4__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_1__ = num9;
    stack2_0__ = 2.0f;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack0_1__ = stack0_1__ + stack1_1__;
    num10 = stack0_1__;
    frame__.stack0_2__ = this__;
    stack0_7__ = frame__.stack0_2__->Exists;
    if (stack0_7__ != false) goto IL_047c;
    frame__.stack0_2__ = this__;
    stack0_1__ = frame__.stack0_2__->newgameFade;
    goto IL_0481;
IL_047c:
    stack0_1__ = 1.0f;
IL_0481:
    num11 = stack0_1__;
    frame__.stack0_2__ = this__;
    stack0_7__ = frame__.stack0_2__->Corrupted;
    if (stack0_7__ != false) goto IL_052d;
    frame__.stack0_2__ = this__;
    stack0_1__ = frame__.stack0_2__->newgameFade;
    stack1_1__ = 0.0f;
    if (stack0_1__ > stack1_1__) goto IL_04a3;
    frame__.stack0_2__ = this__;
    stack0_7__ = frame__.stack0_2__->Exists;
    if (stack0_7__ == false) goto IL_04f7;
IL_04a3:
    frame__.stack0_2__ = this__;
    stack0_7__ = frame__.stack0_2__->AssistModeEnabled;
    if (stack0_7__ == false) goto IL_04ce;
    frame__.stack0_12__ = *Celeste_MTN_FileSelect_REF__;
    frame__.stack1_9__ = Scan_string3873__;
    frame__.stack0_13__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_12__, frame__.stack1_9__);
    stack1_2__ = val5;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = num11;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_2__, stack2_4__);
    goto IL_04f7;
IL_04ce:
    frame__.stack0_2__ = this__;
    stack0_7__ = frame__.stack0_2__->VariantModeEnabled;
    if (stack0_7__ == false) goto IL_04f7;
    frame__.stack0_12__ = *Celeste_MTN_FileSelect_REF__;
    frame__.stack1_9__ = Scan_string3881__;
    frame__.stack0_13__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_12__, frame__.stack1_9__);
    stack1_2__ = val5;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = num11;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_2__, stack2_4__);
IL_04f7:
    frame__.stack0_2__ = this__;
    stack0_7__ = frame__.stack0_2__->Exists;
    if (stack0_7__ == false) goto IL_052d;
    frame__.stack0_2__ = this__;
    frame__.stack0_19__ = frame__.stack0_2__->SaveData;
    stack0_7__ = frame__.stack0_19__->CheatMode;
    if (stack0_7__ == false) goto IL_052d;
    frame__.stack0_12__ = *Celeste_MTN_FileSelect_REF__;
    frame__.stack1_9__ = Scan_string3880__;
    frame__.stack0_13__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_12__, frame__.stack1_9__);
    stack1_2__ = val5;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = num11;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_2__, stack2_4__);
IL_052d:
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = Celeste_OuiFileSelectSlot_get_Card(frame__.stack0_2__);
    stack1_2__ = val5;
    Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2((Monocle_GraphicsComponent*)frame__.stack0_6__, stack1_2__);
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = Celeste_OuiFileSelectSlot_get_Card(frame__.stack0_2__);
    frame__.stack0_6__->vptr0__->Render((Monocle_Component*)frame__.stack0_6__);
    frame__.stack0_2__ = this__;
    stack0_7__ = frame__.stack0_2__->Corrupted;
    if (stack0_7__ != false) goto IL_095b;
    frame__.stack0_2__ = this__;
    stack0_7__ = frame__.stack0_2__->Exists;
    if (stack0_7__ == false) goto IL_06f4;
    frame__.stack0_2__ = this__;
    frame__.stack0_19__ = frame__.stack0_2__->SaveData;
    stack0_5__ = frame__.stack0_19__->TotalStrawberries;
    stack1_4__ = 175;
    if (stack0_5__ < stack1_4__) goto IL_058d;
    frame__.stack0_12__ = *Celeste_MTN_FileSelect_REF__;
    frame__.stack1_9__ = Scan_string3065__;
    frame__.stack0_13__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_12__, frame__.stack1_9__);
    stack1_2__ = val5;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = num11;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_2__, stack2_4__);
IL_058d:
    frame__.stack0_2__ = this__;
    frame__.stack0_19__ = frame__.stack0_2__->SaveData;
    frame__.stack0_20__ = frame__.stack0_19__->Areas;
    stack0_5__ = System_Collections_Generic_List_AreaStats__get_Count(frame__.stack0_20__);
    stack1_4__ = 7;
    if (stack0_5__ <= stack1_4__) goto IL_05e0;
    frame__.stack0_2__ = this__;
    frame__.stack0_19__ = frame__.stack0_2__->SaveData;
    frame__.stack0_20__ = frame__.stack0_19__->Areas;
    stack1_4__ = 7;
    frame__.stack0_21__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_20__, stack1_4__);
    frame__.stack0_22__ = frame__.stack0_21__->Modes;
    stack1_4__ = 0;
    frame__.stack0_23__ = il2c_array_item(frame__.stack0_22__, Celeste_AreaModeStats*, stack1_4__);
    stack0_7__ = frame__.stack0_23__->Completed;
    if (stack0_7__ == false) goto IL_05e0;
    frame__.stack0_12__ = *Celeste_MTN_FileSelect_REF__;
    frame__.stack1_9__ = Scan_string3376__;
    frame__.stack0_13__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_12__, frame__.stack1_9__);
    stack1_2__ = val5;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = num11;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_2__, stack2_4__);
IL_05e0:
    frame__.stack0_2__ = this__;
    frame__.stack0_19__ = frame__.stack0_2__->SaveData;
    stack0_5__ = Celeste_SaveData_get_TotalCassettes(frame__.stack0_19__);
    stack1_4__ = 8;
    if (stack0_5__ < stack1_4__) goto IL_060f;
    frame__.stack0_12__ = *Celeste_MTN_FileSelect_REF__;
    frame__.stack1_9__ = Scan_string3874__;
    frame__.stack0_13__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_12__, frame__.stack1_9__);
    stack1_2__ = val5;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = num11;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_2__, stack2_4__);
IL_060f:
    frame__.stack0_2__ = this__;
    frame__.stack0_19__ = frame__.stack0_2__->SaveData;
    stack0_5__ = Celeste_SaveData_get_TotalHeartGems(frame__.stack0_19__);
    stack1_4__ = 16;
    if (stack0_5__ < stack1_4__) goto IL_063f;
    frame__.stack0_12__ = *Celeste_MTN_FileSelect_REF__;
    frame__.stack1_9__ = Scan_string3875__;
    frame__.stack0_13__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_12__, frame__.stack1_9__);
    stack1_2__ = val5;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = num11;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_2__, stack2_4__);
IL_063f:
    frame__.stack0_2__ = this__;
    frame__.stack0_19__ = frame__.stack0_2__->SaveData;
    stack0_5__ = frame__.stack0_19__->TotalGoldenStrawberries;
    stack1_4__ = 25;
    if (stack0_5__ < stack1_4__) goto IL_066f;
    frame__.stack0_12__ = *Celeste_MTN_FileSelect_REF__;
    frame__.stack1_9__ = Scan_string3876__;
    frame__.stack0_13__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_12__, frame__.stack1_9__);
    stack1_2__ = val5;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = num11;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_2__, stack2_4__);
IL_066f:
    frame__.stack0_2__ = this__;
    frame__.stack0_19__ = frame__.stack0_2__->SaveData;
    stack0_5__ = Celeste_SaveData_get_TotalHeartGems(frame__.stack0_19__);
    stack1_4__ = 24;
    if (stack0_5__ < stack1_4__) goto IL_069f;
    frame__.stack0_12__ = *Celeste_MTN_FileSelect_REF__;
    frame__.stack1_9__ = Scan_string3877__;
    frame__.stack0_13__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_12__, frame__.stack1_9__);
    stack1_2__ = val5;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = num11;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_2__, stack2_4__);
IL_069f:
    frame__.stack0_2__ = this__;
    frame__.stack0_19__ = frame__.stack0_2__->SaveData;
    frame__.stack0_20__ = frame__.stack0_19__->Areas;
    stack0_5__ = System_Collections_Generic_List_AreaStats__get_Count(frame__.stack0_20__);
    stack1_4__ = 10;
    if (stack0_5__ <= stack1_4__) goto IL_06f4;
    frame__.stack0_2__ = this__;
    frame__.stack0_19__ = frame__.stack0_2__->SaveData;
    frame__.stack0_20__ = frame__.stack0_19__->Areas;
    stack1_4__ = 10;
    frame__.stack0_21__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack0_20__, stack1_4__);
    frame__.stack0_22__ = frame__.stack0_21__->Modes;
    stack1_4__ = 0;
    frame__.stack0_23__ = il2c_array_item(frame__.stack0_22__, Celeste_AreaModeStats*, stack1_4__);
    stack0_7__ = frame__.stack0_23__->Completed;
    if (stack0_7__ == false) goto IL_06f4;
    frame__.stack0_12__ = *Celeste_MTN_FileSelect_REF__;
    frame__.stack1_9__ = Scan_string3878__;
    frame__.stack0_13__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_12__, frame__.stack1_9__);
    stack1_2__ = val5;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = num11;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_2__, stack2_4__);
IL_06f4:
    frame__.stack0_2__ = this__;
    stack0_7__ = frame__.stack0_2__->Exists;
    if (stack0_7__ != false) goto IL_0714;
    frame__.stack0_2__ = this__;
    stack0_7__ = frame__.stack0_2__->Renaming;
    if (stack0_7__ != false) goto IL_0714;
    frame__.stack0_2__ = this__;
    stack0_1__ = frame__.stack0_2__->newgameFade;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_08aa;
IL_0714:
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->Portrait;
    stack1_2__ = val5;
    stack2_0__ = 0.0f;
    frame__.stack3_4__ = this__;
    frame__.stack3_5__ = Celeste_OuiFileSelectSlot_get_Card(frame__.stack3_4__);
    stack3_0__ = frame__.stack3_5__->vptr0__->get_Width((Monocle_Image*)frame__.stack3_5__);
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_2__ = num7;
    stack3_0__ = (float)stack3_2__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 100.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2((Monocle_GraphicsComponent*)frame__.stack0_6__, stack1_2__);
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->Portrait;
    stack1_11__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = num11;
    stack1_11__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_11__, stack2_0__);
    frame__.stack0_6__->Color = stack1_11__;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->Portrait;
    frame__.stack0_6__->vptr0__->Render((Monocle_Component*)frame__.stack0_6__);
    frame__.stack0_12__ = *Celeste_MTN_FileSelect_REF__;
    frame__.stack1_0__ = this__;
    stack1_7__ = Celeste_OuiFileSelectSlot_get_Golden(frame__.stack1_0__);
    if (stack1_7__ == false) goto IL_0786;
    frame__.stack1_9__ = Scan_string3879__;
    goto IL_078b;
IL_0786:
    frame__.stack1_9__ = Scan_string3885__;
IL_078b:
    frame__.stack0_13__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_12__, frame__.stack1_9__);
    frame__.stack1_0__ = this__;
    frame__.stack1_8__ = frame__.stack1_0__->Portrait;
    stack1_2__ = Monocle_GraphicsComponent_get_RenderPosition((Monocle_GraphicsComponent*)frame__.stack1_8__);
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = num11;
    stack2_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack2_4__, stack3_0__);
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_13__, stack1_2__, stack2_4__);
    frame__.stack0_2__ = this__;
    frame__.stack0_8__ = frame__.stack0_2__->Name;
    frame__.name = frame__.stack0_8__;
    stack0_4__ = val5;
    stack1_1__ = num10;
    stack2_2__ = -32;
    frame__.stack3_4__ = this__;
    stack3_6__ = frame__.stack3_4__->Exists;
    if (stack3_6__ == false) goto IL_07c4;
    stack3_2__ = 0;
    goto IL_07c6;
IL_07c4:
    stack3_2__ = 64;
IL_07c6:
    stack2_2__ = stack2_2__ + stack3_2__;
    stack2_0__ = (float)stack2_2__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    val6 = stack0_4__;
    stack0_1__ = 1.0f;
    stack1_1__ = 440.0f;
    frame__.stack2_6__ = frame__.name;
    stack2_1__ = Celeste_ActiveFont_Measure__System_String(frame__.stack2_6__);
    stack2_0__ = stack2_1__.X;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack0_1__ = System_Math_Min__System_Single_System_Single(stack0_1__, stack1_1__);
    num12 = stack0_1__;
    frame__.stack0_8__ = frame__.name;
    stack1_2__ = val6;
    stack2_0__ = 0.5f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = num12;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = 0.8f;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_0__);
    stack5_0__ = num11;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_0__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_2__, stack2_1__, stack3_1__, stack4_2__);
    frame__.stack0_2__ = this__;
    stack0_7__ = frame__.stack0_2__->Renaming;
    if (stack0_7__ == false) goto IL_08aa;
    frame__.stack0_2__ = this__;
    frame__.stack0_28__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_1__ = 0.3f;
    stack0_7__ = Monocle_Scene_BetweenInterval__System_Single(frame__.stack0_28__, stack1_1__);
    if (stack0_7__ == false) goto IL_08aa;
    frame__.stack0_8__ = Scan_string239__;
    stack1_2__ = val6;
    stack1_1__ = stack1_2__.X;
    frame__.stack2_6__ = frame__.name;
    stack2_1__ = Celeste_ActiveFont_Measure__System_String(frame__.stack2_6__);
    stack2_0__ = stack2_1__.X;
    stack3_0__ = num12;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_1__ = val6;
    stack2_0__ = stack2_1__.Y;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = num12;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = 0.8f;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_0__);
    stack5_0__ = num11;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_0__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_2__, stack2_1__, stack3_1__, stack4_2__);
IL_08aa:
    frame__.stack0_2__ = this__;
    stack0_7__ = frame__.stack0_2__->Exists;
    if (stack0_7__ == false) goto IL_098f;
    frame__.stack0_2__ = this__;
    stack0_5__ = frame__.stack0_2__->FurthestArea;
    frame__.stack1_14__ = *Celeste_AreaData_Areas_REF__;
    stack1_4__ = System_Collections_Generic_List_AreaData__get_Count(frame__.stack1_14__);
    if (stack0_5__ >= stack1_4__) goto IL_0926;
    frame__.stack0_24__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->FurthestArea;
    frame__.stack0_25__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_24__, stack1_4__);
    frame__.stack0_8__ = frame__.stack0_25__->Name;
    stack1_5__ = NULL;
    frame__.stack0_8__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_8__, (Celeste_Language*)stack1_5__);
    stack1_2__ = val5;
    stack2_0__ = num10;
    stack3_0__ = -10.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_0__ = 0.5f;
    stack3_0__ = 0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = 0.8f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = 0.6f;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_0__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_2__, stack2_1__, stack3_1__, stack4_2__);
IL_0926:
    frame__.stack0_2__ = this__;
    frame__.stack0_26__ = frame__.stack0_2__->Strawberries;
    stack1_2__ = val5;
    stack2_0__ = num10;
    stack3_0__ = 55.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->Position;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    frame__.stack0_26__->Position = stack1_2__;
    frame__.stack0_2__ = this__;
    frame__.stack0_26__ = frame__.stack0_2__->Strawberries;
    frame__.stack0_26__->vptr0__->Render((Monocle_Component*)frame__.stack0_26__);
    goto IL_098f;
IL_095b:
    frame__.stack0_8__ = Scan_string3882__;
    stack1_5__ = NULL;
    frame__.stack0_8__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_8__, (Celeste_Language*)stack1_5__);
    stack1_2__ = val5;
    stack2_0__ = 0.5f;
    stack3_0__ = 0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = 0.8f;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_0__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_2__, stack2_1__, stack3_1__, stack4_2__);
IL_098f:
    frame__.stack0_2__ = this__;
    stack0_1__ = frame__.stack0_2__->deletingEase;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_0c90;
    frame__.stack0_0__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->deletingEase;
    stack0_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack0_0__, stack1_1__);
    num13 = stack0_1__;
    stack0_17__ = &val7;
    memset(stack0_17__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_17__ = &val7;
    stack1_1__ = 960.0f;
    stack2_0__ = 540.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_17__, stack1_1__, stack2_0__);
    stack0_1__ = Celeste_ActiveFont_get_LineHeight();
    lineHeight2 = stack0_1__;
    stack0_1__ = -10.0f;
    stack1_1__ = -10.0f;
    stack2_0__ = 1940.0f;
    stack3_0__ = 1100.0f;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = num13;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_0__);
    stack5_0__ = 0.9f;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_0__, stack3_0__, stack4_2__);
    frame__.stack0_8__ = Scan_string3883__;
    stack1_5__ = NULL;
    frame__.stack0_8__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_8__, (Celeste_Language*)stack1_5__);
    stack1_2__ = val7;
    stack2_0__ = 0.0f;
    stack3_0__ = -16.0f;
    stack4_1__ = 64.0f;
    stack5_0__ = 1.0f;
    stack6_1__ = num13;
    stack5_0__ = stack5_0__ - stack6_1__;
    stack4_1__ = stack4_1__ * stack5_0__;
    stack3_0__ = stack3_0__ - stack4_1__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_0__ = 0.5f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = num13;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_0__);
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_2__, stack2_1__, stack3_1__, stack4_2__);
    frame__.stack0_8__ = Scan_string3884__;
    stack1_5__ = NULL;
    frame__.stack0_8__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_8__, (Celeste_Language*)stack1_5__);
    stack1_2__ = val7;
    frame__.stack2_3__ = this__;
    stack2_5__ = frame__.stack2_3__->deleting;
    if (stack2_5__ == false) goto IL_0a72;
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->deleteIndex;
    if (stack2_2__ == 0) goto IL_0a79;
IL_0a72:
    stack2_0__ = 0.0f;
    goto IL_0a7a;
IL_0a79:
    stack2_0__ = num2;
IL_0a7a:
    stack3_0__ = 1.2f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = num13;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 16.0f;
    stack4_1__ = 64.0f;
    stack5_0__ = 1.0f;
    stack6_1__ = num13;
    stack5_0__ = stack5_0__ - stack6_1__;
    stack4_1__ = stack4_1__ * stack5_0__;
    stack3_0__ = stack3_0__ + stack4_1__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_0__ = 0.5f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = 0.8f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    frame__.stack4_0__ = this__;
    stack4_4__ = frame__.stack4_0__->deleting;
    if (stack4_4__ != false) goto IL_0ace;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Gray();
    goto IL_0add;
IL_0ace:
    frame__.stack4_0__ = this__;
    frame__.stack5_2__ = this__;
    stack5_3__ = frame__.stack5_2__->deleteIndex;
    stack6_3__ = 0;
    stack5_3__ = (int32_t)stack5_3__ == (int32_t)stack6_3__;
    stack4_2__ = Celeste_OuiFileSelectSlot_SelectionColor__System_Boolean(frame__.stack4_0__, (bool)stack5_3__);
IL_0add:
    stack5_0__ = 2.0f;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack7_0__ = num13;
    stack6_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_0__, stack7_0__);
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_2__, stack2_1__, stack3_1__, stack4_2__, stack5_0__, stack6_0__);
    frame__.stack0_8__ = Scan_string3886__;
    stack1_5__ = NULL;
    frame__.stack0_8__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_8__, (Celeste_Language*)stack1_5__);
    stack1_2__ = val7;
    frame__.stack2_3__ = this__;
    stack2_5__ = frame__.stack2_3__->deleting;
    if (stack2_5__ == false) goto IL_0b11;
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->deleteIndex;
    stack3_2__ = 1;
    if (stack2_2__ == stack3_2__) goto IL_0b18;
IL_0b11:
    stack2_0__ = 0.0f;
    goto IL_0b19;
IL_0b18:
    stack2_0__ = num2;
IL_0b19:
    stack3_0__ = 1.2f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = num13;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 16.0f;
    stack4_1__ = lineHeight2;
    stack3_0__ = stack3_0__ + stack4_1__;
    stack4_1__ = 64.0f;
    stack5_0__ = 1.0f;
    stack6_1__ = num13;
    stack5_0__ = stack5_0__ - stack6_1__;
    stack4_1__ = stack4_1__ * stack5_0__;
    stack3_0__ = stack3_0__ + stack4_1__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_1__);
    stack2_0__ = 0.5f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = 0.8f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_1__);
    frame__.stack4_0__ = this__;
    stack4_4__ = frame__.stack4_0__->deleting;
    if (stack4_4__ != false) goto IL_0b70;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Gray();
    goto IL_0b7f;
IL_0b70:
    frame__.stack4_0__ = this__;
    frame__.stack5_2__ = this__;
    stack5_3__ = frame__.stack5_2__->deleteIndex;
    stack6_3__ = 1;
    stack5_3__ = (int32_t)stack5_3__ == (int32_t)stack6_3__;
    stack4_2__ = Celeste_OuiFileSelectSlot_SelectionColor__System_Boolean(frame__.stack4_0__, (bool)stack5_3__);
IL_0b7f:
    stack5_0__ = 2.0f;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack7_0__ = num13;
    stack6_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_0__, stack7_0__);
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_2__, stack2_1__, stack3_1__, stack4_2__, stack5_0__, stack6_0__);
    frame__.stack0_2__ = this__;
    stack0_1__ = frame__.stack0_2__->failedToDeleteEase;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_0c90;
    stack0_17__ = &val8;
    memset(stack0_17__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_17__ = &val8;
    stack1_1__ = 960.0f;
    stack2_0__ = 980.0f;
    stack3_0__ = 100.0f;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->deletingEase;
    stack3_0__ = stack3_0__ * stack4_1__;
    stack2_0__ = stack2_0__ - stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_17__, stack1_1__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack1_1__ = 0.8f;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_1__);
    scale = stack0_4__;
    frame__.stack0_2__ = this__;
    stack0_1__ = frame__.stack0_2__->failedToDeleteEase;
    stack1_1__ = 1.0f;
    if (!(stack0_1__ < stack1_1__)) goto IL_0c48;
    frame__.stack0_2__ = this__;
    stack0_1__ = frame__.stack0_2__->failedToDeleteTimer;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_0c48;
    stack0_4__ = val8;
    stack1_4__ = -5;
    frame__.stack2_8__ = *Monocle_Calc_Random_REF__;
    stack3_2__ = 10;
    stack2_2__ = frame__.stack2_8__->vptr0__->Next__System_Int32(frame__.stack2_8__, stack3_2__);
    stack1_4__ = stack1_4__ + stack2_2__;
    stack1_1__ = (float)stack1_4__;
    stack2_2__ = -5;
    frame__.stack3_7__ = *Monocle_Calc_Random_REF__;
    stack4_5__ = 10;
    stack3_2__ = frame__.stack3_7__->vptr0__->Next__System_Int32(frame__.stack3_7__, stack4_5__);
    stack2_2__ = stack2_2__ + stack3_2__;
    stack2_0__ = (float)stack2_2__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_2__);
    val8 = stack0_4__;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack1_1__ = 0.8f;
    stack2_0__ = 0.2f;
    stack3_0__ = 1.0f;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->failedToDeleteEase;
    stack3_0__ = stack3_0__ - stack4_1__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_1__);
    scale = stack0_4__;
IL_0c48:
    frame__.stack0_8__ = Scan_string3887__;
    stack1_5__ = NULL;
    frame__.stack0_8__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_8__, (Celeste_Language*)stack1_5__);
    stack1_2__ = val8;
    stack2_0__ = 0.5f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = scale;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_PaleVioletRed();
    frame__.stack5_2__ = this__;
    stack5_0__ = frame__.stack5_2__->deletingEase;
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_0__);
    stack5_0__ = 2.0f;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack7_1__ = this__;
    stack7_0__ = frame__.stack7_1__->deletingEase;
    stack6_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack6_0__, stack7_0__);
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_8__, stack1_2__, stack2_1__, stack3_1__, stack4_2__, stack5_0__, stack6_0__);
IL_0c90:
    frame__.stack0_2__ = this__;
    stack0_1__ = frame__.stack0_2__->screenFlash;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_0cd0;
    stack0_1__ = -10.0f;
    stack1_1__ = -10.0f;
    stack2_0__ = 1940.0f;
    stack3_0__ = 1100.0f;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack5_1__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack6_2__ = this__;
    stack6_1__ = frame__.stack6_2__->screenFlash;
    stack5_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack5_1__, stack6_1__);
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_0__, stack3_0__, stack4_2__);
IL_0cd0:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.SelectionColor(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_SelectionColor__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_1__;
    Celeste_OuiFileSelectSlot* stack0_2__;
    Monocle_Scene* stack0_3__;
} Celeste_OuiFileSelectSlot_SelectionColor__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Celeste_OuiFileSelectSlot_SelectionColor__System_Boolean(Celeste_OuiFileSelectSlot* this__, bool selected)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    Microsoft_Xna_Framework_Color stack0_4__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_SelectionColor__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = selected;
    if (stack0_0__ == false) goto IL_002d;
    frame__.stack0_1__ = *Celeste_Settings_Instance_REF__;
    stack0_0__ = frame__.stack0_1__->DisableFlashes;
    if (stack0_0__ != false) goto IL_0027;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_0__ = 0.1f;
    stack0_0__ = Monocle_Scene_BetweenInterval__System_Single(frame__.stack0_3__, stack1_0__);
    if (stack0_0__ != false) goto IL_0027;
    stack0_4__ = *Celeste_TextMenu_HighlightColorB_REF__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0027:
    stack0_4__ = *Celeste_TextMenu_HighlightColorA_REF__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_002d:
    stack0_4__ = Microsoft_Xna_Framework_Color_get_White();
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiFileSelectSlot_VTABLE_DECL__ Celeste_OuiFileSelectSlot_VTABLE__ = {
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
    (void (*)(void*))Celeste_OuiFileSelectSlot_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_OuiFileSelectSlot_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_OuiFileSelectSlot_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileSelectSlot, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_OuiFileSelectSlot_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileSelectSlot, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiFileSelectSlot, "Celeste.OuiFileSelectSlot", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiFileSelectSlot), Monocle_Entity, 18, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot, SaveData)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot, Name)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot, Time)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot, Portrait)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot, Strawberries)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot, Deaths)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot, Cassettes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot, HeartGems)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot, fileSelect)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot, tween)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot, assistButton)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot, variantButton)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot, normalCard)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot, goldCard)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot, normalTicket)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot, goldTicket)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot, buttons)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileSelectSlot, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileSelectSlot, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiFileSelectSlot

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelectSlot.Button

extern /* public */ void Celeste_OuiFileSelectSlot_Button__ctor(Celeste_OuiFileSelectSlot_Button* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiFileSelectSlot.Button

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.Button..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot_Button__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot_Button* stack0_0__;
} Celeste_OuiFileSelectSlot_Button__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot_Button__ctor(Celeste_OuiFileSelectSlot_Button* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot_Button__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->Scale = stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiFileSelectSlot_Button, "Celeste.OuiFileSelectSlot+Button", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiFileSelectSlot_Button), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot_Button, Label)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot_Button, Action)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiFileSelectSlot

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiFileSelectSlot.<>c

extern Celeste_OuiFileSelectSlot___c** Celeste_OuiFileSelectSlot___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_OuiFileSelectSlot___c___9_REF__ (Celeste_OuiFileSelectSlot___c___9_HANDLER__())

extern System_Action** Celeste_OuiFileSelectSlot___c___9__64_0_HANDLER__(void);
/* public static */ #define Celeste_OuiFileSelectSlot___c___9__64_0_REF__ (Celeste_OuiFileSelectSlot___c___9__64_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelectSlot.<>c

static void Celeste_OuiFileSelectSlot___c__cctor(void);
extern /* public sealed */ void Celeste_OuiFileSelectSlot___c__ctor(Celeste_OuiFileSelectSlot___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_OuiFileSelectSlot___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_OuiFileSelectSlot___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c* __9;
    System_Action* __9__64_0;
} Celeste_OuiFileSelectSlot___c_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_OuiFileSelectSlot___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_OuiFileSelectSlot___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_OuiFileSelectSlot___c_STATIC_FIELDS__, Celeste_OuiFileSelectSlot___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_OuiFileSelectSlot___c** Celeste_OuiFileSelectSlot___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiFileSelectSlot___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiFileSelectSlot___c__TryIntialize__();
    }
    return &Celeste_OuiFileSelectSlot___c_STATIC_FIELDS__.__9;
}

System_Action** Celeste_OuiFileSelectSlot___c___9__64_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiFileSelectSlot___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiFileSelectSlot___c__TryIntialize__();
    }
    return &Celeste_OuiFileSelectSlot___c_STATIC_FIELDS__.__9__64_0;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiFileSelectSlot.<>c

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c* stack0_0__;
} Celeste_OuiFileSelectSlot___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_OuiFileSelectSlot___c);
    Celeste_OuiFileSelectSlot___c__ctor(frame__.stack0_0__);
    Celeste_OuiFileSelectSlot___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c* stack0_0__;
} Celeste_OuiFileSelectSlot___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot___c__ctor(Celeste_OuiFileSelectSlot___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.<>c.<OnContinueSelected>b__64_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot___c__OnContinueSelected_b__64_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    Celeste_Session* stack0_1__;
} Celeste_OuiFileSelectSlot___c__OnContinueSelected_b__64_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot___c__OnContinueSelected_b__64_0(Celeste_OuiFileSelectSlot___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot___c__OnContinueSelected_b__64_0_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_1__ = frame__.stack0_0__->CurrentSession;
    stack1_0__ = 1;
    Celeste_LevelEnter_Go__Celeste_Session_System_Boolean(frame__.stack0_1__, (bool)stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiFileSelectSlot___c, "Celeste.OuiFileSelectSlot+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiFileSelectSlot___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiFileSelectSlot

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelectSlot.<>c__DisplayClass73_0

extern /* public sealed */ void Celeste_OuiFileSelectSlot___c__DisplayClass73_0__ctor(Celeste_OuiFileSelectSlot___c__DisplayClass73_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiFileSelectSlot.<>c__DisplayClass73_0

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.<>c__DisplayClass73_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot___c__DisplayClass73_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c__DisplayClass73_0* stack0_0__;
} Celeste_OuiFileSelectSlot___c__DisplayClass73_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot___c__DisplayClass73_0__ctor(Celeste_OuiFileSelectSlot___c__DisplayClass73_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot___c__DisplayClass73_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.<>c__DisplayClass73_0.<Show>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot___c__DisplayClass73_0__Show_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c__DisplayClass73_0* stack0_0__;
    Celeste_OuiFileSelectSlot* stack0_1__;
    Celeste_OuiFileSelectSlot___c__DisplayClass73_0* stack1_0__;
    Celeste_OuiFileSelectSlot___c__DisplayClass73_0* stack2_0__;
    Celeste_OuiFileSelectSlot* stack2_1__;
    Monocle_Tween* stack3_0__;
} Celeste_OuiFileSelectSlot___c__DisplayClass73_0__Show_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot___c__DisplayClass73_0__Show_b__0__Monocle_Tween(Celeste_OuiFileSelectSlot___c__DisplayClass73_0* this__, Monocle_Tween* f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot___c__DisplayClass73_0__Show_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->from;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->__4__this;
    stack2_2__ = Celeste_OuiFileSelectSlot_get_IdlePosition(frame__.stack2_1__);
    frame__.stack3_0__ = f;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_2__, stack3_1__);
    frame__.stack0_1__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiFileSelectSlot___c__DisplayClass73_0, "Celeste.OuiFileSelectSlot+<>c__DisplayClass73_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiFileSelectSlot___c__DisplayClass73_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot___c__DisplayClass73_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiFileSelectSlot___c__DisplayClass73_0, Microsoft_Xna_Framework_Vector2, from)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiFileSelectSlot

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelectSlot.<>c__DisplayClass74_0

extern /* public sealed */ void Celeste_OuiFileSelectSlot___c__DisplayClass74_0__ctor(Celeste_OuiFileSelectSlot___c__DisplayClass74_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiFileSelectSlot.<>c__DisplayClass74_0

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.<>c__DisplayClass74_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot___c__DisplayClass74_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c__DisplayClass74_0* stack0_0__;
} Celeste_OuiFileSelectSlot___c__DisplayClass74_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot___c__DisplayClass74_0__ctor(Celeste_OuiFileSelectSlot___c__DisplayClass74_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot___c__DisplayClass74_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.<>c__DisplayClass74_0.<Select>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot___c__DisplayClass74_0__Select_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c__DisplayClass74_0* stack0_0__;
    Celeste_OuiFileSelectSlot* stack0_1__;
    Celeste_OuiFileSelectSlot___c__DisplayClass74_0* stack1_0__;
    Celeste_OuiFileSelectSlot* stack1_2__;
    Celeste_OuiFileSelectSlot___c__DisplayClass74_0* stack2_0__;
    Celeste_OuiFileSelectSlot* stack2_1__;
    Monocle_Tween* stack2_3__;
    Celeste_OuiFileSelectSlot___c__DisplayClass74_0* stack3_0__;
    Celeste_OuiFileSelectSlot* stack3_1__;
    Monocle_Tween* stack4_0__;
} Celeste_OuiFileSelectSlot___c__DisplayClass74_0__Select_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot___c__DisplayClass74_0__Select_b__0__Monocle_Tween(Celeste_OuiFileSelectSlot___c__DisplayClass74_0* this__, Monocle_Tween* f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack2_4__;
    float stack3_2__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot___c__DisplayClass74_0__Select_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->from;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->__4__this;
    stack2_2__ = Celeste_OuiFileSelectSlot_get_SelectedPosition(frame__.stack2_1__);
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->__4__this;
    frame__.stack4_0__ = f;
    stack4_1__ = Monocle_Tween_get_Eased(frame__.stack4_0__);
    stack5_0__ = stack4_1__;
    local0__ = stack5_0__;
    frame__.stack3_1__->selectedEase = stack4_1__;
    stack3_2__ = local0__;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_2__, stack3_2__);
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->__4__this;
    stack1_3__ = frame__.stack1_2__->newgameFade;
    frame__.stack2_3__ = f;
    stack2_4__ = Monocle_Tween_get_Eased(frame__.stack2_3__);
    stack1_3__ = System_Math_Max__System_Single_System_Single(stack1_3__, stack2_4__);
    frame__.stack0_1__->newgameFade = stack1_3__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiFileSelectSlot___c__DisplayClass74_0, "Celeste.OuiFileSelectSlot+<>c__DisplayClass74_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiFileSelectSlot___c__DisplayClass74_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot___c__DisplayClass74_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiFileSelectSlot___c__DisplayClass74_0, Microsoft_Xna_Framework_Vector2, from)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiFileSelectSlot

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelectSlot.<>c__DisplayClass75_0

extern /* public sealed */ void Celeste_OuiFileSelectSlot___c__DisplayClass75_0__ctor(Celeste_OuiFileSelectSlot___c__DisplayClass75_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiFileSelectSlot.<>c__DisplayClass75_0

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.<>c__DisplayClass75_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot___c__DisplayClass75_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c__DisplayClass75_0* stack0_0__;
} Celeste_OuiFileSelectSlot___c__DisplayClass75_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot___c__DisplayClass75_0__ctor(Celeste_OuiFileSelectSlot___c__DisplayClass75_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot___c__DisplayClass75_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.<>c__DisplayClass75_0.<Unselect>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot___c__DisplayClass75_0__Unselect_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c__DisplayClass75_0* stack0_0__;
    Celeste_OuiFileSelectSlot* stack0_1__;
    Celeste_OuiFileSelectSlot___c__DisplayClass75_0* stack1_1__;
    Monocle_Tween* stack2_0__;
    Celeste_OuiFileSelectSlot___c__DisplayClass75_0* stack2_2__;
    Celeste_OuiFileSelectSlot* stack2_3__;
    Monocle_Tween* stack3_0__;
} Celeste_OuiFileSelectSlot___c__DisplayClass75_0__Unselect_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot___c__DisplayClass75_0__Unselect_b__0__Monocle_Tween(Celeste_OuiFileSelectSlot___c__DisplayClass75_0* this__, Monocle_Tween* f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot___c__DisplayClass75_0__Unselect_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_0__ = 1.0f;
    frame__.stack2_0__ = f;
    stack2_1__ = Monocle_Tween_get_Eased(frame__.stack2_0__);
    stack1_0__ = stack1_0__ - stack2_1__;
    frame__.stack0_1__->selectedEase = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    stack1_0__ = 1.0f;
    frame__.stack2_0__ = f;
    stack2_1__ = Monocle_Tween_get_Eased(frame__.stack2_0__);
    stack1_0__ = stack1_0__ - stack2_1__;
    frame__.stack0_1__->newgameFade = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->from;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->__4__this;
    stack2_4__ = Celeste_OuiFileSelectSlot_get_IdlePosition(frame__.stack2_3__);
    frame__.stack3_0__ = f;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_4__, stack3_1__);
    frame__.stack0_1__->Position = stack1_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiFileSelectSlot___c__DisplayClass75_0, "Celeste.OuiFileSelectSlot+<>c__DisplayClass75_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiFileSelectSlot___c__DisplayClass75_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot___c__DisplayClass75_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiFileSelectSlot___c__DisplayClass75_0, Microsoft_Xna_Framework_Vector2, from)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiFileSelectSlot

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelectSlot.<>c__DisplayClass76_0

extern /* public sealed */ void Celeste_OuiFileSelectSlot___c__DisplayClass76_0__ctor(Celeste_OuiFileSelectSlot___c__DisplayClass76_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiFileSelectSlot.<>c__DisplayClass76_0

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.<>c__DisplayClass76_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot___c__DisplayClass76_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c__DisplayClass76_0* stack0_0__;
} Celeste_OuiFileSelectSlot___c__DisplayClass76_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot___c__DisplayClass76_0__ctor(Celeste_OuiFileSelectSlot___c__DisplayClass76_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot___c__DisplayClass76_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.<>c__DisplayClass76_0.<MoveTo>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot___c__DisplayClass76_0__MoveTo_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c__DisplayClass76_0* stack0_0__;
    Celeste_OuiFileSelectSlot* stack0_1__;
    Celeste_OuiFileSelectSlot___c__DisplayClass76_0* stack1_0__;
    Celeste_OuiFileSelectSlot___c__DisplayClass76_0* stack2_0__;
    Monocle_Tween* stack3_0__;
} Celeste_OuiFileSelectSlot___c__DisplayClass76_0__MoveTo_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot___c__DisplayClass76_0__MoveTo_b__0__Monocle_Tween(Celeste_OuiFileSelectSlot___c__DisplayClass76_0* this__, Monocle_Tween* f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot___c__DisplayClass76_0__MoveTo_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->from;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->to;
    frame__.stack3_0__ = f;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__, stack3_1__);
    frame__.stack0_1__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiFileSelectSlot___c__DisplayClass76_0, "Celeste.OuiFileSelectSlot+<>c__DisplayClass76_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiFileSelectSlot___c__DisplayClass76_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot___c__DisplayClass76_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiFileSelectSlot___c__DisplayClass76_0, Microsoft_Xna_Framework_Vector2, from)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiFileSelectSlot___c__DisplayClass76_0, Microsoft_Xna_Framework_Vector2, to)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiFileSelectSlot

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelectSlot.<>c__DisplayClass77_0

extern /* public sealed */ void Celeste_OuiFileSelectSlot___c__DisplayClass77_0__ctor(Celeste_OuiFileSelectSlot___c__DisplayClass77_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiFileSelectSlot.<>c__DisplayClass77_0

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.<>c__DisplayClass77_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot___c__DisplayClass77_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c__DisplayClass77_0* stack0_0__;
} Celeste_OuiFileSelectSlot___c__DisplayClass77_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot___c__DisplayClass77_0__ctor(Celeste_OuiFileSelectSlot___c__DisplayClass77_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot___c__DisplayClass77_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.<>c__DisplayClass77_0.<Hide>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot___c__DisplayClass77_0__Hide_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c__DisplayClass77_0* stack0_0__;
    Celeste_OuiFileSelectSlot* stack0_1__;
    Celeste_OuiFileSelectSlot___c__DisplayClass77_0* stack1_0__;
    Celeste_OuiFileSelectSlot___c__DisplayClass77_0* stack2_0__;
    Monocle_Tween* stack3_0__;
} Celeste_OuiFileSelectSlot___c__DisplayClass77_0__Hide_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot___c__DisplayClass77_0__Hide_b__0__Monocle_Tween(Celeste_OuiFileSelectSlot___c__DisplayClass77_0* this__, Monocle_Tween* f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot___c__DisplayClass77_0__Hide_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->from;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->to;
    frame__.stack3_0__ = f;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__, stack3_1__);
    frame__.stack0_1__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiFileSelectSlot___c__DisplayClass77_0, "Celeste.OuiFileSelectSlot+<>c__DisplayClass77_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiFileSelectSlot___c__DisplayClass77_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot___c__DisplayClass77_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiFileSelectSlot___c__DisplayClass77_0, Microsoft_Xna_Framework_Vector2, from)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiFileSelectSlot___c__DisplayClass77_0, Microsoft_Xna_Framework_Vector2, to)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiFileSelectSlot

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelectSlot.<>c__DisplayClass78_0

extern /* public sealed */ void Celeste_OuiFileSelectSlot___c__DisplayClass78_0__ctor(Celeste_OuiFileSelectSlot___c__DisplayClass78_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiFileSelectSlot.<>c__DisplayClass78_0

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.<>c__DisplayClass78_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot___c__DisplayClass78_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c__DisplayClass78_0* stack0_0__;
} Celeste_OuiFileSelectSlot___c__DisplayClass78_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot___c__DisplayClass78_0__ctor(Celeste_OuiFileSelectSlot___c__DisplayClass78_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot___c__DisplayClass78_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.<>c__DisplayClass78_0.<StartTween>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot___c__DisplayClass78_0__StartTween_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot___c__DisplayClass78_0* stack0_0__;
    Celeste_OuiFileSelectSlot* stack0_2__;
} Celeste_OuiFileSelectSlot___c__DisplayClass78_0__StartTween_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot___c__DisplayClass78_0__StartTween_b__0__Monocle_Tween(Celeste_OuiFileSelectSlot___c__DisplayClass78_0* this__, Monocle_Tween* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot___c__DisplayClass78_0__StartTween_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->hide;
    if (stack0_1__ == false) goto IL_0014;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    stack1_0__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
IL_0014:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    stack1_1__ = NULL;
    frame__.stack0_2__->tween = (Monocle_Tween*)stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiFileSelectSlot___c__DisplayClass78_0, "Celeste.OuiFileSelectSlot+<>c__DisplayClass78_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiFileSelectSlot___c__DisplayClass78_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot___c__DisplayClass78_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiFileSelectSlot

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelectSlot.<EnterFirstAreaRoutine>d__68

extern /* public sealed */ void Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68__ctor__System_Int32(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_IDisposable_Dispose(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* this__);
extern /* private sealed */ System_Object* Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* this__);
extern /* private sealed */ void Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_IEnumerator_Reset(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* this__);
extern /* private sealed */ System_Object* Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_IEnumerator_get_Current(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiFileSelectSlot.<EnterFirstAreaRoutine>d__68

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.<EnterFirstAreaRoutine>d__68..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* stack0_0__;
} Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68__ctor__System_Int32(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiFileSelectSlot.<EnterFirstAreaRoutine>d__68.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_IDisposable_Dispose(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.<EnterFirstAreaRoutine>d__68.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot* local1__;
    Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* stack0_0__;
    Celeste_OuiFileSelectSlot* stack0_2__;
    Celeste_Overworld* stack0_3__;
    Celeste_MountainRenderer* stack0_4__;
    System_Collections_Generic_List_AreaData_* stack0_6__;
    Celeste_AreaData* stack0_7__;
    System_Action_Scene_Boolean_Action_* stack0_8__;
    Monocle_RendererList* stack0_9__;
    Celeste_Session* stack0_11__;
    Celeste_OuiFileSelectSlot* stack1_1__;
    Celeste_OuiFileSelect* stack1_2__;
    Celeste_Overworld* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* stack1_5__;
    Celeste_MountainRenderer* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    Celeste_HiresSnow* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    System_Collections_Generic_List_AreaData_* stack2_2__;
    Celeste_AreaData* stack2_3__;
    System_Collections_Generic_List_AreaData_* stack3_0__;
    Celeste_AreaData* stack3_1__;
} Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_MoveNext(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* this__)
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
    Celeste_AreaKey stack0_10__;
    int32_t stack1_0__;
    float stack1_7__;
    untyped_ptr stack1_13__;
    untyped_ptr stack2_0__;
    int32_t stack2_1__;
    Celeste_MountainCamera stack2_4__;
    Celeste_MountainCamera stack3_2__;
    int32_t stack3_3__;
    float stack3_4__;
    System_Nullable_Single_ stack3_5__;
    untyped_ptr stack3_6__;
    int32_t stack4_0__;
    System_Nullable_Single_* stack4_1__;
    System_Nullable_Single_ stack4_2__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 25 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0061;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00a8;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00c8;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0116;
    if ((uint32_t)stack0_1__ == 5u) goto IL_017e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->fileSelect;
    frame__.stack1_3__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack1_2__);
    frame__.stack0_0__->_overworld_5__2 = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->fileSelect;
    stack2_0__ = NULL;
    frame__.stack1_4__ = frame__.stack1_2__->vptr0__->Leave__Celeste_Oui((Celeste_Oui*)frame__.stack1_2__, (Celeste_Oui*)stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0061:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack1_3__ = frame__.stack1_5__->_overworld_5__2;
    frame__.stack1_6__ = frame__.stack1_3__->Mountain;
    stack2_1__ = 0;
    frame__.stack3_0__ = *Celeste_AreaData_Areas_REF__;
    stack4_0__ = 0;
    frame__.stack3_1__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack3_0__, stack4_0__);
    stack3_2__ = frame__.stack3_1__->MountainIdle;
    stack4_1__ = &local2__;
    memset(stack4_1__, 0x00, sizeof(System_Nullable_Single_));
    stack4_2__ = local2__;
    stack5_0__ = 1;
    stack6_0__ = 0;
    stack1_7__ = Celeste_MountainRenderer_EaseCamera__System_Int32_Celeste_MountainCamera_System_Nullable_Single__System_Boolean_System_Boolean(frame__.stack1_6__, stack2_1__, stack3_2__, stack4_2__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack1_8__ = il2c_box(&stack1_7__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_7__ = 0.3f;
    frame__.stack1_9__ = il2c_box(&stack1_7__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_overworld_5__2;
    frame__.stack0_4__ = frame__.stack0_3__->Mountain;
    stack1_0__ = 0;
    frame__.stack2_2__ = *Celeste_AreaData_Areas_REF__;
    stack3_3__ = 0;
    frame__.stack2_3__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack2_2__, stack3_3__);
    stack2_4__ = frame__.stack2_3__->MountainZoom;
    stack3_4__ = 1.0f;
    memset(&stack3_5__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack3_5__, stack3_4__);
    stack4_0__ = 1;
    stack5_0__ = 0;
    stack0_5__ = Celeste_MountainRenderer_EaseCamera__System_Int32_Celeste_MountainCamera_System_Nullable_Single__System_Boolean_System_Boolean(frame__.stack0_4__, stack1_0__, stack2_4__, stack3_5__, (bool)stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__ = this__;
    stack1_7__ = 0.4f;
    frame__.stack1_10__ = il2c_box(&stack1_7__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0116:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_6__ = *Celeste_AreaData_Areas_REF__;
    stack1_0__ = 0;
    frame__.stack0_7__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_6__, stack1_0__);
    frame__.stack0_8__ = frame__.stack0_7__->Wipe;
    frame__.stack1_5__ = this__;
    frame__.stack1_3__ = frame__.stack1_5__->_overworld_5__2;
    stack2_1__ = 0;
    stack3_6__ = NULL;
    System_Action_Scene_Boolean_Action__Invoke__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_8__, (Monocle_Scene*)frame__.stack1_3__, (bool)stack2_1__, (System_Action*)stack3_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_overworld_5__2;
    frame__.stack0_9__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_3__);
    Monocle_RendererList_UpdateLists(frame__.stack0_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_overworld_5__2;
    frame__.stack0_9__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_3__);
    frame__.stack1_5__ = this__;
    frame__.stack1_3__ = frame__.stack1_5__->_overworld_5__2;
    frame__.stack1_11__ = frame__.stack1_3__->Snow;
    Monocle_RendererList_MoveToFront__Monocle_Renderer(frame__.stack0_9__, (Monocle_Renderer*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    stack1_7__ = 0.5f;
    frame__.stack1_12__ = il2c_box(&stack1_7__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_017e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    stack1_0__ = 0;
    memset(&stack0_10__, 0x00, sizeof(Celeste_AreaKey));
    Celeste_AreaKey__ctor__System_Int32_Celeste_AreaMode(&stack0_10__, stack0_1__, (Celeste_AreaMode)stack1_0__);
    stack1_13__ = NULL;
    stack2_0__ = NULL;
    frame__.stack0_11__ = il2c_get_uninitialized_object(Celeste_Session);
    Celeste_Session__ctor__Celeste_AreaKey_System_String_Celeste_AreaStats(frame__.stack0_11__, stack0_10__, (System_String*)stack1_13__, (Celeste_AreaStats*)stack2_0__);
    stack1_0__ = 0;
    Celeste_LevelEnter_Go__Celeste_Session_System_Boolean(frame__.stack0_11__, (bool)stack1_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.<EnterFirstAreaRoutine>d__68.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.<EnterFirstAreaRoutine>d__68.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_IEnumerator_Reset(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileSelectSlot.<EnterFirstAreaRoutine>d__68.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_IEnumerator_get_Current(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68, "Celeste.OuiFileSelectSlot+<EnterFirstAreaRoutine>d__68", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68, _overworld_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
