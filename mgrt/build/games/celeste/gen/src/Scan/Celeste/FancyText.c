// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>
IL2C_CONST_STRING(cel_portrait_normal__, L"normal");

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FancyText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FancyText.Node

///////////////////////////////////////
// [3] Celeste.FancyText.Node..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Node__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FancyText_Node* stack0_0__;
} Celeste_FancyText_Node__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FancyText_Node__ctor(Celeste_FancyText_Node* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Node__ctor_EXECUTION_FRAME__ frame__ =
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
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FancyText_Node, "Celeste.FancyText+Node", IL2C_TYPE_REFERENCE, sizeof(Celeste_FancyText_Node), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FancyText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FancyText.Anchors

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FancyText_Anchors, "Celeste.FancyText+Anchors", IL2C_TYPE_INTEGER, sizeof(Celeste_FancyText_Anchors), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Top",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Middle",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Bottom",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FancyText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FancyText

extern /* private */ void Celeste_FancyText__ctor__System_String_System_Int32_System_Int32_System_Single_Microsoft_Xna_Framework_Color_Celeste_Language(Celeste_FancyText* this__, System_String* text, int32_t maxLineWidth, int32_t linesPerPage, float startFade, Microsoft_Xna_Framework_Color defaultColor, Celeste_Language* language);
extern /* private static */ il2c_arraytype(System_String)* Celeste_FancyText_SplitText__System_String_System_String(System_String* text, System_String* splitRegex);
extern /* private */ Celeste_FancyText_Text* Celeste_FancyText_Parse(Celeste_FancyText* this__);
extern /* private */ void Celeste_FancyText_CalcLineWidth(Celeste_FancyText* this__);
extern /* private */ void Celeste_FancyText_AddNewLine(Celeste_FancyText* this__);
extern /* private */ void Celeste_FancyText_AddWord__System_String(Celeste_FancyText* this__, System_String* word);
extern /* private */ bool Celeste_FancyText_Contains__System_String_System_Char(Celeste_FancyText* this__, System_String* str, wchar_t character);
static void Celeste_FancyText__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_FancyText_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Color Celeste_FancyText_DefaultColor = { };
static float Celeste_FancyText_CharacterDelay = 0.0f;
static float Celeste_FancyText_PeriodDelay = 0.0f;
static float Celeste_FancyText_CommaDelay = 0.0f;
static float Celeste_FancyText_ShakeDistance = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_FancyText__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_FancyText_TYPE_INITIALIZER_INFORMATION__, NULL, Celeste_FancyText__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Color* Celeste_FancyText_DefaultColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FancyText_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FancyText__TryIntialize__();
    }
    return &Celeste_FancyText_DefaultColor;
}

float* Celeste_FancyText_CharacterDelay_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FancyText_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FancyText__TryIntialize__();
    }
    return &Celeste_FancyText_CharacterDelay;
}

float* Celeste_FancyText_PeriodDelay_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FancyText_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FancyText__TryIntialize__();
    }
    return &Celeste_FancyText_PeriodDelay;
}

float* Celeste_FancyText_CommaDelay_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FancyText_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FancyText__TryIntialize__();
    }
    return &Celeste_FancyText_CommaDelay;
}

float* Celeste_FancyText_ShakeDistance_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FancyText_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FancyText__TryIntialize__();
    }
    return &Celeste_FancyText_ShakeDistance;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FancyText

///////////////////////////////////////
// [3] Celeste.FancyText.Parse(System.String,System.Int32,System.Int32,System.Single,System.Nullable(Color),Celeste.Language)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Parse__System_String_System_Int32_System_Int32_System_Single_System_Nullable_Color__Celeste_Language_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_FancyText* stack0_1__;
    Celeste_FancyText_Text* stack0_2__;
    Celeste_Language* stack5_0__;
} Celeste_FancyText_Parse__System_String_System_Int32_System_Int32_System_Single_System_Nullable_Color__Celeste_Language_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_FancyText_Text* Celeste_FancyText_Parse__System_String_System_Int32_System_Int32_System_Single_System_Nullable_Color__Celeste_Language(System_String* text, int32_t maxLineWidth, int32_t linesPerPage, float startFade, System_Nullable_Color_ defaultColor, Celeste_Language* language)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;
    float stack3_0__;
    System_Nullable_Color_* stack4_0__;
    bool stack4_1__;
    Microsoft_Xna_Framework_Color stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Parse__System_String_System_Int32_System_Int32_System_Single_System_Nullable_Color__Celeste_Language_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = text;
    stack1_0__ = maxLineWidth;
    stack2_0__ = linesPerPage;
    stack3_0__ = startFade;
    stack4_0__ = &defaultColor;
    stack4_1__ = System_Nullable_Color__get_HasValue(stack4_0__);
    if (stack4_1__ != false) goto IL_0014;
    stack4_2__ = *Celeste_FancyText_DefaultColor_REF__;
    goto IL_001b;
IL_0014:
    stack4_0__ = &defaultColor;
    stack4_2__ = System_Nullable_Color__get_Value(stack4_0__);
IL_001b:
    frame__.stack5_0__ = language;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FancyText);
    Celeste_FancyText__ctor__System_String_System_Int32_System_Int32_System_Single_Microsoft_Xna_Framework_Color_Celeste_Language(frame__.stack0_1__, frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_2__, frame__.stack5_0__);
    frame__.stack0_2__ = Celeste_FancyText_Parse(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.FancyText..ctor(System.String,System.Int32,System.Int32,System.Single,Microsoft.Xna.Framework.Color,Celeste.Language)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText__ctor__System_String_System_Int32_System_Int32_System_Single_Microsoft_Xna_Framework_Color_Celeste_Language_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFont* local1__;
    Celeste_Language* local2__;
    Celeste_Language* stack0_0__;
    Celeste_FancyText* stack0_1__;
    Celeste_FancyText_Text* stack0_2__;
    Celeste_FancyText_Text* stack1_0__;
    System_String* stack1_2__;
    Celeste_FancyText* stack1_4__;
    Celeste_Language* stack1_6__;
    System_Collections_Generic_List_FancyText_Node_* stack1_7__;
    Monocle_PixelFont* stack1_8__;
    Monocle_PixelFontSize* stack1_9__;
    Celeste_Language* stack2_2__;
    System_String* stack2_3__;
    Monocle_PixelFont* stack2_4__;
    Celeste_FancyText* stack2_5__;
    Celeste_FancyText_Text* stack2_6__;
    Monocle_PixelFont* stack3_1__;
} Celeste_FancyText__ctor__System_String_System_Int32_System_Int32_System_Single_Microsoft_Xna_Framework_Color_Celeste_Language_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FancyText__ctor__System_String_System_Int32_System_Int32_System_Single_Microsoft_Xna_Framework_Color_Celeste_Language(Celeste_FancyText* this__, System_String* text, int32_t maxLineWidth, int32_t linesPerPage, float startFade, Microsoft_Xna_Framework_Color defaultColor, Celeste_Language* language)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Color stack1_5__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack2_1__;
    float stack2_7__;
    Microsoft_Xna_Framework_Color stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText__ctor__System_String_System_Int32_System_Int32_System_Single_Microsoft_Xna_Framework_Color_Celeste_Language_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = language;
    frame__.local2__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_FancyText_Text);
    Celeste_FancyText_Text__ctor(frame__.stack1_0__);
    frame__.stack0_1__->group = frame__.stack1_0__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack0_1__->currentScale = stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_1__ = 0.01f;
    frame__.stack0_1__->currentDelay = stack1_1__;
    frame__.stack0_1__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_1__);
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = text;
    frame__.stack0_1__->text = frame__.stack1_2__;
    frame__.stack0_1__ = this__;
    stack1_3__ = maxLineWidth;
    frame__.stack0_1__->maxLineWidth = stack1_3__;
    frame__.stack0_1__ = this__;
    stack1_3__ = linesPerPage;
    stack2_0__ = 0;
    if (stack1_3__ < stack2_0__) goto IL_0040;
    stack1_3__ = linesPerPage;
    goto IL_0045;
IL_0040:
    stack1_3__ = 2147483647;
IL_0045:
    frame__.stack0_1__->linesPerPage = stack1_3__;
    frame__.stack0_1__ = this__;
    stack1_1__ = startFade;
    frame__.stack0_1__->startFade = stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack1_4__ = this__;
    stack2_1__ = defaultColor;
    stack3_0__ = stack2_1__;
    local0__ = stack3_0__;
    frame__.stack1_4__->currentColor = stack2_1__;
    stack1_5__ = local0__;
    frame__.stack0_1__->defaultColor = stack1_5__;
    frame__.stack0_0__ = frame__.local2__;
    if (frame__.stack0_0__ != NULL) goto IL_006c;
    frame__.stack0_0__ = *Celeste_Dialog_Language_REF__;
    frame__.local2__ = frame__.stack0_0__;
IL_006c:
    frame__.stack0_1__ = this__;
    frame__.stack1_6__ = frame__.local2__;
    frame__.stack0_1__->language = frame__.stack1_6__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->group;
    frame__.stack1_7__ = il2c_get_uninitialized_object(System_Collections_Generic_List_FancyText_Node_);
    System_Collections_Generic_List_FancyText_Node___ctor(frame__.stack1_7__);
    frame__.stack0_2__->Nodes = frame__.stack1_7__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->group;
    frame__.stack1_4__ = this__;
    frame__.stack2_2__ = frame__.local2__;
    frame__.stack2_3__ = frame__.stack2_2__->FontFace;
    frame__.stack2_4__ = Celeste_Fonts_Get__System_String(frame__.stack2_3__);
    frame__.stack3_1__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_1__;
    frame__.stack1_4__->font = frame__.stack2_4__;
    frame__.stack1_8__ = frame__.local1__;
    frame__.stack0_2__->Font = frame__.stack1_8__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->group;
    frame__.stack1_6__ = frame__.local2__;
    stack1_1__ = frame__.stack1_6__->FontFaceSize;
    frame__.stack0_2__->BaseSize = stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_8__ = frame__.stack1_4__->font;
    frame__.stack2_5__ = this__;
    frame__.stack2_6__ = frame__.stack2_5__->group;
    stack2_7__ = frame__.stack2_6__->BaseSize;
    frame__.stack1_9__ = Monocle_PixelFont_Get__System_Single(frame__.stack1_8__, stack2_7__);
    frame__.stack0_1__->size = frame__.stack1_9__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FancyText.SplitText(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_SplitText__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_String_* list;
    System_String* stack0_0__;
    System_Collections_Generic_List_String_* stack0_3__;
    il2c_arraytype(System_String)* stack0_4__;
    System_String* stack1_0__;
} Celeste_FancyText_SplitText__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_String)* Celeste_FancyText_SplitText__System_String_System_String(System_String* text, System_String* splitRegex)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t start = 0;
    int32_t num = 0;
    int32_t i = 0;
    wchar_t c = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    wchar_t stack0_5__;
    int32_t stack1_1__;
    wchar_t* stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_SplitText__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = splitRegex;
    frame__.stack1_0__ = Scan_string2642__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_008d;
    frame__.stack0_0__ = text;
    stack0_2__ = System_String_get_Length(frame__.stack0_0__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor__System_Int32(frame__.stack0_3__, stack0_2__);
    frame__.list = frame__.stack0_3__;
    stack0_2__ = 0;
    start = stack0_2__;
    frame__.stack0_0__ = text;
    stack0_2__ = System_String_get_Length(frame__.stack0_0__);
    num = stack0_2__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0075;
IL_0029:
    frame__.stack0_0__ = text;
    stack1_1__ = i;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
    c = stack0_5__;
    stack0_5__ = c;
    stack1_1__ = 32;
    if (stack0_5__ == stack1_1__) goto IL_0050;
    stack0_5__ = c;
    stack1_1__ = 9;
    if (stack0_5__ < stack1_1__) goto IL_0044;
    stack0_5__ = c;
    stack1_1__ = 13;
    if (stack0_5__ <= stack1_1__) goto IL_0050;
IL_0044:
    stack0_5__ = c;
    stack1_1__ = 123;
    if (stack0_5__ == stack1_1__) goto IL_0050;
    stack0_5__ = c;
    stack1_1__ = 125;
    if (stack0_5__ != stack1_1__) goto IL_0071;
IL_0050:
    frame__.stack0_3__ = frame__.list;
    frame__.stack1_0__ = text;
    stack2_0__ = start;
    stack3_0__ = i;
    stack4_0__ = start;
    stack3_0__ = stack3_0__ - stack4_0__;
    frame__.stack1_0__ = System_String_Substring__System_Int32_System_Int32(frame__.stack1_0__, stack2_0__, stack3_0__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.stack0_3__ = frame__.list;
    stack1_2__ = &c;
    frame__.stack1_0__ = System_Char_ToString(stack1_2__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_3__, frame__.stack1_0__);
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    start = stack0_2__;
IL_0071:
    stack0_2__ = i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    i = stack0_2__;
IL_0075:
    stack0_2__ = i;
    stack1_1__ = num;
    if (stack0_2__ < stack1_1__) goto IL_0029;
    frame__.stack0_3__ = frame__.list;
    frame__.stack1_0__ = text;
    stack2_0__ = start;
    frame__.stack1_0__ = System_String_Substring__System_Int32(frame__.stack1_0__, stack2_0__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_3__, frame__.stack1_0__);
    frame__.stack0_3__ = frame__.list;
    frame__.stack0_4__ = System_Collections_Generic_List_String__ToArray(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_008d:
    frame__.stack0_0__ = text;
    frame__.stack1_0__ = splitRegex;
    frame__.stack0_4__ = System_Text_RegularExpressions_Regex_Split__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.FancyText.Parse()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_FancyText_Parse_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

static int16_t Celeste_FancyText_Parse_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_FancyText_Parse_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Parse_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* array;
    il2c_arraytype(System_String)* array2;
    System_Collections_Generic_Stack_Color_* stack;
    il2c_arraytype(Celeste_FancyText_Portrait)* array3;
    System_String* text;
    System_Collections_Generic_List_String_* list;
    System_String* text2;
    Celeste_FancyText_Portrait* item;
    System_String* item2;
    System_Collections_Generic_List_SpriteDataSource_* sources;
    System_Xml_XmlElement* xML;
    System_Collections_IEnumerator* local19__;
    System_Xml_XmlElement* xmlElement;
    System_IDisposable* local21__;
    System_String* text3;
    Celeste_SaveData* sd;
    System_String* local27__;
    System_Exception* stack0_0__;
    Celeste_FancyText* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack0_3__;
    System_Collections_IEnumerator* stack0_7__;
    System_IDisposable* stack0_8__;
    System_Collections_Generic_Stack_Color_* stack0_9__;
    il2c_arraytype(Celeste_FancyText_Portrait)* stack0_10__;
    Celeste_FancyText_Text* stack0_11__;
    System_Collections_Generic_List_String_* stack0_13__;
    System_Collections_Generic_List_FancyText_Node_* stack0_15__;
    System_Type* stack0_18__;
    System_Object* stack0_19__;
    Celeste_FancyText_Portrait* stack0_21__;
    Monocle_SpriteBank* stack0_22__;
    Monocle_SpriteData* stack0_23__;
    System_Collections_Generic_List_SpriteDataSource_* stack0_24__;
    Monocle_SpriteDataSource* stack0_26__;
    System_Xml_XmlElement* stack0_27__;
    Celeste_SaveData* stack0_28__;
    Celeste_Language* stack0_29__;
    Celeste_FancyText* stack1_0__;
    Celeste_Language* stack1_1__;
    System_String* stack1_2__;
    il2c_arraytype(System_String)* stack1_3__;
    Celeste_FancyText_Wait* stack1_6__;
    System_Collections_Generic_Stack_Color_* stack1_7__;
    Celeste_FancyText_Text* stack1_9__;
    Celeste_FancyText_NewPage* stack1_11__;
    System_Collections_Generic_List_String_* stack1_12__;
    Celeste_FancyText_Anchor* stack1_13__;
    Celeste_FancyText_Portrait* stack1_14__;
    Celeste_FancyText_Trigger* stack1_16__;
    System_Xml_XmlElement* stack1_17__;
    Celeste_SaveData* stack1_19__;
    il2c_arraytype(System_String)* stack2_1__;
    System_String* stack2_2__;
    System_Globalization_CultureInfo* stack2_3__;
    Celeste_FancyText_Wait* stack2_4__;
    Celeste_FancyText_Anchor* stack2_6__;
    Celeste_FancyText_Trigger* stack2_7__;
    Celeste_FancyText_Portrait* stack2_8__;
    System_Xml_XmlElement* stack2_9__;
    Celeste_FancyText* stack2_10__;
    Celeste_Language* stack2_11__;
    System_Collections_Generic_List_String_* stack2_12__;
    System_String* stack3_4__;
    System_String* stack4_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local14___type__;
    const System_Collections_Generic_List_String__Enumerator* local14___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_25___type__;
    const System_Collections_Generic_List_String__Enumerator* stack0_25___value_ptr__;
} Celeste_FancyText_Parse_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_FancyText_Text* Celeste_FancyText_Parse(Celeste_FancyText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t num = 0;
    volatile int32_t i = 0;
    volatile int32_t j = 0;
    volatile float result = 0.0f;
    volatile float result2 = 0.0f;
    volatile Celeste_FancyText_Anchors result3;
    memset((void*)&result3, 0x00, sizeof result3);
    volatile System_Collections_Generic_List_String__Enumerator local14__;
    memset((void*)&local14__, 0x00, sizeof local14__);
    volatile int32_t num2 = 0;
    volatile int32_t result4 = 0;
    volatile int32_t k = 0;
    volatile int32_t result5 = 0;
    volatile int32_t local28__ = 0;
    volatile wchar_t local29__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_4__;
    int32_t stack0_5__;
    System_Collections_Generic_List_String__Enumerator* stack0_6__;
    bool stack0_12__;
    float stack0_14__;
    wchar_t stack0_16__;
    System_RuntimeTypeHandle stack0_17__;
    Celeste_FancyText_Anchors stack0_20__;
    System_Collections_Generic_List_String__Enumerator stack0_25__;
    memset(&stack0_25__, 0, sizeof stack0_25__);
    uintptr_t stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Color stack1_8__;
    float stack1_10__;
    int32_t* stack1_15__;
    bool stack1_18__;
    int64_t* stack1_20__;
    int32_t stack2_0__;
    float stack2_5__;
    int32_t stack3_0__;
    float* stack3_1__;
    float stack3_2__;
    Celeste_FancyText_Anchors stack3_3__;
    bool stack3_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Parse_EXECUTION_FRAME__ frame__ =
        { NULL, 65, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL };
    frame__.local14___value_ptr__ = &local14__;
    frame__.stack0_25___value_ptr__ = &stack0_25__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->text;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->language;
    frame__.stack1_2__ = frame__.stack1_1__->SplitRegex;
    frame__.stack0_3__ = Celeste_FancyText_SplitText__System_String_System_String(frame__.stack0_2__, frame__.stack1_2__);
    frame__.array = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.array;
    stack0_4__ = (uintptr_t)frame__.stack0_3__->Length;
    stack0_5__ = (int32_t)stack0_4__;
    frame__.stack0_3__ = il2c_new_array(System_String, stack0_5__);
    frame__.array2 = frame__.stack0_3__;
    stack0_5__ = 0;
    num = stack0_5__;
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_0043;
IL_0027:
    frame__.stack0_3__ = frame__.array;
    stack1_5__ = i;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_3__, System_String*, stack1_5__);
    stack0_12__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_2__);
    if (stack0_12__ != false) goto IL_003d;
    frame__.stack0_3__ = frame__.array2;
    stack1_5__ = num;
    stack2_0__ = stack1_5__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    num = stack2_0__;
    frame__.stack2_1__ = frame__.array;
    stack3_0__ = i;
    frame__.stack2_2__ = il2c_array_item(frame__.stack2_1__, System_String*, stack3_0__);
    il2c_array_item(frame__.stack0_3__, System_String*, stack1_5__) = frame__.stack2_2__;
IL_003d:
    stack0_5__ = i;
    stack1_5__ = 1;
    stack0_5__ = stack0_5__ + stack1_5__;
    i = stack0_5__;
IL_0043:
    stack0_5__ = i;
    frame__.stack1_3__ = frame__.array;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_5__ < stack1_5__) goto IL_0027;
    frame__.stack0_9__ = il2c_get_uninitialized_object(System_Collections_Generic_Stack_Color_);
    System_Collections_Generic_Stack_Color___ctor(frame__.stack0_9__);
    frame__.stack = frame__.stack0_9__;
    stack0_5__ = 2;
    frame__.stack0_10__ = il2c_new_array(Celeste_FancyText_Portrait, stack0_5__);
    frame__.array3 = frame__.stack0_10__;
    stack0_5__ = 0;
    j = stack0_5__;
    goto IL_0afb;
