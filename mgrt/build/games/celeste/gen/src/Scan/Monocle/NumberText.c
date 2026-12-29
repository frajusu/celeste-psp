// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.NumberText

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.NumberText

///////////////////////////////////////
// [3] Monocle.NumberText.get_Value()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_NumberText_get_Value_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_NumberText_get_Value_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Monocle_NumberText_get_Value(Monocle_NumberText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_NumberText_get_Value_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string515__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.NumberText.set_Value(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_NumberText_set_Value__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_NumberText_set_Value__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_NumberText_set_Value__System_Int32(Monocle_NumberText* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_NumberText_set_Value__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string516__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.NumberText.get_Width()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_NumberText_get_Width_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_NumberText_get_Width_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_NumberText_get_Width(Monocle_NumberText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_NumberText_get_Width_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string517__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.NumberText.get_Height()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_NumberText_get_Height_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_NumberText_get_Height_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Monocle_NumberText_get_Height(Monocle_NumberText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_NumberText_get_Height_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string518__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.NumberText..ctor(Microsoft.Xna.Framework.Graphics.SpriteFont,System.String,System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_NumberText__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_NumberText__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_NumberText__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_System_Int32_System_Boolean(Monocle_NumberText* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* prefix, int32_t value, bool centered)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_NumberText__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string519__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.NumberText.UpdateString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_NumberText_UpdateString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_NumberText_UpdateString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_NumberText_UpdateString(Monocle_NumberText* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_NumberText_UpdateString_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string520__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Monocle.NumberText.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_NumberText_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
    Monocle_NumberText* stack1_0__;
    Microsoft_Xna_Framework_Graphics_SpriteFont* stack1_1__;
    Monocle_NumberText* stack2_0__;
    System_String* stack2_1__;
    Monocle_NumberText* stack3_0__;
    Monocle_NumberText* stack4_0__;
    Monocle_NumberText* stack5_0__;
    Monocle_NumberText* stack6_0__;
    Monocle_NumberText* stack7_0__;
    Monocle_NumberText* stack8_0__;
} Monocle_NumberText_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_NumberText_Render(Monocle_NumberText* this__)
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

    Monocle_NumberText_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->font;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->drawString;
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
Monocle_NumberText_VTABLE_DECL__ Monocle_NumberText_VTABLE__ = {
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
    (void (*)(void*))Monocle_NumberText_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Component_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_NumberText, "Monocle.NumberText", IL2C_TYPE_REFERENCE, sizeof(Monocle_NumberText), Monocle_GraphicsComponent, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_NumberText, font)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_NumberText, prefix)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_NumberText, drawString)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_NumberText, OnValueUpdate)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
