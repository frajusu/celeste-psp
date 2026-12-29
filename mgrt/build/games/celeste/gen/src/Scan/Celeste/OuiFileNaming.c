// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiFileNaming

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiFileNaming

extern il2c_arraytype(System_Int32)** Celeste_OuiFileNaming_dakuten_able_HANDLER__(void);
/* private static */ #define Celeste_OuiFileNaming_dakuten_able_REF__ (Celeste_OuiFileNaming_dakuten_able_HANDLER__())

extern il2c_arraytype(System_Int32)** Celeste_OuiFileNaming_handakuten_able_HANDLER__(void);
/* private static */ #define Celeste_OuiFileNaming_handakuten_able_REF__ (Celeste_OuiFileNaming_handakuten_able_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileNaming

extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_OuiFileNaming_get_boxtopleft(Celeste_OuiFileNaming* this__);
extern /* private */ void Celeste_OuiFileNaming_ReloadLetters__System_String(Celeste_OuiFileNaming* this__, System_String* chars);
extern /* private */ void Celeste_OuiFileNaming_ResetDefaultName(Celeste_OuiFileNaming* this__);
extern /* private */ void Celeste_OuiFileNaming_Space(Celeste_OuiFileNaming* this__);
extern /* private */ void Celeste_OuiFileNaming_Backspace(Celeste_OuiFileNaming* this__);
extern /* private */ void Celeste_OuiFileNaming_Finish(Celeste_OuiFileNaming* this__);
extern /* private */ void Celeste_OuiFileNaming_SwapType(Celeste_OuiFileNaming* this__);
extern /* private */ void Celeste_OuiFileNaming_Cancel(Celeste_OuiFileNaming* this__);
extern /* private */ void Celeste_OuiFileNaming_DrawOptionText__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(Celeste_OuiFileNaming* this__, System_String* text, Microsoft_Xna_Framework_Vector2 at, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, bool selected, bool disabled);
extern /* private */ Microsoft_Xna_Framework_Color Celeste_OuiFileNaming_GetTextColor__System_Boolean(Celeste_OuiFileNaming* this__, bool selected);
static void Celeste_OuiFileNaming__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_OuiFileNaming_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_OuiFileNaming_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* dakuten_able;
    il2c_arraytype(System_Int32)* handakuten_able;
} Celeste_OuiFileNaming_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_OuiFileNaming_MinNameLength = 0;
static int32_t Celeste_OuiFileNaming_MaxNameLengthNormal = 0;
static int32_t Celeste_OuiFileNaming_MaxNameLengthJP = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_OuiFileNaming__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_OuiFileNaming_TYPE_INITIALIZER_INFORMATION__, &Celeste_OuiFileNaming_STATIC_FIELDS__, Celeste_OuiFileNaming__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_OuiFileNaming_MinNameLength_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiFileNaming_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiFileNaming__TryIntialize__();
    }
    return &Celeste_OuiFileNaming_MinNameLength;
}

int32_t* Celeste_OuiFileNaming_MaxNameLengthNormal_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiFileNaming_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiFileNaming__TryIntialize__();
    }
    return &Celeste_OuiFileNaming_MaxNameLengthNormal;
}

int32_t* Celeste_OuiFileNaming_MaxNameLengthJP_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiFileNaming_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiFileNaming__TryIntialize__();
    }
    return &Celeste_OuiFileNaming_MaxNameLengthJP;
}

il2c_arraytype(System_Int32)** Celeste_OuiFileNaming_dakuten_able_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiFileNaming_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiFileNaming__TryIntialize__();
    }
    return &Celeste_OuiFileNaming_STATIC_FIELDS__.dakuten_able;
}

il2c_arraytype(System_Int32)** Celeste_OuiFileNaming_handakuten_able_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_OuiFileNaming_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_OuiFileNaming__TryIntialize__();
    }
    return &Celeste_OuiFileNaming_STATIC_FIELDS__.handakuten_able;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiFileNaming

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.get_Name()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming_get_Name_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming* stack0_0__;
    Celeste_OuiFileSelectSlot* stack0_1__;
    System_String* stack0_2__;
} Celeste_OuiFileNaming_get_Name_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_OuiFileNaming_get_Name(Celeste_OuiFileNaming* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming_get_Name_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->FileSlot;
    frame__.stack0_2__ = frame__.stack0_1__->Name;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.set_Name(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming_set_Name__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming* stack0_0__;
    Celeste_OuiFileSelectSlot* stack0_1__;
    System_String* stack1_0__;
} Celeste_OuiFileNaming_set_Name__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileNaming_set_Name__System_String(Celeste_OuiFileNaming* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming_set_Name__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->FileSlot;
    frame__.stack1_0__ = value;
    frame__.stack0_1__->Name = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.get_MaxNameLength()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming_get_MaxNameLength_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming* stack0_0__;
} Celeste_OuiFileNaming_get_MaxNameLength_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_OuiFileNaming_get_MaxNameLength(Celeste_OuiFileNaming* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming_get_MaxNameLength_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_OuiFileNaming_get_Japanese(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_000b;
    stack0_2__ = 12;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000b:
    stack0_2__ = 8;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.get_Japanese()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming_get_Japanese_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
    System_String* stack0_1__;
    System_String* stack1_0__;
} Celeste_OuiFileNaming_get_Japanese_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiFileNaming_get_Japanese(Celeste_OuiFileNaming* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming_get_Japanese_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_1__ = frame__.stack0_0__->Language;
    frame__.stack1_0__ = Scan_string3825__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.get_boxtopleft()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming_get_boxtopleft_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming* stack0_0__;
    Celeste_OuiFileNaming* stack2_0__;
    Celeste_OuiFileNaming* stack4_0__;
} Celeste_OuiFileNaming_get_boxtopleft_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_OuiFileNaming_get_boxtopleft(Celeste_OuiFileNaming* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_1__;
    float stack3_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming_get_boxtopleft_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    stack1_0__ = 1920.0f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->boxWidth;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_1__ = 2.0f;
    stack1_0__ = stack1_0__ / stack2_1__;
    stack2_1__ = 360.0f;
    stack3_0__ = 680.0f;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->boxHeight;
    stack3_0__ = stack3_0__ - stack4_1__;
    stack4_1__ = 2.0f;
    stack3_0__ = stack3_0__ / stack4_1__;
    stack2_1__ = stack2_1__ + stack3_0__;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_1__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming* stack0_0__;
    System_String* stack1_2__;
    Monocle_Wiggler* stack1_4__;
} Celeste_OuiFileNaming__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileNaming__ctor(Celeste_OuiFileNaming* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_1__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_0__;
    untyped_ptr stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->selectingOptions = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->hiragana = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_LightGray();
    frame__.stack0_0__->unselectColor = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string3826__;
    stack1_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_2__);
    frame__.stack0_0__->selectColorA = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string3827__;
    stack1_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_2__);
    frame__.stack0_0__->selectColorB = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_DarkSlateBlue();
    frame__.stack0_0__->disableColor = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_Oui__ctor((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.25f;
    stack2_0__ = 4.0f;
    stack3_0__ = NULL;
    stack4_0__ = 0;
    stack5_0__ = 0;
    frame__.stack1_4__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack1_3__, stack2_0__, (System_Action_Single_*)stack3_0__, (bool)stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->wiggler = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    stack2_0__ = 1080.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_3__, stack2_0__);
    frame__.stack0_0__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiFileNaming.Enter(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming_Enter__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming__Enter_d__49* stack0_1__;
    Celeste_OuiFileNaming__Enter_d__49* stack1_0__;
    Celeste_OuiFileNaming* stack2_0__;
} Celeste_OuiFileNaming_Enter__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiFileNaming_Enter__Celeste_Oui(Celeste_OuiFileNaming* this__, Celeste_Oui* from)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming_Enter__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiFileNaming__Enter_d__49);
    Celeste_OuiFileNaming__Enter_d__49__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiFileNaming__Enter_d__49, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.ReloadLetters(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming_ReloadLetters__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* local2__;
    System_String* text;
    Celeste_OuiFileNaming* stack0_0__;
    il2c_arraytype(System_String)* stack0_3__;
    System_String* stack0_4__;
    System_String* stack1_0__;
    il2c_arraytype(System_String)* stack1_1__;
    Celeste_OuiFileNaming* stack1_4__;
    Celeste_OuiFileNaming* stack2_2__;
    il2c_arraytype(System_String)* stack2_3__;
    Celeste_OuiFileNaming* stack3_2__;
} Celeste_OuiFileNaming_ReloadLetters__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileNaming_ReloadLetters__System_String(Celeste_OuiFileNaming* this__, System_String* chars)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    float x = 0.0f;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;
    wchar_t stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    float stack0_7__;
    float stack1_2__;
    int32_t stack1_3__;
    uintptr_t stack1_5__;
    int32_t stack2_0__;
    float stack2_1__;
    uintptr_t stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming_ReloadLetters__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = chars;
    stack2_0__ = 10;
    stack3_0__ = 0;
    frame__.stack1_1__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack1_0__, (wchar_t)stack2_0__, (System_StringSplitOptions)stack3_0__);
    frame__.stack0_0__->letters = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->widestLetter = stack1_2__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0044;
IL_001e:
    frame__.stack0_4__ = chars;
    stack1_3__ = i;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_4__, stack1_3__);
    stack0_6__ = Celeste_ActiveFont_Measure__System_Char(stack0_5__);
    stack0_7__ = stack0_6__.X;
    x = stack0_7__;
    stack0_7__ = x;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->widestLetter;
    if (!(stack0_7__ > stack1_2__)) goto IL_0040;
    frame__.stack0_0__ = this__;
    stack1_2__ = x;
    frame__.stack0_0__->widestLetter = stack1_2__;
IL_0040:
    stack0_1__ = i;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    i = stack0_1__;
IL_0044:
    stack0_1__ = i;
    frame__.stack1_0__ = chars;
    stack1_3__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_1__ < stack1_3__) goto IL_001e;
    frame__.stack0_0__ = this__;
    stack0_2__ = Celeste_OuiFileNaming_get_Japanese(frame__.stack0_0__);
    if (stack0_2__ == false) goto IL_0067;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->widestLetter;
    stack2_1__ = 1.5f;
    stack1_2__ = stack1_2__ * stack2_1__;
    frame__.stack0_0__->widestLetter = stack1_2__;
IL_0067:
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->widestLineCount = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->letters;
    frame__.local2__ = frame__.stack0_3__;
    stack0_1__ = 0;
    local3__ = stack0_1__;
    goto IL_009e;
IL_0079:
    frame__.stack0_3__ = frame__.local2__;
    stack1_3__ = local3__;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, System_String*, stack1_3__);
    frame__.text = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.text;
    stack0_1__ = System_String_get_Length(frame__.stack0_4__);
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->widestLineCount;
    if (stack0_1__ <= stack1_3__) goto IL_009a;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = frame__.text;
    stack1_3__ = System_String_get_Length(frame__.stack1_0__);
    frame__.stack0_0__->widestLineCount = stack1_3__;
IL_009a:
    stack0_1__ = local3__;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    local3__ = stack0_1__;