IL_0060:
    frame__.stack0_3__ = frame__.array2;
    stack1_5__ = j;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_3__, System_String*, stack1_5__);
    frame__.stack1_2__ = Scan_string236__;
    stack0_12__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_0aeb;
    stack0_5__ = j;
    stack1_5__ = 1;
    stack0_5__ = stack0_5__ + stack1_5__;
    j = stack0_5__;
    frame__.stack0_3__ = frame__.array2;
    stack1_5__ = j;
    stack2_0__ = stack1_5__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    j = stack2_0__;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_3__, System_String*, stack1_5__);
    frame__.text = frame__.stack0_2__;
    frame__.stack0_13__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_13__);
    frame__.list = frame__.stack0_13__;
    goto IL_00a9;
IL_008d:
    frame__.stack0_3__ = frame__.array2;
    stack1_5__ = j;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_3__, System_String*, stack1_5__);
    stack0_12__ = System_String_IsNullOrWhiteSpace__System_String(frame__.stack0_2__);
    if (stack0_12__ != false) goto IL_00a3;
    frame__.stack0_13__ = frame__.list;
    frame__.stack1_3__ = frame__.array2;
    stack2_0__ = j;
    frame__.stack1_2__ = il2c_array_item(frame__.stack1_3__, System_String*, stack2_0__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_13__, frame__.stack1_2__);
IL_00a3:
    stack0_5__ = j;
    stack1_5__ = 1;
    stack0_5__ = stack0_5__ + stack1_5__;
    j = stack0_5__;
IL_00a9:
    stack0_5__ = j;
    frame__.stack1_3__ = frame__.array2;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_5__ >= stack1_5__) goto IL_00c0;
    frame__.stack0_3__ = frame__.array2;
    stack1_5__ = j;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_3__, System_String*, stack1_5__);
    frame__.stack1_2__ = Scan_string237__;
    stack0_12__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ != false) goto IL_008d;
IL_00c0:
    stack0_14__ = 0.0f;
    result = stack0_14__;
    frame__.stack0_2__ = frame__.text;
    stack1_5__ = 167;
    frame__.stack2_3__ = System_Globalization_CultureInfo_get_InvariantCulture();
    stack3_1__ = &result;
    stack0_12__ = System_Single_TryParse__System_String_System_Globalization_NumberStyles_System_IFormatProvider_System_Single_REF(frame__.stack0_2__, (System_Globalization_NumberStyles)stack1_5__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack2_3__), stack3_1__);
    if (stack0_12__ == false) goto IL_00fe;
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->group;
    frame__.stack0_15__ = frame__.stack0_11__->Nodes;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_FancyText_Wait);
    Celeste_FancyText_Wait__ctor(frame__.stack1_6__);
    frame__.stack2_4__ = frame__.stack1_6__;
    stack3_2__ = result;
    frame__.stack2_4__->Duration = stack3_2__;
    System_Collections_Generic_List_FancyText_Node__Add__Celeste_FancyText_Node(frame__.stack0_15__, (Celeste_FancyText_Node*)frame__.stack1_6__);
    goto IL_0af5;
IL_00fe:
    frame__.stack0_2__ = frame__.text;
    stack1_5__ = 0;
    stack0_16__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_5__);
    stack1_5__ = 35;
    if (stack0_16__ != stack1_5__) goto IL_01ec;
    frame__.stack0_2__ = Scan_string18__;
    frame__.text2 = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.text;
    stack0_5__ = System_String_get_Length(frame__.stack0_2__);
    stack1_5__ = 1;
    if (stack0_5__ <= stack1_5__) goto IL_012a;
    frame__.stack0_2__ = frame__.text;
    stack1_5__ = 1;
    frame__.stack0_2__ = System_String_Substring__System_Int32(frame__.stack0_2__, stack1_5__);
    frame__.text2 = frame__.stack0_2__;
    goto IL_013e;
IL_012a:
    frame__.stack0_13__ = frame__.list;
    stack0_5__ = System_Collections_Generic_List_String__get_Count(frame__.stack0_13__);
    stack1_5__ = 0;
    if (stack0_5__ <= stack1_5__) goto IL_013e;
    frame__.stack0_13__ = frame__.list;
    stack1_5__ = 0;
    frame__.stack0_2__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_13__, stack1_5__);
    frame__.text2 = frame__.stack0_2__;
IL_013e:
    frame__.stack0_2__ = frame__.text2;
    stack0_12__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_2__);
    if (stack0_12__ == false) goto IL_0172;
    frame__.stack0_9__ = frame__.stack;
    stack0_5__ = System_Collections_Generic_Stack_Color__get_Count(frame__.stack0_9__);
    stack1_5__ = 0;
    if (stack0_5__ <= stack1_5__) goto IL_0161;
    frame__.stack0_1__ = this__;
    frame__.stack1_7__ = frame__.stack;
    stack1_8__ = System_Collections_Generic_Stack_Color__Pop(frame__.stack1_7__);
    frame__.stack0_1__->currentColor = stack1_8__;
    goto IL_0af5;
IL_0161:
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_8__ = frame__.stack1_0__->defaultColor;
    frame__.stack0_1__->currentColor = stack1_8__;
    goto IL_0af5;
IL_0172:
    frame__.stack0_9__ = frame__.stack;
    frame__.stack1_0__ = this__;
    stack1_8__ = frame__.stack1_0__->currentColor;
    System_Collections_Generic_Stack_Color__Push__Microsoft_Xna_Framework_Color(frame__.stack0_9__, stack1_8__);
    frame__.stack0_2__ = frame__.text2;
    frame__.stack1_2__ = Scan_string1283__;
    stack0_12__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ != false) goto IL_01aa;
    frame__.stack0_2__ = frame__.text2;
    frame__.stack1_2__ = Scan_string2645__;
    stack0_12__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ != false) goto IL_01ba;
    frame__.stack0_2__ = frame__.text2;
    frame__.stack1_2__ = Scan_string2646__;
    stack0_12__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ != false) goto IL_01ca;
    goto IL_01da;
IL_01aa:
    frame__.stack0_1__ = this__;
    stack1_8__ = Microsoft_Xna_Framework_Color_get_Red();
    frame__.stack0_1__->currentColor = stack1_8__;
    goto IL_0af5;
IL_01ba:
    frame__.stack0_1__ = this__;
    stack1_8__ = Microsoft_Xna_Framework_Color_get_Green();
    frame__.stack0_1__->currentColor = stack1_8__;
    goto IL_0af5;
IL_01ca:
    frame__.stack0_1__ = this__;
    stack1_8__ = Microsoft_Xna_Framework_Color_get_Blue();
    frame__.stack0_1__->currentColor = stack1_8__;
    goto IL_0af5;
IL_01da:
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.text2;
    stack1_8__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_2__);
    frame__.stack0_1__->currentColor = stack1_8__;
    goto IL_0af5;
IL_01ec:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2022__;
    stack0_12__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ != false) goto IL_021b;
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string30__;
    stack0_12__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ != false) goto IL_026e;
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2643__;
    stack0_12__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ != false) goto IL_0279;
    goto IL_02c1;
IL_021b:
    frame__.stack0_1__ = this__;
    Celeste_FancyText_CalcLineWidth(frame__.stack0_1__);
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->currentPage;
    stack2_0__ = 1;
    stack1_5__ = stack1_5__ + stack2_0__;
    frame__.stack0_1__->currentPage = stack1_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->group;
    frame__.stack1_9__ = frame__.stack0_11__;
    stack1_5__ = frame__.stack1_9__->Pages;
    stack2_0__ = 1;
    stack1_5__ = stack1_5__ + stack2_0__;
    frame__.stack0_11__->Pages = stack1_5__;
    frame__.stack0_1__ = this__;
    stack1_5__ = 0;
    frame__.stack0_1__->currentLine = stack1_5__;
    frame__.stack0_1__ = this__;
    stack1_10__ = 0.0f;
    frame__.stack0_1__->currentPosition = stack1_10__;
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->group;
    frame__.stack0_15__ = frame__.stack0_11__->Nodes;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_FancyText_NewPage);
    Celeste_FancyText_NewPage__ctor(frame__.stack1_11__);
    System_Collections_Generic_List_FancyText_Node__Add__Celeste_FancyText_Node(frame__.stack0_15__, (Celeste_FancyText_Node*)frame__.stack1_11__);
    goto IL_0af5;
IL_026e:
    frame__.stack0_1__ = this__;
    Celeste_FancyText_AddNewLine(frame__.stack0_1__);
    goto IL_0af5;
IL_0279:
    frame__.stack0_13__ = frame__.list;
    stack0_5__ = System_Collections_Generic_List_String__get_Count(frame__.stack0_13__);
    stack1_5__ = 0;
    if (stack0_5__ <= stack1_5__) goto IL_02b1;
    frame__.stack0_13__ = frame__.list;
    stack1_5__ = 0;
    frame__.stack0_2__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_13__, stack1_5__);
    stack1_5__ = 167;
    frame__.stack2_3__ = System_Globalization_CultureInfo_get_InvariantCulture();
    stack3_1__ = &result2;
    stack0_12__ = System_Single_TryParse__System_String_System_Globalization_NumberStyles_System_IFormatProvider_System_Single_REF(frame__.stack0_2__, (System_Globalization_NumberStyles)stack1_5__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack2_3__), stack3_1__);
    if (stack0_12__ == false) goto IL_02b1;
    frame__.stack0_1__ = this__;
    stack1_10__ = 0.01f;
    stack2_5__ = result2;
    stack1_10__ = stack1_10__ / stack2_5__;
    frame__.stack0_1__->currentDelay = stack1_10__;
    goto IL_0af5;
