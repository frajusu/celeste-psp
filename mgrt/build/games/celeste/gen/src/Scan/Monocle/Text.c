// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Text

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Text.HorizontalAlign

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Text_HorizontalAlign, "Monocle.Text+HorizontalAlign", IL2C_TYPE_INTEGER, sizeof(Monocle_Text_HorizontalAlign), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Left",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Center",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Right",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Text

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Text.VerticalAlign

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Text_VerticalAlign, "Monocle.Text+VerticalAlign", IL2C_TYPE_INTEGER, sizeof(Monocle_Text_VerticalAlign), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Top",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Center",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Bottom",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Text

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Text

extern /* private */ void Monocle_Text_UpdateSize(Monocle_Text* this__);
extern /* private */ void Monocle_Text_UpdateCentering(Monocle_Text* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Text

///////////////////////////////////////
// [3] Monocle.Text.get_Font()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Text_get_Font_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Text* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack0_1__;
} Monocle_Text_get_Font_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_SpriteFont* Monocle_Text_get_Font(Monocle_Text* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Text_get_Font_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->font;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Text.set_Font(Microsoft.Xna.Framework.Graphics.SpriteFont)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Text_set_Font__Microsoft_Xna_Framework_Graphics_SpriteFont_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Text_set_Font__Microsoft_Xna_Framework_Graphics_SpriteFont_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Text_set_Font__Microsoft_Xna_Framework_Graphics_SpriteFont(Monocle_Text* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Text_set_Font__Microsoft_Xna_Framework_Graphics_SpriteFont_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string677__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Text.get_DrawText()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Text_get_DrawText_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Text* stack0_0__;
    System_String* stack0_1__;
} Monocle_Text_get_DrawText_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Monocle_Text_get_DrawText(Monocle_Text* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Text_get_DrawText_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->text;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Text.set_DrawText(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Text_set_DrawText__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Text_set_DrawText__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Text_set_DrawText__System_String(Monocle_Text* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Text_set_DrawText__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string678__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Text.get_HorizontalOrigin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Text_get_HorizontalOrigin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Text_get_HorizontalOrigin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Text_HorizontalAlign Monocle_Text_get_HorizontalOrigin(Monocle_Text* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Text_get_HorizontalOrigin_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string679__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Text.set_HorizontalOrigin(Monocle.Text.HorizontalAlign)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Text_set_HorizontalOrigin__Monocle_Text_HorizontalAlign_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Text_set_HorizontalOrigin__Monocle_Text_HorizontalAlign_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Text_set_HorizontalOrigin__Monocle_Text_HorizontalAlign(Monocle_Text* this__, Monocle_Text_HorizontalAlign value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Text_set_HorizontalOrigin__Monocle_Text_HorizontalAlign_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string680__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Text.get_VerticalOrigin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Text_get_VerticalOrigin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Text_get_VerticalOrigin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Text_VerticalAlign Monocle_Text_get_VerticalOrigin(Monocle_Text* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Text_get_VerticalOrigin_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string681__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Text.set_VerticalOrigin(Monocle.Text.VerticalAlign)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Text_set_VerticalOrigin__Monocle_Text_VerticalAlign_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Text_set_VerticalOrigin__Monocle_Text_VerticalAlign_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Text_set_VerticalOrigin__Monocle_Text_VerticalAlign(Monocle_Text* this__, Monocle_Text_VerticalAlign value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Text_set_VerticalOrigin__Monocle_Text_VerticalAlign_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string682__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Text.get_Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Text_get_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Text_get_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Text_get_Width(Monocle_Text* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Text_get_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string683__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Text.get_Height()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Text_get_Height_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Text_get_Height_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_Text_get_Height(Monocle_Text* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Text_get_Height_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string684__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Text..ctor(Microsoft.Xna.Framework.Graphics.SpriteFont,System.String,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,Monocle.Text.HorizontalAlign,Monocle.Text.VerticalAlign)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Text__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Monocle_Text_HorizontalAlign_Monocle_Text_VerticalAlign_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Text__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Monocle_Text_HorizontalAlign_Monocle_Text_VerticalAlign_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Text__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Monocle_Text_HorizontalAlign_Monocle_Text_VerticalAlign(Monocle_Text* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Monocle_Text_HorizontalAlign horizontalAlign, Monocle_Text_VerticalAlign verticalAlign)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Text__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Monocle_Text_HorizontalAlign_Monocle_Text_VerticalAlign_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string685__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Text..ctor(Microsoft.Xna.Framework.Graphics.SpriteFont,System.String,Microsoft.Xna.Framework.Vector2,Monocle.Text.HorizontalAlign,Monocle.Text.VerticalAlign)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Text__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Monocle_Text_HorizontalAlign_Monocle_Text_VerticalAlign_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Text__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Monocle_Text_HorizontalAlign_Monocle_Text_VerticalAlign_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Text__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Monocle_Text_HorizontalAlign_Monocle_Text_VerticalAlign(Monocle_Text* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Monocle_Text_HorizontalAlign horizontalAlign, Monocle_Text_VerticalAlign verticalAlign)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Text__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Monocle_Text_HorizontalAlign_Monocle_Text_VerticalAlign_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string686__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Text.UpdateSize()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Text_UpdateSize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Text_UpdateSize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Text_UpdateSize(Monocle_Text* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Text_UpdateSize_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string687__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.Text.UpdateCentering()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Text_UpdateCentering_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Text_UpdateCentering_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Text_UpdateCentering(Monocle_Text* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Text_UpdateCentering_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string688__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.Text.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Text_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Monocle_Text* stack1_0__;
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack1_1__;
    Monocle_Text* stack2_0__;
    System_String* stack2_1__;
    Monocle_Text* stack3_0__;
    Monocle_Text* stack4_0__;
    Monocle_Text* stack5_0__;
    Monocle_Text* stack6_0__;
    Monocle_Text* stack7_0__;
    Monocle_Text* stack8_0__;
} Monocle_Text_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Text_Render(Monocle_Text* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_1__;
    Microsoft_Xna_Framework_Vector2 stack6_1__;
    Microsoft_Xna_Framework_Vector2 stack7_1__;
    Microsoft_Xna_Framework_Graphics_SpriteEffects stack8_1__;
    float stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Text_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->font;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->text;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_GraphicsComponent_get_RenderPosition((Monocle_GraphicsComponent*)frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Color;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->Rotation;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->Origin;
    frame__.stack7_0__ = this__;
    stack7_1__ = frame__.stack7_0__->Scale;
    frame__.stack8_0__ = this__;
    stack8_1__ = frame__.stack8_0__->Effects;
    stack9_0__ = 0.0f;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawString__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(frame__.stack0_0__, frame__.stack1_1__, frame__.stack2_1__, stack3_1__, stack4_1__, stack5_1__, stack6_1__, stack7_1__, stack8_1__, stack9_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Monocle_Text_VTABLE_DECL__ Monocle_Text_VTABLE__ = {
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
    (void (*)(void*))Monocle_Text_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Component_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Text, "Monocle.Text", IL2C_TYPE_REFERENCE, sizeof(Monocle_Text), Monocle_GraphicsComponent, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Text, font)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Text, text)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Text, Monocle_Text_HorizontalAlign, horizontalOrigin)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Text, Monocle_Text_VerticalAlign, verticalOrigin)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Text, Microsoft_Xna_Framework_Vector2, size)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
