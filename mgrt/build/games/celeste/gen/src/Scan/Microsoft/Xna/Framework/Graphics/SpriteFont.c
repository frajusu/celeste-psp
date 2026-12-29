// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.SpriteFont

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.SpriteFont

extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_SpriteFont_MeasureString__Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_REF_Microsoft_Xna_Framework_Vector2_REF(Microsoft_Xna_Framework_Graphics_SpriteFont* this__, Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* text, Microsoft_Xna_Framework_Vector2* size);
extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_SpriteFont_set_Characters__System_Collections_ObjectModel_ReadOnlyCollection_Char_(Microsoft_Xna_Framework_Graphics_SpriteFont* this__, System_Collections_ObjectModel_ReadOnlyCollection_Char_* value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.SpriteFont

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteFont.MeasureString(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteFont_MeasureString__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_1__;
    System_String* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* local0___value_ptr__;
} Microsoft_Xna_Framework_Graphics_SpriteFont_MeasureString__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Graphics_SpriteFont_MeasureString__System_String(Microsoft_Xna_Framework_Graphics_SpriteFont* this__, System_String* text)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource local0__;
    memset(&local0__, 0x00, sizeof local0__);
    Microsoft_Xna_Framework_Vector2 local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* stack1_1__;
    Microsoft_Xna_Framework_Vector2* stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteFont_MeasureString__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource), NULL };
    frame__.local0___value_ptr__ = &local0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &local0__;
    frame__.stack1_0__ = text;
    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource__ctor__System_String(stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = this__;
    stack1_1__ = &local0__;
    stack2_0__ = &local1__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_MeasureString__Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_REF_Microsoft_Xna_Framework_Vector2_REF(frame__.stack0_1__, stack1_1__, stack2_0__);
    stack0_2__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteFont.MeasureString(Microsoft.Xna.Framework.Graphics.SpriteFont+CharacterSource&,Microsoft.Xna.Framework.Vector2&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteFont_MeasureString__Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_REF_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_4__;
    System_Collections_Generic_Dictionary_Char_SpriteFont_Glyph_* stack0_13__;
    System_String* stack0_14__;
    System_ArgumentException* stack0_15__;
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack1_1__;
    System_Collections_Generic_Dictionary_Char_SpriteFont_Glyph_* stack1_2__;
    System_String* stack1_9__;
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack2_0__;
} Microsoft_Xna_Framework_Graphics_SpriteFont_MeasureString__Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_REF_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteFont_MeasureString__Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_REF_Microsoft_Xna_Framework_Vector2_REF(Microsoft_Xna_Framework_Graphics_SpriteFont* this__, Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* text, Microsoft_Xna_Framework_Vector2* size)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_SpriteFont_Glyph_ local0__;
    memset(&local0__, 0x00, sizeof local0__);
    float local1__ = 0.0f;
    float local2__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph local3__;
    memset(&local3__, 0x00, sizeof local3__);
    Microsoft_Xna_Framework_Vector2 local4__;
    memset(&local4__, 0x00, sizeof local4__);
    bool local5__ = false;
    System_Nullable_Char_ local6__;
    memset(&local6__, 0x00, sizeof local6__);
    int32_t local7__ = 0;
    wchar_t local8__ = L'\x0000';
    float local9__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* stack0_0__;
    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    System_Nullable_SpriteFont_Glyph_* stack0_3__;
    System_Nullable_Char_ stack0_5__;
    System_Nullable_Char_* stack0_6__;
    bool stack0_7__;
    float stack0_8__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph stack0_9__;
    Microsoft_Xna_Framework_Vector2 stack0_10__;
    wchar_t stack0_11__;
    float* stack0_12__;
    Microsoft_Xna_Framework_Rectangle stack0_16__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph stack1_3__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* stack1_4__;
    int32_t stack1_5__;
    float stack1_6__;
    float* stack1_7__;
    wchar_t stack1_8__;
    System_Nullable_Char_ stack2_1__;
    System_Nullable_Char_* stack2_2__;
    wchar_t stack2_3__;
    float stack2_4__;
    int32_t stack2_5__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph* stack2_6__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph stack2_7__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteFont_MeasureString__Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_REF_Microsoft_Xna_Framework_Vector2_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = text;
    stack0_1__ = stack0_0__->Length;
    if (stack0_1__ != 0) goto IL_0014;
    stack0_2__ = size;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    *stack0_2__ = stack1_0__;
    il2c_return_unlink(&frame__);
IL_0014:
    stack0_3__ = &local0__;
    memset(stack0_3__, 0x00, sizeof(System_Nullable_SpriteFont_Glyph_));
    frame__.stack0_4__ = this__;
    stack0_5__ = Microsoft_Xna_Framework_Graphics_SpriteFont_get_DefaultCharacter(frame__.stack0_4__);
    local6__ = stack0_5__;
    stack0_6__ = &local6__;
    stack0_7__ = System_Nullable_Char__get_HasValue(stack0_6__);
    if (stack0_7__ == false) goto IL_004e;
    stack0_3__ = &local0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_glyphs;
    frame__.stack2_0__ = this__;
    stack2_1__ = Microsoft_Xna_Framework_Graphics_SpriteFont_get_DefaultCharacter(frame__.stack2_0__);
    local6__ = stack2_1__;
    stack2_2__ = &local6__;
    stack2_3__ = System_Nullable_Char__get_Value(stack2_2__);
    stack1_3__ = System_Collections_Generic_Dictionary_Char_SpriteFont_Glyph__get_Item__System_Char(frame__.stack1_2__, stack2_3__);
    System_Nullable_SpriteFont_Glyph___ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph(stack0_3__, stack1_3__);
IL_004e:
    stack0_8__ = 0.0f;
    local1__ = stack0_8__;
    frame__.stack0_4__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Graphics_SpriteFont_get_LineSpacing(frame__.stack0_4__);
    stack0_8__ = (float)stack0_1__;
    local2__ = stack0_8__;
    stack0_9__ = *Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_Empty_REF__;
    local3__ = stack0_9__;
    stack0_10__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    local4__ = stack0_10__;
    stack0_1__ = 1;
    local5__ = (bool)stack0_1__;
    stack0_1__ = 0;
    local7__ = stack0_1__;
    goto IL_018b;
IL_0074:
    stack0_0__ = text;
    stack1_5__ = local7__;
    stack0_11__ = Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_get_Item__System_Int32(stack0_0__, stack1_5__);
    local8__ = stack0_11__;
    stack0_11__ = local8__;
    stack1_5__ = 13;
    if (stack0_11__ == stack1_5__) goto IL_0185;
    stack0_11__ = local8__;
    stack1_5__ = 10;
    if (stack0_11__ != stack1_5__) goto IL_00bb;
    frame__.stack0_4__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Graphics_SpriteFont_get_LineSpacing(frame__.stack0_4__);
    stack0_8__ = (float)stack0_1__;
    local2__ = stack0_8__;
    stack0_2__ = &local4__;
    stack1_6__ = 0.0f;
    stack0_2__->X = stack1_6__;
    stack0_2__ = &local4__;
    stack0_12__ = &stack0_2__->Y;
    stack1_7__ = stack0_12__;
    stack1_6__ = *stack1_7__;
    frame__.stack2_0__ = this__;
    stack2_5__ = Microsoft_Xna_Framework_Graphics_SpriteFont_get_LineSpacing(frame__.stack2_0__);
    stack2_4__ = (float)stack2_5__;
    stack1_6__ = stack1_6__ + stack2_4__;
    *stack0_12__ = stack1_6__;
    stack0_1__ = 1;
    local5__ = (bool)stack0_1__;
    goto IL_0185;
IL_00bb:
    frame__.stack0_4__ = this__;
    frame__.stack0_13__ = frame__.stack0_4__->_glyphs;
    stack1_8__ = local8__;
    stack2_6__ = &local3__;
    stack0_7__ = System_Collections_Generic_Dictionary_Char_SpriteFont_Glyph__TryGetValue__System_Char_Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_REF(frame__.stack0_13__, stack1_8__, stack2_6__);
    if (stack0_7__ != false) goto IL_00ed;
    stack0_3__ = &local0__;
    stack0_7__ = System_Nullable_SpriteFont_Glyph__get_HasValue(stack0_3__);
    if (stack0_7__ != false) goto IL_00e5;
    frame__.stack0_14__ = Scan_string5917__;
    frame__.stack1_9__ = Scan_string5806__;
    frame__.stack0_15__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String_System_String(frame__.stack0_15__, frame__.stack0_14__, frame__.stack1_9__);
    il2c_throw(frame__.stack0_15__);
IL_00e5:
    stack0_3__ = &local0__;
    stack0_9__ = System_Nullable_SpriteFont_Glyph__get_Value(stack0_3__);
    local3__ = stack0_9__;
IL_00ed:
    stack0_7__ = local5__;
    if (stack0_7__ == false) goto IL_010d;
    stack0_2__ = &local4__;
    stack1_3__ = local3__;
    stack1_6__ = stack1_3__.LeftSideBearing;
    stack2_4__ = 0.0f;
    stack1_6__ = System_Math_Max__System_Single_System_Single(stack1_6__, stack2_4__);
    stack0_2__->X = stack1_6__;
    stack0_1__ = 0;
    local5__ = (bool)stack0_1__;
    goto IL_0125;
IL_010d:
    stack0_2__ = &local4__;
    stack0_12__ = &stack0_2__->X;
    stack1_7__ = stack0_12__;
    stack1_6__ = *stack1_7__;
    frame__.stack2_0__ = this__;
    stack2_4__ = Microsoft_Xna_Framework_Graphics_SpriteFont_get_Spacing(frame__.stack2_0__);
    stack3_0__ = local3__;
    stack3_1__ = stack3_0__.LeftSideBearing;
    stack2_4__ = stack2_4__ + stack3_1__;
    stack1_6__ = stack1_6__ + stack2_4__;
    *stack0_12__ = stack1_6__;
IL_0125:
    stack0_2__ = &local4__;
    stack0_12__ = &stack0_2__->X;
    stack1_7__ = stack0_12__;
    stack1_6__ = *stack1_7__;
    stack2_7__ = local3__;
    stack2_4__ = stack2_7__.Width;
    stack1_6__ = stack1_6__ + stack2_4__;
    *stack0_12__ = stack1_6__;
    stack0_10__ = local4__;
    stack0_8__ = stack0_10__.X;
    stack1_3__ = local3__;
    stack1_6__ = stack1_3__.RightSideBearing;
    stack2_4__ = 0.0f;
    stack1_6__ = System_Math_Max__System_Single_System_Single(stack1_6__, stack2_4__);
    stack0_8__ = stack0_8__ + stack1_6__;
    local9__ = stack0_8__;
    stack0_8__ = local9__;
    stack1_6__ = local1__;
    if (!(stack0_8__ > stack1_6__)) goto IL_0158;
    stack0_8__ = local9__;
    local1__ = stack0_8__;
IL_0158:
    stack0_2__ = &local4__;
    stack0_12__ = &stack0_2__->X;
    stack1_7__ = stack0_12__;
    stack1_6__ = *stack1_7__;
    stack2_7__ = local3__;
    stack2_4__ = stack2_7__.RightSideBearing;
    stack1_6__ = stack1_6__ + stack2_4__;
    *stack0_12__ = stack1_6__;
    stack0_9__ = local3__;
    stack0_16__ = stack0_9__.Cropping;
    stack0_1__ = stack0_16__.Height;
    stack0_8__ = (float)stack0_1__;
    stack1_6__ = local2__;
    if (!(stack0_8__ > stack1_6__)) goto IL_0185;
    stack0_9__ = local3__;
    stack0_16__ = stack0_9__.Cropping;
    stack0_1__ = stack0_16__.Height;
    stack0_8__ = (float)stack0_1__;
    local2__ = stack0_8__;
IL_0185:
    stack0_1__ = local7__;
    stack1_5__ = 1;
    stack0_1__ = stack0_1__ + stack1_5__;
    local7__ = stack0_1__;
IL_018b:
    stack0_1__ = local7__;
    stack1_4__ = text;
    stack1_5__ = stack1_4__->Length;
    if (stack0_1__ < stack1_5__) goto IL_0074;
    stack0_2__ = size;
    stack1_6__ = local1__;
    stack0_2__->X = stack1_6__;
    stack0_2__ = size;
    stack1_0__ = local4__;
    stack1_6__ = stack1_0__.Y;
    stack2_4__ = local2__;
    stack1_6__ = stack1_6__ + stack2_4__;
    stack0_2__->Y = stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteFont.DrawInto(Microsoft.Xna.Framework.Graphics.SpriteBatch,Microsoft.Xna.Framework.Graphics.SpriteFont+CharacterSource&,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Single,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Graphics.SpriteEffects,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteFont_DrawInto__Microsoft_Xna_Framework_Graphics_SpriteBatch_Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_4__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_13__;
    System_Collections_Generic_Dictionary_Char_SpriteFont_Glyph_* stack0_16__;
    System_String* stack0_17__;
    System_ArgumentException* stack0_18__;
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack1_6__;
    System_Collections_Generic_Dictionary_Char_SpriteFont_Glyph_* stack1_8__;
    System_String* stack1_11__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_12__;
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack2_4__;
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack3_3__;
} Microsoft_Xna_Framework_Graphics_SpriteFont_DrawInto__Microsoft_Xna_Framework_Graphics_SpriteBatch_Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteFont_DrawInto__Microsoft_Xna_Framework_Graphics_SpriteBatch_Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(Microsoft_Xna_Framework_Graphics_SpriteFont* this__, Microsoft_Xna_Framework_Graphics_SpriteBatch* spriteBatch, Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float rotation, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Graphics_SpriteEffects effect, float depth)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local0__;
    memset(&local0__, 0x00, sizeof local0__);
    bool local1__ = false;
    bool local2__ = false;
    Microsoft_Xna_Framework_Matrix local3__;
    memset(&local3__, 0x00, sizeof local3__);
    Microsoft_Xna_Framework_Matrix local4__;
    memset(&local4__, 0x00, sizeof local4__);
    System_Nullable_SpriteFont_Glyph_ local5__;
    memset(&local5__, 0x00, sizeof local5__);
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph local6__;
    memset(&local6__, 0x00, sizeof local6__);
    Microsoft_Xna_Framework_Vector2 local7__;
    memset(&local7__, 0x00, sizeof local7__);
    bool local8__ = false;
    Microsoft_Xna_Framework_Vector2 local9__;
    memset(&local9__, 0x00, sizeof local9__);
    System_Nullable_Char_ local10__;
    memset(&local10__, 0x00, sizeof local10__);
    int32_t local11__ = 0;
    wchar_t local12__ = L'\x0000';
    Microsoft_Xna_Framework_Vector2 local13__;
    memset(&local13__, 0x00, sizeof local13__);
    Microsoft_Xna_Framework_Vector4 local14__;
    memset(&local14__, 0x00, sizeof local14__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteEffects stack0_1__;
    int32_t stack0_2__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float* stack0_6__;
    float stack0_7__;
    Microsoft_Xna_Framework_Matrix* stack0_8__;
    System_Nullable_SpriteFont_Glyph_* stack0_9__;
    System_Nullable_Char_ stack0_10__;
    System_Nullable_Char_* stack0_11__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph stack0_12__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* stack0_14__;
    wchar_t stack0_15__;
    Microsoft_Xna_Framework_Vector4* stack0_19__;
    int32_t stack1_0__;
    bool stack1_1__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* stack1_2__;
    float* stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Microsoft_Xna_Framework_Matrix* stack1_7__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph stack1_9__;
    wchar_t stack1_10__;
    Microsoft_Xna_Framework_Vector2* stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Matrix* stack2_3__;
    System_Nullable_Char_ stack2_5__;
    System_Nullable_Char_* stack2_6__;
    wchar_t stack2_7__;
    int32_t stack2_8__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph* stack2_9__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph stack2_10__;
    Microsoft_Xna_Framework_Rectangle stack2_11__;
    Microsoft_Xna_Framework_Vector4 stack2_12__;
    Microsoft_Xna_Framework_Matrix* stack3_0__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph stack3_1__;
    float stack3_2__;
    int32_t stack3_4__;
    Microsoft_Xna_Framework_Rectangle stack3_5__;
    System_Nullable_Rectangle_ stack3_6__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph stack4_2__;
    Microsoft_Xna_Framework_Rectangle stack4_3__;
    int32_t stack4_4__;
    Microsoft_Xna_Framework_Color stack4_5__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    float stack5_1__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;
    Microsoft_Xna_Framework_Graphics_SpriteEffects stack7_0__;
    float stack8_0__;
    int32_t stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteFont_DrawInto__Microsoft_Xna_Framework_Graphics_SpriteBatch_Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    local0__ = stack0_0__;
    stack0_1__ = effect;
    stack1_0__ = 2;
    stack0_2__ = stack0_1__ & stack1_0__;
    stack1_0__ = 2;
    stack0_2__ = (int32_t)stack0_2__ == (int32_t)stack1_0__;
    local1__ = (bool)stack0_2__;
    stack0_1__ = effect;
    stack1_0__ = 1;
    stack0_2__ = stack0_1__ & stack1_0__;
    stack1_0__ = 1;
    stack0_2__ = (int32_t)stack0_2__ == (int32_t)stack1_0__;
    local2__ = (bool)stack0_2__;
    stack0_3__ = local1__;
    stack1_1__ = local2__;
    stack0_2__ = stack0_3__ | stack1_1__;
    if (stack0_2__ == 0) goto IL_006f;
    frame__.stack0_4__ = this__;
    stack1_2__ = text;
    stack2_0__ = &local9__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_MeasureString__Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_REF_Microsoft_Xna_Framework_Vector2_REF(frame__.stack0_4__, stack1_2__, stack2_0__);
    stack0_3__ = local2__;
    if (stack0_3__ == false) goto IL_0046;
    stack0_5__ = &origin;
    stack0_6__ = &stack0_5__->X;
    stack1_3__ = stack0_6__;
    stack1_4__ = *stack1_3__;
    stack2_1__ = -1.0f;
    stack1_4__ = stack1_4__ * stack2_1__;
    *stack0_6__ = stack1_4__;
    stack0_5__ = &local0__;
    stack1_5__ = local9__;
    stack1_4__ = stack1_5__.X;
    stack1_4__ = -stack1_4__;
    stack0_5__->X = stack1_4__;
IL_0046:
    stack0_3__ = local1__;
    if (stack0_3__ == false) goto IL_006f;
    stack0_5__ = &origin;
    stack0_6__ = &stack0_5__->Y;
    stack1_3__ = stack0_6__;
    stack1_4__ = *stack1_3__;
    stack2_1__ = -1.0f;
    stack1_4__ = stack1_4__ * stack2_1__;
    *stack0_6__ = stack1_4__;
    stack0_5__ = &local0__;
    frame__.stack1_6__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Graphics_SpriteFont_get_LineSpacing(frame__.stack1_6__);
    stack1_4__ = (float)stack1_0__;
    stack2_2__ = local9__;
    stack2_1__ = stack2_2__.Y;
    stack1_4__ = stack1_4__ - stack2_1__;
    stack0_5__->Y = stack1_4__;
IL_006f:
    stack0_0__ = origin;
    stack0_7__ = stack0_0__.X;
    stack0_7__ = -stack0_7__;
    stack1_5__ = origin;
    stack1_4__ = stack1_5__.Y;
    stack1_4__ = -stack1_4__;
    stack2_1__ = 0.0f;
    stack3_0__ = &local3__;
    Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_REF(stack0_7__, stack1_4__, stack2_1__, stack3_0__);
    stack0_3__ = local2__;
    if (stack0_3__ != false) goto IL_0097;
    stack0_0__ = scale;
    stack0_7__ = stack0_0__.X;
    goto IL_009f;
IL_0097:
    stack0_0__ = scale;
    stack0_7__ = stack0_0__.X;
    stack0_7__ = -stack0_7__;
IL_009f:
    stack1_1__ = local1__;
    if (stack1_1__ != false) goto IL_00ab;
    stack1_5__ = scale;
    stack1_4__ = stack1_5__.Y;
    goto IL_00b3;
IL_00ab:
    stack1_5__ = scale;
    stack1_4__ = stack1_5__.Y;
    stack1_4__ = -stack1_4__;
IL_00b3:
    stack2_1__ = 1.0f;
    stack3_0__ = &local4__;
    Microsoft_Xna_Framework_Matrix_CreateScale__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_REF(stack0_7__, stack1_4__, stack2_1__, stack3_0__);
    stack0_8__ = &local3__;
    stack1_7__ = &local4__;
    stack2_3__ = &local3__;
    Microsoft_Xna_Framework_Matrix_Multiply__Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Matrix_REF(stack0_8__, stack1_7__, stack2_3__);
    stack0_0__ = local0__;
    stack0_7__ = stack0_0__.X;
    stack1_5__ = local0__;
    stack1_4__ = stack1_5__.Y;
    stack2_1__ = 0.0f;
    stack3_0__ = &local4__;
    Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_REF(stack0_7__, stack1_4__, stack2_1__, stack3_0__);
    stack0_8__ = &local4__;
    stack1_7__ = &local3__;
    stack2_3__ = &local3__;
    Microsoft_Xna_Framework_Matrix_Multiply__Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Matrix_REF(stack0_8__, stack1_7__, stack2_3__);
    stack0_7__ = rotation;
    stack1_7__ = &local4__;
    Microsoft_Xna_Framework_Matrix_CreateRotationZ__System_Single_Microsoft_Xna_Framework_Matrix_REF(stack0_7__, stack1_7__);
    stack0_8__ = &local3__;
    stack1_7__ = &local4__;
    stack2_3__ = &local3__;
    Microsoft_Xna_Framework_Matrix_Multiply__Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Matrix_REF(stack0_8__, stack1_7__, stack2_3__);
    stack0_0__ = position;
    stack0_7__ = stack0_0__.X;
    stack1_5__ = position;
    stack1_4__ = stack1_5__.Y;
    stack2_1__ = 0.0f;
    stack3_0__ = &local4__;
    Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_REF(stack0_7__, stack1_4__, stack2_1__, stack3_0__);
    stack0_8__ = &local3__;
    stack1_7__ = &local4__;
    stack2_3__ = &local3__;
    Microsoft_Xna_Framework_Matrix_Multiply__Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Matrix_REF(stack0_8__, stack1_7__, stack2_3__);
    stack0_9__ = &local5__;
    memset(stack0_9__, 0x00, sizeof(System_Nullable_SpriteFont_Glyph_));
    frame__.stack0_4__ = this__;
    stack0_10__ = Microsoft_Xna_Framework_Graphics_SpriteFont_get_DefaultCharacter(frame__.stack0_4__);
    local10__ = stack0_10__;
    stack0_11__ = &local10__;
    stack0_3__ = System_Nullable_Char__get_HasValue(stack0_11__);
    if (stack0_3__ == false) goto IL_015e;
    stack0_9__ = &local5__;
    frame__.stack1_6__ = this__;
    frame__.stack1_8__ = frame__.stack1_6__->_glyphs;
    frame__.stack2_4__ = this__;
    stack2_5__ = Microsoft_Xna_Framework_Graphics_SpriteFont_get_DefaultCharacter(frame__.stack2_4__);
    local10__ = stack2_5__;
    stack2_6__ = &local10__;
    stack2_7__ = System_Nullable_Char__get_Value(stack2_6__);
    stack1_9__ = System_Collections_Generic_Dictionary_Char_SpriteFont_Glyph__get_Item__System_Char(frame__.stack1_8__, stack2_7__);
    System_Nullable_SpriteFont_Glyph___ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph(stack0_9__, stack1_9__);
IL_015e:
    stack0_12__ = *Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_Empty_REF__;
    local6__ = stack0_12__;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    local7__ = stack0_0__;
    stack0_2__ = 1;
    local8__ = (bool)stack0_2__;
    stack0_2__ = 0;
    local11__ = stack0_2__;
    goto IL_0326;
IL_0177:
    stack0_14__ = text;
    stack1_0__ = local11__;
    stack0_15__ = Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_get_Item__System_Int32(stack0_14__, stack1_0__);
    local12__ = stack0_15__;
    stack0_15__ = local12__;
    stack1_0__ = 13;
    if (stack0_15__ == stack1_0__) goto IL_0320;
    stack0_15__ = local12__;
    stack1_0__ = 10;
    if (stack0_15__ != stack1_0__) goto IL_01b6;
    stack0_5__ = &local7__;
    stack1_4__ = 0.0f;
    stack0_5__->X = stack1_4__;
    stack0_5__ = &local7__;
    stack0_6__ = &stack0_5__->Y;
    stack1_3__ = stack0_6__;
    stack1_4__ = *stack1_3__;
    frame__.stack2_4__ = this__;
    stack2_8__ = Microsoft_Xna_Framework_Graphics_SpriteFont_get_LineSpacing(frame__.stack2_4__);
    stack2_1__ = (float)stack2_8__;
    stack1_4__ = stack1_4__ + stack2_1__;
    *stack0_6__ = stack1_4__;
    stack0_2__ = 1;
    local8__ = (bool)stack0_2__;
    goto IL_0320;
IL_01b6:
    frame__.stack0_4__ = this__;
    frame__.stack0_16__ = frame__.stack0_4__->_glyphs;
    stack1_10__ = local12__;
    stack2_9__ = &local6__;
    stack0_3__ = System_Collections_Generic_Dictionary_Char_SpriteFont_Glyph__TryGetValue__System_Char_Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_REF(frame__.stack0_16__, stack1_10__, stack2_9__);
    if (stack0_3__ != false) goto IL_01e9;
    stack0_9__ = &local5__;
    stack0_3__ = System_Nullable_SpriteFont_Glyph__get_HasValue(stack0_9__);
    if (stack0_3__ != false) goto IL_01e0;
    frame__.stack0_17__ = Scan_string5917__;
    frame__.stack1_11__ = Scan_string5806__;
    frame__.stack0_18__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String_System_String(frame__.stack0_18__, frame__.stack0_17__, frame__.stack1_11__);
    il2c_throw(frame__.stack0_18__);
IL_01e0:
    stack0_9__ = &local5__;
    stack0_12__ = System_Nullable_SpriteFont_Glyph__get_Value(stack0_9__);
    local6__ = stack0_12__;
IL_01e9:
    stack0_3__ = local8__;
    if (stack0_3__ == false) goto IL_020a;
    stack0_5__ = &local7__;
    stack1_9__ = local6__;
    stack1_4__ = stack1_9__.LeftSideBearing;
    stack2_1__ = 0.0f;
    stack1_4__ = System_Math_Max__System_Single_System_Single(stack1_4__, stack2_1__);
    stack0_5__->X = stack1_4__;
    stack0_2__ = 0;
    local8__ = (bool)stack0_2__;
    goto IL_0223;
IL_020a:
    stack0_5__ = &local7__;
    stack0_6__ = &stack0_5__->X;
    stack1_3__ = stack0_6__;
    stack1_4__ = *stack1_3__;
    frame__.stack2_4__ = this__;
    stack2_1__ = Microsoft_Xna_Framework_Graphics_SpriteFont_get_Spacing(frame__.stack2_4__);
    stack3_1__ = local6__;
    stack3_2__ = stack3_1__.LeftSideBearing;
    stack2_1__ = stack2_1__ + stack3_2__;
    stack1_4__ = stack1_4__ + stack2_1__;
    *stack0_6__ = stack1_4__;
IL_0223:
    stack0_0__ = local7__;
    local13__ = stack0_0__;
    stack0_3__ = local2__;
    if (stack0_3__ == false) goto IL_0242;
    stack0_5__ = &local13__;
    stack0_6__ = &stack0_5__->X;
    stack1_3__ = stack0_6__;
    stack1_4__ = *stack1_3__;
    stack2_10__ = local6__;
    stack2_11__ = stack2_10__.BoundsInTexture;
    stack2_8__ = stack2_11__.Width;
    stack2_1__ = (float)stack2_8__;
    stack1_4__ = stack1_4__ + stack2_1__;
    *stack0_6__ = stack1_4__;
IL_0242:
    stack0_5__ = &local13__;
    stack0_6__ = &stack0_5__->X;
    stack1_3__ = stack0_6__;
    stack1_4__ = *stack1_3__;
    stack2_10__ = local6__;
    stack2_11__ = stack2_10__.Cropping;
    stack2_8__ = stack2_11__.X;
    stack2_1__ = (float)stack2_8__;
    stack1_4__ = stack1_4__ + stack2_1__;
    *stack0_6__ = stack1_4__;
    stack0_3__ = local1__;
    if (stack0_3__ == false) goto IL_027c;
    stack0_5__ = &local13__;
    stack0_6__ = &stack0_5__->Y;
    stack1_3__ = stack0_6__;
    stack1_4__ = *stack1_3__;
    stack2_10__ = local6__;
    stack2_11__ = stack2_10__.BoundsInTexture;
    stack2_8__ = stack2_11__.Height;
    frame__.stack3_3__ = this__;
    stack3_4__ = Microsoft_Xna_Framework_Graphics_SpriteFont_get_LineSpacing(frame__.stack3_3__);
    stack2_8__ = stack2_8__ - stack3_4__;
    stack2_1__ = (float)stack2_8__;
    stack1_4__ = stack1_4__ + stack2_1__;
    *stack0_6__ = stack1_4__;
IL_027c:
    stack0_5__ = &local13__;
    stack0_6__ = &stack0_5__->Y;
    stack1_3__ = stack0_6__;
    stack1_4__ = *stack1_3__;
    stack2_10__ = local6__;
    stack2_11__ = stack2_10__.Cropping;
    stack2_8__ = stack2_11__.Y;
    stack2_1__ = (float)stack2_8__;
    stack1_4__ = stack1_4__ + stack2_1__;
    *stack0_6__ = stack1_4__;
    stack0_5__ = &local13__;
    stack1_7__ = &local3__;
    stack2_0__ = &local13__;
    Microsoft_Xna_Framework_Vector2_Transform__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Vector2_REF(stack0_5__, stack1_7__, stack2_0__);
    stack0_19__ = &local14__;
    stack1_5__ = local13__;
    stack1_4__ = stack1_5__.X;
    stack2_2__ = local13__;
    stack2_1__ = stack2_2__.Y;
    stack3_1__ = local6__;
    stack3_5__ = stack3_1__.BoundsInTexture;
    stack3_4__ = stack3_5__.Width;
    stack3_2__ = (float)stack3_4__;
    stack4_0__ = scale;
    stack4_1__ = stack4_0__.X;
    stack3_2__ = stack3_2__ * stack4_1__;
    stack4_2__ = local6__;
    stack4_3__ = stack4_2__.BoundsInTexture;
    stack4_4__ = stack4_3__.Height;
    stack4_1__ = (float)stack4_4__;
    stack5_0__ = scale;
    stack5_1__ = stack5_0__.Y;
    stack4_1__ = stack4_1__ * stack5_1__;
    Microsoft_Xna_Framework_Vector4__ctor__System_Single_System_Single_System_Single_System_Single(stack0_19__, stack1_4__, stack2_1__, stack3_2__, stack4_1__);
    frame__.stack0_13__ = spriteBatch;
    frame__.stack1_6__ = this__;
    frame__.stack1_12__ = frame__.stack1_6__->_texture;
    stack2_12__ = local14__;
    stack3_1__ = local6__;
    stack3_5__ = stack3_1__.BoundsInTexture;
    memset(&stack3_6__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_6__, stack3_5__);
    stack4_5__ = color;
    stack5_1__ = rotation;
    stack6_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack7_0__ = effect;
    stack8_0__ = depth;
    stack9_0__ = 0;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawInternal__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector4_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Boolean(frame__.stack0_13__, frame__.stack1_12__, stack2_12__, stack3_6__, stack4_5__, stack5_1__, stack6_0__, stack7_0__, stack8_0__, (bool)stack9_0__);
    stack0_5__ = &local7__;
    stack0_6__ = &stack0_5__->X;
    stack1_3__ = stack0_6__;
    stack1_4__ = *stack1_3__;
    stack2_10__ = local6__;
    stack2_1__ = stack2_10__.Width;
    stack3_1__ = local6__;
    stack3_2__ = stack3_1__.RightSideBearing;
    stack2_1__ = stack2_1__ + stack3_2__;
    stack1_4__ = stack1_4__ + stack2_1__;
    *stack0_6__ = stack1_4__;
IL_0320:
    stack0_2__ = local11__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local11__ = stack0_2__;
IL_0326:
    stack0_2__ = local11__;
    stack1_2__ = text;
    stack1_0__ = stack1_2__->Length;
    if (stack0_2__ < stack1_0__) goto IL_0177;
    frame__.stack0_13__ = spriteBatch;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_FlushIfNeeded(frame__.stack0_13__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteFont.get_DefaultCharacter()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteFont_get_DefaultCharacter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SpriteFont_get_DefaultCharacter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Nullable_Char_ Microsoft_Xna_Framework_Graphics_SpriteFont_get_DefaultCharacter(Microsoft_Xna_Framework_Graphics_SpriteFont* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Char_ stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteFont_get_DefaultCharacter_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_DefaultCharacter_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteFont.get_LineSpacing()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteFont_get_LineSpacing_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SpriteFont_get_LineSpacing_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Graphics_SpriteFont_get_LineSpacing(Microsoft_Xna_Framework_Graphics_SpriteFont* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteFont_get_LineSpacing_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_LineSpacing_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteFont.get_Spacing()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteFont_get_Spacing_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SpriteFont_get_Spacing_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Graphics_SpriteFont_get_Spacing(Microsoft_Xna_Framework_Graphics_SpriteFont* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteFont_get_Spacing_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Spacing_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteFont..ctor(Microsoft.Xna.Framework.Graphics.Texture2D,System.Collections.Generic.List(Rectangle),System.Collections.Generic.List(Rectangle),System.Collections.Generic.List(Char),System.Int32,System.Single,System.Collections.Generic.List(Vector3),System.Nullable(Char))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteFont__ctor__Microsoft_Xna_Framework_Graphics_Texture2D_System_Collections_Generic_List_Rectangle__System_Collections_Generic_List_Rectangle__System_Collections_Generic_List_Char__System_Int32_System_Single_System_Collections_Generic_List_Vector3__System_Nullable_Char__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_0__;
    System_Collections_Generic_Dictionary_Char_SpriteFont_Glyph_* stack0_4__;
    System_Collections_Generic_List_Char_* stack1_0__;
    System_Collections_ObjectModel_ReadOnlyCollection_Char_* stack1_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_2__;
    System_Collections_Generic_Dictionary_Char_SpriteFont_Glyph_* stack1_6__;
    System_Collections_Generic_List_Rectangle_* stack1_7__;
    System_Collections_Generic_List_Vector3_* stack1_10__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer* stack2_0__;
    System_Collections_Generic_List_Vector3_* stack2_2__;
} Microsoft_Xna_Framework_Graphics_SpriteFont__ctor__Microsoft_Xna_Framework_Graphics_Texture2D_System_Collections_Generic_List_Rectangle__System_Collections_Generic_List_Rectangle__System_Collections_Generic_List_Char__System_Int32_System_Single_System_Collections_Generic_List_Vector3__System_Nullable_Char__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteFont__ctor__Microsoft_Xna_Framework_Graphics_Texture2D_System_Collections_Generic_List_Rectangle__System_Collections_Generic_List_Rectangle__System_Collections_Generic_List_Char__System_Int32_System_Single_System_Collections_Generic_List_Vector3__System_Nullable_Char_(Microsoft_Xna_Framework_Graphics_SpriteFont* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, System_Collections_Generic_List_Rectangle_* glyphBounds, System_Collections_Generic_List_Rectangle_* cropping, System_Collections_Generic_List_Char_* characters, int32_t lineSpacing, float spacing, System_Collections_Generic_List_Vector3_* kerning, System_Nullable_Char_ defaultCharacter)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph local1__;
    memset(&local1__, 0x00, sizeof local1__);
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph stack0_3__;
    int32_t stack1_3__;
    float stack1_4__;
    System_Nullable_Char_ stack1_5__;
    Microsoft_Xna_Framework_Rectangle stack1_8__;
    wchar_t stack1_9__;
    Microsoft_Xna_Framework_Vector3 stack1_11__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph stack1_12__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector3 stack2_3__;
    float stack2_4__;
    Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph stack2_5__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteFont__ctor__Microsoft_Xna_Framework_Graphics_Texture2D_System_Collections_Generic_List_Rectangle__System_Collections_Generic_List_Rectangle__System_Collections_Generic_List_Char__System_Int32_System_Single_System_Collections_Generic_List_Vector3__System_Nullable_Char__EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = characters;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_ObjectModel_ReadOnlyCollection_Char_);
    System_Collections_ObjectModel_ReadOnlyCollection_Char___ctor__System_Collections_Generic_IList_Char_(frame__.stack1_1__, il2c_cast_to_interface(System_Collections_Generic_IList_Char_, System_Collections_Generic_List_Char_, frame__.stack1_0__));
    Microsoft_Xna_Framework_Graphics_SpriteFont_set_Characters__System_Collections_ObjectModel_ReadOnlyCollection_Char_(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = texture;
    frame__.stack0_0__->_texture = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = lineSpacing;
    Microsoft_Xna_Framework_Graphics_SpriteFont_set_LineSpacing__System_Int32(frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = spacing;
    Microsoft_Xna_Framework_Graphics_SpriteFont_set_Spacing__System_Single(frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_5__ = defaultCharacter;
    Microsoft_Xna_Framework_Graphics_SpriteFont_set_DefaultCharacter__System_Nullable_Char_(frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = characters;
    stack1_3__ = System_Collections_Generic_List_Char__get_Count(frame__.stack1_0__);
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer_Default_REF__;
    frame__.stack1_6__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_Char_SpriteFont_Glyph_);
    System_Collections_Generic_Dictionary_Char_SpriteFont_Glyph___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_Char_(frame__.stack1_6__, stack1_3__, il2c_cast_to_interface(System_Collections_Generic_IEqualityComparer_Char_, Microsoft_Xna_Framework_Graphics_SpriteFont_CharComparer, frame__.stack2_0__));
    frame__.stack0_0__->_glyphs = frame__.stack1_6__;
    stack0_1__ = 0;
    local0__ = stack0_1__;
    goto IL_0107;
IL_0050:
    stack0_2__ = &local2__;
    memset(stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph));
    stack0_2__ = &local2__;
    frame__.stack1_7__ = glyphBounds;
    stack2_1__ = local0__;
    stack1_8__ = System_Collections_Generic_List_Rectangle__get_Item__System_Int32(frame__.stack1_7__, stack2_1__);
    stack0_2__->BoundsInTexture = stack1_8__;
    stack0_2__ = &local2__;
    frame__.stack1_7__ = cropping;
    stack2_1__ = local0__;
    stack1_8__ = System_Collections_Generic_List_Rectangle__get_Item__System_Int32(frame__.stack1_7__, stack2_1__);
    stack0_2__->Cropping = stack1_8__;
    stack0_2__ = &local2__;
    frame__.stack1_0__ = characters;
    stack2_1__ = local0__;
    stack1_9__ = System_Collections_Generic_List_Char__get_Item__System_Int32(frame__.stack1_0__, stack2_1__);
    stack0_2__->Character = stack1_9__;
    stack0_2__ = &local2__;
    frame__.stack1_10__ = kerning;
    stack2_1__ = local0__;
    stack1_11__ = System_Collections_Generic_List_Vector3__get_Item__System_Int32(frame__.stack1_10__, stack2_1__);
    stack1_4__ = stack1_11__.X;
    stack0_2__->LeftSideBearing = stack1_4__;
    stack0_2__ = &local2__;
    frame__.stack1_10__ = kerning;
    stack2_1__ = local0__;
    stack1_11__ = System_Collections_Generic_List_Vector3__get_Item__System_Int32(frame__.stack1_10__, stack2_1__);
    stack1_4__ = stack1_11__.Y;
    stack0_2__->Width = stack1_4__;
    stack0_2__ = &local2__;
    frame__.stack1_10__ = kerning;
    stack2_1__ = local0__;
    stack1_11__ = System_Collections_Generic_List_Vector3__get_Item__System_Int32(frame__.stack1_10__, stack2_1__);
    stack1_4__ = stack1_11__.Z;
    stack0_2__->RightSideBearing = stack1_4__;
    stack0_2__ = &local2__;
    frame__.stack1_10__ = kerning;
    stack2_1__ = local0__;
    stack1_11__ = System_Collections_Generic_List_Vector3__get_Item__System_Int32(frame__.stack1_10__, stack2_1__);
    stack1_4__ = stack1_11__.X;
    frame__.stack2_2__ = kerning;
    stack3_0__ = local0__;
    stack2_3__ = System_Collections_Generic_List_Vector3__get_Item__System_Int32(frame__.stack2_2__, stack3_0__);
    stack2_4__ = stack2_3__.Y;
    stack1_4__ = stack1_4__ + stack2_4__;
    frame__.stack2_2__ = kerning;
    stack3_0__ = local0__;
    stack2_3__ = System_Collections_Generic_List_Vector3__get_Item__System_Int32(frame__.stack2_2__, stack3_0__);
    stack2_4__ = stack2_3__.Z;
    stack1_4__ = stack1_4__ + stack2_4__;
    stack0_2__->WidthIncludingBearings = stack1_4__;
    stack0_3__ = local2__;
    local1__ = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_glyphs;
    stack1_12__ = local1__;
    stack1_9__ = stack1_12__.Character;
    stack2_5__ = local1__;
    System_Collections_Generic_Dictionary_Char_SpriteFont_Glyph__Add__System_Char_Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph(frame__.stack0_4__, stack1_9__, stack2_5__);
    stack0_1__ = local0__;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    local0__ = stack0_1__;
IL_0107:
    stack0_1__ = local0__;
    frame__.stack1_0__ = characters;
    stack1_3__ = System_Collections_Generic_List_Char__get_Count(frame__.stack1_0__);
    if (stack0_1__ < stack1_3__) goto IL_0050;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteFont.set_Characters(System.Collections.ObjectModel.ReadOnlyCollection(Char))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteFont_set_Characters__System_Collections_ObjectModel_ReadOnlyCollection_Char__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_0__;
    System_Collections_ObjectModel_ReadOnlyCollection_Char_* stack1_0__;
} Microsoft_Xna_Framework_Graphics_SpriteFont_set_Characters__System_Collections_ObjectModel_ReadOnlyCollection_Char__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteFont_set_Characters__System_Collections_ObjectModel_ReadOnlyCollection_Char_(Microsoft_Xna_Framework_Graphics_SpriteFont* this__, System_Collections_ObjectModel_ReadOnlyCollection_Char_* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteFont_set_Characters__System_Collections_ObjectModel_ReadOnlyCollection_Char__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Characters_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteFont.set_LineSpacing(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteFont_set_LineSpacing__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SpriteFont_set_LineSpacing__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteFont_set_LineSpacing__System_Int32(Microsoft_Xna_Framework_Graphics_SpriteFont* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteFont_set_LineSpacing__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_LineSpacing_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteFont.set_Spacing(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteFont_set_Spacing__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SpriteFont_set_Spacing__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteFont_set_Spacing__System_Single(Microsoft_Xna_Framework_Graphics_SpriteFont* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteFont_set_Spacing__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Spacing_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.SpriteFont.set_DefaultCharacter(System.Nullable(Char))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_SpriteFont_set_DefaultCharacter__System_Nullable_Char__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_0__;
} Microsoft_Xna_Framework_Graphics_SpriteFont_set_DefaultCharacter__System_Nullable_Char__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_SpriteFont_set_DefaultCharacter__System_Nullable_Char_(Microsoft_Xna_Framework_Graphics_SpriteFont* this__, System_Nullable_Char_ value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Char_ stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_SpriteFont_set_DefaultCharacter__System_Nullable_Char__EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_DefaultCharacter_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_SpriteFont, "Microsoft.Xna.Framework.Graphics.SpriteFont", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_SpriteFont), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_SpriteFont, _glyphs)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_SpriteFont, _texture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_SpriteFont, _Characters_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_SpriteFont, System_Nullable_Char_, _DefaultCharacter_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