IL_02b1:
    frame__.stack0_1__ = this__;
    stack1_10__ = 0.01f;
    frame__.stack0_1__->currentDelay = stack1_10__;
    goto IL_0af5;
IL_02c1:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2644__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_02df;
    frame__.stack0_1__ = this__;
    stack1_10__ = 0.01f;
    frame__.stack0_1__->currentDelay = stack1_10__;
    goto IL_0af5;
IL_02df:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2647__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_0334;
    il2c_try(nest0, Celeste_FancyText_Parse_ExceptionFilter0__)
    {
        stack0_17__.type__ = il2c_typeof(Celeste_FancyText_Anchors);
        frame__.stack0_18__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_17__);
        frame__.stack1_12__ = frame__.list;
        stack2_0__ = 0;
        frame__.stack1_2__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack1_12__, stack2_0__);
        stack2_0__ = 1;
        frame__.stack0_19__ = System_Enum_Parse__System_Type_System_String_System_Boolean(frame__.stack0_18__, frame__.stack1_2__, (bool)stack2_0__);
        stack0_20__ = *il2c_unbox(frame__.stack0_19__, Celeste_FancyText_Anchors);
        result3 = stack0_20__;
        frame__.stack0_1__ = this__;
        frame__.stack0_11__ = frame__.stack0_1__->group;
        frame__.stack0_15__ = frame__.stack0_11__->Nodes;
        frame__.stack1_13__ = il2c_get_uninitialized_object(Celeste_FancyText_Anchor);
        Celeste_FancyText_Anchor__ctor(frame__.stack1_13__);
        frame__.stack2_6__ = frame__.stack1_13__;
        stack3_3__ = result3;
        frame__.stack2_6__->Position = stack3_3__;
        System_Collections_Generic_List_FancyText_Node__Add__Celeste_FancyText_Node(frame__.stack0_15__, (Celeste_FancyText_Node*)frame__.stack1_13__);
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        il2c_leave(nest0, 0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0af5);
    }
    il2c_end_try(nest0);
IL_0334:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2648__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ != false) goto IL_0361;
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2295__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ != false) goto IL_0361;
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2296__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_0615;
IL_0361:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2648__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_03ab;
    frame__.stack0_13__ = frame__.list;
    stack0_5__ = System_Collections_Generic_List_String__get_Count(frame__.stack0_13__);
    stack1_5__ = 0;
    if (stack0_5__ <= stack1_5__) goto IL_03ab;
    frame__.stack0_13__ = frame__.list;
    stack1_5__ = 0;
    frame__.stack0_2__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_13__, stack1_5__);
    frame__.stack1_2__ = Scan_string1665__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_03ab;
    frame__.stack0_21__ = il2c_get_uninitialized_object(Celeste_FancyText_Portrait);
    Celeste_FancyText_Portrait__ctor(frame__.stack0_21__);
    frame__.item = frame__.stack0_21__;
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->group;
    frame__.stack0_15__ = frame__.stack0_11__->Nodes;
    frame__.stack1_14__ = frame__.item;
    System_Collections_Generic_List_FancyText_Node__Add__Celeste_FancyText_Node(frame__.stack0_15__, (Celeste_FancyText_Node*)frame__.stack1_14__);
    goto IL_0af5;
IL_03ab:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2295__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_03c4;
    frame__.stack0_10__ = frame__.array3;
    stack1_5__ = 0;
    frame__.stack0_21__ = il2c_array_item(frame__.stack0_10__, Celeste_FancyText_Portrait*, stack1_5__);
    frame__.item = frame__.stack0_21__;
    goto IL_04af;
IL_03c4:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2296__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_03dd;
    frame__.stack0_10__ = frame__.array3;
    stack1_5__ = 1;
    frame__.stack0_21__ = il2c_array_item(frame__.stack0_10__, Celeste_FancyText_Portrait*, stack1_5__);
    frame__.item = frame__.stack0_21__;
    goto IL_04af;
IL_03dd:
    frame__.stack0_21__ = il2c_get_uninitialized_object(Celeste_FancyText_Portrait);
    Celeste_FancyText_Portrait__ctor(frame__.stack0_21__);
    frame__.item = frame__.stack0_21__;
    frame__.stack0_13__ = frame__.list;
    stack0_25__ = System_Collections_Generic_List_String__GetEnumerator(frame__.stack0_13__);
    local14__ = stack0_25__;
    il2c_try(nest0, Celeste_FancyText_Parse_ExceptionFilter1__)
    {
        goto IL_0493;
    IL_03f2:
        stack0_6__ = &local14__;
        frame__.stack0_2__ = System_Collections_Generic_List_String__Enumerator_get_Current(stack0_6__);
        frame__.item2 = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.item2;
        frame__.stack1_2__ = Scan_string2659__;
        stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
        if (stack0_12__ == false) goto IL_0416;
        frame__.stack0_21__ = frame__.item;
        stack1_5__ = 1;
        frame__.stack0_21__->UpsideDown = (bool)stack1_5__;
        goto IL_0493;
    IL_0416:
        frame__.stack0_2__ = frame__.item2;
        frame__.stack1_2__ = Scan_string2660__;
        stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
        if (stack0_12__ == false) goto IL_042e;
        frame__.stack0_21__ = frame__.item;
        stack1_5__ = 1;
        frame__.stack0_21__->Flipped = (bool)stack1_5__;
        goto IL_0493;
    IL_042e:
        frame__.stack0_2__ = frame__.item2;
        frame__.stack1_2__ = Scan_string2295__;
        stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
        if (stack0_12__ == false) goto IL_0446;
        frame__.stack0_21__ = frame__.item;
        stack1_5__ = -1;
        frame__.stack0_21__->Side = stack1_5__;
        goto IL_0493;
    IL_0446:
        frame__.stack0_2__ = frame__.item2;
        frame__.stack1_2__ = Scan_string2296__;
        stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
        if (stack0_12__ == false) goto IL_045e;
        frame__.stack0_21__ = frame__.item;
        stack1_5__ = 1;
        frame__.stack0_21__->Side = stack1_5__;
        goto IL_0493;
    IL_045e:
        frame__.stack0_2__ = frame__.item2;
        frame__.stack1_2__ = Scan_string1297__;
        stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
        if (stack0_12__ == false) goto IL_0476;
        frame__.stack0_21__ = frame__.item;
        stack1_5__ = 1;
        frame__.stack0_21__->Pop = (bool)stack1_5__;
        goto IL_0493;
    IL_0476:
        frame__.stack0_21__ = frame__.item;
        frame__.stack0_2__ = frame__.stack0_21__->Sprite;
        if (frame__.stack0_2__ != NULL) goto IL_048a;
        frame__.stack0_21__ = frame__.item;
        frame__.stack1_2__ = frame__.item2;
        frame__.stack0_21__->Sprite = frame__.stack1_2__;
        goto IL_0493;
    IL_048a:
        frame__.stack0_21__ = frame__.item;
        frame__.stack1_2__ = frame__.item2;
        frame__.stack0_21__->Animation = frame__.stack1_2__;
    IL_0493:
        stack0_6__ = &local14__;
        stack0_12__ = System_Collections_Generic_List_String__Enumerator_MoveNext(stack0_6__);
        if (stack0_12__ != false) goto IL_03f2;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local14__;
        System_Collections_Generic_List_String__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_04af);
    }
    il2c_end_try(nest0);
IL_04af:
    frame__.stack0_22__ = *Celeste_GFX_PortraitsSpriteBank_REF__;
    frame__.stack1_14__ = frame__.item;
    frame__.stack1_2__ = Celeste_FancyText_Portrait_get_SpriteId(frame__.stack1_14__);
    stack0_12__ = Monocle_SpriteBank_Has__System_String(frame__.stack0_22__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_05ef;
    frame__.stack0_22__ = *Celeste_GFX_PortraitsSpriteBank_REF__;
    frame__.stack1_14__ = frame__.item;
    frame__.stack1_2__ = Celeste_FancyText_Portrait_get_SpriteId(frame__.stack1_14__);
    frame__.stack0_23__ = Monocle_SpriteBank_GetData__System_String(frame__.stack0_22__, frame__.stack1_2__);
    frame__.stack0_24__ = frame__.stack0_23__->Sources;
    frame__.sources = frame__.stack0_24__;
    frame__.stack0_24__ = frame__.sources;
    stack0_5__ = System_Collections_Generic_List_SpriteDataSource__get_Count(frame__.stack0_24__);
    stack1_5__ = 1;
    stack0_5__ = stack0_5__ - stack1_5__;
    num2 = stack0_5__;
    goto IL_05e7;
IL_04ed:
    frame__.stack0_24__ = frame__.sources;
    stack1_5__ = num2;
    frame__.stack0_26__ = System_Collections_Generic_List_SpriteDataSource__get_Item__System_Int32(frame__.stack0_24__, stack1_5__);
    frame__.stack0_27__ = frame__.stack0_26__->XML;
    frame__.xML = frame__.stack0_27__;
    frame__.stack0_27__ = frame__.xML;
    if (frame__.stack0_27__ == NULL) goto IL_05e1;
    frame__.stack0_21__ = frame__.item;
    frame__.stack0_2__ = frame__.stack0_21__->SfxEvent;
    if (frame__.stack0_2__ != NULL) goto IL_052f;
    frame__.stack0_21__ = frame__.item;
    frame__.stack1_2__ = Scan_string2654__;
    frame__.stack2_9__ = frame__.xML;
    frame__.stack3_4__ = Scan_string2655__;
    frame__.stack4_0__ = Scan_string18__;
    frame__.stack2_2__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String_System_String(frame__.stack2_9__, frame__.stack3_4__, frame__.stack4_0__);
    frame__.stack1_2__ = System_String_Concat__System_String_System_String(frame__.stack1_2__, frame__.stack2_2__);
    frame__.stack0_21__->SfxEvent = frame__.stack1_2__;
IL_052f:
    frame__.stack0_27__ = frame__.xML;
    frame__.stack1_2__ = Scan_string2656__;
    stack0_12__ = Monocle_Calc_HasAttr__System_Xml_XmlElement_System_String(frame__.stack0_27__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_0551;
    frame__.stack0_21__ = frame__.item;
    frame__.stack1_17__ = frame__.xML;
    frame__.stack2_2__ = Scan_string2656__;
    stack3_0__ = 0;
    stack1_18__ = Monocle_Calc_AttrBool__System_Xml_XmlElement_System_String_System_Boolean(frame__.stack1_17__, frame__.stack2_2__, (bool)stack3_0__);
    frame__.stack0_21__->Glitchy = stack1_18__;
IL_0551:
    frame__.stack0_27__ = frame__.xML;
    frame__.stack1_2__ = Scan_string2657__;
    stack0_12__ = Monocle_Calc_HasChild__System_Xml_XmlElement_System_String(frame__.stack0_27__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_05e1;
    frame__.stack0_21__ = frame__.item;
    stack0_5__ = frame__.stack0_21__->SfxExpression;
    stack1_5__ = 1;
    if (stack0_5__ != stack1_5__) goto IL_05e1;
    frame__.stack0_27__ = frame__.xML;
    frame__.stack1_2__ = Scan_string2657__;
    frame__.stack0_27__ = frame__.stack0_27__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_27__, frame__.stack1_2__);
    frame__.stack0_7__ = System_Xml_XmlNode_GetEnumerator((System_Xml_XmlNode*)frame__.stack0_27__);
    frame__.local19__ = frame__.stack0_7__;
    il2c_try(nest0, Celeste_FancyText_Parse_ExceptionFilter2__)
    {
        goto IL_05c1;
    IL_0584:
        frame__.stack0_7__ = frame__.local19__;
        frame__.stack0_19__ = frame__.stack0_7__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_7__));
        frame__.stack0_27__ = il2c_isinst(frame__.stack0_19__, System_Xml_XmlElement);
        frame__.xmlElement = frame__.stack0_27__;
        frame__.stack0_27__ = frame__.xmlElement;
        if (frame__.stack0_27__ == NULL) goto IL_05c1;
        frame__.stack0_27__ = frame__.xmlElement;
        frame__.stack0_2__ = frame__.stack0_27__->vptr0__->get_Name((System_Xml_XmlNode*)frame__.stack0_27__);
        frame__.stack1_14__ = frame__.item;
        frame__.stack1_2__ = frame__.stack1_14__->Animation;
        stack2_0__ = 3;
        stack0_12__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_2__, (System_StringComparison)stack2_0__);
        if (stack0_12__ == false) goto IL_05c1;
        frame__.stack0_21__ = frame__.item;
        frame__.stack1_17__ = frame__.xmlElement;
        frame__.stack2_2__ = Scan_string1074__;
        stack1_5__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String(frame__.stack1_17__, frame__.stack2_2__);
        frame__.stack0_21__->SfxExpression = stack1_5__;
        il2c_leave(nest0, 2);
    IL_05c1:
        frame__.stack0_7__ = frame__.local19__;
        stack0_12__ = frame__.stack0_7__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_7__));
        if (stack0_12__ != false) goto IL_0584;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_7__ = frame__.local19__;
        frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, System_IDisposable);
        frame__.local21__ = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.local21__;
        if (frame__.stack0_8__ == NULL) goto IL_05e0;
        frame__.stack0_8__ = frame__.local21__;
        frame__.stack0_8__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_8__));
    IL_05e0:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_05e1);
    }
    il2c_end_try(nest0);
IL_05e1:
    stack0_5__ = num2;
    stack1_5__ = 1;
    stack0_5__ = stack0_5__ - stack1_5__;
    num2 = stack0_5__;
IL_05e7:
    stack0_5__ = num2;
    stack1_5__ = 0;
    if (stack0_5__ >= stack1_5__) goto IL_04ed;
IL_05ef:
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->group;
    frame__.stack0_15__ = frame__.stack0_11__->Nodes;
    frame__.stack1_14__ = frame__.item;
    System_Collections_Generic_List_FancyText_Node__Add__Celeste_FancyText_Node(frame__.stack0_15__, (Celeste_FancyText_Node*)frame__.stack1_14__);
    frame__.stack0_10__ = frame__.array3;
    frame__.stack1_14__ = frame__.item;
    stack1_5__ = frame__.stack1_14__->Side;
    stack2_0__ = 0;
    stack1_5__ = (int32_t)stack1_5__ > (int32_t)stack2_0__;
    frame__.stack2_8__ = frame__.item;
    il2c_array_item(frame__.stack0_10__, Celeste_FancyText_Portrait*, stack1_5__) = frame__.stack2_8__;
    goto IL_0af5;
