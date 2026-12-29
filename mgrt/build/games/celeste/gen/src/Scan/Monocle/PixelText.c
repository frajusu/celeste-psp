// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.PixelText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.PixelText

extern /* private */ void Monocle_PixelText_set_Width__System_Int32(Monocle_PixelText* this__, int32_t value);
extern /* private */ void Monocle_PixelText_set_Height__System_Int32(Monocle_PixelText* this__, int32_t value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.PixelText

///////////////////////////////////////
// [3] Monocle.PixelText.get_Font()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelText_get_Font_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_PixelText_get_Font_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_PixelFont* Monocle_PixelText_get_Font(Monocle_PixelText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelText_get_Font_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string551__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.PixelText.set_Font(Monocle.PixelFont)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelText_set_Font__Monocle_PixelFont_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_PixelText_set_Font__Monocle_PixelFont_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelText_set_Font__Monocle_PixelFont(Monocle_PixelText* this__, Monocle_PixelFont* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelText_set_Font__Monocle_PixelFont_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string552__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.PixelText.get_Size()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelText_get_Size_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_PixelText_get_Size_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_PixelText_get_Size(Monocle_PixelText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelText_get_Size_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string553__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.PixelText.set_Size(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelText_set_Size__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_PixelText_set_Size__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelText_set_Size__System_Single(Monocle_PixelText* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelText_set_Size__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string554__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.PixelText.get_Text()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelText_get_Text_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_PixelText_get_Text_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_PixelText_get_Text(Monocle_PixelText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelText_get_Text_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string555__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.PixelText.set_Text(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelText_set_Text__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_PixelText_set_Text__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelText_set_Text__System_String(Monocle_PixelText* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelText_set_Text__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string556__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.PixelText.get_Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelText_get_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_PixelText_get_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_PixelText_get_Width(Monocle_PixelText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelText_get_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string557__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.PixelText.set_Width(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelText_set_Width__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelText* stack0_0__;
} Monocle_PixelText_set_Width__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelText_set_Width__System_Int32(Monocle_PixelText* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelText_set_Width__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Width_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.PixelText.get_Height()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelText_get_Height_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_PixelText_get_Height_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_PixelText_get_Height(Monocle_PixelText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelText_get_Height_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string558__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.PixelText.set_Height(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelText_set_Height__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelText* stack0_0__;
} Monocle_PixelText_set_Height__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelText_set_Height__System_Int32(Monocle_PixelText* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelText_set_Height__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Height_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.PixelText..ctor(Monocle.PixelFont,System.String,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelText__ctor__Monocle_PixelFont_System_String_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_PixelText__ctor__Monocle_PixelFont_System_String_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelText__ctor__Monocle_PixelFont_System_String_Microsoft_Xna_Framework_Color(Monocle_PixelText* this__, Monocle_PixelFont* font, System_String* text, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelText__ctor__Monocle_PixelFont_System_String_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string559__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.PixelText.Refresh()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelText_Refresh_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelFontCharacter* pixelFontCharacter;
    Monocle_PixelText* stack0_0__;
    System_Collections_Generic_List_PixelText_Char_* stack0_1__;
    System_String* stack0_4__;
    Monocle_PixelFontSize* stack0_8__;
    Monocle_PixelFontCharacter* stack0_9__;
    Monocle_PixelText* stack1_1__;
    System_String* stack1_2__;
    Monocle_PixelText* stack2_0__;
    Monocle_PixelFontSize* stack2_1__;
    Monocle_PixelFontCharacter* stack2_5__;
    Monocle_MTexture* stack2_6__;
    Monocle_PixelFontCharacter* stack3_0__;
    Monocle_PixelFontCharacter* stack4_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local5___type__;
    const Monocle_PixelText_Char* local5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_7___type__;
    const Monocle_PixelText_Char* stack1_7___value_ptr__;
} Monocle_PixelText_Refresh_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelText_Refresh(Monocle_PixelText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    Microsoft_Xna_Framework_Vector2 zero;
    memset(&zero, 0x00, sizeof zero);
    int32_t i = 0;
    Monocle_PixelText_Char local5__;
    memset(&local5__, 0x00, sizeof local5__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    wchar_t stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    float* stack0_7__;
    float stack0_10__;
    int32_t stack1_0__;
    float stack1_3__;
    float* stack1_4__;
    wchar_t stack1_5__;
    Monocle_PixelText_Char* stack1_6__;
    Monocle_PixelText_Char stack1_7__;
    memset(&stack1_7__, 0, sizeof stack1_7__);
    int32_t stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Rectangle stack2_7__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    int32_t stack4_1__;
    float stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelText_Refresh_EXECUTION_FRAME__ frame__ =
        { NULL, 14, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Monocle_PixelText_Char), NULL, il2c_typeof(Monocle_PixelText_Char), NULL };
    frame__.local5___value_ptr__ = &local5__;
    frame__.stack1_7___value_ptr__ = &stack1_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->dirty = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->characters;
    System_Collections_Generic_List_PixelText_Char__Clear(frame__.stack0_1__);
    stack0_2__ = 0;
    num = stack0_2__;
    stack0_2__ = 1;
    num2 = stack0_2__;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    zero = stack0_3__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_00f3;
IL_0023:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->text;
    stack1_0__ = i;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_4__, stack1_0__);
    stack1_0__ = 10;
    if (stack0_5__ != stack1_0__) goto IL_005a;
    stack0_6__ = &zero;
    stack1_3__ = 0.0f;
    stack0_6__->X = stack1_3__;
    stack0_6__ = &zero;
    stack0_7__ = &stack0_6__->Y;
    stack1_4__ = stack0_7__;
    stack1_3__ = *stack1_4__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->size;
    stack2_2__ = frame__.stack2_1__->LineHeight;
    stack2_3__ = (float)stack2_2__;
    stack1_3__ = stack1_3__ + stack2_3__;
    *stack0_7__ = stack1_3__;
    stack0_2__ = num2;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    num2 = stack0_2__;
IL_005a:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->size;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->text;
    stack2_2__ = i;
    stack1_5__ = System_String_get_Chars__System_Int32(frame__.stack1_2__, stack2_2__);
    frame__.stack0_9__ = Monocle_PixelFontSize_Get__System_Int32(frame__.stack0_8__, (int32_t)stack1_5__);
    frame__.pixelFontCharacter = frame__.stack0_9__;
    frame__.stack0_9__ = frame__.pixelFontCharacter;
    if (frame__.stack0_9__ == NULL) goto IL_00ef;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->characters;
    stack1_6__ = &local5__;
    memset(stack1_6__, 0x00, sizeof(Monocle_PixelText_Char));
    stack1_6__ = &local5__;
    stack2_4__ = zero;
    frame__.stack3_0__ = frame__.pixelFontCharacter;
    stack3_1__ = frame__.stack3_0__->XOffset;
    stack3_2__ = (float)stack3_1__;
    frame__.stack4_0__ = frame__.pixelFontCharacter;
    stack4_1__ = frame__.stack4_0__->YOffset;
    stack4_2__ = (float)stack4_1__;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_3__, stack3_2__, stack4_2__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_3__);
    stack1_6__->Offset = stack2_4__;
    stack1_6__ = &local5__;
    frame__.stack2_5__ = frame__.pixelFontCharacter;
    stack1_6__->CharData = frame__.stack2_5__;
    stack1_6__ = &local5__;
    frame__.stack2_5__ = frame__.pixelFontCharacter;
    frame__.stack2_6__ = frame__.stack2_5__->Texture;
    stack2_7__ = Monocle_MTexture_get_ClipRect(frame__.stack2_6__);
    stack1_6__->Bounds = stack2_7__;
    stack1_7__ = local5__;
    System_Collections_Generic_List_PixelText_Char__Add__Monocle_PixelText_Char(frame__.stack0_1__, stack1_7__);
    stack0_3__ = zero;
    stack0_10__ = stack0_3__.X;
    stack1_0__ = num;
    stack1_3__ = (float)stack1_0__;
    if (!(stack0_10__ > stack1_3__)) goto IL_00dc;
    stack0_3__ = zero;
    stack0_10__ = stack0_3__.X;
    stack0_2__ = (int32_t)stack0_10__;
    num = stack0_2__;
IL_00dc:
    stack0_6__ = &zero;
    stack0_7__ = &stack0_6__->X;
    stack1_4__ = stack0_7__;
    stack1_3__ = *stack1_4__;
    frame__.stack2_5__ = frame__.pixelFontCharacter;
    stack2_2__ = frame__.stack2_5__->XAdvance;
    stack2_3__ = (float)stack2_2__;
    stack1_3__ = stack1_3__ + stack2_3__;
    *stack0_7__ = stack1_3__;
IL_00ef:
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_00f3:
    stack0_2__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->text;
    stack1_0__ = System_String_get_Length(frame__.stack1_2__);
    if (stack0_2__ < stack1_0__) goto IL_0023;
    frame__.stack0_0__ = this__;
    stack1_0__ = num;
    Monocle_PixelText_set_Width__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = num2;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->size;
    stack2_2__ = frame__.stack2_1__->LineHeight;
    stack1_0__ = stack1_0__ * stack2_2__;
    Monocle_PixelText_set_Height__System_Int32(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.PixelText.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_PixelText_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_PixelText* stack0_0__;
    System_Collections_Generic_List_PixelText_Char_* stack0_3__;
    Monocle_PixelFontCharacter* stack0_5__;
    Monocle_MTexture* stack0_6__;
    Monocle_PixelText* stack1_0__;
    System_Collections_Generic_List_PixelText_Char_* stack1_1__;
    Monocle_PixelText* stack2_0__;
    System_Collections_Generic_List_PixelText_Char_* stack2_1__;
    Monocle_PixelText* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const Monocle_PixelText_Char* stack0_4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_2___type__;
    const Monocle_PixelText_Char* stack2_2___value_ptr__;
} Monocle_PixelText_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_PixelText_Render(Monocle_PixelText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    Monocle_PixelText_Char stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Monocle_PixelText_Char stack2_2__;
    memset(&stack2_2__, 0, sizeof stack2_2__);
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Color stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_PixelText_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 9, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Monocle_PixelText_Char), NULL, il2c_typeof(Monocle_PixelText_Char), NULL };
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    frame__.stack2_2___value_ptr__ = &stack2_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->dirty;
    if (stack0_1__ == false) goto IL_000e;
    frame__.stack0_0__ = this__;
    Monocle_PixelText_Refresh(frame__.stack0_0__);
IL_000e:
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_0058;
IL_0012:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->characters;
    stack1_2__ = i;
    stack0_4__ = System_Collections_Generic_List_PixelText_Char__get_Item__System_Int32(frame__.stack0_3__, stack1_2__);
    frame__.stack0_5__ = stack0_4__.CharData;
    frame__.stack0_6__ = frame__.stack0_5__->Texture;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->characters;
    stack3_0__ = i;
    stack2_2__ = System_Collections_Generic_List_PixelText_Char__get_Item__System_Int32(frame__.stack2_1__, stack3_0__);
    stack2_3__ = stack2_2__.Offset;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_3__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack3_1__ = this__;
    stack3_2__ = frame__.stack3_1__->Color;
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_6__, stack1_3__, stack2_3__, stack3_2__);
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_0058:
    stack0_2__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->characters;
    stack1_2__ = System_Collections_Generic_List_PixelText_Char__get_Count(frame__.stack1_1__);
    if (stack0_2__ < stack1_2__) goto IL_0012;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_PixelText_VTABLE_DECL__ Monocle_PixelText_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_PixelText_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Component_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_PixelText, "Monocle.PixelText", IL2C_TYPE_REFERENCE, sizeof(Monocle_PixelText), Monocle_Component, 7, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_PixelText, characters)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_PixelText, font)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_PixelText, size)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_PixelText, text)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_PixelText, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_PixelText, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_PixelText, Microsoft_Xna_Framework_Vector2, Scale)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.PixelText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.PixelText.Char

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_PixelText_Char, "Monocle.PixelText+Char", IL2C_TYPE_VALUE, sizeof(Monocle_PixelText_Char), System_ValueType, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_PixelText_Char, Microsoft_Xna_Framework_Vector2, Offset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_PixelText_Char, CharData)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_PixelText_Char, Microsoft_Xna_Framework_Rectangle, Bounds)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