IL_009e:
    stack0_1__ = local3__;
    frame__.stack1_1__ = frame__.local2__;
    stack1_5__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_5__;
    if (stack0_1__ < stack1_3__) goto IL_0079;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->widestLineCount;
    stack1_2__ = (float)stack1_3__;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->widestLetter;
    stack1_2__ = stack1_2__ * stack2_1__;
    frame__.stack0_0__->widestLine = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = Celeste_ActiveFont_get_LineHeight();
    frame__.stack0_0__->lineHeight = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = Celeste_ActiveFont_get_LineHeight();
    stack2_1__ = 0.1f;
    stack1_2__ = stack1_2__ * stack2_1__;
    frame__.stack0_0__->lineSpacing = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->widestLetter;
    frame__.stack0_0__->boxPadding = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->widestLine;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->optionsWidth;
    stack1_2__ = System_Math_Max__System_Single_System_Single(stack1_2__, stack2_1__);
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->boxPadding;
    stack3_1__ = 2.0f;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_0__->boxWidth = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_1__ = frame__.stack1_4__->letters;
    stack1_5__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_5__;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ + stack2_0__;
    stack1_2__ = (float)stack1_3__;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->lineHeight;
    stack1_2__ = stack1_2__ * stack2_1__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->letters;
    stack2_4__ = (uintptr_t)frame__.stack2_3__->Length;
    stack2_0__ = (int32_t)stack2_4__;
    stack2_1__ = (float)stack2_0__;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->lineSpacing;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->boxPadding;
    stack3_1__ = 3.0f;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_0__->boxHeight = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiFileNaming.Leave(Celeste.Oui)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming_Leave__Celeste_Oui_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming__Leave_d__51* stack0_1__;
    Celeste_OuiFileNaming__Leave_d__51* stack1_0__;
    Celeste_OuiFileNaming* stack2_0__;
} Celeste_OuiFileNaming_Leave__Celeste_Oui_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_OuiFileNaming_Leave__Celeste_Oui(Celeste_OuiFileNaming* this__, Celeste_Oui* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming_Leave__Celeste_Oui_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_OuiFileNaming__Leave_d__51);
    Celeste_OuiFileNaming__Leave_d__51__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_OuiFileNaming__Leave_d__51, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiFileNaming.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming* stack0_0__;
    System_String* stack0_2__;
    Monocle_MInput_KeyboardData* stack0_3__;
    Monocle_VirtualButton* stack0_4__;
    Monocle_Wiggler* stack0_6__;
    il2c_arraytype(System_String)* stack0_7__;
    FMOD_Studio_EventInstance* stack0_9__;
    il2c_arraytype(System_Int32)* stack0_11__;
    System_Runtime_CompilerServices_ArrayAdapter_Int32_* stack0_12__;
    Celeste_OuiFileNaming* stack1_1__;
    il2c_arraytype(System_String)* stack1_3__;
    System_String* stack1_5__;
    System_Runtime_CompilerServices_StringAdapter* stack1_6__;
    Celeste_OuiFileNaming* stack2_2__;
    il2c_arraytype(System_String)* stack2_3__;
    System_String* stack2_4__;
    Celeste_OuiFileNaming* stack3_0__;
    System_String* stack3_3__;
} Celeste_OuiFileNaming_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileNaming_Update(Celeste_OuiFileNaming* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    float num2 = 0.0f;
    float num3 = 0.0f;
    float num4 = 0.0f;
    int32_t num5 = 0;
    wchar_t local5__ = L'\x0000';
    int32_t num6 = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_5__;
    wchar_t stack0_8__;
    float stack0_10__;
    int32_t stack1_0__;
    float stack1_2__;
    uintptr_t stack1_4__;
    wchar_t stack1_7__;
    int32_t stack2_0__;
    float stack2_1__;
    uint16_t stack2_5__;
    wchar_t* stack2_6__;
    wchar_t stack2_7__;
    int32_t stack3_1__;
    float stack3_2__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_Oui_get_Selected((Celeste_Oui*)frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0826;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Focused;
    if (stack0_1__ == false) goto IL_0826;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_OuiFileNaming_get_Name(frame__.stack0_0__);
    stack0_1__ = System_String_IsNullOrWhiteSpace__System_String(frame__.stack0_2__);
    if (stack0_1__ != false) goto IL_004e;
    frame__.stack0_3__ = Monocle_MInput_get_Keyboard();
    stack1_0__ = 162;
    stack0_1__ = Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_3__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    if (stack0_1__ == false) goto IL_004e;
    frame__.stack0_3__ = Monocle_MInput_get_Keyboard();
    stack1_0__ = 83;
    stack0_1__ = Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_3__, (Microsoft_Xna_Framework_Input_Keys)stack1_0__);
    if (stack0_1__ == false) goto IL_004e;
    frame__.stack0_0__ = this__;
    Celeste_OuiFileNaming_ResetDefaultName(frame__.stack0_0__);
IL_004e:
    frame__.stack0_4__ = *Celeste_Input_MenuJournal_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_4__);
    if (stack0_1__ == false) goto IL_0068;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_OuiFileNaming_get_Japanese(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0068;
    frame__.stack0_0__ = this__;
    Celeste_OuiFileNaming_SwapType(frame__.stack0_0__);
IL_0068:
    frame__.stack0_4__ = *Celeste_Input_MenuRight_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_4__);
    if (stack0_1__ == false) goto IL_0117;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->optionsIndex;
    stack1_0__ = 3;
    if (stack0_5__ < stack1_0__) goto IL_008b;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingOptions;
    if (stack0_1__ != false) goto IL_0117;
IL_008b:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_OuiFileNaming_get_Name(frame__.stack0_0__);
    stack0_5__ = System_String_get_Length(frame__.stack0_2__);
    stack1_0__ = 0;
    if (stack0_5__ > stack1_0__) goto IL_00a1;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingOptions;
    if (stack0_1__ != false) goto IL_0117;
IL_00a1:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingOptions;
    if (stack0_1__ == false) goto IL_00bf;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->optionsIndex;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 3;
    stack1_0__ = System_Math_Min__System_Int32_System_Int32(stack1_0__, stack2_0__);
    frame__.stack0_0__->optionsIndex = stack1_0__;
    goto IL_00fc;
IL_00bf:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->index;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->letters;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->line;
    frame__.stack2_4__ = il2c_array_item(frame__.stack2_3__, System_String*, stack3_1__);
    stack2_0__ = System_String_get_Length(frame__.stack2_4__);
    stack1_0__ = stack1_0__ % stack2_0__;
    frame__.stack0_0__->index = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->letters;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->line;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_7__, System_String*, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->index;
    stack0_8__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 32;
    if (stack0_8__ == stack1_0__) goto IL_00bf;
IL_00fc:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_6__);
    frame__.stack0_2__ = Scan_string3828__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_2__);
    goto IL_0826;
IL_0117:
    frame__.stack0_4__ = *Celeste_Input_MenuLeft_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_4__);
    if (stack0_1__ == false) goto IL_01c3;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->optionsIndex;
    stack1_0__ = 0;
    if (stack0_5__ > stack1_0__) goto IL_013a;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingOptions;
    if (stack0_1__ != false) goto IL_01c3;
IL_013a:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingOptions;
    if (stack0_1__ == false) goto IL_0158;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->optionsIndex;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 0;
    stack1_0__ = System_Math_Max__System_Int32_System_Int32(stack1_0__, stack2_0__);
    frame__.stack0_0__->optionsIndex = stack1_0__;
    goto IL_01a8;
IL_0158:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->index;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->letters;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->line;
    frame__.stack2_4__ = il2c_array_item(frame__.stack2_3__, System_String*, stack3_1__);
    stack2_0__ = System_String_get_Length(frame__.stack2_4__);
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->letters;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->line;
    frame__.stack2_4__ = il2c_array_item(frame__.stack2_3__, System_String*, stack3_1__);
    stack2_0__ = System_String_get_Length(frame__.stack2_4__);
    stack1_0__ = stack1_0__ % stack2_0__;
    frame__.stack0_0__->index = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->letters;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->line;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_7__, System_String*, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->index;
    stack0_8__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 32;
    if (stack0_8__ == stack1_0__) goto IL_0158;
IL_01a8:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_6__);
    frame__.stack0_2__ = Scan_string3828__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_2__);
    goto IL_0826;
IL_01c3:
    frame__.stack0_4__ = *Celeste_Input_MenuDown_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_4__);
    if (stack0_1__ == false) goto IL_0318;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingOptions;
    if (stack0_1__ != false) goto IL_0318;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->line;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    num = stack0_5__;
IL_01e6:
    stack0_5__ = num;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->letters;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_0__ = (int32_t)stack1_4__;
    if (stack0_5__ < stack1_0__) goto IL_01fa;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->selectingOptions = (bool)stack1_0__;
    goto IL_0235;
IL_01fa:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->index;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->letters;
    stack2_0__ = num;
    frame__.stack1_5__ = il2c_array_item(frame__.stack1_3__, System_String*, stack2_0__);
    stack1_0__ = System_String_get_Length(frame__.stack1_5__);
    if (stack0_5__ >= stack1_0__) goto IL_022f;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->letters;
    stack1_0__ = num;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_7__, System_String*, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->index;
    stack0_8__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 32;
    if (stack0_8__ == stack1_0__) goto IL_022f;
    frame__.stack0_0__ = this__;
    stack1_0__ = num;
    frame__.stack0_0__->line = stack1_0__;
    goto IL_0235;
IL_022f:
    stack0_5__ = num;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    num = stack0_5__;
    goto IL_01e6;
IL_0235:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingOptions;
    if (stack0_1__ == false) goto IL_02fd;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->index;
    stack0_10__ = (float)stack0_5__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->widestLetter;
    stack0_10__ = stack0_10__ * stack1_2__;
    num2 = stack0_10__;
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->boxWidth;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->boxPadding;
    stack2_1__ = 2.0f;
    stack1_2__ = stack1_2__ * stack2_1__;
    stack0_10__ = stack0_10__ - stack1_2__;
    num3 = stack0_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_OuiFileNaming_get_Name(frame__.stack0_0__);
    stack0_5__ = System_String_get_Length(frame__.stack0_2__);
    if (stack0_5__ == 0) goto IL_02aa;
    stack0_10__ = num2;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->cancelWidth;
    stack2_1__ = num3;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->cancelWidth;
    stack2_1__ = stack2_1__ - stack3_2__;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->beginWidth;
    stack2_1__ = stack2_1__ - stack3_2__;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->backspaceWidth;
    stack2_1__ = stack2_1__ - stack3_2__;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->spaceWidth;
    stack2_1__ = stack2_1__ - stack3_2__;
    frame__.stack3_0__ = this__;
    stack3_2__ = frame__.stack3_0__->widestLetter;
    stack4_0__ = 3.0f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack2_1__ = stack2_1__ - stack3_2__;
    stack3_2__ = 2.0f;
    stack2_1__ = stack2_1__ / stack3_2__;
    stack1_2__ = stack1_2__ + stack2_1__;
    if (!(stack0_10__ < stack1_2__)) goto IL_02b3;
IL_02aa:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->optionsIndex = stack1_0__;
    goto IL_02fd;
IL_02b3:
    stack0_10__ = num2;
    stack1_2__ = num3;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->beginWidth;
    stack1_2__ = stack1_2__ - stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->backspaceWidth;
    stack1_2__ = stack1_2__ - stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->widestLetter;
    stack3_2__ = 2.0f;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_2__ = stack1_2__ - stack2_1__;
    if (!(stack0_10__ < stack1_2__)) goto IL_02db;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->optionsIndex = stack1_0__;
    goto IL_02fd;