IL_0615:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2649__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ != false) goto IL_0634;
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2650__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_06c0;
IL_0634:
    frame__.stack0_2__ = Scan_string18__;
    frame__.text3 = frame__.stack0_2__;
    stack0_5__ = 1;
    k = stack0_5__;
    goto IL_065d;
IL_0640:
    frame__.stack0_2__ = frame__.text3;
    frame__.stack1_12__ = frame__.list;
    stack2_0__ = k;
    frame__.stack1_2__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack1_12__, stack2_0__);
    frame__.stack2_2__ = Scan_string221__;
    frame__.stack0_2__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_2__, frame__.stack2_2__);
    frame__.text3 = frame__.stack0_2__;
    stack0_5__ = k;
    stack1_5__ = 1;
    stack0_5__ = stack0_5__ + stack1_5__;
    k = stack0_5__;
IL_065d:
    stack0_5__ = k;
    frame__.stack1_12__ = frame__.list;
    stack1_5__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_12__);
    if (stack0_5__ < stack1_5__) goto IL_0640;
    frame__.stack0_13__ = frame__.list;
    stack1_5__ = 0;
    frame__.stack0_2__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_13__, stack1_5__);
    stack1_15__ = &result4;
    stack0_12__ = System_Int32_TryParse__System_String_System_Int32_REF(frame__.stack0_2__, stack1_15__);
    if (stack0_12__ == false) goto IL_0af5;
    stack0_5__ = result4;
    stack1_5__ = 0;
    if (stack0_5__ < stack1_5__) goto IL_0af5;
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->group;
    frame__.stack0_15__ = frame__.stack0_11__->Nodes;
    frame__.stack1_16__ = il2c_get_uninitialized_object(Celeste_FancyText_Trigger);
    Celeste_FancyText_Trigger__ctor(frame__.stack1_16__);
    frame__.stack2_7__ = frame__.stack1_16__;
    stack3_0__ = result4;
    frame__.stack2_7__->Index = stack3_0__;
    frame__.stack2_7__ = frame__.stack1_16__;
    frame__.stack3_4__ = frame__.text;
    frame__.stack4_0__ = Scan_string2651__;
    stack3_5__ = System_String_StartsWith__System_String(frame__.stack3_4__, frame__.stack4_0__);
    frame__.stack2_7__->Silent = stack3_5__;
    frame__.stack2_7__ = frame__.stack1_16__;
    frame__.stack3_4__ = frame__.text3;
    frame__.stack2_7__->Label = frame__.stack3_4__;
    System_Collections_Generic_List_FancyText_Node__Add__Celeste_FancyText_Node(frame__.stack0_15__, (Celeste_FancyText_Node*)frame__.stack1_16__);
    goto IL_0af5;
IL_06c0:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string43__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_06da;
    frame__.stack0_1__ = this__;
    stack1_5__ = 1;
    frame__.stack0_1__->currentShake = (bool)stack1_5__;
    goto IL_0af5;
IL_06da:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2652__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_06f4;
    frame__.stack0_1__ = this__;
    stack1_5__ = 0;
    frame__.stack0_1__->currentShake = (bool)stack1_5__;
    goto IL_0af5;
IL_06f4:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2653__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_070e;
    frame__.stack0_1__ = this__;
    stack1_5__ = 1;
    frame__.stack0_1__->currentWave = (bool)stack1_5__;
    goto IL_0af5;
IL_070e:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2658__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_0728;
    frame__.stack0_1__ = this__;
    stack1_5__ = 0;
    frame__.stack0_1__->currentWave = (bool)stack1_5__;
    goto IL_0af5;
IL_0728:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string223__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_0742;
    frame__.stack0_1__ = this__;
    stack1_5__ = 1;
    frame__.stack0_1__->currentImpact = (bool)stack1_5__;
    goto IL_0af5;
IL_0742:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2661__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_075c;
    frame__.stack0_1__ = this__;
    stack1_5__ = 0;
    frame__.stack0_1__->currentImpact = (bool)stack1_5__;
    goto IL_0af5;
IL_075c:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string227__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_0776;
    frame__.stack0_1__ = this__;
    stack1_5__ = 1;
    frame__.stack0_1__->currentMessedUp = (bool)stack1_5__;
    goto IL_0af5;
IL_0776:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2662__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_0790;
    frame__.stack0_1__ = this__;
    stack1_5__ = 0;
    frame__.stack0_1__->currentMessedUp = (bool)stack1_5__;
    goto IL_0af5;
IL_0790:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2663__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_07ae;
    frame__.stack0_1__ = this__;
    stack1_10__ = 1.5f;
    frame__.stack0_1__->currentScale = stack1_10__;
    goto IL_0af5;
IL_07ae:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2664__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_07cc;
    frame__.stack0_1__ = this__;
    stack1_10__ = 1.0f;
    frame__.stack0_1__->currentScale = stack1_10__;
    goto IL_0af5;
IL_07cc:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2665__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_080e;
    stack0_5__ = 1;
    result5 = stack0_5__;
    frame__.stack0_13__ = frame__.list;
    stack0_5__ = System_Collections_Generic_List_String__get_Count(frame__.stack0_13__);
    stack1_5__ = 0;
    if (stack0_5__ <= stack1_5__) goto IL_07f7;
    frame__.stack0_13__ = frame__.list;
    stack1_5__ = 0;
    frame__.stack0_2__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_13__, stack1_5__);
    stack1_15__ = &result5;
    stack0_12__ = System_Int32_TryParse__System_String_System_Int32_REF(frame__.stack0_2__, stack1_15__);
IL_07f7:
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_10__ = frame__.stack1_0__->currentPosition;
    stack2_0__ = 5;
    stack3_0__ = result5;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_5__ = (float)stack2_0__;
    stack1_10__ = stack1_10__ + stack2_5__;
    frame__.stack0_1__->currentPosition = stack1_10__;
    goto IL_0af5;
IL_080e:
    frame__.stack0_2__ = frame__.text;
    frame__.stack1_2__ = Scan_string2666__;
    stack0_12__ = System_String_Equals__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ == false) goto IL_0af5;
    frame__.stack0_28__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_28__ != NULL) goto IL_086d;
    frame__.stack0_13__ = frame__.list;
    stack1_5__ = 0;
    frame__.stack0_2__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_13__, stack1_5__);
    frame__.stack1_2__ = Scan_string25__;
    stack2_0__ = 5;
    stack0_12__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_2__, (System_StringComparison)stack2_0__);
    if (stack0_12__ == false) goto IL_084b;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = Scan_string2667__;
    Celeste_FancyText_AddWord__System_String(frame__.stack0_1__, frame__.stack1_2__);
    goto IL_0af5;
IL_084b:
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = Scan_string2669__;
    frame__.stack2_12__ = frame__.list;
    stack3_0__ = 0;
    frame__.stack2_2__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack2_12__, stack3_0__);
    frame__.stack3_4__ = Scan_string256__;
    frame__.stack1_2__ = System_String_Concat__System_String_System_String_System_String(frame__.stack1_2__, frame__.stack2_2__, frame__.stack3_4__);
    Celeste_FancyText_AddWord__System_String(frame__.stack0_1__, frame__.stack1_2__);
    goto IL_0af5;
IL_086d:
    frame__.stack0_13__ = frame__.list;
    stack1_5__ = 0;
    frame__.stack0_2__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_13__, stack1_5__);
    frame__.stack1_2__ = Scan_string25__;
    stack2_0__ = 5;
    stack0_12__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_2__, frame__.stack1_2__, (System_StringComparison)stack2_0__);
    if (stack0_12__ == false) goto IL_08c9;
    frame__.stack0_1__ = this__;
    frame__.stack0_29__ = frame__.stack0_1__->language;
    frame__.stack1_19__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_2__ = frame__.stack1_19__->Name;
    stack0_12__ = Celeste_Language_CanDisplay__System_String(frame__.stack0_29__, frame__.stack1_2__);
    if (stack0_12__ != false) goto IL_08b4;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = Scan_string2668__;
    frame__.stack2_10__ = this__;
    frame__.stack2_11__ = frame__.stack2_10__->language;
    frame__.stack1_2__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_2__, frame__.stack2_11__);
    Celeste_FancyText_AddWord__System_String(frame__.stack0_1__, frame__.stack1_2__);
    goto IL_0af5;
IL_08b4:
    frame__.stack0_1__ = this__;
    frame__.stack1_19__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_2__ = frame__.stack1_19__->Name;
    Celeste_FancyText_AddWord__System_String(frame__.stack0_1__, frame__.stack1_2__);
    goto IL_0af5;
IL_08c9:
    frame__.stack0_28__ = *Celeste_SaveData_Instance_REF__;
    frame__.sd = frame__.stack0_28__;
    frame__.stack0_13__ = frame__.list;
    stack1_5__ = 0;
    frame__.stack0_2__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_13__, stack1_5__);
    frame__.local27__ = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.local27__;
    if (frame__.stack0_2__ == NULL) goto IL_0ade;
    frame__.stack0_2__ = frame__.local27__;
    stack0_5__ = System_String_get_Length(frame__.stack0_2__);
    local28__ = stack0_5__;
    stack0_5__ = local28__;
    stack1_5__ = 4;
    if (stack0_5__ == stack1_5__) goto IL_0927;
    stack0_5__ = local28__;
    stack1_5__ = 10;
    stack0_5__ = stack0_5__ - stack1_5__;
    if ((uint32_t)stack0_5__ == 0u) goto IL_09e1;
    if ((uint32_t)stack0_5__ == 1u) goto IL_0942;
    if ((uint32_t)stack0_5__ == 2u) goto IL_0ade;
    if ((uint32_t)stack0_5__ == 3u) goto IL_0a0d;
    if ((uint32_t)stack0_5__ == 4u) goto IL_09f7;
    if ((uint32_t)stack0_5__ == 5u) goto IL_0ade;
    if ((uint32_t)stack0_5__ == 6u) goto IL_0ade;
    if ((uint32_t)stack0_5__ == 7u) goto IL_09b5;
    stack0_5__ = local28__;
    stack1_5__ = 23;
    if (stack0_5__ == stack1_5__) goto IL_09cb;
    goto IL_0ade;
IL_0927:
    frame__.stack0_2__ = frame__.local27__;
    stack1_5__ = 0;
    stack0_16__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_5__);
    local29__ = stack0_16__;
    stack0_16__ = local29__;
    stack1_5__ = 78;
    if (stack0_16__ == stack1_5__) goto IL_095d;
    stack0_16__ = local29__;
    stack1_5__ = 84;
    if (stack0_16__ == stack1_5__) goto IL_0973;
    goto IL_0ade;
IL_0942:
    frame__.stack0_2__ = frame__.local27__;
    stack1_5__ = 6;
    stack0_16__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_5__);
    local29__ = stack0_16__;
    stack0_16__ = local29__;
    stack1_5__ = 97;
    if (stack0_16__ == stack1_5__) goto IL_099f;
    stack0_16__ = local29__;
    stack1_5__ = 101;
    if (stack0_16__ == stack1_5__) goto IL_0989;
    goto IL_0ade;
IL_095d:
    frame__.stack0_2__ = frame__.local27__;
    frame__.stack1_2__ = Scan_string1859__;
    stack0_12__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ != false) goto IL_0a23;
    goto IL_0ade;
IL_0973:
    frame__.stack0_2__ = frame__.local27__;
    frame__.stack1_2__ = Scan_string1860__;
    stack0_12__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ != false) goto IL_0a35;
    goto IL_0ade;
IL_0989:
    frame__.stack0_2__ = frame__.local27__;
    frame__.stack1_2__ = Scan_string1867__;
    stack0_12__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ != false) goto IL_0a4c;
    goto IL_0ade;
IL_099f:
    frame__.stack0_2__ = frame__.local27__;
    frame__.stack1_2__ = Scan_string1872__;
    stack0_12__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ != false) goto IL_0ab6;
    goto IL_0ade;
IL_09b5:
    frame__.stack0_2__ = frame__.local27__;
    frame__.stack1_2__ = Scan_string1868__;
    stack0_12__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ != false) goto IL_0a63;
    goto IL_0ade;
IL_09cb:
    frame__.stack0_2__ = frame__.local27__;
    frame__.stack1_2__ = Scan_string1869__;
    stack0_12__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ != false) goto IL_0a7a;
    goto IL_0ade;
IL_09e1:
    frame__.stack0_2__ = frame__.local27__;
    frame__.stack1_2__ = Scan_string1870__;
    stack0_12__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ != false) goto IL_0a8e;
    goto IL_0ade;
IL_09f7:
    frame__.stack0_2__ = frame__.local27__;
    frame__.stack1_2__ = Scan_string1871__;
    stack0_12__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ != false) goto IL_0aa2;
    goto IL_0ade;
IL_0a0d:
    frame__.stack0_2__ = frame__.local27__;
    frame__.stack1_2__ = Scan_string1866__;
    stack0_12__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_12__ != false) goto IL_0aca;
    goto IL_0ade;
IL_0a23:
    frame__.stack0_1__ = this__;
    frame__.stack1_19__ = frame__.sd;
    frame__.stack1_2__ = frame__.stack1_19__->Name;
    Celeste_FancyText_AddWord__System_String(frame__.stack0_1__, frame__.stack1_2__);
    goto IL_0af5;
IL_0a35:
    frame__.stack0_1__ = this__;
    frame__.stack1_19__ = frame__.sd;
    stack1_20__ = &frame__.stack1_19__->Time;
    frame__.stack1_2__ = System_Int64_ToString(stack1_20__);
    Celeste_FancyText_AddWord__System_String(frame__.stack0_1__, frame__.stack1_2__);
    goto IL_0af5;
IL_0a4c:
    frame__.stack0_1__ = this__;
    frame__.stack1_19__ = frame__.sd;
    stack1_15__ = &frame__.stack1_19__->TotalDeaths;
    frame__.stack1_2__ = System_Int32_ToString(stack1_15__);
    Celeste_FancyText_AddWord__System_String(frame__.stack0_1__, frame__.stack1_2__);
    goto IL_0af5;
IL_0a63:
    frame__.stack0_1__ = this__;
    frame__.stack1_19__ = frame__.sd;
    stack1_15__ = &frame__.stack1_19__->TotalStrawberries;
    frame__.stack1_2__ = System_Int32_ToString(stack1_15__);
    Celeste_FancyText_AddWord__System_String(frame__.stack0_1__, frame__.stack1_2__);
    goto IL_0af5;
IL_0a7a:
    frame__.stack0_1__ = this__;
    frame__.stack1_19__ = frame__.sd;
    stack1_15__ = &frame__.stack1_19__->TotalGoldenStrawberries;
    frame__.stack1_2__ = System_Int32_ToString(stack1_15__);
    Celeste_FancyText_AddWord__System_String(frame__.stack0_1__, frame__.stack1_2__);
    goto IL_0af5;
IL_0a8e:
    frame__.stack0_1__ = this__;
    frame__.stack1_19__ = frame__.sd;
    stack1_15__ = &frame__.stack1_19__->TotalJumps;
    frame__.stack1_2__ = System_Int32_ToString(stack1_15__);
    Celeste_FancyText_AddWord__System_String(frame__.stack0_1__, frame__.stack1_2__);
    goto IL_0af5;
IL_0aa2:
    frame__.stack0_1__ = this__;
    frame__.stack1_19__ = frame__.sd;
    stack1_15__ = &frame__.stack1_19__->TotalWallJumps;
    frame__.stack1_2__ = System_Int32_ToString(stack1_15__);
    Celeste_FancyText_AddWord__System_String(frame__.stack0_1__, frame__.stack1_2__);
    goto IL_0af5;
IL_0ab6:
    frame__.stack0_1__ = this__;
    frame__.stack1_19__ = frame__.sd;
    stack1_15__ = &frame__.stack1_19__->TotalDashes;
    frame__.stack1_2__ = System_Int32_ToString(stack1_15__);
    Celeste_FancyText_AddWord__System_String(frame__.stack0_1__, frame__.stack1_2__);
    goto IL_0af5;
IL_0aca:
    frame__.stack0_1__ = this__;
    frame__.stack1_19__ = frame__.sd;
    stack1_15__ = &frame__.stack1_19__->UnlockedAreas;
    frame__.stack1_2__ = System_Int32_ToString(stack1_15__);
    Celeste_FancyText_AddWord__System_String(frame__.stack0_1__, frame__.stack1_2__);
    goto IL_0af5;
IL_0ade:
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = Scan_string18__;
    Celeste_FancyText_AddWord__System_String(frame__.stack0_1__, frame__.stack1_2__);
    goto IL_0af5;
IL_0aeb:
    frame__.stack0_1__ = this__;
    frame__.stack1_3__ = frame__.array2;
    stack2_0__ = j;
    frame__.stack1_2__ = il2c_array_item(frame__.stack1_3__, System_String*, stack2_0__);
    Celeste_FancyText_AddWord__System_String(frame__.stack0_1__, frame__.stack1_2__);
IL_0af5:
    stack0_5__ = j;
    stack1_5__ = 1;
    stack0_5__ = stack0_5__ + stack1_5__;
    j = stack0_5__;
IL_0afb:
    stack0_5__ = j;
    stack1_5__ = num;
    if (stack0_5__ < stack1_5__) goto IL_0060;
    frame__.stack0_1__ = this__;
    Celeste_FancyText_CalcLineWidth(frame__.stack0_1__);
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->group;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_11__);
}

///////////////////////////////////////
// [3] Celeste.FancyText.CalcLineWidth()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_CalcLineWidth_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FancyText_Char* char__;
    Celeste_FancyText* stack0_1__;
    Celeste_FancyText_Text* stack0_2__;
    System_Collections_Generic_List_FancyText_Node_* stack0_3__;
    Celeste_FancyText_Char* stack0_5__;
    Celeste_FancyText_Node* stack0_6__;
    Celeste_FancyText_NewLine* stack0_8__;
    Celeste_FancyText_NewPage* stack0_9__;
    Celeste_FancyText_Char* stack1_1__;
    Celeste_FancyText* stack2_0__;
    Monocle_PixelFontSize* stack2_1__;
    Monocle_PixelFontCharacter* stack2_2__;
    Celeste_FancyText_Char* stack3_0__;
} Celeste_FancyText_CalcLineWidth_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FancyText_CalcLineWidth(Celeste_FancyText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    float lineWidth = 0.0f;
    float local3__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    int32_t stack0_4__;
    float stack0_7__;
    int32_t stack1_0__;
    float stack1_2__;
    int32_t stack2_3__;
    float stack2_4__;
    int32_t stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_CalcLineWidth_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.char__ = (Celeste_FancyText_Char*)stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->group;
    frame__.stack0_3__ = frame__.stack0_2__->Nodes;
    stack0_4__ = System_Collections_Generic_List_FancyText_Node__get_Count(frame__.stack0_3__);
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ - stack1_0__;
    num = stack0_4__;
    goto IL_007d;
IL_0017:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->group;
    frame__.stack0_3__ = frame__.stack0_2__->Nodes;
    stack1_0__ = num;
    frame__.stack0_6__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_6__, Celeste_FancyText_Char);
    if (frame__.stack0_5__ == NULL) goto IL_0048;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->group;
    frame__.stack0_3__ = frame__.stack0_2__->Nodes;
    stack1_0__ = num;
    frame__.stack0_6__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_6__, Celeste_FancyText_Char);
    frame__.char__ = frame__.stack0_5__;
    goto IL_0079;
IL_0048:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->group;
    frame__.stack0_3__ = frame__.stack0_2__->Nodes;
    stack1_0__ = num;
    frame__.stack0_6__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_6__, Celeste_FancyText_NewLine);
    if (frame__.stack0_8__ != NULL) goto IL_0078;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->group;
    frame__.stack0_3__ = frame__.stack0_2__->Nodes;
    stack1_0__ = num;
    frame__.stack0_6__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_6__, Celeste_FancyText_NewPage);
    if (frame__.stack0_9__ == NULL) goto IL_0079;
IL_0078:
    il2c_return_unlink(&frame__);
IL_0079:
    stack0_4__ = num;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ - stack1_0__;
    num = stack0_4__;
IL_007d:
    stack0_4__ = num;
    stack1_0__ = 0;
    if (stack0_4__ < stack1_0__) goto IL_0084;
    frame__.stack0_5__ = frame__.char__;
    if (frame__.stack0_5__ == NULL) goto IL_0017;
IL_0084:
    frame__.stack0_5__ = frame__.char__;
    if (frame__.stack0_5__ != NULL) goto IL_0088;
    il2c_return_unlink(&frame__);
IL_0088:
    frame__.stack0_5__ = frame__.char__;
    frame__.stack1_1__ = frame__.char__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->size;
    frame__.stack3_0__ = frame__.char__;
    stack3_1__ = frame__.stack3_0__->Character;
    frame__.stack2_2__ = Monocle_PixelFontSize_Get__System_Int32(frame__.stack2_1__, stack3_1__);
    stack2_3__ = frame__.stack2_2__->XAdvance;
    stack2_4__ = (float)stack2_3__;
    frame__.stack3_0__ = frame__.char__;
    stack3_2__ = frame__.stack3_0__->Scale;
    stack2_4__ = stack2_4__ * stack3_2__;
    stack1_2__ = stack1_2__ + stack2_4__;
    stack2_4__ = stack1_2__;
    local3__ = stack2_4__;
    frame__.stack0_5__->LineWidth = stack1_2__;
    stack0_7__ = local3__;
    lineWidth = stack0_7__;
    goto IL_00f1;
IL_00b9:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->group;
    frame__.stack0_3__ = frame__.stack0_2__->Nodes;
    stack1_0__ = num;
    frame__.stack0_6__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_6__, Celeste_FancyText_Char);
    if (frame__.stack0_5__ == NULL) goto IL_00ed;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->group;
    frame__.stack0_3__ = frame__.stack0_2__->Nodes;
    stack1_0__ = num;
    frame__.stack0_6__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_6__, Celeste_FancyText_Char);
    stack1_2__ = lineWidth;
    frame__.stack0_5__->LineWidth = stack1_2__;
IL_00ed:
    stack0_4__ = num;
    stack1_0__ = 1;
    stack0_4__ = stack0_4__ - stack1_0__;
    num = stack0_4__;
IL_00f1:
    stack0_4__ = num;
    stack1_0__ = 0;
    if (stack0_4__ < stack1_0__) goto IL_0125;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->group;
    frame__.stack0_3__ = frame__.stack0_2__->Nodes;
    stack1_0__ = num;
    frame__.stack0_6__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_6__, Celeste_FancyText_NewLine);
    if (frame__.stack0_8__ != NULL) goto IL_0125;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->group;
    frame__.stack0_3__ = frame__.stack0_2__->Nodes;
    stack1_0__ = num;
    frame__.stack0_6__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_6__, Celeste_FancyText_NewPage);
    if (frame__.stack0_9__ == NULL) goto IL_00b9;
IL_0125:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FancyText.AddNewLine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_AddNewLine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FancyText* stack0_0__;
    Celeste_FancyText_Text* stack0_1__;
    System_Collections_Generic_List_FancyText_Node_* stack0_3__;
    Celeste_FancyText* stack1_0__;
    Celeste_FancyText_Text* stack1_3__;
    Celeste_FancyText_NewPage* stack1_4__;
    Celeste_FancyText_NewLine* stack1_5__;
} Celeste_FancyText_AddNewLine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FancyText_AddNewLine(Celeste_FancyText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_1__;
    float stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_AddNewLine_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_FancyText_CalcLineWidth(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->currentLine;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->currentLine = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->currentPosition = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->group;
    frame__.stack1_3__ = frame__.stack0_1__;
    stack1_1__ = frame__.stack1_3__->Lines;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_1__->Lines = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->currentLine;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->linesPerPage;
    if (stack0_2__ <= stack1_1__) goto IL_007e;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->group;
    frame__.stack1_3__ = frame__.stack0_1__;
    stack1_1__ = frame__.stack1_3__->Pages;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_1__->Pages = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->currentPage;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->currentPage = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->currentLine = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->group;
    frame__.stack0_3__ = frame__.stack0_1__->Nodes;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_FancyText_NewPage);
    Celeste_FancyText_NewPage__ctor(frame__.stack1_4__);
    System_Collections_Generic_List_FancyText_Node__Add__Celeste_FancyText_Node(frame__.stack0_3__, (Celeste_FancyText_Node*)frame__.stack1_4__);
    il2c_return_unlink(&frame__);
IL_007e:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->group;
    frame__.stack0_3__ = frame__.stack0_1__->Nodes;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_FancyText_NewLine);
    Celeste_FancyText_NewLine__ctor(frame__.stack1_5__);
    System_Collections_Generic_List_FancyText_Node__Add__Celeste_FancyText_Node(frame__.stack0_3__, (Celeste_FancyText_Node*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FancyText.AddWord(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_AddWord__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontCharacter* pixelFontCharacter;
    Celeste_FancyText* stack0_0__;
    Monocle_PixelFontSize* stack0_1__;
    System_String* stack0_5__;
    Monocle_PixelFontCharacter* stack0_7__;
    Celeste_FancyText_Text* stack0_9__;
    System_Collections_Generic_List_FancyText_Node_* stack0_10__;
    System_Collections_Generic_Dictionary_Int32_Int32_* stack0_11__;
    System_String* stack1_0__;
    Celeste_FancyText* stack1_1__;
    Celeste_Language* stack1_5__;
    Celeste_FancyText_Char* stack1_6__;
    System_String* stack2_1__;
    Celeste_FancyText_Char* stack2_3__;
    Monocle_PixelFontCharacter* stack2_4__;
    Celeste_FancyText* stack3_1__;
    System_String* stack3_2__;
    System_Random* stack3_7__;
    Celeste_FancyText* stack4_0__;
    System_Random* stack4_3__;
    Celeste_Language* stack4_4__;
    System_String* stack4_5__;
    System_String* stack5_2__;
} Celeste_FancyText_AddWord__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FancyText_AddWord__System_String(Celeste_FancyText* this__, System_String* word)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t i = 0;
    float num2 = 0.0f;
    int32_t value = 0;
    int32_t local5__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    int32_t stack0_4__;
    wchar_t stack0_6__;
    bool stack0_8__;
    float stack1_2__;
    int32_t stack1_3__;
    wchar_t stack1_4__;
    int32_t stack2_0__;
    wchar_t stack2_2__;
    float stack2_5__;
    int32_t* stack2_6__;
    int32_t stack3_0__;
    wchar_t stack3_3__;
    float stack3_4__;
    bool stack3_5__;
    Microsoft_Xna_Framework_Color stack3_6__;
    int32_t stack4_1__;
    float stack4_2__;
    int32_t stack5_0__;
    float stack5_1__;
    wchar_t stack5_3__;
    float stack6_0__;
    int32_t stack6_1__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_AddWord__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 23 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->size;
    frame__.stack1_0__ = word;
    stack0_2__ = Monocle_PixelFontSize_Measure__System_String(frame__.stack0_1__, frame__.stack1_0__);
    stack0_3__ = stack0_2__.X;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->currentScale;
    stack0_3__ = stack0_3__ * stack1_2__;
    num = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->currentPosition;
    stack1_2__ = num;
    stack0_3__ = stack0_3__ + stack1_2__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->maxLineWidth;
    stack1_2__ = (float)stack1_3__;
    if (!(stack0_3__ > stack1_2__)) goto IL_0030;
    frame__.stack0_0__ = this__;
    Celeste_FancyText_AddNewLine(frame__.stack0_0__);
IL_0030:
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_0290;
IL_0037:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->currentPosition;
    stack1_2__ = 0.0f;
    if (stack0_3__ != stack1_2__) goto IL_0052;
    frame__.stack0_5__ = word;
    stack1_3__ = i;
    stack0_6__ = System_String_get_Chars__System_Int32(frame__.stack0_5__, stack1_3__);
    stack1_3__ = 32;
    if (stack0_6__ == stack1_3__) goto IL_028c;
IL_0052:
    frame__.stack0_5__ = word;
    stack1_3__ = i;
    stack0_6__ = System_String_get_Chars__System_Int32(frame__.stack0_5__, stack1_3__);
    stack1_3__ = 92;
    if (stack0_6__ == stack1_3__) goto IL_028c;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->size;
    frame__.stack1_0__ = word;
    stack2_0__ = i;
    stack1_4__ = System_String_get_Chars__System_Int32(frame__.stack1_0__, stack2_0__);
    frame__.stack0_7__ = Monocle_PixelFontSize_Get__System_Int32(frame__.stack0_1__, (int32_t)stack1_4__);
    frame__.pixelFontCharacter = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.pixelFontCharacter;
    if (frame__.stack0_7__ == NULL) goto IL_028c;
    stack0_3__ = 0.0f;
    num2 = stack0_3__;
    stack0_4__ = i;
    frame__.stack1_0__ = word;
    stack1_3__ = System_String_get_Length(frame__.stack1_0__);
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ - stack2_0__;
    if (stack0_4__ != stack1_3__) goto IL_00dc;
    stack0_4__ = i;
    if (stack0_4__ == 0) goto IL_009a;
    frame__.stack0_5__ = word;
    stack1_3__ = i;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ - stack2_0__;
    stack0_6__ = System_String_get_Chars__System_Int32(frame__.stack0_5__, stack1_3__);
    stack1_3__ = 92;
    if (stack0_6__ == stack1_3__) goto IL_00dc;
IL_009a:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->language;
    frame__.stack1_0__ = frame__.stack1_5__->CommaCharacters;
    frame__.stack2_1__ = word;
    stack3_0__ = i;
    stack2_2__ = System_String_get_Chars__System_Int32(frame__.stack2_1__, stack3_0__);
    stack0_8__ = Celeste_FancyText_Contains__System_String_System_Char(frame__.stack0_0__, frame__.stack1_0__, stack2_2__);
    if (stack0_8__ == false) goto IL_00bc;
    stack0_3__ = 0.15f;
    num2 = stack0_3__;
    goto IL_00dc;
IL_00bc:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->language;
    frame__.stack1_0__ = frame__.stack1_5__->PeriodCharacters;
    frame__.stack2_1__ = word;
    stack3_0__ = i;
    stack2_2__ = System_String_get_Chars__System_Int32(frame__.stack2_1__, stack3_0__);
    stack0_8__ = Celeste_FancyText_Contains__System_String_System_Char(frame__.stack0_0__, frame__.stack1_0__, stack2_2__);
    if (stack0_8__ == false) goto IL_00dc;
    stack0_3__ = 0.3f;
    num2 = stack0_3__;
IL_00dc:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->group;
    frame__.stack0_10__ = frame__.stack0_9__->Nodes;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_FancyText_Char);
    Celeste_FancyText_Char__ctor(frame__.stack1_6__);
    frame__.stack2_3__ = frame__.stack1_6__;
    frame__.stack3_1__ = this__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->currentCharIndex;
    local5__ = stack4_1__;
    stack4_1__ = local5__;
    stack5_0__ = 1;
    stack4_1__ = stack4_1__ + stack5_0__;
    frame__.stack3_1__->currentCharIndex = stack4_1__;
    stack3_0__ = local5__;
    frame__.stack2_3__->Index = stack3_0__;
    frame__.stack2_3__ = frame__.stack1_6__;
    frame__.stack3_2__ = word;
    stack4_1__ = i;
    stack3_3__ = System_String_get_Chars__System_Int32(frame__.stack3_2__, stack4_1__);
    frame__.stack2_3__->Character = (int32_t)stack3_3__;
    frame__.stack2_3__ = frame__.stack1_6__;
    frame__.stack3_1__ = this__;
    stack3_4__ = frame__.stack3_1__->currentPosition;
    frame__.stack2_3__->Position = stack3_4__;
    frame__.stack2_3__ = frame__.stack1_6__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->currentLine;
    frame__.stack2_3__->Line = stack3_0__;
    frame__.stack2_3__ = frame__.stack1_6__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->currentPage;
    frame__.stack2_3__->Page = stack3_0__;
    frame__.stack2_3__ = frame__.stack1_6__;
    frame__.stack3_1__ = this__;
    stack3_5__ = frame__.stack3_1__->currentImpact;
    if (stack3_5__ != false) goto IL_014a;
    frame__.stack3_1__ = this__;
    stack3_4__ = frame__.stack3_1__->currentDelay;
    stack4_2__ = num2;
    stack3_4__ = stack3_4__ + stack4_2__;
    goto IL_014f;
IL_014a:
    stack3_4__ = 0.0034999999f;
IL_014f:
    frame__.stack2_3__->Delay = stack3_4__;
    frame__.stack2_3__ = frame__.stack1_6__;
    frame__.stack3_1__ = this__;
    stack3_6__ = frame__.stack3_1__->currentColor;
    frame__.stack2_3__->Color = stack3_6__;
    frame__.stack2_3__ = frame__.stack1_6__;
    frame__.stack3_1__ = this__;
    stack3_4__ = frame__.stack3_1__->currentScale;
    frame__.stack2_3__->Scale = stack3_4__;
    frame__.stack2_3__ = frame__.stack1_6__;
    frame__.stack3_1__ = this__;
    stack3_5__ = frame__.stack3_1__->currentMessedUp;
    if (stack3_5__ != false) goto IL_017c;
    stack3_4__ = 0.0f;
    goto IL_019e;
IL_017c:
    frame__.stack3_7__ = *Monocle_Calc_Random_REF__;
    stack4_1__ = -1;
    stack5_0__ = 1;
    stack3_0__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack3_7__, stack4_1__, stack5_0__);
    stack3_4__ = (float)stack3_0__;
    frame__.stack4_3__ = *Monocle_Calc_Random_REF__;
    stack5_1__ = 0.17453292f;
    stack6_0__ = 0.34906584f;
    stack4_2__ = Monocle_Calc_Choose_Single___System_Random_System_Single_System_Single(frame__.stack4_3__, stack5_1__, stack6_0__);
    stack3_4__ = stack3_4__ * stack4_2__;