IL_02db:
    stack0_10__ = num2;
    stack1_2__ = num3;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->beginWidth;
    stack1_2__ = stack1_2__ - stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->widestLetter;
    stack1_2__ = stack1_2__ - stack2_1__;
    if (!(stack0_10__ < stack1_2__)) goto IL_02f6;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->optionsIndex = stack1_0__;
    goto IL_02fd;
IL_02f6:
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->optionsIndex = stack1_0__;
IL_02fd:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_6__);
    frame__.stack0_2__ = Scan_string3828__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_2__);
    goto IL_0826;
IL_0318:
    frame__.stack0_4__ = *Celeste_Input_MenuUp_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_4__);
    if (stack0_1__ != false) goto IL_034c;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingOptions;
    if (stack0_1__ == false) goto IL_0515;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_OuiFileNaming_get_Name(frame__.stack0_0__);
    stack0_5__ = System_String_get_Length(frame__.stack0_2__);
    stack1_0__ = 0;
    if (stack0_5__ > stack1_0__) goto IL_0515;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->optionsIndex;
    stack1_0__ = 0;
    if (stack0_5__ <= stack1_0__) goto IL_0515;
IL_034c:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->line;
    stack1_0__ = 0;
    if (stack0_5__ > stack1_0__) goto IL_0360;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingOptions;
    if (stack0_1__ == false) goto IL_0515;
IL_0360:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingOptions;
    if (stack0_1__ == false) goto IL_0457;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->letters;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_0__ = (int32_t)stack1_4__;
    frame__.stack0_0__->line = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->selectingOptions = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->boxWidth;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->boxPadding;
    stack2_1__ = 2.0f;
    stack1_2__ = stack1_2__ * stack2_1__;
    stack0_10__ = stack0_10__ - stack1_2__;
    num4 = stack0_10__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->optionsIndex;
    if (stack0_5__ != 0) goto IL_03bb;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->cancelWidth;
    stack2_1__ = 2.0f;
    stack1_2__ = stack1_2__ / stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->widestLetter;
    stack1_2__ = stack1_2__ / stack2_1__;
    stack1_0__ = (int32_t)stack1_2__;
    frame__.stack0_0__->index = stack1_0__;
    goto IL_0457;
IL_03bb:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->optionsIndex;
    stack1_0__ = 1;
    if (stack0_5__ != stack1_0__) goto IL_03fd;
    frame__.stack0_0__ = this__;
    stack1_2__ = num4;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->beginWidth;
    stack1_2__ = stack1_2__ - stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->backspaceWidth;
    stack1_2__ = stack1_2__ - stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->spaceWidth;
    stack3_2__ = 2.0f;
    stack2_1__ = stack2_1__ / stack3_2__;
    stack1_2__ = stack1_2__ - stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->widestLetter;
    stack3_2__ = 2.0f;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_2__ = stack1_2__ - stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->widestLetter;
    stack1_2__ = stack1_2__ / stack2_1__;
    stack1_0__ = (int32_t)stack1_2__;
    frame__.stack0_0__->index = stack1_0__;
    goto IL_0457;
IL_03fd:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->optionsIndex;
    stack1_0__ = 2;
    if (stack0_5__ != stack1_0__) goto IL_0432;
    frame__.stack0_0__ = this__;
    stack1_2__ = num4;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->beginWidth;
    stack1_2__ = stack1_2__ - stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->backspaceWidth;
    stack3_2__ = 2.0f;
    stack2_1__ = stack2_1__ / stack3_2__;
    stack1_2__ = stack1_2__ - stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->widestLetter;
    stack1_2__ = stack1_2__ - stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->widestLetter;
    stack1_2__ = stack1_2__ / stack2_1__;
    stack1_0__ = (int32_t)stack1_2__;
    frame__.stack0_0__->index = stack1_0__;
    goto IL_0457;
IL_0432:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->optionsIndex;
    stack1_0__ = 3;
    if (stack0_5__ != stack1_0__) goto IL_0457;
    frame__.stack0_0__ = this__;
    stack1_2__ = num4;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->beginWidth;
    stack3_2__ = 2.0f;
    stack2_1__ = stack2_1__ / stack3_2__;
    stack1_2__ = stack1_2__ - stack2_1__;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->widestLetter;
    stack1_2__ = stack1_2__ / stack2_1__;
    stack1_0__ = (int32_t)stack1_2__;
    frame__.stack0_0__->index = stack1_0__;
IL_0457:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->line;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->line = stack1_0__;
    goto IL_0475;
IL_0467:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->line;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->line = stack1_0__;
IL_0475:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->line;
    stack1_0__ = 0;
    if (stack0_5__ <= stack1_0__) goto IL_04c4;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->index;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->letters;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->line;
    frame__.stack1_5__ = il2c_array_item(frame__.stack1_3__, System_String*, stack2_0__);
    stack1_0__ = System_String_get_Length(frame__.stack1_5__);
    if (stack0_5__ >= stack1_0__) goto IL_0467;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->letters;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->line;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_7__, System_String*, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->index;
    stack0_8__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 32;
    if (stack0_8__ == stack1_0__) goto IL_0467;
    goto IL_04c4;
IL_04b6:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->index;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->index = stack1_0__;
IL_04c4:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->index;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->letters;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->line;
    frame__.stack1_5__ = il2c_array_item(frame__.stack1_3__, System_String*, stack2_0__);
    stack1_0__ = System_String_get_Length(frame__.stack1_5__);
    if (stack0_5__ >= stack1_0__) goto IL_04b6;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->letters;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->line;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_7__, System_String*, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->index;
    stack0_8__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 32;
    if (stack0_8__ == stack1_0__) goto IL_04b6;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_6__);
    frame__.stack0_2__ = Scan_string3828__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_2__);
    goto IL_0826;
IL_0515:
    frame__.stack0_4__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_4__);
    if (stack0_1__ == false) goto IL_07ea;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->selectingOptions;
    if (stack0_1__ == false) goto IL_058c;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->optionsIndex;
    if (stack0_5__ != 0) goto IL_053f;
    frame__.stack0_0__ = this__;
    Celeste_OuiFileNaming_Cancel(frame__.stack0_0__);
    goto IL_0826;
IL_053f:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->optionsIndex;
    stack1_0__ = 1;
    if (stack0_5__ != stack1_0__) goto IL_0561;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_OuiFileNaming_get_Name(frame__.stack0_0__);
    stack0_5__ = System_String_get_Length(frame__.stack0_2__);
    stack1_0__ = 0;
    if (stack0_5__ <= stack1_0__) goto IL_0561;
    frame__.stack0_0__ = this__;
    Celeste_OuiFileNaming_Space(frame__.stack0_0__);
    goto IL_0826;
IL_0561:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->optionsIndex;
    stack1_0__ = 2;
    if (stack0_5__ != stack1_0__) goto IL_0575;
    frame__.stack0_0__ = this__;
    Celeste_OuiFileNaming_Backspace(frame__.stack0_0__);
    goto IL_0826;
IL_0575:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->optionsIndex;
    stack1_0__ = 3;
    if (stack0_5__ != stack1_0__) goto IL_0826;
    frame__.stack0_0__ = this__;
    Celeste_OuiFileNaming_Finish(frame__.stack0_0__);
    goto IL_0826;
IL_058c:
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_OuiFileNaming_get_Japanese(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0665;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->letters;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->line;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_7__, System_String*, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->index;
    stack0_8__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 12443;
    if (stack0_8__ != stack1_0__) goto IL_0665;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_OuiFileNaming_get_Name(frame__.stack0_0__);
    stack0_5__ = System_String_get_Length(frame__.stack0_2__);
    stack1_0__ = 0;
    if (stack0_5__ <= stack1_0__) goto IL_0665;
    frame__.stack0_11__ = *Celeste_OuiFileNaming_dakuten_able_REF__;
    frame__.stack0_12__ = System_Runtime_CompilerServices_ArrayAdapter_Int32__Wrap__System_Array__System_Int32(frame__.stack0_11__);
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = Celeste_OuiFileNaming_get_Name(frame__.stack1_1__);
    frame__.stack1_6__ = System_Runtime_CompilerServices_StringAdapter_Wrap__System_String(frame__.stack1_5__);
    stack1_7__ = System_Linq_Enumerable_Last_Char___System_Collections_Generic_IEnumerable_Char_(il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Char_, System_Runtime_CompilerServices_StringAdapter, frame__.stack1_6__));
    stack0_1__ = System_Linq_Enumerable_Contains_Int32___System_Collections_Generic_IEnumerable_Int32__System_Int32(il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Int32_, System_Runtime_CompilerServices_ArrayAdapter_Int32_, frame__.stack0_12__), (int32_t)stack1_7__);
    if (stack0_1__ == false) goto IL_0665;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_OuiFileNaming_get_Name(frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = Celeste_OuiFileNaming_get_Name(frame__.stack1_1__);
    stack1_0__ = System_String_get_Length(frame__.stack1_5__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_8__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    num5 = (int32_t)stack0_8__;
    stack0_5__ = num5;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    num5 = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = Celeste_OuiFileNaming_get_Name(frame__.stack1_1__);
    stack2_0__ = 0;
    frame__.stack3_0__ = this__;
    frame__.stack3_3__ = Celeste_OuiFileNaming_get_Name(frame__.stack3_0__);
    stack3_1__ = System_String_get_Length(frame__.stack3_3__);
    stack4_1__ = 1;
    stack3_1__ = stack3_1__ - stack4_1__;
    frame__.stack1_5__ = System_String_Substring__System_Int32_System_Int32(frame__.stack1_5__, stack2_0__, stack3_1__);
    Celeste_OuiFileNaming_set_Name__System_String(frame__.stack0_0__, frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = Celeste_OuiFileNaming_get_Name(frame__.stack1_1__);
    stack2_0__ = num5;
    stack2_5__ = (uint16_t)stack2_0__;
    local5__ = (wchar_t)stack2_5__;
    stack2_6__ = &local5__;
    stack2_7__ = *stack2_6__;
    stack3_1__ = 1;
    frame__.stack2_4__ = System_String__ctor__System_Char_System_Int32(stack2_7__, stack3_1__);
    frame__.stack1_5__ = System_String_Concat__System_String_System_String(frame__.stack1_5__, frame__.stack2_4__);
    Celeste_OuiFileNaming_set_Name__System_String(frame__.stack0_0__, frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_6__);
    frame__.stack0_2__ = Scan_string3829__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_2__);
    goto IL_0826;
IL_0665:
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_OuiFileNaming_get_Japanese(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_077d;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->letters;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->line;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_7__, System_String*, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->index;
    stack0_8__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    stack1_0__ = 12444;
    if (stack0_8__ != stack1_0__) goto IL_077d;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_OuiFileNaming_get_Name(frame__.stack0_0__);
    stack0_5__ = System_String_get_Length(frame__.stack0_2__);
    stack1_0__ = 0;
    if (stack0_5__ <= stack1_0__) goto IL_077d;
    frame__.stack0_11__ = *Celeste_OuiFileNaming_handakuten_able_REF__;
    frame__.stack0_12__ = System_Runtime_CompilerServices_ArrayAdapter_Int32__Wrap__System_Array__System_Int32(frame__.stack0_11__);
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = Celeste_OuiFileNaming_get_Name(frame__.stack1_1__);
    frame__.stack1_6__ = System_Runtime_CompilerServices_StringAdapter_Wrap__System_String(frame__.stack1_5__);
    stack1_7__ = System_Linq_Enumerable_Last_Char___System_Collections_Generic_IEnumerable_Char_(il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Char_, System_Runtime_CompilerServices_StringAdapter, frame__.stack1_6__));
    stack0_1__ = System_Linq_Enumerable_Contains_Int32___System_Collections_Generic_IEnumerable_Int32__System_Int32(il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Int32_, System_Runtime_CompilerServices_ArrayAdapter_Int32_, frame__.stack0_12__), (int32_t)stack1_7__);
    if (stack0_1__ != false) goto IL_06ea;
    frame__.stack0_11__ = *Celeste_OuiFileNaming_handakuten_able_REF__;
    frame__.stack0_12__ = System_Runtime_CompilerServices_ArrayAdapter_Int32__Wrap__System_Array__System_Int32(frame__.stack0_11__);
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = Celeste_OuiFileNaming_get_Name(frame__.stack1_1__);
    frame__.stack1_6__ = System_Runtime_CompilerServices_StringAdapter_Wrap__System_String(frame__.stack1_5__);
    stack1_7__ = System_Linq_Enumerable_Last_Char___System_Collections_Generic_IEnumerable_Char_(il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Char_, System_Runtime_CompilerServices_StringAdapter, frame__.stack1_6__));
    stack2_0__ = 1;
    stack1_0__ = stack1_7__ + stack2_0__;
    stack0_1__ = System_Linq_Enumerable_Contains_Int32___System_Collections_Generic_IEnumerable_Int32__System_Int32(il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Int32_, System_Runtime_CompilerServices_ArrayAdapter_Int32_, frame__.stack0_12__), stack1_0__);
    if (stack0_1__ == false) goto IL_077d;