IL_019e:
    frame__.stack2_3__->Rotation = stack3_4__;
    frame__.stack2_3__ = frame__.stack1_6__;
    frame__.stack3_1__ = this__;
    stack3_5__ = frame__.stack3_1__->currentMessedUp;
    if (stack3_5__ != false) goto IL_01b3;
    stack3_4__ = 0.0f;
    goto IL_01c4;
IL_01b3:
    frame__.stack3_7__ = *Monocle_Calc_Random_REF__;
    stack4_1__ = -3;
    stack5_0__ = -6;
    stack6_1__ = 3;
    stack7_0__ = 6;
    stack3_0__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack3_7__, stack4_1__, stack5_0__, stack6_1__, stack7_0__);
    stack3_4__ = (float)stack3_0__;
IL_01c4:
    frame__.stack2_3__->YOffset = stack3_4__;
    frame__.stack2_3__ = frame__.stack1_6__;
    frame__.stack3_1__ = this__;
    stack3_4__ = frame__.stack3_1__->startFade;
    frame__.stack2_3__->Fade = stack3_4__;
    frame__.stack2_3__ = frame__.stack1_6__;
    frame__.stack3_1__ = this__;
    stack3_5__ = frame__.stack3_1__->currentShake;
    frame__.stack2_3__->Shake = stack3_5__;
    frame__.stack2_3__ = frame__.stack1_6__;
    frame__.stack3_1__ = this__;
    stack3_5__ = frame__.stack3_1__->currentImpact;
    frame__.stack2_3__->Impact = stack3_5__;
    frame__.stack2_3__ = frame__.stack1_6__;
    frame__.stack3_1__ = this__;
    stack3_5__ = frame__.stack3_1__->currentWave;
    frame__.stack2_3__->Wave = stack3_5__;
    frame__.stack2_3__ = frame__.stack1_6__;
    frame__.stack3_1__ = this__;
    frame__.stack4_0__ = this__;
    frame__.stack4_4__ = frame__.stack4_0__->language;
    frame__.stack4_5__ = frame__.stack4_4__->CommaCharacters;
    frame__.stack5_2__ = word;
    stack6_1__ = i;
    stack5_3__ = System_String_get_Chars__System_Int32(frame__.stack5_2__, stack6_1__);
    stack3_5__ = Celeste_FancyText_Contains__System_String_System_Char(frame__.stack3_1__, frame__.stack4_5__, stack5_3__);
    if (stack3_5__ != false) goto IL_022e;
    frame__.stack3_1__ = this__;
    frame__.stack4_0__ = this__;
    frame__.stack4_4__ = frame__.stack4_0__->language;
    frame__.stack4_5__ = frame__.stack4_4__->PeriodCharacters;
    frame__.stack5_2__ = word;
    stack6_1__ = i;
    stack5_3__ = System_String_get_Chars__System_Int32(frame__.stack5_2__, stack6_1__);
    stack3_5__ = Celeste_FancyText_Contains__System_String_System_Char(frame__.stack3_1__, frame__.stack4_5__, stack5_3__);
    { stack3_0__ = (int)stack3_5__; goto IL_022f; };
IL_022e:
    stack3_0__ = 1;
IL_022f:
    frame__.stack2_3__->IsPunctuation = (bool)stack3_0__;
    System_Collections_Generic_List_FancyText_Node__Add__Celeste_FancyText_Node(frame__.stack0_10__, (Celeste_FancyText_Node*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->currentPosition;
    frame__.stack2_4__ = frame__.pixelFontCharacter;
    stack2_0__ = frame__.stack2_4__->XAdvance;
    stack2_5__ = (float)stack2_0__;
    frame__.stack3_1__ = this__;
    stack3_4__ = frame__.stack3_1__->currentScale;
    stack2_5__ = stack2_5__ * stack3_4__;
    stack1_2__ = stack1_2__ + stack2_5__;
    frame__.stack0_0__->currentPosition = stack1_2__;
    stack0_4__ = i;
    frame__.stack1_0__ = word;
    stack1_3__ = System_String_get_Length(frame__.stack1_0__);
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ - stack2_0__;
    if (stack0_4__ >= stack1_3__) goto IL_028c;
    frame__.stack0_7__ = frame__.pixelFontCharacter;
    frame__.stack0_11__ = frame__.stack0_7__->Kerning;
    frame__.stack1_0__ = word;
    stack2_0__ = i;
    stack1_4__ = System_String_get_Chars__System_Int32(frame__.stack1_0__, stack2_0__);
    stack2_6__ = &value;
    stack0_8__ = System_Collections_Generic_Dictionary_Int32_Int32__TryGetValue__System_Int32_System_Int32_REF(frame__.stack0_11__, (int32_t)stack1_4__, stack2_6__);
    if (stack0_8__ == false) goto IL_028c;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->currentPosition;
    stack2_0__ = value;
    stack2_5__ = (float)stack2_0__;
    frame__.stack3_1__ = this__;
    stack3_4__ = frame__.stack3_1__->currentScale;
    stack2_5__ = stack2_5__ * stack3_4__;
    stack1_2__ = stack1_2__ + stack2_5__;
    frame__.stack0_0__->currentPosition = stack1_2__;
IL_028c:
    stack0_4__ = i;
    stack1_3__ = 1;
    stack0_4__ = stack0_4__ + stack1_3__;
    i = stack0_4__;
IL_0290:
    stack0_4__ = i;
    frame__.stack1_0__ = word;
    stack1_3__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_4__ < stack1_3__) goto IL_0037;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FancyText.Contains(System.String,System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Contains__System_String_System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_0__;
} Celeste_FancyText_Contains__System_String_System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_FancyText_Contains__System_String_System_Char(Celeste_FancyText* this__, System_String* str, wchar_t character)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    int32_t stack1_1__;
    wchar_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Contains__System_String_System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0014;
IL_0004:
    frame__.stack0_1__ = str;
    stack1_1__ = i;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    stack1_2__ = character;
    if (stack0_2__ != stack1_2__) goto IL_0010;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0010:
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_0014:
    stack0_0__ = i;
    frame__.stack1_0__ = str;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_0004;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FancyText..cctor()

//-------------------
// [3-2] Function body:

void Celeste_FancyText__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Color_get_LightGray();
    Celeste_FancyText_DefaultColor = stack0_0__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FancyText, "Celeste.FancyText", IL2C_TYPE_REFERENCE, sizeof(Celeste_FancyText), System_Object, 7, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FancyText, language)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FancyText, text)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FancyText, group)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FancyText, font)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FancyText, size)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FancyText, Microsoft_Xna_Framework_Color, defaultColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FancyText, Microsoft_Xna_Framework_Color, currentColor)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FancyText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FancyText.Char

///////////////////////////////////////
// [3] Celeste.FancyText.Char.Draw(Monocle.PixelFont,System.Single,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Char_Draw__Monocle_PixelFont_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontSize* pixelFontSize;
    Monocle_PixelFontCharacter* pixelFontCharacter;
    Celeste_FancyText_Char* stack0_0__;
    Monocle_PixelFont* stack0_4__;
    Monocle_PixelFontSize* stack0_5__;
    Monocle_PixelFontCharacter* stack0_6__;
    Monocle_MTexture* stack0_9__;
    Celeste_FancyText_Char* stack1_0__;
    Monocle_PixelFontSize* stack2_2__;
    Celeste_FancyText_Char* stack2_3__;
    System_Random* stack2_4__;
    Monocle_PixelFontCharacter* stack2_7__;
    System_Random* stack3_3__;
    Monocle_Scene* stack3_4__;
    Celeste_FancyText_Char* stack3_5__;
    Celeste_FancyText_Char* stack4_2__;
    Celeste_FancyText_Char* stack5_0__;
} Celeste_FancyText_Char_Draw__Monocle_PixelFont_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FancyText_Char_Draw__Monocle_PixelFont_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Celeste_FancyText_Char* this__, Monocle_PixelFont* font, float baseSize, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 scale, float alpha)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    Microsoft_Xna_Framework_Vector2 zero;
    memset(&zero, 0x00, sizeof zero);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    float* stack0_8__;
    float stack1_1__;
    int32_t stack1_2__;
    float* stack1_3__;
    bool stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_5__;
    double stack2_6__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Color stack3_6__;
    int32_t stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack4_3__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Char_Draw__Monocle_PixelFont_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Impact;
    if (stack0_1__ != false) goto IL_000f;
    stack0_2__ = 1.0f;
    goto IL_001b;
IL_000f:
    stack0_2__ = 2.0f;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Fade;
    stack0_2__ = stack0_2__ - stack1_1__;
IL_001b:
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Scale;
    stack0_2__ = stack0_2__ * stack1_1__;
    num = stack0_2__;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    zero = stack0_3__;
    stack0_3__ = scale;
    stack1_1__ = num;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_3__, stack1_1__);
    val = stack0_3__;
    frame__.stack0_4__ = font;
    stack1_1__ = baseSize;
    stack2_0__ = val;
    stack2_1__ = stack2_0__.X;
    stack3_0__ = val;
    stack3_1__ = stack3_0__.Y;
    stack2_1__ = System_Math_Max__System_Single_System_Single(stack2_1__, stack3_1__);
    stack1_1__ = stack1_1__ * stack2_1__;
    frame__.stack0_5__ = Monocle_PixelFont_Get__System_Single(frame__.stack0_4__, stack1_1__);
    frame__.pixelFontSize = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.pixelFontSize;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Character;
    frame__.stack0_6__ = Monocle_PixelFontSize_Get__System_Int32(frame__.stack0_5__, stack1_2__);
    frame__.pixelFontCharacter = frame__.stack0_6__;
    stack0_3__ = val;
    stack1_1__ = baseSize;
    frame__.stack2_2__ = frame__.pixelFontSize;
    stack2_1__ = frame__.stack2_2__->Size;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_3__, stack1_1__);
    val = stack0_3__;
    stack0_7__ = &position;
    stack0_8__ = &stack0_7__->X;
    stack1_3__ = stack0_8__;
    stack1_1__ = *stack1_3__;
    frame__.stack2_3__ = this__;
    stack2_1__ = frame__.stack2_3__->Position;
    stack3_0__ = scale;
    stack3_1__ = stack3_0__.X;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    *stack0_8__ = stack1_1__;
    stack0_3__ = zero;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->Shake;
    if (stack1_4__ != false) goto IL_0092;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    goto IL_00bd;
IL_0092:
    stack1_2__ = -1;
    frame__.stack2_4__ = *Monocle_Calc_Random_REF__;
    stack3_2__ = 3;
    stack2_5__ = frame__.stack2_4__->vptr0__->Next__System_Int32(frame__.stack2_4__, stack3_2__);
    stack1_2__ = stack1_2__ + stack2_5__;
    stack1_1__ = (float)stack1_2__;
    stack2_5__ = -1;
    frame__.stack3_3__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = 3;
    stack3_2__ = frame__.stack3_3__->vptr0__->Next__System_Int32(frame__.stack3_3__, stack4_0__);
    stack2_5__ = stack2_5__ + stack3_2__;
    stack2_1__ = (float)stack2_5__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_1__);
    stack2_1__ = 2.0f;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_1__);