IL_06ea:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_OuiFileNaming_get_Name(frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = Celeste_OuiFileNaming_get_Name(frame__.stack1_1__);
    stack1_0__ = System_String_get_Length(frame__.stack1_5__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_8__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_0__);
    num6 = (int32_t)stack0_8__;
    frame__.stack0_11__ = *Celeste_OuiFileNaming_handakuten_able_REF__;
    frame__.stack0_12__ = System_Runtime_CompilerServices_ArrayAdapter_Int32__Wrap__System_Array__System_Int32(frame__.stack0_11__);
    stack1_0__ = num6;
    stack0_1__ = System_Linq_Enumerable_Contains_Int32___System_Collections_Generic_IEnumerable_Int32__System_Int32(il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Int32_, System_Runtime_CompilerServices_ArrayAdapter_Int32_, frame__.stack0_12__), stack1_0__);
    if (stack0_1__ == false) goto IL_071d;
    stack0_5__ = num6;
    stack1_0__ = 1;
    stack0_5__ = stack0_5__ + stack1_0__;
    goto IL_0721;
IL_071d:
    stack0_5__ = num6;
    stack1_0__ = 2;
    stack0_5__ = stack0_5__ + stack1_0__;
IL_0721:
    num6 = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = Celeste_OuiFileNaming_get_Name(frame__.stack1_1__);
    stack2_0__ = 0;
    frame__.stack3_0__ = this__;
    frame__.stack3_3__ = Celeste_OuiFileNaming_get_Name(frame__.stack3_0__);
    stack3_1__ = System_String_get_Length(frame__.stack3_3__);
    stack4_1__ = 1;
    stack3_1__ = stack3_1__ - stack4_1__;
    frame__.stack1_5__ = System_String_Substring__System_Int32_System_Int32(frame__.stack1_5__, stack2_0__, stack3_1__);
    Celeste_OuiFileNaming_set_Name__System_String(frame__.stack0_0__, frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = Celeste_OuiFileNaming_get_Name(frame__.stack1_1__);
    stack2_0__ = num6;
    stack2_5__ = (uint16_t)stack2_0__;
    local5__ = (wchar_t)stack2_5__;
    stack2_6__ = &local5__;
    stack2_7__ = *stack2_6__;
    stack3_1__ = 1;
    frame__.stack2_4__ = System_String__ctor__System_Char_System_Int32(stack2_7__, stack3_1__);
    frame__.stack1_5__ = System_String_Concat__System_String_System_String(frame__.stack1_5__, frame__.stack2_4__);
    Celeste_OuiFileNaming_set_Name__System_String(frame__.stack0_0__, frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_6__);
    frame__.stack0_2__ = Scan_string3829__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_2__);
    goto IL_0826;
IL_077d:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_OuiFileNaming_get_Name(frame__.stack0_0__);
    stack0_5__ = System_String_get_Length(frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    stack1_0__ = Celeste_OuiFileNaming_get_MaxNameLength(frame__.stack1_1__);
    if (stack0_5__ >= stack1_0__) goto IL_07dd;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = Celeste_OuiFileNaming_get_Name(frame__.stack1_1__);
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->letters;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->line;
    frame__.stack2_4__ = il2c_array_item(frame__.stack2_3__, System_String*, stack3_1__);
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->index;
    stack2_7__ = System_String_get_Chars__System_Int32(frame__.stack2_4__, stack3_1__);
    local5__ = stack2_7__;
    stack2_6__ = &local5__;
    stack2_7__ = *stack2_6__;
    stack3_1__ = 1;
    frame__.stack2_4__ = System_String__ctor__System_Char_System_Int32(stack2_7__, stack3_1__);
    frame__.stack1_5__ = System_String_Concat__System_String_System_String(frame__.stack1_5__, frame__.stack2_4__);
    Celeste_OuiFileNaming_set_Name__System_String(frame__.stack0_0__, frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_6__);
    frame__.stack0_2__ = Scan_string3829__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_2__);
    goto IL_0826;
IL_07dd:
    frame__.stack0_2__ = Scan_string1365__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_2__);
    goto IL_0826;
IL_07ea:
    frame__.stack0_4__ = *Celeste_Input_MenuCancel_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_4__);
    if (stack0_1__ == false) goto IL_0814;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_OuiFileNaming_get_Name(frame__.stack0_0__);
    stack0_5__ = System_String_get_Length(frame__.stack0_2__);
    stack1_0__ = 0;
    if (stack0_5__ <= stack1_0__) goto IL_080c;
    frame__.stack0_0__ = this__;
    Celeste_OuiFileNaming_Backspace(frame__.stack0_0__);
    goto IL_0826;
IL_080c:
    frame__.stack0_0__ = this__;
    Celeste_OuiFileNaming_Cancel(frame__.stack0_0__);
    goto IL_0826;
IL_0814:
    frame__.stack0_4__ = *Celeste_Input_Pause_REF__;
    stack0_1__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_4__);
    if (stack0_1__ == false) goto IL_0826;
    frame__.stack0_0__ = this__;
    Celeste_OuiFileNaming_Finish(frame__.stack0_0__);
IL_0826:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->pressedTimer;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ - stack2_1__;
    frame__.stack0_0__->pressedTimer = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->timer;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_0__->timer = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->wiggler;
    frame__.stack0_6__->vptr0__->Update((Monocle_Component*)frame__.stack0_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.ResetDefaultName()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming_ResetDefaultName_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming* stack0_0__;
    System_String* stack0_1__;
    Celeste_Settings* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Settings* stack1_0__;
    System_String* stack1_1__;
    Celeste_OuiFileNaming* stack1_2__;
} Celeste_OuiFileNaming_ResetDefaultName_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileNaming_ResetDefaultName(Celeste_OuiFileNaming* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming_ResetDefaultName_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->StartingName;
    frame__.stack1_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_1__ = frame__.stack1_0__->DefaultFileName;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_002f;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->StartingName;
    frame__.stack1_1__ = Scan_string2668__;
    stack2_0__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_0__);
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_003b;
IL_002f:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = Celeste_OuiFileNaming_get_Name(frame__.stack1_2__);
    frame__.stack0_0__->StartingName = frame__.stack1_1__;
IL_003b:
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = Celeste_OuiFileNaming_get_Name(frame__.stack1_2__);
    frame__.stack0_3__->DefaultFileName = frame__.stack1_1__;
    frame__.stack0_1__ = Scan_string3830__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.Space()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming_Space_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming* stack0_0__;
    System_String* stack0_1__;
    Monocle_Wiggler* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_OuiFileNaming* stack1_0__;
    System_String* stack1_2__;
    System_String* stack2_0__;
} Celeste_OuiFileNaming_Space_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileNaming_Space(Celeste_OuiFileNaming* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming_Space_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_OuiFileNaming_get_Name(frame__.stack0_0__);
    stack0_2__ = System_String_get_Length(frame__.stack0_1__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_OuiFileNaming_get_MaxNameLength(frame__.stack1_0__);
    if (stack0_2__ >= stack1_1__) goto IL_004e;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_OuiFileNaming_get_Name(frame__.stack0_0__);
    stack0_2__ = System_String_get_Length(frame__.stack0_1__);
    stack1_1__ = 0;
    if (stack0_2__ <= stack1_1__) goto IL_004e;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = Celeste_OuiFileNaming_get_Name(frame__.stack1_0__);
    frame__.stack2_0__ = Scan_string221__;
    frame__.stack1_2__ = System_String_Concat__System_String_System_String(frame__.stack1_2__, frame__.stack2_0__);
    Celeste_OuiFileNaming_set_Name__System_String(frame__.stack0_0__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_3__);
    frame__.stack0_1__ = Scan_string3829__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
IL_004e:
    frame__.stack0_1__ = Scan_string1365__;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.Backspace()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming_Backspace_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming* stack0_0__;
    System_String* stack0_1__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_OuiFileNaming* stack1_1__;
    System_String* stack1_2__;
    Celeste_OuiFileNaming* stack3_0__;
    System_String* stack3_1__;
} Celeste_OuiFileNaming_Backspace_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileNaming_Backspace(Celeste_OuiFileNaming* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming_Backspace_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_OuiFileNaming_get_Name(frame__.stack0_0__);
    stack0_2__ = System_String_get_Length(frame__.stack0_1__);
    stack1_0__ = 0;
    if (stack0_2__ <= stack1_0__) goto IL_0039;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Celeste_OuiFileNaming_get_Name(frame__.stack1_1__);
    stack2_0__ = 0;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = Celeste_OuiFileNaming_get_Name(frame__.stack3_0__);
    stack3_2__ = System_String_get_Length(frame__.stack3_1__);
    stack4_0__ = 1;
    stack3_2__ = stack3_2__ - stack4_0__;
    frame__.stack1_2__ = System_String_Substring__System_Int32_System_Int32(frame__.stack1_2__, stack2_0__, stack3_2__);
    Celeste_OuiFileNaming_set_Name__System_String(frame__.stack0_0__, frame__.stack1_2__);
    frame__.stack0_1__ = Scan_string3831__;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
IL_0039:
    frame__.stack0_1__ = Scan_string1365__;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.Finish()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming_Finish_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming* stack0_0__;
    System_String* stack0_1__;
    il2c_arraytype(Monocle_MInput_GamePadData)* stack0_3__;
    Monocle_MInput_GamePadData* stack0_5__;
    Celeste_Overworld* stack0_7__;
    Celeste_OuiFileSelect* stack0_8__;
    FMOD_Studio_EventInstance* stack0_9__;
} Celeste_OuiFileNaming_Finish_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileNaming_Finish(Celeste_OuiFileNaming* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    uintptr_t stack0_4__;
    bool stack0_6__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming_Finish_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_OuiFileNaming_get_Name(frame__.stack0_0__);
    stack0_2__ = System_String_get_Length(frame__.stack0_1__);
    stack1_0__ = 1;
    if (stack0_2__ < stack1_0__) goto IL_0093;
    frame__.stack0_3__ = Monocle_MInput_get_GamePads();
    stack0_4__ = (uintptr_t)frame__.stack0_3__->Length;
    if (stack0_4__ == 0) goto IL_0074;
    frame__.stack0_3__ = Monocle_MInput_get_GamePads();
    stack1_0__ = 0;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_3__, Monocle_MInput_GamePadData*, stack1_0__);
    if (frame__.stack0_5__ == NULL) goto IL_0074;
    frame__.stack0_3__ = Monocle_MInput_get_GamePads();
    stack1_0__ = 0;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_3__, Monocle_MInput_GamePadData*, stack1_0__);
    stack1_0__ = 8388608;
    stack0_6__ = Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_5__, (Microsoft_Xna_Framework_Input_Buttons)stack1_0__);
    if (stack0_6__ != false) goto IL_0048;
    frame__.stack0_3__ = Monocle_MInput_get_GamePads();
    stack1_0__ = 0;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_3__, Monocle_MInput_GamePadData*, stack1_0__);
    stack1_0__ = 256;
    stack0_6__ = Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_5__, (Microsoft_Xna_Framework_Input_Buttons)stack1_0__);
    if (stack0_6__ == false) goto IL_0074;
IL_0048:
    frame__.stack0_3__ = Monocle_MInput_get_GamePads();
    stack1_0__ = 0;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_3__, Monocle_MInput_GamePadData*, stack1_0__);
    stack1_0__ = 4194304;
    stack0_6__ = Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_5__, (Microsoft_Xna_Framework_Input_Buttons)stack1_0__);
    if (stack0_6__ != false) goto IL_006e;
    frame__.stack0_3__ = Monocle_MInput_get_GamePads();
    stack1_0__ = 0;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_3__, Monocle_MInput_GamePadData*, stack1_0__);
    stack1_0__ = 512;
    stack0_6__ = Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_5__, (Microsoft_Xna_Framework_Input_Buttons)stack1_0__);
    if (stack0_6__ == false) goto IL_0074;
IL_006e:
    frame__.stack0_0__ = this__;
    Celeste_OuiFileNaming_ResetDefaultName(frame__.stack0_0__);
IL_0074:
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Focused = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_8__ = Celeste_Overworld_Goto_OuiFileSelect_(frame__.stack0_7__);
    frame__.stack0_1__ = Scan_string3832__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
IL_0093:
    frame__.stack0_1__ = Scan_string1365__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.SwapType()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming_SwapType_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming* stack0_0__;
    Celeste_OuiFileNaming* stack1_0__;
    System_String* stack1_3__;
} Celeste_OuiFileNaming_SwapType_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileNaming_SwapType(Celeste_OuiFileNaming* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    bool stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_0__;
    untyped_ptr stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming_SwapType_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->hiragana;
    stack2_0__ = 0;
    stack1_2__ = (int32_t)stack1_1__ == (int32_t)stack2_0__;
    frame__.stack0_0__->hiragana = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->hiragana;
    if (stack0_1__ == false) goto IL_0029;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string3833__;
    stack2_1__ = NULL;
    frame__.stack1_3__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_3__, (Celeste_Language*)stack2_1__);
    Celeste_OuiFileNaming_ReloadLetters__System_String(frame__.stack0_0__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
IL_0029:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string3834__;
    stack2_1__ = NULL;
    frame__.stack1_3__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_3__, (Celeste_Language*)stack2_1__);
    Celeste_OuiFileNaming_ReloadLetters__System_String(frame__.stack0_0__, frame__.stack1_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.Cancel()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming_Cancel_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming* stack0_0__;
    Celeste_OuiFileSelectSlot* stack0_1__;
    Celeste_Overworld* stack0_2__;
    Celeste_OuiFileSelect* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Celeste_OuiFileNaming* stack1_0__;
    System_String* stack1_1__;
} Celeste_OuiFileNaming_Cancel_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileNaming_Cancel(Celeste_OuiFileNaming* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming_Cancel_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->FileSlot;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->StartingName;
    frame__.stack0_1__->Name = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Focused = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_0__);
    frame__.stack0_3__ = Celeste_Overworld_Goto_OuiFileSelect_(frame__.stack0_2__);
    frame__.stack0_4__ = Scan_string3310__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiFileNaming.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* local3__;
    System_String* text;
    System_String* text2;
    Celeste_OuiFileNaming* stack0_1__;
    il2c_arraytype(System_String)* stack0_4__;
    Monocle_Wiggler* stack0_5__;
    System_String* stack0_7__;
    Monocle_VirtualButton* stack0_10__;
    Monocle_MTexture* stack0_11__;
    Celeste_OuiFileNaming* stack1_1__;
    il2c_arraytype(System_String)* stack1_3__;
    System_String* stack1_6__;
    Monocle_MTexture* stack1_12__;
    Celeste_OuiFileNaming* stack2_1__;
    Monocle_Wiggler* stack2_3__;
    System_String* stack2_5__;
    Celeste_OuiFileNaming* stack3_1__;
    Celeste_OuiFileNaming* stack4_2__;
    Celeste_OuiFileNaming* stack5_1__;
    Celeste_OuiFileNaming* stack6_1__;
    System_String* stack6_2__;
} Celeste_OuiFileNaming_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileNaming_Render(Celeste_OuiFileNaming* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t num = 0;
    float num2 = 0.0f;
    int32_t local4__ = 0;
    int32_t j = 0;
    bool flag = false;
    Microsoft_Xna_Framework_Vector2 scale;
    memset(&scale, 0x00, sizeof scale);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    wchar_t local10__ = L'\x0000';
    float num3 = 0.0f;
    float num4 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    float* stack0_8__;
    bool stack0_9__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    uintptr_t stack1_4__;
    int32_t stack1_5__;
    float* stack1_7__;
    bool stack1_8__;
    wchar_t stack1_9__;
    wchar_t* stack1_10__;
    untyped_ptr stack1_11__;
    Microsoft_Xna_Framework_Vector2* stack1_13__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_4__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Color stack3_3__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack4_3__;
    float stack5_0__;
    bool stack5_2__;
    int32_t stack5_3__;
    int32_t stack6_0__;
    bool stack6_3__;
    Microsoft_Xna_Framework_Color stack6_4__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -10.0f;
    stack1_0__ = -10.0f;
    stack2_0__ = 1940.0f;
    stack3_0__ = 1100.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_0__ = 0.8f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    frame__.stack5_1__ = this__;
    stack5_0__ = frame__.stack5_1__->ease;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_1__ = this__;
    stack0_2__ = Celeste_OuiFileNaming_get_boxtopleft(frame__.stack0_1__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->boxPadding;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->boxPadding;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    val = stack0_2__;
    stack0_3__ = 0;
    num = stack0_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->letters;
    frame__.local3__ = frame__.stack0_4__;
    stack0_3__ = 0;
    local4__ = stack0_3__;
    goto IL_0189;
IL_0061:
    frame__.stack0_4__ = frame__.local3__;
    stack1_5__ = local4__;
    frame__.stack0_7__ = il2c_array_item(frame__.stack0_4__, System_String*, stack1_5__);
    frame__.text = frame__.stack0_7__;
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_0140;
IL_006f:
    stack0_3__ = num;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->line;
    if (stack0_3__ != stack1_5__) goto IL_008d;
    stack0_3__ = j;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->index;
    if (stack0_3__ != stack1_5__) goto IL_008d;
    frame__.stack0_1__ = this__;
    stack0_9__ = frame__.stack0_1__->selectingOptions;
    stack1_5__ = 0;
    stack0_3__ = (int32_t)stack0_9__ == (int32_t)stack1_5__;
    goto IL_008e;
IL_008d:
    stack0_3__ = 0;
IL_008e:
    flag = (bool)stack0_3__;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack1_8__ = flag;
    if (stack1_8__ != false) goto IL_00a0;
    stack1_0__ = 1.0f;
    goto IL_00a5;
IL_00a0:
    stack1_0__ = 1.2f;
IL_00a5:
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_2__, stack1_0__);
    scale = stack0_2__;
    stack0_2__ = val;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->widestLetter;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->lineHeight;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_0__);
    stack2_0__ = 2.0f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    val2 = stack0_2__;
    stack0_9__ = flag;
    if (stack0_9__ == false) goto IL_00fb;
    stack0_2__ = val2;
    stack1_0__ = 0.0f;
    frame__.stack2_1__ = this__;
    frame__.stack2_3__ = frame__.stack2_1__->wiggler;
    stack2_0__ = Monocle_Wiggler_get_Value(frame__.stack2_3__);
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_0__, stack2_0__);
    stack2_0__ = 8.0f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    val2 = stack0_2__;
IL_00fb:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = frame__.text;
    stack2_4__ = j;
    stack1_9__ = System_String_get_Chars__System_Int32(frame__.stack1_6__, stack2_4__);
    local10__ = stack1_9__;
    stack1_10__ = &local10__;
    frame__.stack1_6__ = System_Char_ToString(stack1_10__);
    stack2_2__ = val2;
    stack3_0__ = 0.5f;
    stack4_1__ = 0.5f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_1__);
    stack4_3__ = scale;
    stack5_2__ = flag;
    stack6_0__ = 0;
    Celeste_OuiFileNaming_DrawOptionText__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_6__, stack2_2__, stack3_2__, stack4_3__, stack5_2__, (bool)stack6_0__);
    stack0_6__ = &val;
    stack0_8__ = &stack0_6__->X;
    stack1_7__ = stack0_8__;
    stack1_0__ = *stack1_7__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->widestLetter;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_8__ = stack1_0__;
    stack0_3__ = j;
    stack1_5__ = 1;
    stack0_3__ = stack0_3__ + stack1_5__;
    j = stack0_3__;
IL_0140:
    stack0_3__ = j;
    frame__.stack1_6__ = frame__.text;
    stack1_5__ = System_String_get_Length(frame__.stack1_6__);
    if (stack0_3__ < stack1_5__) goto IL_006f;
    stack0_6__ = &val;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_OuiFileNaming_get_boxtopleft(frame__.stack1_1__);
    stack1_0__ = stack1_2__.X;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->boxPadding;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_6__->X = stack1_0__;
    stack0_6__ = &val;
    stack0_8__ = &stack0_6__->Y;
    stack1_7__ = stack0_8__;
    stack1_0__ = *stack1_7__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->lineHeight;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->lineSpacing;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_8__ = stack1_0__;
    stack0_3__ = num;
    stack1_5__ = 1;
    stack0_3__ = stack0_3__ + stack1_5__;
    num = stack0_3__;
    stack0_3__ = local4__;
    stack1_5__ = 1;
    stack0_3__ = stack0_3__ + stack1_5__;
    local4__ = stack0_3__;