IL_00bd:
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_5__);
    zero = stack0_3__;
    stack0_3__ = zero;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->Wave;
    if (stack1_4__ != false) goto IL_00d3;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    goto IL_0108;
IL_00d3:
    stack1_1__ = 0.0f;
    frame__.stack2_3__ = this__;
    stack2_5__ = frame__.stack2_3__->Index;
    stack2_1__ = (float)stack2_5__;
    stack3_1__ = 0.25f;
    stack2_1__ = stack2_1__ * stack3_1__;
    frame__.stack3_4__ = Monocle_Engine_get_Scene();
    stack3_1__ = frame__.stack3_4__->RawTimeActive;
    stack4_1__ = 8.0f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack2_6__ = (double)stack2_1__;
    stack2_6__ = System_Math_Sin__System_Double(stack2_6__);
    stack2_1__ = (float)stack2_6__;
    stack3_1__ = 4.0f;
    stack2_1__ = stack2_1__ * stack3_1__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_1__, stack2_1__);
IL_0108:
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_5__);
    zero = stack0_3__;
    stack0_7__ = &zero;
    stack0_8__ = &stack0_7__->X;
    stack1_3__ = stack0_8__;
    stack1_1__ = *stack1_3__;
    frame__.stack2_7__ = frame__.pixelFontCharacter;
    stack2_5__ = frame__.stack2_7__->XOffset;
    stack2_1__ = (float)stack2_5__;
    stack1_1__ = stack1_1__ + stack2_1__;
    *stack0_8__ = stack1_1__;
    stack0_7__ = &zero;
    stack0_8__ = &stack0_7__->Y;
    stack1_3__ = stack0_8__;
    stack1_1__ = *stack1_3__;
    frame__.stack2_7__ = frame__.pixelFontCharacter;
    stack2_5__ = frame__.stack2_7__->YOffset;
    stack2_1__ = (float)stack2_5__;
    stack3_1__ = -8.0f;
    stack4_1__ = 1.0f;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->Fade;
    stack4_1__ = stack4_1__ - stack5_1__;
    stack3_1__ = stack3_1__ * stack4_1__;
    frame__.stack4_2__ = this__;
    stack4_1__ = frame__.stack4_2__->YOffset;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->Fade;
    stack4_1__ = stack4_1__ * stack5_1__;
    stack3_1__ = stack3_1__ + stack4_1__;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    *stack0_8__ = stack1_1__;
    frame__.stack0_6__ = frame__.pixelFontCharacter;
    frame__.stack0_9__ = frame__.stack0_6__->Texture;
    stack1_5__ = position;
    stack2_0__ = zero;
    stack3_0__ = val;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_0__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_0__);
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack3_5__ = this__;
    stack3_6__ = frame__.stack3_5__->Color;
    frame__.stack4_2__ = this__;
    stack4_1__ = frame__.stack4_2__->Fade;
    stack3_6__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_6__, stack4_1__);
    stack4_1__ = alpha;
    stack3_6__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_6__, stack4_1__);
    stack4_3__ = val;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->Rotation;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_9__, stack1_5__, stack2_0__, stack3_6__, stack4_3__, stack5_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FancyText.Char..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Char__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FancyText_Char* stack0_0__;
} Celeste_FancyText_Char__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FancyText_Char__ctor(Celeste_FancyText_Char* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Char__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_FancyText_Node__ctor((Celeste_FancyText_Node*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Celeste.FancyText.Node)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FancyText_Char, "Celeste.FancyText+Char", IL2C_TYPE_REFERENCE, sizeof(Celeste_FancyText_Char), Celeste_FancyText_Node, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FancyText_Char, Microsoft_Xna_Framework_Color, Color)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FancyText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FancyText.Portrait

///////////////////////////////////////
// [3] Celeste.FancyText.Portrait.get_SpriteId()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Portrait_get_SpriteId_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_FancyText_Portrait* stack1_0__;
    System_String* stack1_1__;
} Celeste_FancyText_Portrait_get_SpriteId_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_FancyText_Portrait_get_SpriteId(Celeste_FancyText_Portrait* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Portrait_get_SpriteId_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2670__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Sprite;
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FancyText.Portrait.get_BeginAnimation()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Portrait_get_BeginAnimation_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_FancyText_Portrait* stack1_0__;
    System_String* stack1_1__;
} Celeste_FancyText_Portrait_get_BeginAnimation_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_FancyText_Portrait_get_BeginAnimation(Celeste_FancyText_Portrait* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Portrait_get_BeginAnimation_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2671__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = cel_portrait_normal__;
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FancyText.Portrait.get_IdleAnimation()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Portrait_get_IdleAnimation_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_FancyText_Portrait* stack1_0__;
    System_String* stack1_1__;
} Celeste_FancyText_Portrait_get_IdleAnimation_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_FancyText_Portrait_get_IdleAnimation(Celeste_FancyText_Portrait* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Portrait_get_IdleAnimation_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2672__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = cel_portrait_normal__;
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FancyText.Portrait.get_TalkAnimation()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Portrait_get_TalkAnimation_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_FancyText_Portrait* stack1_0__;
    System_String* stack1_1__;
} Celeste_FancyText_Portrait_get_TalkAnimation_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_FancyText_Portrait_get_TalkAnimation(Celeste_FancyText_Portrait* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Portrait_get_TalkAnimation_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2672__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = cel_portrait_normal__;
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FancyText.Portrait..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Portrait__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FancyText_Portrait* stack0_0__;
} Celeste_FancyText_Portrait__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FancyText_Portrait__ctor(Celeste_FancyText_Portrait* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Portrait__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->SfxExpression = stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_FancyText_Node__ctor((Celeste_FancyText_Node*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Celeste.FancyText.Node)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FancyText_Portrait, "Celeste.FancyText+Portrait", IL2C_TYPE_REFERENCE, sizeof(Celeste_FancyText_Portrait), Celeste_FancyText_Node, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FancyText_Portrait, Sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FancyText_Portrait, Animation)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FancyText_Portrait, SfxEvent)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FancyText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FancyText.Wait

///////////////////////////////////////
// [3] Celeste.FancyText.Wait..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Wait__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FancyText_Wait* stack0_0__;
} Celeste_FancyText_Wait__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FancyText_Wait__ctor(Celeste_FancyText_Wait* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Wait__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_FancyText_Node__ctor((Celeste_FancyText_Node*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Celeste.FancyText.Node)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FancyText_Wait, "Celeste.FancyText+Wait", IL2C_TYPE_REFERENCE, sizeof(Celeste_FancyText_Wait), Celeste_FancyText_Node, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FancyText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FancyText.Trigger

///////////////////////////////////////
// [3] Celeste.FancyText.Trigger..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Trigger__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FancyText_Trigger* stack0_0__;
} Celeste_FancyText_Trigger__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FancyText_Trigger__ctor(Celeste_FancyText_Trigger* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Trigger__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_FancyText_Node__ctor((Celeste_FancyText_Node*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Celeste.FancyText.Node)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FancyText_Trigger, "Celeste.FancyText+Trigger", IL2C_TYPE_REFERENCE, sizeof(Celeste_FancyText_Trigger), Celeste_FancyText_Node, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FancyText_Trigger, Label)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FancyText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FancyText.NewLine

///////////////////////////////////////
// [3] Celeste.FancyText.NewLine..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_NewLine__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FancyText_NewLine* stack0_0__;
} Celeste_FancyText_NewLine__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FancyText_NewLine__ctor(Celeste_FancyText_NewLine* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_NewLine__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_FancyText_Node__ctor((Celeste_FancyText_Node*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Celeste.FancyText.Node)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FancyText_NewLine, "Celeste.FancyText+NewLine", IL2C_TYPE_REFERENCE, sizeof(Celeste_FancyText_NewLine), Celeste_FancyText_Node, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FancyText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FancyText.NewPage

///////////////////////////////////////
// [3] Celeste.FancyText.NewPage..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_NewPage__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FancyText_NewPage* stack0_0__;
} Celeste_FancyText_NewPage__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FancyText_NewPage__ctor(Celeste_FancyText_NewPage* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_NewPage__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_FancyText_Node__ctor((Celeste_FancyText_Node*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Celeste.FancyText.Node)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FancyText_NewPage, "Celeste.FancyText+NewPage", IL2C_TYPE_REFERENCE, sizeof(Celeste_FancyText_NewPage), Celeste_FancyText_Node, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FancyText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FancyText.Anchor

///////////////////////////////////////
// [3] Celeste.FancyText.Anchor..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Anchor__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FancyText_Anchor* stack0_0__;
} Celeste_FancyText_Anchor__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FancyText_Anchor__ctor(Celeste_FancyText_Anchor* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Anchor__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_FancyText_Node__ctor((Celeste_FancyText_Node*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Celeste.FancyText.Node)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FancyText_Anchor, "Celeste.FancyText+Anchor", IL2C_TYPE_REFERENCE, sizeof(Celeste_FancyText_Anchor), Celeste_FancyText_Node, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FancyText_Anchor, Celeste_FancyText_Anchors, Position)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FancyText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FancyText.Text

///////////////////////////////////////
// [3] Celeste.FancyText.Text.get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Text_get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FancyText_Text* stack0_0__;
    System_Collections_Generic_List_FancyText_Node_* stack0_1__;
} Celeste_FancyText_Text_get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_FancyText_Text_get_Count(Celeste_FancyText_Text* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Text_get_Count_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    stack0_2__ = System_Collections_Generic_List_FancyText_Node__get_Count(frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.FancyText.Text.get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Text_get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FancyText_Text* stack0_0__;
    System_Collections_Generic_List_FancyText_Node_* stack0_1__;
    Celeste_FancyText_Node* stack0_2__;
} Celeste_FancyText_Text_get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_FancyText_Node* Celeste_FancyText_Text_get_Item__System_Int32(Celeste_FancyText_Text* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Text_get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    stack1_0__ = index;
    frame__.stack0_2__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.FancyText.Text.GetCharactersOnPage(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Text_GetCharactersOnPage__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FancyText_Text* stack0_1__;
    System_Collections_Generic_List_FancyText_Node_* stack0_2__;
    Celeste_FancyText_Node* stack0_3__;
    Celeste_FancyText_Char* stack0_4__;
    Celeste_FancyText_NewPage* stack0_5__;
    Celeste_FancyText_Text* stack1_0__;
} Celeste_FancyText_Text_GetCharactersOnPage__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_FancyText_Text_GetCharactersOnPage__System_Int32(Celeste_FancyText_Text* this__, int32_t start)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Text_GetCharactersOnPage__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    num = stack0_0__;
    stack0_0__ = start;
    i = stack0_0__;
    goto IL_0036;
IL_0006:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    stack1_1__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_2__, stack1_1__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_FancyText_Char);
    if (frame__.stack0_4__ == NULL) goto IL_001f;
    stack0_0__ = num;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    num = stack0_0__;
    goto IL_0032;
IL_001f:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    stack1_1__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_2__, stack1_1__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_3__, Celeste_FancyText_NewPage);
    if (frame__.stack0_5__ != NULL) goto IL_003f;
IL_0032:
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_0036:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_FancyText_Text_get_Count(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_0006;
IL_003f:
    stack0_0__ = num;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FancyText.Text.GetNextPageStart(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Text_GetNextPageStart__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FancyText_Text* stack0_1__;
    System_Collections_Generic_List_FancyText_Node_* stack0_2__;
    Celeste_FancyText_Node* stack0_3__;
    Celeste_FancyText_NewPage* stack0_4__;
    Celeste_FancyText_Text* stack1_0__;
} Celeste_FancyText_Text_GetNextPageStart__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_FancyText_Text_GetNextPageStart__System_Int32(Celeste_FancyText_Text* this__, int32_t start)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Text_GetNextPageStart__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = start;
    i = stack0_0__;
    goto IL_001f;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    stack1_1__ = i;
    frame__.stack0_3__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_2__, stack1_1__);
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_FancyText_NewPage);
    if (frame__.stack0_4__ == NULL) goto IL_001b;
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_001b:
    stack0_0__ = i;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    i = stack0_0__;
IL_001f:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    stack1_1__ = Celeste_FancyText_Text_get_Count(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_0004;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    stack0_0__ = System_Collections_Generic_List_FancyText_Node__get_Count(frame__.stack0_2__);
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.FancyText.Text.WidestLine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Text_WidestLine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FancyText_Text* stack0_2__;
    System_Collections_Generic_List_FancyText_Node_* stack0_3__;
    Celeste_FancyText_Node* stack0_4__;
    Celeste_FancyText_Char* stack0_5__;
    Celeste_FancyText_Text* stack1_0__;
    System_Collections_Generic_List_FancyText_Node_* stack1_1__;
    Celeste_FancyText_Node* stack1_3__;
    Celeste_FancyText_Char* stack1_4__;
} Celeste_FancyText_Text_WidestLine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_FancyText_Text_WidestLine(Celeste_FancyText_Text* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_1__;
    int32_t stack1_2__;
    float stack1_5__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Text_WidestLine_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    num = stack0_0__;
    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_003b;
IL_0006:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->Nodes;
    stack1_2__ = i;
    frame__.stack0_4__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_3__, stack1_2__);
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_FancyText_Char);
    if (frame__.stack0_5__ == NULL) goto IL_0037;
    stack0_0__ = num;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Nodes;
    stack2_0__ = i;
    frame__.stack1_3__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack1_1__, stack2_0__);
    frame__.stack1_4__ = il2c_isinst(frame__.stack1_3__, Celeste_FancyText_Char);
    stack1_5__ = frame__.stack1_4__->LineWidth;
    stack1_2__ = (int32_t)stack1_5__;
    stack0_0__ = System_Math_Max__System_Int32_System_Int32(stack0_0__, stack1_2__);
    num = stack0_0__;
IL_0037:
    stack0_0__ = i;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    i = stack0_0__;