IL_0189:
    stack0_3__ = local4__;
    frame__.stack1_3__ = frame__.local3__;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_3__ < stack1_5__) goto IL_0061;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->wiggler;
    stack0_0__ = Monocle_Wiggler_get_Value(frame__.stack0_5__);
    stack1_0__ = 8.0f;
    stack0_0__ = stack0_0__ * stack1_0__;
    num2 = stack0_0__;
    stack0_6__ = &val;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_OuiFileNaming_get_boxtopleft(frame__.stack1_1__);
    stack1_0__ = stack1_2__.Y;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->boxHeight;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->lineHeight;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->boxPadding;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_6__->Y = stack1_0__;
    stack0_2__ = val;
    stack0_0__ = stack0_2__.X;
    stack1_2__ = val;
    stack1_0__ = stack1_2__.Y;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->boxPadding;
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->boxWidth;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->boxPadding;
    stack4_1__ = 2.0f;
    stack3_0__ = stack3_0__ * stack4_1__;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 4.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = frame__.stack1_1__->cancel;
    stack2_2__ = val;
    stack3_0__ = 0.0f;
    frame__.stack4_2__ = this__;
    stack4_1__ = frame__.stack4_2__->lineHeight;
    frame__.stack5_1__ = this__;
    stack5_2__ = frame__.stack5_1__->selectingOptions;
    if (stack5_2__ == false) goto IL_022a;
    frame__.stack5_1__ = this__;
    stack5_3__ = frame__.stack5_1__->optionsIndex;
    if (stack5_3__ == 0) goto IL_0231;
IL_022a:
    stack5_0__ = 0.0f;
    goto IL_0232;
IL_0231:
    stack5_0__ = num2;
IL_0232:
    stack4_1__ = stack4_1__ + stack5_0__;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_0__ = 0.0f;
    stack4_1__ = 1.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_1__);
    stack4_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack5_1__ = this__;
    stack5_0__ = frame__.stack5_1__->optionsScale;
    stack4_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_3__, stack5_0__);
    frame__.stack5_1__ = this__;
    stack5_2__ = frame__.stack5_1__->selectingOptions;
    if (stack5_2__ == false) goto IL_026f;
    frame__.stack5_1__ = this__;
    stack5_3__ = frame__.stack5_1__->optionsIndex;
    stack6_0__ = 0;
    stack5_3__ = (int32_t)stack5_3__ == (int32_t)stack6_0__;
    goto IL_0270;
IL_026f:
    stack5_3__ = 0;
IL_0270:
    stack6_0__ = 0;
    Celeste_OuiFileNaming_DrawOptionText__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_6__, stack2_2__, stack3_2__, stack4_3__, (bool)stack5_3__, (bool)stack6_0__);
    stack0_6__ = &val;
    frame__.stack1_1__ = this__;
    stack1_2__ = Celeste_OuiFileNaming_get_boxtopleft(frame__.stack1_1__);
    stack1_0__ = stack1_2__.X;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->boxWidth;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->backspaceWidth;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->widestLetter;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->spaceWidth;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->widestLetter;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->beginWidth;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->boxPadding;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_6__->X = stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = frame__.stack1_1__->space;
    stack2_2__ = val;
    stack3_0__ = 0.0f;
    frame__.stack4_2__ = this__;
    stack4_1__ = frame__.stack4_2__->lineHeight;
    frame__.stack5_1__ = this__;
    stack5_2__ = frame__.stack5_1__->selectingOptions;
    if (stack5_2__ == false) goto IL_02dd;
    frame__.stack5_1__ = this__;
    stack5_3__ = frame__.stack5_1__->optionsIndex;
    stack6_0__ = 1;
    if (stack5_3__ == stack6_0__) goto IL_02e4;
IL_02dd:
    stack5_0__ = 0.0f;
    goto IL_02e5;
IL_02e4:
    stack5_0__ = num2;
IL_02e5:
    stack4_1__ = stack4_1__ + stack5_0__;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_0__ = 0.0f;
    stack4_1__ = 1.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_1__);
    stack4_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack5_1__ = this__;
    stack5_0__ = frame__.stack5_1__->optionsScale;
    stack4_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_3__, stack5_0__);
    frame__.stack5_1__ = this__;
    stack5_2__ = frame__.stack5_1__->selectingOptions;
    if (stack5_2__ == false) goto IL_0322;
    frame__.stack5_1__ = this__;
    stack5_3__ = frame__.stack5_1__->optionsIndex;
    stack6_0__ = 1;
    stack5_3__ = (int32_t)stack5_3__ == (int32_t)stack6_0__;
    goto IL_0323;
IL_0322:
    stack5_3__ = 0;
IL_0323:
    frame__.stack6_1__ = this__;
    frame__.stack6_2__ = Celeste_OuiFileNaming_get_Name(frame__.stack6_1__);
    stack6_0__ = System_String_get_Length(frame__.stack6_2__);
    if (stack6_0__ == 0) goto IL_033b;
    frame__.stack6_1__ = this__;
    stack6_3__ = frame__.stack6_1__->Focused;
    stack7_0__ = 0;
    stack6_0__ = (int32_t)stack6_3__ == (int32_t)stack7_0__;
    goto IL_033c;
IL_033b:
    stack6_0__ = 1;
IL_033c:
    Celeste_OuiFileNaming_DrawOptionText__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_6__, stack2_2__, stack3_2__, stack4_3__, (bool)stack5_3__, (bool)stack6_0__);
    stack0_6__ = &val;
    stack0_8__ = &stack0_6__->X;
    stack1_7__ = stack0_8__;
    stack1_0__ = *stack1_7__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->spaceWidth;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->widestLetter;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_8__ = stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = frame__.stack1_1__->backspace;
    stack2_2__ = val;
    stack3_0__ = 0.0f;
    frame__.stack4_2__ = this__;
    stack4_1__ = frame__.stack4_2__->lineHeight;
    frame__.stack5_1__ = this__;
    stack5_2__ = frame__.stack5_1__->selectingOptions;
    if (stack5_2__ == false) goto IL_037d;
    frame__.stack5_1__ = this__;
    stack5_3__ = frame__.stack5_1__->optionsIndex;
    stack6_0__ = 2;
    if (stack5_3__ == stack6_0__) goto IL_0384;
IL_037d:
    stack5_0__ = 0.0f;
    goto IL_0385;
IL_0384:
    stack5_0__ = num2;
IL_0385:
    stack4_1__ = stack4_1__ + stack5_0__;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_0__ = 0.0f;
    stack4_1__ = 1.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_1__);
    stack4_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack5_1__ = this__;
    stack5_0__ = frame__.stack5_1__->optionsScale;
    stack4_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_3__, stack5_0__);
    frame__.stack5_1__ = this__;
    stack5_2__ = frame__.stack5_1__->selectingOptions;
    if (stack5_2__ == false) goto IL_03c2;
    frame__.stack5_1__ = this__;
    stack5_3__ = frame__.stack5_1__->optionsIndex;
    stack6_0__ = 2;
    stack5_3__ = (int32_t)stack5_3__ == (int32_t)stack6_0__;
    goto IL_03c3;
IL_03c2:
    stack5_3__ = 0;
IL_03c3:
    frame__.stack6_1__ = this__;
    frame__.stack6_2__ = Celeste_OuiFileNaming_get_Name(frame__.stack6_1__);
    stack6_0__ = System_String_get_Length(frame__.stack6_2__);
    stack7_0__ = 0;
    if (stack6_0__ <= stack7_0__) goto IL_03dc;
    frame__.stack6_1__ = this__;
    stack6_3__ = frame__.stack6_1__->Focused;
    stack7_0__ = 0;
    stack6_0__ = (int32_t)stack6_3__ == (int32_t)stack7_0__;
    goto IL_03dd;
IL_03dc:
    stack6_0__ = 1;
IL_03dd:
    Celeste_OuiFileNaming_DrawOptionText__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_6__, stack2_2__, stack3_2__, stack4_3__, (bool)stack5_3__, (bool)stack6_0__);
    stack0_6__ = &val;
    stack0_8__ = &stack0_6__->X;
    stack1_7__ = stack0_8__;
    stack1_0__ = *stack1_7__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->backspaceWidth;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->widestLetter;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_8__ = stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = frame__.stack1_1__->accept;
    stack2_2__ = val;
    stack3_0__ = 0.0f;
    frame__.stack4_2__ = this__;
    stack4_1__ = frame__.stack4_2__->lineHeight;
    frame__.stack5_1__ = this__;
    stack5_2__ = frame__.stack5_1__->selectingOptions;
    if (stack5_2__ == false) goto IL_041e;
    frame__.stack5_1__ = this__;
    stack5_3__ = frame__.stack5_1__->optionsIndex;
    stack6_0__ = 3;
    if (stack5_3__ == stack6_0__) goto IL_0425;
IL_041e:
    stack5_0__ = 0.0f;
    goto IL_0426;
IL_0425:
    stack5_0__ = num2;
IL_0426:
    stack4_1__ = stack4_1__ + stack5_0__;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_1__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_0__ = 0.0f;
    stack4_1__ = 1.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_0__, stack4_1__);
    stack4_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack5_1__ = this__;
    stack5_0__ = frame__.stack5_1__->optionsScale;
    stack4_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_3__, stack5_0__);
    stack5_0__ = 1.25f;
    stack4_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_3__, stack5_0__);
    frame__.stack5_1__ = this__;
    stack5_2__ = frame__.stack5_1__->selectingOptions;
    if (stack5_2__ == false) goto IL_046d;
    frame__.stack5_1__ = this__;
    stack5_3__ = frame__.stack5_1__->optionsIndex;
    stack6_0__ = 3;
    stack5_3__ = (int32_t)stack5_3__ == (int32_t)stack6_0__;
    goto IL_046e;
IL_046d:
    stack5_3__ = 0;
IL_046e:
    frame__.stack6_1__ = this__;
    frame__.stack6_2__ = Celeste_OuiFileNaming_get_Name(frame__.stack6_1__);
    stack6_0__ = System_String_get_Length(frame__.stack6_2__);
    stack7_0__ = 1;
    if (stack6_0__ < stack7_0__) goto IL_0487;
    frame__.stack6_1__ = this__;
    stack6_3__ = frame__.stack6_1__->Focused;
    stack7_0__ = 0;
    stack6_0__ = (int32_t)stack6_3__ == (int32_t)stack7_0__;
    goto IL_0488;
IL_0487:
    stack6_0__ = 1;
IL_0488:
    Celeste_OuiFileNaming_DrawOptionText__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_6__, stack2_2__, stack3_2__, stack4_3__, (bool)stack5_3__, (bool)stack6_0__);
    frame__.stack0_1__ = this__;
    stack0_9__ = Celeste_OuiFileNaming_get_Japanese(frame__.stack0_1__);
    if (stack0_9__ == false) goto IL_0571;
    stack0_0__ = 1.0f;
    num3 = stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_9__ = frame__.stack0_1__->hiragana;
    if (stack0_9__ != false) goto IL_04ae;
    frame__.stack0_7__ = Scan_string3835__;
    goto IL_04b3;
IL_04ae:
    frame__.stack0_7__ = Scan_string3836__;
IL_04b3:
    stack1_11__ = NULL;
    frame__.stack0_7__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_7__, (Celeste_Language*)stack1_11__);
    frame__.text2 = frame__.stack0_7__;
    frame__.stack0_10__ = *Celeste_Input_MenuJournal_REF__;
    stack1_5__ = 0;
    frame__.stack2_5__ = Scan_string1250__;
    frame__.stack0_11__ = Celeste_Input_GuiButton__Monocle_VirtualButton_Celeste_Input_PrefixMode_System_String(frame__.stack0_10__, (Celeste_Input_PrefixMode)stack1_5__, frame__.stack2_5__);
    frame__.stack1_6__ = frame__.text2;
    stack1_2__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_6__);
    frame__.stack1_12__ = frame__.stack0_11__;
    stack1_5__ = Monocle_MTexture_get_Width(frame__.stack1_12__);
    stack1_0__ = (float)stack1_5__;
    stack2_0__ = num3;
    stack1_0__ = stack1_0__ * stack2_0__;
    num4 = stack1_0__;
    stack1_13__ = &val3;
    memset(stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack1_13__ = &val3;
    stack2_0__ = 70.0f;
    stack3_0__ = 1144.0f;
    stack4_1__ = 154.0f;
    frame__.stack5_1__ = this__;
    stack5_0__ = frame__.stack5_1__->ease;
    stack4_1__ = stack4_1__ * stack5_0__;
    stack3_0__ = stack3_0__ - stack4_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack1_13__, stack2_0__, stack3_0__);
    stack1_2__ = val3;
    stack2_0__ = 0.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack3_3__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_1__ = num3;
    stack5_0__ = 0.0f;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_11__, stack1_2__, stack2_2__, stack3_3__, stack4_1__, stack5_0__);
    frame__.stack0_7__ = frame__.text2;
    stack1_2__ = val3;
    stack2_0__ = 16.0f;
    stack3_0__ = num4;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    stack2_0__ = 0.0f;
    stack3_0__ = 0.5f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_1__ = num3;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_1__);
    stack4_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack5_0__ = 2.0f;
    stack6_4__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_7__, stack1_2__, stack2_2__, stack3_2__, stack4_0__, stack5_0__, stack6_4__);
IL_0571:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.DrawOptionText(System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming_DrawOptionText__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming* stack0_1__;
    System_String* stack0_4__;
    Celeste_OuiFileNaming* stack1_2__;
} Celeste_OuiFileNaming_DrawOptionText__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileNaming_DrawOptionText__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(Celeste_OuiFileNaming* this__, System_String* text, Microsoft_Xna_Framework_Vector2 at, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, bool selected, bool disabled)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    Microsoft_Xna_Framework_Color edgeColor;
    memset(&edgeColor, 0x00, sizeof edgeColor);
    Microsoft_Xna_Framework_Color local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    float stack0_2__;
    int32_t stack0_3__;
    float stack1_0__;
    bool stack1_1__;
    Microsoft_Xna_Framework_Color stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    bool stack2_0__;
    Microsoft_Xna_Framework_Color stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color stack6_0__;
    float stack7_0__;
    Microsoft_Xna_Framework_Color* stack8_0__;
    Microsoft_Xna_Framework_Color stack8_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming_DrawOptionText__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = selected;
    if (stack0_0__ == false) goto IL_0013;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->pressedTimer;
    stack1_0__ = 0.0f;
    stack0_3__ = ((float)stack0_2__ > (float)stack1_0__);
    goto IL_0014;
IL_0013:
    stack0_3__ = 0;
IL_0014:
    stack1_1__ = disabled;
    if (stack1_1__ != false) goto IL_0022;
    frame__.stack1_2__ = this__;
    stack2_0__ = selected;
    stack1_3__ = Celeste_OuiFileNaming_GetTextColor__System_Boolean(frame__.stack1_2__, stack2_0__);
    goto IL_0028;
IL_0022:
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->disableColor;
IL_0028:
    color = stack1_3__;
    stack1_1__ = disabled;
    if (stack1_1__ != false) goto IL_0034;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_Gray();
    goto IL_0049;
IL_0034:
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->disableColor;
    stack2_1__ = Microsoft_Xna_Framework_Color_get_Black();
    stack3_0__ = 0.7f;
    stack1_3__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_3__, stack2_1__, stack3_0__);
IL_0049:
    edgeColor = stack1_3__;
    if (stack0_3__ == 0) goto IL_0062;
    frame__.stack0_4__ = text;
    stack1_4__ = at;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    stack2_2__ = justify;
    stack3_1__ = scale;
    stack4_0__ = color;
    Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_4__, stack2_2__, stack3_1__, stack4_0__);
    il2c_return_unlink(&frame__);
IL_0062:
    frame__.stack0_4__ = text;
    stack1_4__ = at;
    stack2_2__ = justify;
    stack3_1__ = scale;
    stack4_0__ = color;
    stack5_0__ = 4.0f;
    stack6_0__ = edgeColor;
    stack7_0__ = 0.0f;
    stack8_0__ = &local2__;
    memset(stack8_0__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    stack8_1__ = local2__;
    Celeste_ActiveFont_DrawEdgeOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_4__, stack2_2__, stack3_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, stack8_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.GetTextColor(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming_GetTextColor__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_1__;
    Celeste_OuiFileNaming* stack0_2__;
} Celeste_OuiFileNaming_GetTextColor__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Celeste_OuiFileNaming_GetTextColor__System_Boolean(Celeste_OuiFileNaming* this__, bool selected)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    Microsoft_Xna_Framework_Color stack0_3__;
    float stack0_4__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming_GetTextColor__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = selected;
    if (stack0_0__ == false) goto IL_0036;
    frame__.stack0_1__ = *Celeste_Settings_Instance_REF__;
    stack0_0__ = frame__.stack0_1__->DisableFlashes;
    if (stack0_0__ == false) goto IL_0016;
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->selectColorA;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0016:
    frame__.stack0_2__ = this__;
    stack0_4__ = frame__.stack0_2__->timer;
    stack1_0__ = 0.1f;
    stack0_0__ = Monocle_Calc_BetweenInterval__System_Single_System_Single(stack0_4__, stack1_0__);
    if (stack0_0__ != false) goto IL_002f;
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->selectColorB;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_002f:
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->selectColorA;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0036:
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->unselectColor;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* stack0_1__;
    il2c_arraytype(System_Int32)* stack1_0__;
} Celeste_OuiFileNaming__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileNaming__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    System_RuntimeFieldHandle stack2_0__;
    System_RuntimeFieldHandle stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 40;
    frame__.stack0_1__ = il2c_new_array(System_Int32, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__.size__ = sizeof(Scan_declaredValue7__);
    stack2_0__.field__ = Scan_declaredValue7__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack1_0__, stack2_0__);
    Celeste_OuiFileNaming_STATIC_FIELDS__.dakuten_able = frame__.stack0_1__;
    stack0_0__ = 10;
    frame__.stack0_1__ = il2c_new_array(System_Int32, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__.size__ = sizeof(Scan_declaredValue8__);
    stack2_1__.field__ = Scan_declaredValue8__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack1_0__, stack2_1__);
    Celeste_OuiFileNaming_STATIC_FIELDS__.handakuten_able = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiFileNaming_VTABLE_DECL__ Celeste_OuiFileNaming_VTABLE__ = {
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
    (void (*)(void*))Celeste_OuiFileNaming_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_OuiFileNaming_Update,
    (System_Collections_IEnumerator* (*)(void*, Celeste_Oui*))Celeste_OuiFileNaming_Enter__Celeste_Oui,
    (bool (*)(void*, Celeste_Overworld*, Celeste_Overworld_StartMode))Celeste_Oui_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode,
    (System_Collections_IEnumerator* (*)(void*, Celeste_Oui*))Celeste_OuiFileNaming_Leave__Celeste_Oui,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_OuiFileNaming_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileNaming, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_OuiFileNaming_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileNaming, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiFileNaming, "Celeste.OuiFileNaming", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiFileNaming), Celeste_Oui, 12, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileNaming, StartingName)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileNaming, FileSlot)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileNaming, letters)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileNaming, cancel)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileNaming, space)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileNaming, backspace)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileNaming, accept)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileNaming, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiFileNaming, Microsoft_Xna_Framework_Color, unselectColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiFileNaming, Microsoft_Xna_Framework_Color, selectColorA)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiFileNaming, Microsoft_Xna_Framework_Color, selectColorB)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiFileNaming, Microsoft_Xna_Framework_Color, disableColor)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileNaming, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileNaming, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiFileNaming

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileNaming.<Enter>d__49

extern /* public sealed */ void Celeste_OuiFileNaming__Enter_d__49__ctor__System_Int32(Celeste_OuiFileNaming__Enter_d__49* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiFileNaming__Enter_d__49_System_IDisposable_Dispose(Celeste_OuiFileNaming__Enter_d__49* this__);
extern /* private sealed */ System_Object* Celeste_OuiFileNaming__Enter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiFileNaming__Enter_d__49* this__);
extern /* private sealed */ void Celeste_OuiFileNaming__Enter_d__49_System_Collections_IEnumerator_Reset(Celeste_OuiFileNaming__Enter_d__49* this__);
extern /* private sealed */ System_Object* Celeste_OuiFileNaming__Enter_d__49_System_Collections_IEnumerator_get_Current(Celeste_OuiFileNaming__Enter_d__49* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiFileNaming.<Enter>d__49

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.<Enter>d__49..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming__Enter_d__49__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming__Enter_d__49* stack0_0__;
} Celeste_OuiFileNaming__Enter_d__49__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileNaming__Enter_d__49__ctor__System_Int32(Celeste_OuiFileNaming__Enter_d__49* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming__Enter_d__49__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiFileNaming.<Enter>d__49.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiFileNaming__Enter_d__49_System_IDisposable_Dispose(Celeste_OuiFileNaming__Enter_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.<Enter>d__49.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming__Enter_d__49_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming* local1__;
    Celeste_OuiFileNaming__Enter_d__49* stack0_0__;
    Celeste_OuiFileNaming* stack0_2__;
    System_String* stack0_3__;
    Celeste_Settings* stack0_5__;
    Celeste_Overworld* stack0_6__;
    Monocle_Wiggler* stack0_8__;
    System_String* stack1_1__;
    Celeste_Settings* stack1_2__;
    Celeste_OuiFileNaming* stack1_4__;
    Celeste_OuiFileNaming__Enter_d__49* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Monocle_Ease_Easer* stack1_9__;
    Celeste_OuiFileNaming* stack2_1__;
    Celeste_OuiFileNaming__Enter_d__49* stack2_3__;
    Celeste_OuiFileNaming__Enter_d__49* stack3_1__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_OuiFileNaming__Enter_d__49* stack4_0__;
} Celeste_OuiFileNaming__Enter_d__49_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiFileNaming__Enter_d__49_MoveNext(Celeste_OuiFileNaming__Enter_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    float stack0_7__;
    int32_t stack1_0__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    untyped_ptr stack1_10__;
    untyped_ptr stack2_0__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming__Enter_d__49_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0226;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0279;
    if ((uint32_t)stack0_1__ == 3u) goto IL_02a0;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_OuiFileNaming_get_Name(frame__.stack0_2__);
    frame__.stack1_1__ = Scan_string2668__;
    stack2_0__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_0__);
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_1__);
    if (stack0_4__ != false) goto IL_0063;
    frame__.stack0_5__ = *Celeste_Settings_Instance_REF__;
    if (frame__.stack0_5__ == NULL) goto IL_006e;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_OuiFileNaming_get_Name(frame__.stack0_2__);
    frame__.stack1_2__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_1__ = frame__.stack1_2__->DefaultFileName;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_1__);
    if (stack0_4__ == false) goto IL_006e;