IL_003b:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Nodes;
    stack1_2__ = System_Collections_Generic_List_FancyText_Node__get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_0006;
    stack0_0__ = num;
    stack0_1__ = (float)stack0_0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.FancyText.Text.Draw(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Text_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontSize* pixelFontSize;
    Celeste_FancyText_Char* char__;
    Celeste_FancyText_Text* stack0_1__;
    System_Collections_Generic_List_FancyText_Node_* stack0_2__;
    Monocle_PixelFont* stack0_5__;
    Monocle_PixelFontSize* stack0_6__;
    Celeste_FancyText_Node* stack0_7__;
    Celeste_FancyText_NewLine* stack0_8__;
    Celeste_FancyText_NewPage* stack0_9__;
    Celeste_FancyText_Char* stack0_10__;
    Celeste_FancyText_Text* stack1_1__;
    System_Collections_Generic_List_FancyText_Node_* stack1_4__;
    Celeste_FancyText_Node* stack1_5__;
    Celeste_FancyText_Char* stack1_6__;
    Monocle_PixelFont* stack1_8__;
    Monocle_PixelFontSize* stack2_3__;
    Celeste_FancyText_Text* stack2_4__;
    Monocle_PixelFontSize* stack4_0__;
} Celeste_FancyText_Text_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FancyText_Text_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32(Celeste_FancyText_Text* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, float alpha, int32_t start, int32_t end)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    float num3 = 0.0f;
    float num4 = 0.0f;
    int32_t i = 0;
    int32_t j = 0;
    Microsoft_Xna_Framework_Vector2 local8__;
    memset(&local8__, 0x00, sizeof local8__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    int32_t stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_11__;
    float* stack0_12__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float* stack1_7__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack4_1__;
    float stack4_2__;
    Microsoft_Xna_Framework_Vector2 stack4_3__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Text_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = position;
    local8__ = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    stack0_3__ = System_Collections_Generic_List_FancyText_Node__get_Count(frame__.stack0_2__);
    stack1_0__ = end;
    stack0_3__ = System_Math_Min__System_Int32_System_Int32(stack0_3__, stack1_0__);
    num = stack0_3__;
    stack0_3__ = 0;
    num2 = stack0_3__;
    stack0_4__ = 0.0f;
    num3 = stack0_4__;
    stack0_4__ = 0.0f;
    num4 = stack0_4__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->Font;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->BaseSize;
    frame__.stack0_6__ = Monocle_PixelFont_Get__System_Single(frame__.stack0_5__, stack1_2__);
    frame__.pixelFontSize = frame__.stack0_6__;
    stack0_3__ = start;
    i = stack0_3__;
    goto IL_00db;
IL_0040:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    stack1_0__ = i;
    frame__.stack0_7__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, Celeste_FancyText_NewLine);
    if (frame__.stack0_8__ == NULL) goto IL_006e;
    stack0_4__ = num3;
    stack1_2__ = 0.0f;
    if (stack0_4__ != stack1_2__) goto IL_0062;
    stack0_4__ = 1.0f;
    num3 = stack0_4__;
IL_0062:
    stack0_4__ = num4;
    stack1_2__ = num3;
    stack0_4__ = stack0_4__ + stack1_2__;
    num4 = stack0_4__;
    stack0_4__ = 0.0f;
    num3 = stack0_4__;
    goto IL_00d5;
IL_006e:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    stack1_0__ = i;
    frame__.stack0_7__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_10__ = il2c_isinst(frame__.stack0_7__, Celeste_FancyText_Char);
    if (frame__.stack0_10__ == NULL) goto IL_00c1;
    stack0_3__ = num2;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->Nodes;
    stack2_0__ = i;
    frame__.stack1_5__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack1_4__, stack2_0__);
    frame__.stack1_6__ = il2c_isinst(frame__.stack1_5__, Celeste_FancyText_Char);
    stack1_2__ = frame__.stack1_6__->LineWidth;
    stack1_0__ = (int32_t)stack1_2__;
    stack0_3__ = System_Math_Max__System_Int32_System_Int32(stack0_3__, stack1_0__);
    num2 = stack0_3__;
    stack0_4__ = num3;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->Nodes;
    stack2_0__ = i;
    frame__.stack1_5__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack1_4__, stack2_0__);
    frame__.stack1_6__ = il2c_isinst(frame__.stack1_5__, Celeste_FancyText_Char);
    stack1_2__ = frame__.stack1_6__->Scale;
    stack0_4__ = System_Math_Max__System_Single_System_Single(stack0_4__, stack1_2__);
    num3 = stack0_4__;
    goto IL_00d5;
IL_00c1:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    stack1_0__ = i;
    frame__.stack0_7__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_7__, Celeste_FancyText_NewPage);
    if (frame__.stack0_9__ != NULL) goto IL_00e3;
IL_00d5:
    stack0_3__ = i;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    i = stack0_3__;
IL_00db:
    stack0_3__ = i;
    stack1_0__ = num;
    if (stack0_3__ < stack1_0__) goto IL_0040;
IL_00e3:
    stack0_4__ = num4;
    stack1_2__ = num3;
    stack0_4__ = stack0_4__ + stack1_2__;
    num4 = stack0_4__;
    stack0_0__ = local8__;
    stack1_3__ = justify;
    stack2_0__ = num2;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = num4;
    frame__.stack4_0__ = frame__.pixelFontSize;
    stack4_1__ = frame__.stack4_0__->LineHeight;
    stack4_2__ = (float)stack4_1__;
    stack3_0__ = stack3_0__ * stack4_2__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    stack2_2__ = scale;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_3__);
    local8__ = stack0_0__;
    stack0_4__ = 0.0f;
    num3 = stack0_4__;
    stack0_3__ = start;
    j = stack0_3__;
    goto IL_01b4;
IL_011c:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    stack1_0__ = j;
    frame__.stack0_7__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, Celeste_FancyText_NewLine);
    if (frame__.stack0_8__ == NULL) goto IL_0160;
    stack0_4__ = num3;
    stack1_2__ = 0.0f;
    if (stack0_4__ != stack1_2__) goto IL_013e;
    stack0_4__ = 1.0f;
    num3 = stack0_4__;
IL_013e:
    stack0_11__ = &local8__;
    stack0_12__ = &stack0_11__->Y;
    stack1_7__ = stack0_12__;
    stack1_2__ = *stack1_7__;
    frame__.stack2_3__ = frame__.pixelFontSize;
    stack2_0__ = frame__.stack2_3__->LineHeight;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = num3;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack3_1__ = scale;
    stack3_0__ = stack3_1__.Y;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_1__;
    *stack0_12__ = stack1_2__;
    stack0_4__ = 0.0f;
    num3 = stack0_4__;
IL_0160:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    stack1_0__ = j;
    frame__.stack0_7__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_10__ = il2c_isinst(frame__.stack0_7__, Celeste_FancyText_Char);
    if (frame__.stack0_10__ == NULL) goto IL_01ae;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    stack1_0__ = j;
    frame__.stack0_7__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_10__ = il2c_isinst(frame__.stack0_7__, Celeste_FancyText_Char);
    frame__.char__ = frame__.stack0_10__;
    frame__.stack0_10__ = frame__.char__;
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->Font;
    frame__.stack2_4__ = this__;
    stack2_1__ = frame__.stack2_4__->BaseSize;
    stack3_1__ = local8__;
    stack4_3__ = scale;
    stack5_0__ = alpha;
    Celeste_FancyText_Char_Draw__Monocle_PixelFont_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_10__, frame__.stack1_8__, stack2_1__, stack3_1__, stack4_3__, stack5_0__);
    stack0_4__ = num3;
    frame__.stack1_6__ = frame__.char__;
    stack1_2__ = frame__.stack1_6__->Scale;
    stack0_4__ = System_Math_Max__System_Single_System_Single(stack0_4__, stack1_2__);
    num3 = stack0_4__;
IL_01ae:
    stack0_3__ = j;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    j = stack0_3__;
IL_01b4:
    stack0_3__ = j;
    stack1_0__ = num;
    if (stack0_3__ >= stack1_0__) goto IL_01d0;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    stack1_0__ = j;
    frame__.stack0_7__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_7__, Celeste_FancyText_NewPage);
    if (frame__.stack0_9__ == NULL) goto IL_011c;
IL_01d0:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FancyText.Text.DrawJustifyPerLine(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Text_DrawJustifyPerLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontSize* pixelFontSize;
    Celeste_FancyText_Char* char__;
    Celeste_FancyText_Text* stack0_0__;
    System_Collections_Generic_List_FancyText_Node_* stack0_1__;
    Monocle_PixelFont* stack0_4__;
    Monocle_PixelFontSize* stack0_5__;
    Celeste_FancyText_Node* stack0_6__;
    Celeste_FancyText_NewLine* stack0_7__;
    Celeste_FancyText_NewPage* stack0_8__;
    Celeste_FancyText_Char* stack0_9__;
    Celeste_FancyText_Text* stack1_1__;
    System_Collections_Generic_List_FancyText_Node_* stack1_3__;
    Celeste_FancyText_Node* stack1_4__;
    Celeste_FancyText_Char* stack1_5__;
    Monocle_PixelFont* stack1_8__;
    Celeste_FancyText_Text* stack2_2__;
    Monocle_PixelFontSize* stack3_0__;
} Celeste_FancyText_Text_DrawJustifyPerLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FancyText_Text_DrawJustifyPerLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32(Celeste_FancyText_Text* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, float alpha, int32_t start, int32_t end)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    float num2 = 0.0f;
    float num3 = 0.0f;
    int32_t i = 0;
    int32_t j = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_10__;
    float* stack0_11__;
    Microsoft_Xna_Framework_Vector2 stack0_12__;
    int32_t stack1_0__;
    float stack1_2__;
    float* stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Text_DrawJustifyPerLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    stack0_2__ = System_Collections_Generic_List_FancyText_Node__get_Count(frame__.stack0_1__);
    stack1_0__ = end;
    stack0_2__ = System_Math_Min__System_Int32_System_Int32(stack0_2__, stack1_0__);
    num = stack0_2__;
    stack0_3__ = 0.0f;
    num2 = stack0_3__;
    stack0_3__ = 0.0f;
    num3 = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Font;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->BaseSize;
    frame__.stack0_5__ = Monocle_PixelFont_Get__System_Single(frame__.stack0_4__, stack1_2__);
    frame__.pixelFontSize = frame__.stack0_5__;
    stack0_2__ = start;
    i = stack0_2__;
    goto IL_00b6;
IL_003a:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    stack1_0__ = i;
    frame__.stack0_6__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_FancyText_NewLine);
    if (frame__.stack0_7__ == NULL) goto IL_0068;
    stack0_3__ = num2;
    stack1_2__ = 0.0f;
    if (stack0_3__ != stack1_2__) goto IL_005c;
    stack0_3__ = 1.0f;
    num2 = stack0_3__;
IL_005c:
    stack0_3__ = num3;
    stack1_2__ = num2;
    stack0_3__ = stack0_3__ + stack1_2__;
    num3 = stack0_3__;
    stack0_3__ = 0.0f;
    num2 = stack0_3__;
    goto IL_00b0;
IL_0068:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    stack1_0__ = i;
    frame__.stack0_6__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_6__, Celeste_FancyText_Char);
    if (frame__.stack0_9__ == NULL) goto IL_009c;
    stack0_3__ = num2;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->Nodes;
    stack2_0__ = i;
    frame__.stack1_4__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack1_3__, stack2_0__);
    frame__.stack1_5__ = il2c_isinst(frame__.stack1_4__, Celeste_FancyText_Char);
    stack1_2__ = frame__.stack1_5__->Scale;
    stack0_3__ = System_Math_Max__System_Single_System_Single(stack0_3__, stack1_2__);
    num2 = stack0_3__;
    goto IL_00b0;
IL_009c:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    stack1_0__ = i;
    frame__.stack0_6__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_6__, Celeste_FancyText_NewPage);
    if (frame__.stack0_8__ != NULL) goto IL_00be;
IL_00b0:
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_00b6:
    stack0_2__ = i;
    stack1_0__ = num;
    if (stack0_2__ < stack1_0__) goto IL_003a;
IL_00be:
    stack0_3__ = num3;
    stack1_2__ = num2;
    stack0_3__ = stack0_3__ + stack1_2__;
    num3 = stack0_3__;
    stack0_3__ = 0.0f;
    num2 = stack0_3__;
    stack0_2__ = start;
    j = stack0_2__;
    goto IL_0196;
IL_00d1:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    stack1_0__ = j;
    frame__.stack0_6__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_FancyText_NewLine);
    if (frame__.stack0_7__ == NULL) goto IL_0114;
    stack0_3__ = num2;
    stack1_2__ = 0.0f;
    if (stack0_3__ != stack1_2__) goto IL_00f3;
    stack0_3__ = 1.0f;
    num2 = stack0_3__;
IL_00f3:
    stack0_10__ = &position;
    stack0_11__ = &stack0_10__->Y;
    stack1_6__ = stack0_11__;
    stack1_2__ = *stack1_6__;
    stack2_1__ = num2;
    frame__.stack3_0__ = frame__.pixelFontSize;
    stack3_1__ = frame__.stack3_0__->LineHeight;
    stack3_2__ = (float)stack3_1__;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack3_3__ = scale;
    stack3_2__ = stack3_3__.Y;
    stack2_1__ = stack2_1__ * stack3_2__;
    stack1_2__ = stack1_2__ + stack2_1__;
    *stack0_11__ = stack1_2__;
    stack0_3__ = 0.0f;
    num2 = stack0_3__;
IL_0114:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    stack1_0__ = j;
    frame__.stack0_6__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_6__, Celeste_FancyText_Char);
    if (frame__.stack0_9__ == NULL) goto IL_0190;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    stack1_0__ = j;
    frame__.stack0_6__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_6__, Celeste_FancyText_Char);
    frame__.char__ = frame__.stack0_9__;
    stack0_12__ = justify;
    stack0_12__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack0_12__);
    frame__.stack1_5__ = frame__.char__;
    stack1_2__ = frame__.stack1_5__->LineWidth;
    stack2_1__ = num3;
    frame__.stack3_0__ = frame__.pixelFontSize;
    stack3_1__ = frame__.stack3_0__->LineHeight;
    stack3_2__ = (float)stack3_1__;
    stack2_1__ = stack2_1__ * stack3_2__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_2__, stack2_1__);
    stack0_12__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_12__, stack1_7__);
    stack1_7__ = scale;
    stack0_12__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_12__, stack1_7__);
    val = stack0_12__;
    frame__.stack0_9__ = frame__.char__;
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->Font;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->BaseSize;
    stack3_3__ = position;
    stack4_0__ = val;
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_3__, stack4_0__);
    stack4_0__ = scale;
    stack5_0__ = alpha;
    Celeste_FancyText_Char_Draw__Monocle_PixelFont_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_9__, frame__.stack1_8__, stack2_1__, stack3_3__, stack4_0__, stack5_0__);
    stack0_3__ = num2;
    frame__.stack1_5__ = frame__.char__;
    stack1_2__ = frame__.stack1_5__->Scale;
    stack0_3__ = System_Math_Max__System_Single_System_Single(stack0_3__, stack1_2__);
    num2 = stack0_3__;
IL_0190:
    stack0_2__ = j;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    j = stack0_2__;
IL_0196:
    stack0_2__ = j;
    stack1_0__ = num;
    if (stack0_2__ >= stack1_0__) goto IL_01b2;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Nodes;
    stack1_0__ = j;
    frame__.stack0_6__ = System_Collections_Generic_List_FancyText_Node__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_6__, Celeste_FancyText_NewPage);
    if (frame__.stack0_8__ == NULL) goto IL_00d1;
IL_01b2:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FancyText.Text..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FancyText_Text__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FancyText_Text* stack0_0__;
} Celeste_FancyText_Text__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FancyText_Text__ctor(Celeste_FancyText_Text* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FancyText_Text__ctor_EXECUTION_FRAME__ frame__ =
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
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FancyText_Text, "Celeste.FancyText+Text", IL2C_TYPE_REFERENCE, sizeof(Celeste_FancyText_Text), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FancyText_Text, Nodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FancyText_Text, Font)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