IL_0063:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = Scan_string18__;
    Celeste_OuiFileNaming_set_Name__System_String(frame__.stack0_2__, frame__.stack1_1__);
IL_006e:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    stack1_0__ = 0;
    frame__.stack0_6__->ShowInputUI = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->selectingOptions = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->optionsIndex = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->index = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->line = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = Scan_string3833__;
    stack2_0__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_0__);
    Celeste_OuiFileNaming_ReloadLetters__System_String(frame__.stack0_2__, frame__.stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = 0.75f;
    frame__.stack0_2__->optionsScale = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = Scan_string3837__;
    stack2_0__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_0__);
    frame__.stack0_2__->cancel = frame__.stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = Scan_string3838__;
    stack2_0__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_0__);
    frame__.stack0_2__->space = frame__.stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = Scan_string3839__;
    stack2_0__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_0__);
    frame__.stack0_2__->backspace = frame__.stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = Scan_string3840__;
    stack2_0__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_0__);
    frame__.stack0_2__->accept = frame__.stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_1__ = frame__.stack1_4__->cancel;
    stack1_5__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_1__);
    stack1_3__ = stack1_5__.X;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->optionsScale;
    stack1_3__ = stack1_3__ * stack2_2__;
    frame__.stack0_2__->cancelWidth = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_1__ = frame__.stack1_4__->space;
    stack1_5__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_1__);
    stack1_3__ = stack1_5__.X;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->optionsScale;
    stack1_3__ = stack1_3__ * stack2_2__;
    frame__.stack0_2__->spaceWidth = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_1__ = frame__.stack1_4__->backspace;
    stack1_5__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_1__);
    stack1_3__ = stack1_5__.X;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->optionsScale;
    stack1_3__ = stack1_3__ * stack2_2__;
    frame__.stack0_2__->backspaceWidth = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_1__ = frame__.stack1_4__->accept;
    stack1_5__ = Celeste_ActiveFont_Measure__System_String(frame__.stack1_1__);
    stack1_3__ = stack1_5__.X;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->optionsScale;
    stack1_3__ = stack1_3__ * stack2_2__;
    stack2_2__ = 1.25f;
    stack1_3__ = stack1_3__ * stack2_2__;
    frame__.stack0_2__->beginWidth = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_3__ = frame__.stack1_4__->cancelWidth;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->spaceWidth;
    stack1_3__ = stack1_3__ + stack2_2__;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->backspaceWidth;
    stack1_3__ = stack1_3__ + stack2_2__;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->beginWidth;
    stack1_3__ = stack1_3__ + stack2_2__;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->widestLetter;
    stack3_0__ = 3.0f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_3__ = stack1_3__ + stack2_2__;
    frame__.stack0_2__->optionsWidth = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_5__ = frame__.stack1_4__->Position;
    frame__.stack0_0__->_posFrom_5__2 = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_0__->_posTo_5__3 = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_t_5__4 = stack1_3__;
    goto IL_0245;
IL_01c9:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->_t_5__4;
    stack1_3__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_9__, stack2_2__);
    frame__.stack0_2__->ease = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_6__ = this__;
    stack1_5__ = frame__.stack1_6__->_posFrom_5__2;
    frame__.stack2_3__ = this__;
    stack2_4__ = frame__.stack2_3__->_posTo_5__3;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->_posFrom_5__2;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_2__);
    frame__.stack3_3__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_t_5__4;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_1__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_4__);
    frame__.stack0_2__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0226:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack1_3__ = frame__.stack1_6__->_t_5__4;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 3.0f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_3__ = stack1_3__ + stack2_2__;
    frame__.stack0_0__->_t_5__4 = stack1_3__;
IL_0245:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_t_5__4;
    stack1_3__ = 1.0f;
    if (stack0_7__ < stack1_3__) goto IL_01c9;
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = 1.0f;
    frame__.stack0_2__->ease = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.05f;
    frame__.stack1_7__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0279:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Focused = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.05f;
    frame__.stack1_8__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02a0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_8__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.<Enter>d__49.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming__Enter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming__Enter_d__49* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiFileNaming__Enter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiFileNaming__Enter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiFileNaming__Enter_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming__Enter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.<Enter>d__49.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming__Enter_d__49_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiFileNaming__Enter_d__49_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileNaming__Enter_d__49_System_Collections_IEnumerator_Reset(Celeste_OuiFileNaming__Enter_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming__Enter_d__49_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.<Enter>d__49.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming__Enter_d__49_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming__Enter_d__49* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiFileNaming__Enter_d__49_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiFileNaming__Enter_d__49_System_Collections_IEnumerator_get_Current(Celeste_OuiFileNaming__Enter_d__49* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming__Enter_d__49_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiFileNaming__Enter_d__49_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileNaming__Enter_d__49, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiFileNaming__Enter_d__49_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiFileNaming__Enter_d__49_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileNaming__Enter_d__49, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiFileNaming__Enter_d__49_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiFileNaming__Enter_d__49_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiFileNaming__Enter_d__49_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiFileNaming__Enter_d__49_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileNaming__Enter_d__49, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiFileNaming__Enter_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiFileNaming__Enter_d__49, "Celeste.OuiFileNaming+<Enter>d__49", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiFileNaming__Enter_d__49), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileNaming__Enter_d__49, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileNaming__Enter_d__49, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiFileNaming__Enter_d__49, Microsoft_Xna_Framework_Vector2, _posFrom_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiFileNaming__Enter_d__49, Microsoft_Xna_Framework_Vector2, _posTo_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileNaming__Enter_d__49, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileNaming__Enter_d__49, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileNaming__Enter_d__49, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiFileNaming

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileNaming.<Leave>d__51

extern /* public sealed */ void Celeste_OuiFileNaming__Leave_d__51__ctor__System_Int32(Celeste_OuiFileNaming__Leave_d__51* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiFileNaming__Leave_d__51_System_IDisposable_Dispose(Celeste_OuiFileNaming__Leave_d__51* this__);
extern /* private sealed */ System_Object* Celeste_OuiFileNaming__Leave_d__51_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiFileNaming__Leave_d__51* this__);
extern /* private sealed */ void Celeste_OuiFileNaming__Leave_d__51_System_Collections_IEnumerator_Reset(Celeste_OuiFileNaming__Leave_d__51* this__);
extern /* private sealed */ System_Object* Celeste_OuiFileNaming__Leave_d__51_System_Collections_IEnumerator_get_Current(Celeste_OuiFileNaming__Leave_d__51* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiFileNaming.<Leave>d__51

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.<Leave>d__51..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming__Leave_d__51__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming__Leave_d__51* stack0_0__;
} Celeste_OuiFileNaming__Leave_d__51__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileNaming__Leave_d__51__ctor__System_Int32(Celeste_OuiFileNaming__Leave_d__51* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming__Leave_d__51__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.OuiFileNaming.<Leave>d__51.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_OuiFileNaming__Leave_d__51_System_IDisposable_Dispose(Celeste_OuiFileNaming__Leave_d__51* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.<Leave>d__51.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming__Leave_d__51_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming* local1__;
    Celeste_OuiFileNaming__Leave_d__51* stack0_0__;
    Celeste_OuiFileNaming* stack0_2__;
    Celeste_Overworld* stack0_3__;
    Celeste_OuiFileNaming* stack1_1__;
    Celeste_OuiFileNaming__Leave_d__51* stack1_4__;
    Monocle_Ease_Easer* stack2_1__;
    Celeste_OuiFileNaming__Leave_d__51* stack2_2__;
    Celeste_OuiFileNaming__Leave_d__51* stack3_1__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_OuiFileNaming__Leave_d__51* stack4_0__;
} Celeste_OuiFileNaming__Leave_d__51_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_OuiFileNaming__Leave_d__51_MoveNext(Celeste_OuiFileNaming__Leave_d__51* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    untyped_ptr stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming__Leave_d__51_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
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
    if (stack0_1__ == stack1_0__) goto IL_00c8;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Celeste_Oui_get_Overworld((Celeste_Oui*)frame__.stack0_2__);
    stack1_0__ = 1;
    frame__.stack0_3__->ShowInputUI = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Focused = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_0__->_posFrom_5__2 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    stack2_0__ = 1080.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_3__, stack2_0__);
    frame__.stack0_0__->_posTo_5__3 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_t_5__4 = stack1_3__;
    goto IL_00e7;
IL_0065:
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = 1.0f;
    frame__.stack2_1__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_t_5__4;
    stack2_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_1__, stack3_0__);
    stack1_3__ = stack1_3__ - stack2_0__;
    frame__.stack0_2__->ease = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->_posFrom_5__2;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->_posTo_5__3;
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->_posFrom_5__2;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_2__);
    frame__.stack3_3__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_t_5__4;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_1__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_3__);
    frame__.stack0_2__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->_t_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->_t_5__4 = stack1_3__;
IL_00e7:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_t_5__4;
    stack1_3__ = 1.0f;
    if (stack0_4__ < stack1_3__) goto IL_0065;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.<Leave>d__51.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming__Leave_d__51_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming__Leave_d__51* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiFileNaming__Leave_d__51_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiFileNaming__Leave_d__51_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiFileNaming__Leave_d__51* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming__Leave_d__51_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.<Leave>d__51.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming__Leave_d__51_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_OuiFileNaming__Leave_d__51_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiFileNaming__Leave_d__51_System_Collections_IEnumerator_Reset(Celeste_OuiFileNaming__Leave_d__51* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming__Leave_d__51_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.OuiFileNaming.<Leave>d__51.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiFileNaming__Leave_d__51_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiFileNaming__Leave_d__51* stack0_0__;
    System_Object* stack0_1__;
} Celeste_OuiFileNaming__Leave_d__51_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_OuiFileNaming__Leave_d__51_System_Collections_IEnumerator_get_Current(Celeste_OuiFileNaming__Leave_d__51* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiFileNaming__Leave_d__51_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_OuiFileNaming__Leave_d__51_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileNaming__Leave_d__51, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_OuiFileNaming__Leave_d__51_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_OuiFileNaming__Leave_d__51_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileNaming__Leave_d__51, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiFileNaming__Leave_d__51_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_OuiFileNaming__Leave_d__51_MoveNext,
    .Reset = (void (*)(void*))Celeste_OuiFileNaming__Leave_d__51_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_OuiFileNaming__Leave_d__51_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_OuiFileNaming__Leave_d__51, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_OuiFileNaming__Leave_d__51_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiFileNaming__Leave_d__51, "Celeste.OuiFileNaming+<Leave>d__51", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiFileNaming__Leave_d__51), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileNaming__Leave_d__51, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiFileNaming__Leave_d__51, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiFileNaming__Leave_d__51, Microsoft_Xna_Framework_Vector2, _posFrom_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_OuiFileNaming__Leave_d__51, Microsoft_Xna_Framework_Vector2, _posTo_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileNaming__Leave_d__51, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileNaming__Leave_d__51, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_OuiFileNaming__Leave_d__51, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
